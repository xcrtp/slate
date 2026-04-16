import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

ApplicationWindow {
    id: window
    visible: true
    width: 400
    height: 300
    title: "Qt Quick Starter"
    property var button_show: true

    ColumnLayout {
        anchors.centerIn: parent
        spacing: 20

        Text {
            text: "Qt Quick 快速开始"
            font.pixelSize: 24
            Layout.alignment: Qt.AlignHCenter
        }

        Button {
            text: "点击我"
            Layout.alignment: Qt.AlignHCenter

            onClicked: {
                if (window.button_show)
                    label.text = "Hello Qt Quick!";
                else
                    label.text = "等待点击...";
                window.button_show = !window.button_show;
                console.log("Button clicked, button_show:", window.button_show);
            }
        }

        Label {
            id: label
            text: "等待点击..."
            Layout.alignment: Qt.AlignHCenter
        }
    }
}
