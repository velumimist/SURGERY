#ifndef SURGERY_CORE_DEFS_H
#define SURGERY_CORE_DEFS_H




#define SURGERY_NONE (0)
#define SURGERY_NULL ((void*)0)

#define SURGERY_U_LITERAL(x)  x##u


/* some helper macros for redability */
#define SURGERY_INTERNAL    static
#define SURGERY_STATIC      static
#define SURGERY_INLINE      inline

#define SURGERY_STIN        SURGERY_STATIC SURGERY_INLINE


#define SURGERY_UNUSED(x) ((void)(x))
#define SURGERY_UNUSED_NO_EVAL(x) ((void)sizeof(x))



#endif