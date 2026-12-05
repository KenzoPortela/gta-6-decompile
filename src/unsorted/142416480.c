#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142416480.h"

void *sub_142416480(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xfb427e23) {
        return NULL;
    }
    *(uint32_u *)a3 = 12;
    return a1 + 4;
}
