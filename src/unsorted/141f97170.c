#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97170.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14107d130.h"
#include "unsorted/141362d70.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145034960.h"
#include "unsorted/14532beb0.h"

void sub_141f97170(struct s_141f97170_0 *a1)
{
    uint16_t v1, v6, v8;
    uint64_t v2, v3, v7, v10;
    struct s_141f97170_33 *v4;
    struct s_141f97170_34 *v5;
    struct s_141f97170_35 *v9;

    if (a1->f0x190_64 == 0) {
        return;
    }
    sub_14532d530();
    v1 = a1->f0x164_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + (v2 << 3));
            if (v4 == NULL || v2 >= a1->f0x164_16) goto continue_b8;
            v5 = (struct s_141f97170_34 *)a1->f0x190_64;
            v6 = *(uint16_u *)(a1->f0x168_64 + v3);
            if (v5->f0x12_16 <= v6) goto continue_b8;
            if (!((*(uint32_u *)(v5->f0x8_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b8;
            if ((int32_t)v4->f0x3c_32 > 1) {
                sub_142684040(v4, a1->f0x190_64);
            }
            sub_1450349c0(a1->f0x108_64, (uint16_t)v2, 0, 0, 0);
        continue_b8:
            v3 = v3 + 6;
            v2 = v2 + 1;
        } while ((uint64_t)((uint32_t)v1 << 1) * 3 != v3);
    }
    v7 = a1->f0x190_64 + 24;
    v8 = *(uint16_u *)v7;
    *(uint16_u *)v7 = v8 - 1;
    if (v8 != 1) {
        a1->f0x190_64 = 0;
        sub_14532d4c0(); return;
    }
    v9 = *(ptr_u *)a1->f0x190_64;
    do {
        v10 = v9->f0x0_64;
        v9 = (struct s_141f97170_35 *)v9->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } while (v9 != NULL);
    a1->f0x190_64 = 0;
    sub_14532d4c0(); return;
}
