<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/05-sketch-registration-and-login.md

PURPOSE:
Build local registration and login form mock-ups and identify the role of Framework services.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sketch a registration form and a login page

Imagine you are building a sign-in screen for a treasury application. A person with an existing account needs a place to sign in. A new user needs a separate place to request an account. Draw those two screens first. Then make them as local HTML pages and follow the matching account and session operations in a C lab.

```text
Registration form → account service → account created or request refused

Login page        → identity check → session after successful authentication
```

**Registration** asks the account service to create a record. **Authentication** checks who is signing in. A **session** lets the service recognise later requests from a user who has signed in. An application still needs to check what that user has permission to do.

## Make two local pages

Use the text editor and practice folder from [Set up the C tools](01-set-up-the-c-tools.md). Open each file in your browser from that folder. The controls are disabled in these mock-ups. You can inspect the layout and labels without collecting or sending credentials.

Save `register.html`.

```html
<!doctype html>
<html lang="en">
<meta charset="utf-8">
<title>Request a treasury account</title>
<main>
  <h1>Request a treasury account</h1>
  <form>
    <fieldset disabled>
      <legend>Account details</legend>
      <p><label for="name">Full name</label> <input id="name" name="name"></p>
      <p><label for="email">Work email</label> <input id="email" name="email" type="email"></p>
      <button type="button">Request account</button>
    </fieldset>
  </form>
  <p><a href="login.html">Already have an account? Sign in</a></p>
</main>
</html>
```

Save `login.html` in the same folder.

```html
<!doctype html>
<html lang="en">
<meta charset="utf-8">
<title>Sign in to treasury</title>
<main>
  <h1>Sign in to treasury</h1>
  <form>
    <fieldset disabled>
      <legend>Sign-in details</legend>
      <p><label for="email">Work email</label> <input id="email" name="email" type="email"></p>
      <p><label for="password">Password</label> <input id="password" name="password" type="password"></p>
      <button type="button">Sign in</button>
    </fieldset>
  </form>
  <p><a href="register.html">Request an account</a></p>
</main>
</html>
```

Each label's `for` value matches a field's `id`. Check that the registration page shows two fields and that its link opens the login page. Follow the return link. If a link fails, check the two filenames and confirm that the files are in the same folder. If your browser shows the source text, check that the filenames end in `.html`.

## Connect the picture to C

Open `labs/framework/identity-lifecycle/main.c` in a Bits2Banking checkout and find the calls to `umi_identity_registry_register` and `umi_session_registry_issue`. The first stores a synthetic identity record. The second creates a synthetic session with a known expiry time. In a real sign-in flow, a trusted identity provider authenticates the person before the session service issues a session. Read the lab README for the local build and run steps.

Write down what each screen should show if the account service is temporarily unavailable. In the login case, keep the person on the sign-in page and report that sign-in cannot be completed. The service should leave the person without a new session. Read [Plan registration and web login around trusted services](../../../courses/learning-cyber-security/lessons/16-design-registration-and-web-login.html) for the checks a working service needs.

## Recap

The form collects fields, the account service owns account records and the identity service decides whether a session can be created.

[Previous · Review the C basics](03-review-the-c-basics.md) · [Course contents](../index.md)
