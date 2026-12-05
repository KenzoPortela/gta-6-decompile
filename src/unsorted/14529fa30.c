#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529fa30.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14044bd70.h"
#include "unsorted/14047ee80.h"

uint64_t sub_14529fa30(struct s_14529fa30_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    struct s_140482100_0 *v3;

    v1 = a1->f0x50_32;
    if (v1 < 1) {
        a1->f0x10_32 = 0xffffffff;
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            a1->f0x10_32 = 0xffffffff;
            return v1;
        }
    }
    if ((int32_t)a1->f0x10_32 >= (int32_t)v2) {
        v4 = v1;
    } else {
        v5 = sub_140482100(v3);
        a1->f0xc8_8 = (a1->f0xc8_8 & 0xfd) | ((uint8_t)v5 << 1);
        v4 = VCALL(a1, 15)(a1, v3);
    }
    a1->f0x10_32 = v2;
    return v4;
}
