#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include "interface/api.h"
int main(int argc, char *argv[])
{

    Plugin* plugin = nullptr;
    slate_plugin_create(&plugin);

    uint32_t id = slate_plugin_get_id(plugin);
    qDebug() << id;
    slate_plugin_set_id(plugin, 123456);
    id = slate_plugin_get_id(plugin);
    qDebug() << id;
    slate_plugin_destroy(plugin);

    QGuiApplication app(argc, argv);
    
    QQmlApplicationEngine engine;
    const QUrl url(QStringLiteral("qrc:/main.qml"));
    
    QObject::connect(&engine, &QQmlApplicationEngine::objectCreated,
                     &app, [url](QObject *obj, const QUrl &objUrl) {
        if (!obj && url == objUrl)
            QCoreApplication::exit(-1);
    }, Qt::QueuedConnection);
    
    engine.load(url);
    
    return app.exec();
}