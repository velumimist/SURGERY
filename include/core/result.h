/* TODO: Add comments explaining why i use error 2 times */
#ifndef SURGERY_CORE_ERROR_ERROR_H
#define SURGERY_CORE_ERROR_ERROR_H


#include "core/library/types.h"
#include "core/library/defs.h"



typedef Surgery_U32 Surgery_Result;



#define SURGERY_RESULT_NONE                  SURGERY_U_LITERAL(0x00000000)
#define SURGERY_RESULT_UNKNOWN               SURGERY_U_LITERAL(0x00000000)
#define SURGERY_RESULT_NOT_IMPLEMENTATED     SURGERY_U_LITERAL(0x00000001)
#define SURGERY_RESULT_INVALID_VALUE         SURGERY_U_LITERAL(0x00000002)
#define SURGERY_RESULT_INVALID_POINTER       SURGERY_U_LITERAL(0x00000003)




#endif