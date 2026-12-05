#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145796d50.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1411d2e40.h"
#include "unsorted/14167c9e0.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145155df0.h"

void sub_145796d50(struct class_146663950 *a1)
{
    float v1;
    uint64_t v2, v8;
    uint128_t v3;
    struct s_1403e5eb0_0 *v4;
    void *v5;
    uint32_t v6, v7;

    v1 = a1->f0xd4_f32;
    v2 = a1->f0x4c0_64;
    ((void (*)(FD_ANYARGS))sub_145796ed0)(v2,   &v3);
    if (v1 > as_f32((uint32_t)v3)) {
        if ((v2 >> 18) & 1) {
            a1->f0x31c_32 = a1->f0x310_32;
            sub_140ecd880(a1, 5); return;
        }
        a1->f0x4c0_64 = v2 | 0x40000;
    }
    if ((uint8_t)sub_14167c9e0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_14167ccb0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1410ea7d0(a1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1411d2e40(a1) != 0) {
        return;
    }
    v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x5d8_32, a1->f0x5f0_32) != 0) {
            v5 = (void *)a1 + 1432;
            if ((uint8_t)sub_1403e5eb0(v4, v5) == 0) {
                if ((uint8_t)sub_1407fb410(v4, v5) == 0) {
                    return;
                }
            }
        }
    }
    v6 = a1->f0x5d8_32;
    if (((v6 != -1) & (uint8_t)sub_1451565c0(v6, a1->f0x5f0_32)) == 1) {
        a1->f0x5d8_32 = 0xffffffff;
    }
    v7 = (uint32_t)sub_1411d2930(a1);
    if (*(uint8_t *)(g_14666d4d0 + v7) == 0) {
        if ((v7 & 0xfffffffe) == 2) {
            sub_140ecd880(a1, 14); return;
        }
        if (v7 == 4) {
            sub_140ecd880(a1, 11); return;
        }
    }
    v8 = 8 - (uint32_t)((a1->f0x1c9_8 & 0x40) == 0);
    sub_140ecd880(a1, v8); return;
}

void sub_145796ed0(uint64_t a1)
{
    return;
}
