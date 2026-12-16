#ifndef SURGERY_CORE_SYSTEM_H
#define SURGERY_CORE_SYSTEM_H


#include "core/library/types.h"
#include "core/result.h"



typedef struct Surgery_Allocator_Heap
{
    Surgery_Any (*Allocate)(Surgery_Size size);
    void  (*Free)(Surgery_Any memory);
} Surgery_Allocator_Heap;




typedef struct Surgery_Memory
{
    Surgery_Any (*Allocate)(Surgery_Size size);
    void  (*Free)(Surgery_Any memory);

    Surgery_Allocator_Heap heap;
} Surgery_Memory;


typedef struct Surgery_Library
{
    Surgery_Any (*Load)(const Surgery_Char* filepath, Surgery_Any extra, Surgery_Result *result);
    void (*Unload)(Surgery_Any libray, Surgery_Result *result);
    Surgery_Any (*GetSymbol)(Surgery_Any library, const Surgery_Char* name, Surgery_Result *result);
} Surgery_Library;



typedef struct Surgery_System
{
    Surgery_Memory memory;
    Surgery_Library library;
} Surgery_System;




extern Surgery_System* surgery__system;

Surgery_Result surgery_RegisterSystemHook(Surgery_System* system);



#endif