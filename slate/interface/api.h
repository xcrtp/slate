#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif
typedef enum PluginError : int {
    PluginError_None = 0,
    PluginError_Unknown = -1,
} PluginError;

typedef struct Plugin Plugin;
PluginError slate_plugin_create(Plugin** plugin);
PluginError slate_plugin_destroy(Plugin* plugin);
uint32_t slate_plugin_get_id(Plugin* plugin);
PluginError slate_plugin_set_id(Plugin* plugin, uint32_t id);

#ifdef __cplusplus
}
#endif
