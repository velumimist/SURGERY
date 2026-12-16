#include "win32/plugin.h"
#include "core/library/types.h"
#include "core/library/defs.h"
#include <windows.h>


Surgery_System win32_plugin_system = {0};



static Surgery_Any win32_HeapAllocate(Surgery_Size size)
{
    return HeapAlloc(GetProcessHeap(), 0, size);
}


static void win32_HeapFree(Surgery_Any memory)
{
    HeapFree(GetProcessHeap(), 0, memory);
}


static Surgery_Any win32_LibraryLoad(
    const Surgery_Char* filepath, 
    Surgery_Any extra, 
    Surgery_Result *result
)
{
    SURGERY_UNUSED(extra);
    SURGERY_UNUSED(result);

    return LoadLibraryA(filepath);
}


static void win32_LibraryUnload(
    Surgery_Any library, 
    Surgery_Result *result
)
{
    SURGERY_UNUSED(result);

    FreeLibrary((HMODULE)library);
}


static Surgery_Any win32_LibraryGetProcAddress(
    Surgery_Any library, 
    const Surgery_Char* name, 
    Surgery_Result *result
)
{
    SURGERY_UNUSED(result);

    return GetProcAddress((HMODULE)library, name);
}




Surgery_Result plugin_Win32InitPlugin()
{

    win32_plugin_system.memory.heap.Allocate = win32_HeapAllocate;
    win32_plugin_system.memory.heap.Free = win32_HeapFree;

    win32_plugin_system.library.Load = win32_LibraryLoad;
    win32_plugin_system.library.Unload  = win32_LibraryUnload;
    win32_plugin_system.library.GetSymbol = win32_LibraryGetProcAddress;

    return surgery_RegisterSystemHook(&win32_plugin_system);
}








