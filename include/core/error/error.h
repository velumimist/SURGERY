// TODO: Add comments explaining why i use error 2 times
#ifndef SURGERY_CORE_ERROR_ERROR_H
#define SURGERY_CORE_ERROR_ERROR_H


#include "core/types.h"
#include "core/defs.h"


#if defined(SURGERY_COMPILER_C99)

#endif
typedef enum Surgery_Error_Code {
    SURGERY_ERROR_NONE              = 0x000000,
    SURGERY_ERROR_NOT_IMPLEMENTATED = 1    
} Surgery_Error_Code;





#endif