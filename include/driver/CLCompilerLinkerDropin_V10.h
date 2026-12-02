#include "compiler/mwcc_core.h"
#ifndef DRIVER_CLCOMPILERLINKERDROPIN_V10_H
#define DRIVER_CLCOMPILERLINKERDROPIN_V10_H

#include "compiler/common.h"
#include "driver/CWPlugins.h"

#ifdef __cplusplus
extern "C" {
#endif

#if MWCCPSP
extern CW_CALLBACK UCBGetRuntimeSettings(CWPluginContext context);
#endif

#ifdef __cplusplus
}
#endif

#endif
