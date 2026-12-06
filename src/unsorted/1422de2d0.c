#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de2d0.h"

void sub_1422de2d0(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 225;
    v2 = atomic_cas8((uint64_t)v1, 2, 1);
    if (v2 == 2) {
        *(uint8_t *)(a1 + 226) = 1;
    }
    return;
}
