#include "core/system.h"
#include "core/result.h"

#include "core/library/types.h"
#include "core/library/defs.h"
#include "win32/plugin.h"
#include <stdio.h>

#include "core/memory/allocator.h"


int main(void)
{

    Surgery_Result error = plugin_Win32InitPlugin();
    
    if (error == SURGERY_RESULT_INVALID_POINTER)
    {
        printf(
            "Register System Hook pointer is invalid; Result: %x, Pointer: %x", 
            SURGERY_RESULT_INVALID_POINTER, SURGERY_NULL
        );
        return SURGERY_RESULT_UNKNOWN;
    }

    char* data = surgery_HeapAllocate(sizeof(char) * 2);

    data[0] = 'a';
    data[1] = '\0';

    printf("data: %c", data[0]);

    surgery_HeapFree(data);

    return SURGERY_RESULT_NONE;
}

