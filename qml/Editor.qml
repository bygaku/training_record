import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Page{
    ColumnLayout
    {
        anchors.fill:parent
        spacing:20
        
        Text{
            id: title
            text: "AddRecordPage"
        }


        Button
        {
            id:backButton
            text:"Return"
            anchors.left :parent.left
            onClicked:{
                myStackView.pop()
            }   
        }

    }
}