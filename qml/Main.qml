import QtQuick
import QtQuick.Window
import QtQuick.Controls
import QtQuick.Layouts
import QtQuick.Controls.Material

ApplicationWindow
{
    width: 600
    height: 800
    visible: true
    title: "TrainingRecord"

    minimumWidth:width
    maximumWidth:width
    minimumHeight:height
    maximumHeight:height

    StackView
    {
        id:myStackView
        anchors.fill:parent
        initialItem: "MainPage.qml"
        
    }

}