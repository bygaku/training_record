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

    footer: TabBar{
            id:tabBar
            currentIndex: tabBar.currentIndex

            TabButton {
                text: "🏠" 
                font.pointSize: 20
            }
            TabButton { 
                text: "📅" 
                font.pointSize: 20
            }
        }

    ColumnLayout {
        StackLayout {
                Layout.fillWidth: true
                Layout.fillHeight: true

                currentIndex: tabBar.currentIndex

                Rectangle {
                    color: "#d0f0ff"

                    Text {
                        anchors.left: parent
                        text: "ホーム画面"
                    }
                }

                Rectangle {
                    color: "#d0ffd0"

                    Text {
                        anchors.left: parent
                        text: "設定画面"
                    }
                }
        }
    }

}