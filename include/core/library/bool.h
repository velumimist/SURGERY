#ifndef SURGERY_CORE_BOOL_H
#define SURGERY_CORE_BOOL_H


#include "core/library/types.h"
#include "core/platform.h"


/* Surgery_Bool is'nt gurantee to be fixed size. */

#if SURGERY_CONFIG_C_STD >= SURGERY_C_STD_VERSION_99
    #include <stdbool.h>

    typedef bool           Surgery_Bool;
    #define SURGERY_FALSE  false
    #define SURGERY_TRUE   true

#else
    typedef Surgery_U32    Surgery_Bool;
    #define SURGERY_FALSE  0
    #define SURGERY_TRUE   1

#endif




typedef char        Surgery_B8;
typedef Surgery_U32 Surgery_B32;








#endif