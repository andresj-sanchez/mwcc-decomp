#ifndef DRIVER_PLUGINSPECS_H
#define DRIVER_PLUGINSPECS_H

#include "driver/oslib.h"
#include "psp/CLPluginAPI.h"

extern int func_00415710(
    struct CWPluginPrivateContext* context, const OSSpec* spec, void* pluginspec
);
extern int func_00415730(
    struct CWPluginPrivateContext* context, const void* pluginspec, OSSpec* spec
);

#endif
