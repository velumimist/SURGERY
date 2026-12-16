#include "core/memory/allocator.h"
#include "core/system.h"




SURGERY_INTERNAL
Surgery_Any surgery__HeapAllocator(Surgery_Size size)
{
    SURGERY_UNUSED(size);

    return SURGERY_NULL;
}


SURGERY_INTERNAL
void surgery__HeapFree(Surgery_Any memory)
{
    SURGERY_UNUSED(memory);

    (void)memory;
}





Surgery_Any surgery_HeapAllocate(Surgery_Size size)
{
    if (!size)
    {
        return SURGERY_NULL;
    }


    if (surgery__system->memory.allocator.HeapAllocate)
    {
        return surgery__system->memory.allocator.HeapAllocate(size);
    }

    return surgery__HeapAllocator(size);
}


void surgery_HeapFree(Surgery_Any memory)
{
    if (!memory)
    {
        return;   
    }

    if (surgery__system->memory.allocator.HeapFree)
    {
        surgery__system->memory.allocator.HeapFree(memory);
        return;
    }

    surgery__HeapFree(memory);
}


