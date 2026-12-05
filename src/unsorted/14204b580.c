#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204b580.h"
#include "unsorted/141168770.h"
#include "unsorted/1411a1610.h"
#include "unsorted/1454fd3b0.h"

void sub_14204b580(struct s_14204b580_0 *a1)
{
    void *v1, *v5, *v6;
    uint16_t v2, v4;
    uint32_t v3;
    uint64_t v7, v8;

    v1 = *(ptr_u *)&g_149dc6240;
    a1->f0x38_32 = (uint32_t)sub_1454fd3b0(v1, a1->f0x10_32);
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    if (a1->f0x32_16 >= v2) {
        a1->f0x30_16 = v2;
        v3 = v2;
    } else {
        sub_1411a1610((void *)a1 + 40, v2, a1->f0x30_16);
        v4 = a1->f0x20_16;
        a1->f0x30_16 = v2;
        if (v4 == 0) {
            return;
        }
        v3 = v4;
        v1 = *(ptr_u *)&g_149dc6240;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = (void *)a1->f0x28_64;
    v7 = 0;
    do {
        v8 = v7 << 2;
        *(uint32_u *)(v6 + v8) = (uint32_t)sub_1454fd3b0(v1, *(uint32_u *)(v5 + v8));
        v7 = v7 + 1;
    } while ((uint16_t)((uint16_t)v3 > 1 ? v3 : 1) != v7);
    return;
}
