import QtQuick
import QtQuick.Controls

ApplicationWindow {
    width:  640
    height: 480
    visible: true
    title: "Qt6 Application Window"

    header: ToolBar {
        Label {
            text: "Header"
            padding: 10
        }
    }

    Label {
        anchors.centerIn: parent
        text: "Hello QML!"
    }
}