#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138ccc0.h"
#include "unsorted/140dfc790.h"

void sub_14138ccc0(struct s_14138ccc0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            VCALL(v4, 4)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            VCALL(v8, 4)(v8);
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    return;
}
