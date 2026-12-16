#ifndef SURGERY_CORE_SYSTEM_H
#define SURGERY_CORE_SYSTEM_H


#include "core/types.h"

typedef struct Surgery_Allocator
{
    Surgery_Any (*Allocate)(Surgery_Size size);
    void  (*Free)(Surgery_Any memory);
    
    Surgery_Any (*HeapAllocate)(Surgery_Size size);
    void  (*HeapFree)(Surgery_Any memory);
} Surgery_Allocator;

typedef struct Surgery_Memory
{
    Surgery_Allocator allocator;
} Surgery_Memory;


typedef struct Surgery_System
{
    Surgery_Memory memory;
} Surgery_System;




extern Surgery_System* surgery__system;

// system->memory.allocator.Allocate(255);
#endif