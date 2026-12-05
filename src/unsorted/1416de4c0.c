#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416de4c0.h"

void sub_1416de4c0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (a3 != 0) {
        v1 = *(uint32_u *)a2;
        if (v1 > a3) {
            memmove(a1, a1 + a3, v1 - a3);
            v2 = *(uint32_u *)a2 - a3;
        } else {
            v2 = 0;
        }
        *(uint32_u *)a2 = v2;
    }
    return;
}
