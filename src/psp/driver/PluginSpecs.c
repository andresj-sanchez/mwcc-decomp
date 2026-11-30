#include "driver/CWPlugins.h"
#include "driver/CWPluginsPrivate.h"
#include "driver/oslib.h"
#include "psp/CLPluginAPI.h"

#pragma auto_inline off

// 0x415710: a shell spec for this plugin
int func_00415710(CWPluginContext context, const OSSpec* spec, void* pluginspec) {
    return func_004246F0(func_00424690(context), spec, pluginspec);
}

// 0x415730: a plugin's spec for the shell
int func_00415730(CWPluginContext context, const void* pluginspec, OSSpec* spec) {
    return func_004246A0(func_00424690(context), pluginspec, spec);
}

// 0x415750: a shell time for this plugin
void func_00415750(CWPluginContext context, OSTime time, void* filetime) {
    func_004247F0(func_00424690(context), &time, filetime);
}

// 0x415770: a plugin's time for the shell
void func_00415770(CWPluginContext context, const void* filetime, OSTime* time) {
    func_00424750(func_00424690(context), filetime, time);
}
