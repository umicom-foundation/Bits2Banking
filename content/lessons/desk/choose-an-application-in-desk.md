<!--
Umicom Bits2Banking
File: content/lessons/desk/choose-an-application-in-desk.md

PURPOSE:
Choose an application in Desk.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../assets/branding/umicom-wordmark.svg)

# Choose an application in Desk

[Desk project guide](../../library/projects/desktop.md)

An **application entry** names a program that Desk knows about. **Availability** tells you whether Desk found the installed desktop program. **Selection** tells you what you chose. A **launch** asks the system to open or activate the program.

## Find and select one known application

1. In **Desktop Home**, use **Search applications by name**. Try the name of a product in your installation, such as **Umicom Studio IDE**.
2. Read the status shown with the application. Use the **Available** filter if you want to see applications Desk can find.
3. Choose **Open application selection**. Check just the intended row and read the selection count. At this point you have made a selection.
4. If you want to open the application, choose **Launch selected** and read the result. A previously running application can be brought forward under the local Desk launch policy.

| Observation | What to record |
| --- | --- |
| The application is listed | Its catalogue name |
| Desk finds the installed desktop program | The available state |
| You check the row | The selected application and count |
| You choose Launch selected | The outcome reported by Desk |

If the application appears under **Needs attention**, read its status before making another launch request. If you changed a filter, open the selection and verify the checkboxes again. A filter can hide a row while leaving its selection in place.

## Save a Desk workspace without starting another application

The **Application Centre** is a panel in Desk. A workspace file records which panels you want together. You can inspect a saved workspace before using it on another computer.

1. Open PowerShell in a folder where you can save files. Use a Desk installation that includes the workspace command. List the layouts and panel names.

    ~~~powershell
    & "C:\umicom\installed\applications\bin\umicom-desk-console.exe" --workspace --list
    ~~~

2. Find `workstation` in the list. This layout already includes global search. Add the Application Centre, leave out the operations panel and save the result.

    ~~~powershell
    & "C:\umicom\installed\applications\bin\umicom-desk-console.exe" --workspace --layout workstation --hide operations --show application-centre --save-as "$PWD/desk.umiworkspace"
    ~~~

3. Read the saved selection in a new command. The list should contain both `global-search` and `application-centre`.

    ~~~powershell
    & "C:\umicom\installed\applications\bin\umicom-desk-console.exe" --workspace --open "$PWD/desk.umiworkspace"
    ~~~

If the filename already exists, use a different name in both commands. Saving the panel list leaves the running desktop alone. To start a program, use **Launch selected** in Desk.

[Previous: Open Help and Learn in Umicom Desk](open-help-and-learn-in-desk.md)
