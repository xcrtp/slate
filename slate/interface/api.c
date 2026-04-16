#include "api.h"

#include <stdlib.h>
#include <stdint.h>
#pragma pack(1)
struct Plugin {
    uint32_t id;
};
#define F(name, ...)  slate_plugin_##name(Plugin* plugin,__VA_ARGS__)
#pragma pack()
PluginError slate_plugin_create(Plugin** plugin) {
    *plugin = malloc(sizeof(Plugin));
    (*plugin)->id = 0;
    return PluginError_None;
}
PluginError F(destroy) {
    free(plugin);
    return PluginError_None;
}
uint32_t F(get_id) {    
    return plugin->id;
}
PluginError F(set_id, uint32_t id) {
    plugin->id = id;
    return PluginError_None;
}
