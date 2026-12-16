#include "core/library/lib.h"
#include "core/library/defs.h"
#include "core/system.h"



Surgery_Any surgery_Load(
    const Surgery_Char* filepath, 
    Surgery_Any extra,
    Surgery_Result *result
)
{
    if (surgery__system->library.Load)
    {
        return surgery__system->library.Load(filepath, extra, result);
    }

    *result = SURGERY_RESULT_NOT_IMPLEMENTATED;

    return SURGERY_NULL;
}


void surgery_Unload(Surgery_Any library, Surgery_Result *result)
{
    if (surgery__system->library.Unload)
    {
        surgery__system->library.Unload(library, result);
    }

    *result = SURGERY_RESULT_NOT_IMPLEMENTATED;

}

Surgery_Any surgery_GetSymbol(
    Surgery_Any library, 
    const Surgery_Char* name, 
    Surgery_Result *result
)
{
    if (surgery__system->library.GetSymbol)
    {
        return surgery__system->library.GetSymbol(library, name, result);
    }

    *result = SURGERY_RESULT_NOT_IMPLEMENTATED;

}



