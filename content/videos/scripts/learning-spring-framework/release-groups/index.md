<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/index.md

PURPOSE:
  Connect four Spring Framework lessons and their video resources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the release grouping service

Start with the service and controller from [lesson 4](../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and keep the tests from [lesson 5](../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). The first two exercises call the Java service. The next two follow a request through Spring MVC in a test.

## Find the right folder

1. Open the existing project in your editor. Find `pom.xml`. Run `mvn -v` in that directory and check that Maven is using the JDK from lesson 4.
2. Open `src/test/java/org/umicom/learning/releasegroups`. Save each new class in a separate file here. Keep the original project package and dependencies. The examples use the Spring Boot 4 web MVC test package from lesson 5.
3. Run one test class at a time from the directory containing `pom.xml`. You can leave the practice web server stopped. Maven may need to download missing dependencies on the first run.

The test classes print a short summary after the assertions. Maven also reports how many tests ran. Check the class name, one test run, zero failures and zero errors. With redirected test output, look in `target/surefire-reports`. A successful calculation alone cannot confirm that a URL or parameter name is correct.

![Size 4 is allowed, minus one reaches the service and fails its range check, and many fails integer conversion before the controller runs.](request-paths.svg)

## Lessons and demonstrations

| Lesson | Video | Example |
| --- | --- | --- |
| [006 · Test an empty set of checks](006/lesson.md) | [Script 006](006/script.md) | [EmptyBatchTest.java](006/EmptyBatchTest.java) |
| [007 · Check the largest permitted input](007/lesson.md) | [Script 007](007/script.md) | [GroupingLimitTest.java](007/GroupingLimitTest.java) |
| [008 · Check both fields in a web response](008/lesson.md) | [Script 008](008/script.md) | [ExactGroupWebTest.java](008/ExactGroupWebTest.java) |
| [009 · Explain two different bad requests](009/lesson.md) | [Script 009](009/script.md) | [InvalidSizeWebTest.java](009/InvalidSizeWebTest.java) |

## Request parameters and service errors

Trace a missing parameter through MockMvc and inspect the exception thrown by the service.

1. [010 · Find a missing request parameter](010/lesson.md) · [Video script](010/script.md)
2. [011 · Identify the rejected value in a service test](011/lesson.md) · [Video script](011/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Verify a successful response at the upper boundary

[Lesson 012](012/lesson.md) · [Recording script](012/script.md) · [UpperBoundaryTest.java](012/UpperBoundaryTest.java)

## Identify the parameter behind a bad request

[Lesson 013](013/lesson.md) · [Recording script](013/script.md) · [ConversionNameTest.java](013/ConversionNameTest.java)

## Check which required request parameter is missing

[Lesson 014](014/lesson.md) · [Recording script](014/script.md) · [MissingFieldTest.java](014/MissingFieldTest.java)
