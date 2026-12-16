#ifndef SURGERY_CORE_LIBRARY_H
#define SURGERY_CORE_LIBRARY_H


#include "core/types.h"


typedef struct Surgery_System
{
    void* (*Allocate)(Surgery_Size size);
    void  (*Free)(Surgery_Any memory);
} Surgery_System;




extern Surgery_System* surgery__system;


#endif