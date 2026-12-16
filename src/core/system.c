#include "core/system.h"
#include "core/library/defs.h"



Surgery_System *surgery__system = SURGERY_NULL;



Surgery_Result surgery_RegisterSystemHook(Surgery_System* system)
{
    if (!system)
    {
        return SURGERY_RESULT_INVALID_POINTER;
    }

    surgery__system = system;

    return SURGERY_RESULT_NONE;
}







