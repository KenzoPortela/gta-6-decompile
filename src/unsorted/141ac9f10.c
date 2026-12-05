#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac9f10.h"

void sub_141ac9f10(struct s_141ac9f10_0 *a1)
{
    if (a1 == NULL || (a1->f0x48d_8 & 2) != 0) {
        return;
    }
    sub_141ac9f30(a1); return;
}

void sub_141ac9f30(struct s_141ac9f30_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x48d_8 = a1->f0x48d_8 | 2;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 55)(v4);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
