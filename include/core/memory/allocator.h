#ifndef SURGERY_CORE_MEMORY_ALLOCATOR_H
#define SURGERY_CORE_MEMORY_ALLOCATOR_H



#include "core/defs.h"
#include "core/types.h"






Surgery_Any surgery_HeapAllocate(Surgery_Size size);
Surgery_Any surgery_HeapFree(Surgery_Any memory);






#endif