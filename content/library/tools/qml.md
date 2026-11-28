<!--
Umicom Bits2Banking
File: content/library/tools/qml.md

PURPOSE:
Introduction to QML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to QML

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

QML describes objects and their properties. In a Qt Quick application, a window contains items such as text. A **binding** describes how one property depends on another, much like a cell formula in a spreadsheet.

## Display a journey time

1. Open the **Journey** Qt Quick project from the [Qt guide](qt.md). Open its main QML file. The following example is a complete root window for a new Qt 6 desktop practice project.

```qml
import QtQuick
import QtQuick.Window

Window {
    id: journey
    width: 400
    height: 240
    visible: true
    title: "Journey"
    property int minutes: 15

    Text {
        anchors.centerIn: parent
        text: (journey.minutes * 60) + " seconds"
    }
}
```

2. Save and select **Run**. A window titled **Journey** shows **900 seconds** in its centre.
3. Read the window from the outside in. `width` and `height` set its initial size. `visible: true` displays it. `property int minutes: 15` gives the window a whole-number property called minutes.
4. The inner `Text` item draws the words. `anchors.centerIn: parent` centres it inside the window. The expression assigned to `text` multiplies the minutes by 60 and joins the result to the word seconds.
5. Change `15` to `20`, save and run again. The label now reads **1200 seconds**. One source value supplies the calculation and its display.

![Two illustrated Qt Quick windows showing 900 seconds and 1200 seconds](../../assets/diagrams/qml-binding-walkthrough.svg)

*Illustration of the result before and after changing the source value.* The [Qt Quick first steps](https://doc.qt.io/qt-6/qmlfirststeps.html) show actual Qt examples with rendered views.


[All IDE and language guides](index.md)
