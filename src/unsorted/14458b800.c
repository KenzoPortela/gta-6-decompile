#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458b800.h"

void *sub_14458b800(void *a1, void *a2)
{
    if (a1 == NULL) {
        return NULL;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)a1;
    }
    return a1 + 4;
}
