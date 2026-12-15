import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Page{    
    id:mainpage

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

        Rectangle{
            color:'black'
            anchors.fill:parent
        }

    StackLayout {
        id:stackLayout
        currentIndex: tabBar.currentIndex
        anchors.fill:parent
                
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

        Button
        {
            id:addRecordButton
            text:"addRecord"

            anchors.right: parent.right
            onClicked:
            {
                myStackView.push("Editor.qml")
            }
        }
    

}