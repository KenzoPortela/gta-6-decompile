#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224a910.h"
#include "unsorted/1404610e0.h"

void *sub_14224a910(void *a1, void *a2)
{
    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
        sub_1404610e0(a1, *(uint32_u *)(a2 - 8));
    }
    return a1;
}
