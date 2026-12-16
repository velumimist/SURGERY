#ifndef SURGERY_CORE_LIBRARY_LIB_H
#define SURGERY_CORE_LIBRARY_LIB_H

#include "core/library/types.h"
#include "core/result.h"


Surgery_Any surgery_Load(
    const Surgery_Char* filepath, 
    Surgery_Any extra,
    Surgery_Result *result
);


void surgery_Unload(Surgery_Any library, Surgery_Result *result);

Surgery_Any surgery_GetSymbol(
    Surgery_Any library, 
    const Surgery_Char* name, 
    Surgery_Result *result
);




#endif