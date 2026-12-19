
#include "wayland.h"
#include "wl.h"
#include "xdg-shell-client-protocol.h"

static void waylandPingHandle(void* udata, struct xdg_wm_base* base, uint32_t serial) {
    xdg_wm_base_pong(base, serial);
}

static const struct xdg_wm_base_listener wmBaseListener = {waylandPingHandle};

static void registryHandleGlobal(void* userData, struct wl_registry* registry, 
                                 uint32_t name, const char* interface, uint32_t version) 
{
  fw_wl_registry_types reg = fw_wl_reglookup(interface);
  switch (reg) {
  
  }
}
