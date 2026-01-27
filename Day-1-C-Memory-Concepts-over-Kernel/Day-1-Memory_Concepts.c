#include <stdio.h>
#include <stdlib.h>

/* ---------- GLOBAL VARIABLES ---------- */

/* Initialized global variable → DATA segment */
int global_init = 100;

/* Uninitialized global variable → BSS segment */
int global_uninit;

/* Static global variable → DATA segment */
static int static_global = 200;

/* ---------- FUNCTION ---------- */
void memory_test_function(void)
{
    /* Local variable → STACK */
    int local_var = 10;

    /* Static local variable → DATA segment */
    static int static_local = 300;

    /* Dynamically allocated variable → HEAP */
    int *heap_var = (int *)malloc(sizeof(int));

    if (heap_var == NULL)
    {
        printf("Heap allocation failed\n");
        return;
    }

    *heap_var = 400;

    printf("\n--- Inside Function ---\n");
    printf("Address of local_var        (STACK): %p\n", (void *)&local_var);
    printf("Address of static_local     (DATA) : %p\n", (void *)&static_local);
    printf("Address of heap_var memory  (HEAP) : %p\n", (void *)heap_var);

    free(heap_var);
}

/* ---------- MAIN ---------- */
int main(void)
{
    printf("\n--- Global Variables ---\n");
    printf("Address of global_init      (DATA): %p\n", (void *)&global_init);
    printf("Address of global_uninit    (BSS) : %p\n", (void *)&global_uninit);
    printf("Address of static_global   (DATA): %p\n", (void *)&static_global);

    printf("\n--- Function Code Address ---\n");
    printf("Address of memory_test_function (TEXT): %p\n",
           (void *)memory_test_function);

    memory_test_function();

    return 0;
}
