/*
    Some points to note:
        Compilers like: GCC, Clang, MSVC, TinyC should gurrantee be compilable
        whlie other compilers can be possibly compile
*/


#ifndef SURGERY_CORE_PLATFORM_H
#define SURGERY_CORE_PLATFORM_H



/* Compiler detection */


#if defined(__INTEL_LLVM_COMPILER)
    #define SURGERY_COMPILER_INTEL_LLVM 1

#elif defined(__INTEL_COMPILER)
    #define SURGERY_COMPILER_INTEL 1

#elif defined(__clang__)
    #define SURGERY_COMPILER_CLANG 1

#elif defined(_MSC_VER)
    #define SURGERY_COMPILER_MSVC 1

#elif defined(__GNUC__)
    #define SURGERY_COMPILER_GCC 1

#elif defined(__TINYC__)
    #define SURGERY_COMPILER_TCC 1

#elif defined(SDCC)
    #define SURGERY_COMPILER_SDCC 1

#elif defined(__IAR_SYSTEMS_ICC__)
    #define SURGERY_COMPILER_IAR 1

#elif defined(__C51__)
    #define SURGERY_COMPILER_KEIL_C51 1

#elif defined(__CC_ARM)
    #define SURGERY_COMPILER_ARMCC 1

#elif defined(__ARMCOMPILER_VERSION)
    #define SURGERY_COMPILER_ARMCLANG 1

#elif defined(__POCC__)
    #define SURGERY_COMPILER_PELLES 1

#elif defined(__WATCOMC__)
    #define SURGERY_COMPILER_WATCOM 1

#elif defined(__DMC__)
    #define SURGERY_COMPILER_DMC 1

#elif defined(__COMPCERT__)
    #define SURGERY_COMPILER_COMPCERT 1

#elif defined(__PCC__)
    #define SURGERY_COMPILER_PCC 1

#elif defined(__LCC__)
    #define SURGERY_COMPILER_LCC 1

#elif defined(__CSMC__)
    #define SURGERY_COMPILER_COSMIC 1

#elif defined(__XC8)
    #define SURGERY_COMPILER_XC8 1

#elif defined(__XC16__)
    #define SURGERY_COMPILER_XC16 1

#elif defined(__XC32)
    #define SURGERY_COMPILER_XC32 1

/* 
        ///  This below were compiler who supports c89 but it dependes upon 
             on their version


// #elif defined(__RENESAS__)
//     #define SURGERY_COMPILER_RENESAS 1

// #elif defined(__TI_COMPILER_VERSION__)
//     #define SURGERY_COMPILER_TI 1
*/

#else
    #error "Unsupported compiler"

#endif





/* C standard versions */

#define SURGERY_C_STD_VERSION_89 198900L
#define SURGERY_C_STD_VERSION_95 199409L
#define SURGERY_C_STD_VERSION_99 199901L
#define SURGERY_C_STD_VERSION_11 201112L
#define SURGERY_C_STD_VERSION_17 201710L
#define SURGERY_C_STD_VERSION_23 202311L


#ifndef SURGERY_CONFIG_C_STD
    #define SURGERY_CONFIG_C_STD SURGERY_C_STD_VERSION_89
#endif



/* Platform detection */

/* Check in case of use */

#if defined(_WIN32) || defined(_WIN64)
    #define SURGERY_PLATFORM_WINDOWS    1

#elif defined(__APPLE__) && defined(__MACH__)
    #define SURGERY_PLATFORM_MACOS      1

#elif defined(__linux__)
    #define SURGERY_PLATFORM_LINUX      1

#endif




/* Library configuration */

#if defined(SURGERY_STATIC)
    #define SURGERY_API

#elif defined(SURGERY_BUILD)

    #if defined(SURGERY_PLATFORM_WINDOWS)
        #define SURGERY_API __declspec(dllexport)

    #elif defined(SURGERY_PLATFORM_LINUX) || \
          defined(SURGERY_PLATFORM_MACOS)
        #define SURGERY_API __attribute__((visibility("default")))

    #endif

#else

    #if defined(SURGERY_PLATFORM_WINDOWS)
        #define SURGERY_API __declspec(dllimport)

    #elif defined(SURGERY_PLATFORM_LINUX) || \
          defined(SURGERY_PLATFORM_MACOS)
        #define SURGERY_API __attribute__((visibility("default")))
    
    #endif

#endif




#endif /* SURGERY_CORE_PLATFORM_H */