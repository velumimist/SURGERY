#ifndef SURGERY_CORE_MEMORY_ALLOCATOR_H
#define SURGERY_CORE_MEMORY_ALLOCATOR_H



#include "core/library/defs.h"
#include "core/library/types.h"






Surgery_Any surgery_HeapAllocate(Surgery_Size size);
void surgery_HeapFree(Surgery_Any memory);






#endif