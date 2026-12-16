### NOTICE: This file only contains discussion, it is not useful to anything else then discussion.



surgery_getImage()


Surgery_Image *image = surgery_CreateImage()
Surgery_Image_Header



// types: - Surgery_Image, Surgery_U32 etc
// functions: - surgery_CreateImage, surgery_iCreateDevice
// variables: - surgery_image


// system->memory->HeapAllocator()

// below is idea discussion again not related to engine functionality, just it presents idea of what to do and how to do



so like, may be inside thatOS_interface we define all functions pointers point to that os functions, then we load it, inside main.c using newlibrary this newlibrary points the struct pointer to its internal variables like

extern Surgery_System* surgery__system;

that contains all neccessary struct such as


typedef struct Surgery_System
{
    void* (*Allocate)(Surgery_Size size);
    void  (*Free)(Surgery_Any memory);
...
} Surgery_System;

and this functions is now going to be called inside core/memory, core/file etc
to create this functions
surgery_Allocate etc

and now engine will call this functions? or may be not?



