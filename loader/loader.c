#include <stdio.h>
#include <string.h>
#include "loader.h"

#ifdef _WIN32
    #include <windows.h>
#else
    #include <dlfcn.h>
#endif

void load_and_run(const char* library_name) {
#ifdef _WIN32
    HINSTANCE lib = LoadLibrary(library_name);
    if (!lib) {
        printf("Error: Cannot load library '%s'\n", library_name);
        return;
    }
    
    if (strstr(library_name, "array")) {
        void (*func)(int*, int) = (void (*)(int*, int))GetProcAddress(lib, "process_array");
        if (func) {
            int arr[76];
            func(arr, 76);
        } else {
            printf("Error: Cannot find process_array function\n");
        }
    }
    else if (strstr(library_name, "matrix")) {
        void (*func)(int, int) = (void (*)(int, int))GetProcAddress(lib, "process_matrix");
        if (func) {
            func(5, 6);
        } else {
            printf("Error: Cannot find process_matrix function\n");
        }
    }
    
    FreeLibrary(lib);

#else
    void* lib = dlopen(library_name, RTLD_LAZY);
    if (!lib) {
        printf("Error: Cannot load library '%s'\n", dlerror());
        return;
    }
    
    if (strstr(library_name, "array")) {
        void (*func)(int*, int) = (void (*)(int*, int))dlsym(lib, "process_array");
        if (func) {
            int arr[76];
            func(arr, 76);
        } else {
            printf("Error: Cannot find process_array function\n");
        }
    }
    else if (strstr(library_name, "matrix")) {
        void (*func)(int, int) = (void (*)(int, int))dlsym(lib, "process_matrix");
        if (func) {
            func(5, 6);
        } else {
            printf("Error: Cannot find process_matrix function\n");
        }
    }
    
    dlclose(lib);
#endif
}
