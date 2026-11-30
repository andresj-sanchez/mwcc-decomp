#include <WINDEF.H>
#include <WINBASE.H>
#if defined(MWCCPS2_BUILD) && MWCCPS2_BUILD >= 198
#include <WINUSER.H>
#ifndef CTRL_C_EVENT
#define CTRL_C_EVENT 0
#endif
#ifndef CTRL_BREAK_EVENT
#define CTRL_BREAK_EVENT 1
#endif
#ifndef SetConsoleCtrlHandler
WINBASEAPI BOOL WINAPI
SetConsoleCtrlHandler(BOOL(WINAPI* HandlerRoutine)(DWORD CtrlType), BOOL Add);
#endif
#endif
