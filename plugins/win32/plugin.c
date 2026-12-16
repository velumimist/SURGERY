#include "win32/plugin.h"
#include "core/library/types.h"
#include <windows.h>


Surgery_System win32_plugin_system = {0};



Surgery_Any win32_HeapAllocate(Surgery_Size size)
{
    return HeapAlloc(GetProcessHeap(), 0, size);
}


void win32_HeapFree(Surgery_Any memory)
{
    HeapFree(GetProcessHeap(), 0, memory);
}






Surgery_Result plugin_Win32InitPlugin()
{

    win32_plugin_system.memory.heap.Allocate = win32_HeapAllocate;
    win32_plugin_system.memory.heap.Free = win32_HeapFree;

    return surgery_RegisterSystemHook(&win32_plugin_system);
}








