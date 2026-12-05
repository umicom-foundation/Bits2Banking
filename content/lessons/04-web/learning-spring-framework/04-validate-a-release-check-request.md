<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md

PURPOSE:
Teach validate a release-check request through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate a release-check request

In [Group release checks in Java](../../03-native-code/learning-java/group-release-checks-in-java.md), a class calculates how many groups are full and how many checks remain. This lesson makes the same calculation available through a local Spring web request. Keep the calculation in a service. Give the controller the separate job of reading request values and choosing an HTTP response.

## 1. Plan what the request returns

Use 14 checks and a group size of 4. The valid response is `200` and contains two numbers. A group size of 0 is invalid. That response is `400`, which means the request needs to be corrected. An input of `many` also gives `400`, because Spring cannot turn that text into an integer.

![Diagram showing two request values reaching the Spring controller, a validated calculation in the service, and a JSON response](../../../assets/illustrations/release-checks/spring-group-request.png)

## 2. Set up a new local project

Use JDK 21, as in [Learning Java](../../../courses/learning-java/index.html), and Maven 3.6.3 or later. On Ubuntu, you can install Maven with `sudo apt install maven` if it is missing. In PowerShell, make sure the `bin` folder of your Apache Maven installation is on `Path`. Run `java -version` and `mvn -v`. Check that Maven reports the same JDK. [Learning Maven](../../../courses/learning-maven/index.html) explains the project file and build commands.

Create a separate practice folder named `spring-release-groups`. In it, save the files below at the paths shown. Maven downloads the project's libraries when they are first needed. The local web server itself listens only on `127.0.0.1` at port `8783`.

Save `pom.xml` in the practice folder. The parent sets the Spring Boot version. The web starter includes Spring MVC. The test starter supplies tools used in the next lesson.

```xml
<!--
Umicom Bits2Banking
File: labs/languages/spring-release-groups/pom.xml

PURPOSE:
Declare the Spring Boot application, Java version and test dependencies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
<project xmlns="http://maven.apache.org/POM/4.0.0"
         xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
         xsi:schemaLocation="http://maven.apache.org/POM/4.0.0 https://maven.apache.org/xsd/maven-4.0.0.xsd">
  <modelVersion>4.0.0</modelVersion>
  <parent>
    <groupId>org.springframework.boot</groupId>
    <artifactId>spring-boot-starter-parent</artifactId>
    <version>4.2.0</version>
    <relativePath/>
  </parent>
  <groupId>org.umicom.learning</groupId>
  <artifactId>release-groups</artifactId>
  <version>0.1.0</version>
  <properties>
    <java.version>21</java.version>
  </properties>
  <dependencies>
    <dependency>
      <groupId>org.springframework.boot</groupId>
      <artifactId>spring-boot-starter-webmvc</artifactId>
    </dependency>
    <dependency>
      <groupId>org.springframework.boot</groupId>
      <artifactId>spring-boot-starter-webmvc-test</artifactId>
      <scope>test</scope>
    </dependency>
  </dependencies>
  <build>
    <plugins>
      <plugin>
        <groupId>org.springframework.boot</groupId>
        <artifactId>spring-boot-maven-plugin</artifactId>
      </plugin>
    </plugins>
  </build>
</project>
```

Create `src/main/resources/application.properties` to set the local address and port.

```properties
# Umicom Bits2Banking
# File: labs/languages/spring-release-groups/src/main/resources/application.properties
#
# PURPOSE:
# Keep the practice web server on the local IPv4 loopback address.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

server.address=127.0.0.1
server.port=8783
```

## 3. Write the application, service and controller

Create the folder `src/main/java/org/umicom/learning/releasegroups`. Save the three Java files below inside it. Keeping them in the same Java package lets Spring find the service and controller when this application starts.

`ReleaseGroupsApplication.java` starts Spring Boot.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupsApplication.java
 *
 * PURPOSE:
 * Start the local Spring release-grouping application.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;

@SpringBootApplication
public class ReleaseGroupsApplication {
    public static void main(String[] args) {
        SpringApplication.run(ReleaseGroupsApplication.class, args);
    }
}
```

`ReleaseGroupingService.java` checks the allowed ranges, then returns the two numbers in a Java `record`. A record groups related values. Here Spring can write its named values as JSON fields.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupingService.java
 *
 * PURPOSE:
 * Check the two input ranges and calculate complete groups and remainder.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.stereotype.Service;

@Service
public class ReleaseGroupingService {
    public record GroupTotals(int fullGroups, int remaining) {}

    public GroupTotals group(int checks, int groupSize) {
        if (checks < 0 || checks > 1000) {
            throw new IllegalArgumentException("Checks must be between 0 and 1000.");
        }
        if (groupSize < 1 || groupSize > 1000) {
            throw new IllegalArgumentException("Group size must be between 1 and 1000.");
        }
        return new GroupTotals(checks / groupSize, checks % groupSize);
    }
}
```

`ReleaseGroupingController.java` connects the URL to the service. `@RequestParam` tells Spring which named values to read from the URL. The controller translates an invalid numeric value reported by the service into HTTP `400`. Spring handles missing or nonnumeric parameters before it calls the method.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupingController.java
 *
 * PURPOSE:
 * Map the release grouping request to a service result or HTTP 400.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.http.HttpStatus;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestParam;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.server.ResponseStatusException;

@RestController
public class ReleaseGroupingController {
    private final ReleaseGroupingService grouping;

    public ReleaseGroupingController(ReleaseGroupingService grouping) {
        this.grouping = grouping;
    }

    @GetMapping("/release-check-groups")
    public ReleaseGroupingService.GroupTotals group(
            @RequestParam("checks") int checks, @RequestParam("groupSize") int groupSize) {
        try {
            return grouping.group(checks, groupSize);
        } catch (IllegalArgumentException problem) {
            throw new ResponseStatusException(HttpStatus.BAD_REQUEST, problem.getMessage(), problem);
        }
    }
}
```

## 4. Build, run and check the request

In PowerShell or Bash, run the following from the folder containing `pom.xml`. The first command builds the application. Stop if it fails. The second starts it. Keep that terminal open and use a second one for requests.

```text
mvn -DskipTests package
mvn spring-boot:run
```

PowerShell:

```powershell
curl.exe -i 'http://127.0.0.1:8783/release-check-groups?checks=14&groupSize=4'
```

Bash:

```bash
curl -i 'http://127.0.0.1:8783/release-check-groups?checks=14&groupSize=4'
```

Look for HTTP `200` and the JSON values `fullGroups: 3` and `remaining: 2`. Quotes around the whole URL keep `&` inside the request. If the server cannot bind port `8783`, stop the other practice server or choose an unused port in `application.properties` and change the command to match.

## Exercise and explanation

Change the URL's `groupSize` to `0` and send it again. Look for `400`. The service checked the value before it tried to divide. Try `checks=0&groupSize=4` and look for `200` with both JSON numbers equal to zero. Press **Ctrl+C** in the first terminal when you finish.

[Previous · Test a receipt endpoint](03-test-a-receipt-endpoint.md) · [Course contents](index.md) · [Next · Test valid and invalid Spring requests](05-test-valid-and-invalid-spring-requests.md)
