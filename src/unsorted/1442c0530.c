#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c0530.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1405295a0.h"
#include "unsorted/140844220.h"
#include "unsorted/1416a3ba0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d7e90__vf1(uint64_t a1, struct s_1442c0530_1 *a2)
{
    struct s_1442c0530_32 *v1;
    struct s_1442c0530_33 *v2;
    struct s_1442c0530_34 *v3;
    struct s_1442c0530_35 *v4;
    uint32_t v5, v12, v15;
    void *v6;
    uint64_t v7, v9;
    struct s_1442c0530_36 *v8;
    struct s_1442c0530_37 *v10;
    float v11, v16;
    uint8_t v13;
    uint128_t v14;
    struct s_1416a3ba0_0 *v17;
    uint128_t local_c8;
    uint8_t local_b8[57];

    v1 = (struct s_1442c0530_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c0530_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442c0530_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v3 = (struct s_1442c0530_34 *)v2->f0x10_64;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_1442c0530_35 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x287804cb)   == 0) goto continue_b7;
            v9 = sub_140845a20(v1);
            v10 = (struct s_1442c0530_37 *)v8->f0x80_64;
            v11 = v8->f0x94_f32;
            v12 = v1->f0x9c_32;
            v13 = v10->f0xa0_8;
            v14 = *(uint128_t *)(sub_144e63d10(v12) + 1568);
            v15 = v10->f0x94_32;
            local_c8 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_c8, local_b8);
            v16 = *(float_u *)&local_b8[8];
            v17 = (struct s_1416a3ba0_0 *)sub_1405295a0(v12);
            if (v17 == NULL) {
                return;
            }
            *(uint64_u *)&local_b8[48] = 0;
            *(uint8_t *)&local_b8[56] = 1;
            *(uint128_t *)local_b8 = v14;
            *(uint64_u *)&local_b8[16] = 0xbf800000;
            *(float_u *)&local_b8[24] = v11;
            *(uint32_u *)&local_b8[28] = 0xff7fffff;
            *(uint32_u *)&local_b8[32] = v15;
            *(uint32_u *)&local_b8[36] = 0;
            *(float_u *)&local_b8[40] = v11 - v16;
            *(uint32_u *)&local_b8[44] = ((uint32_t)(uint8_t)v9 << 10) + (uint64_t)((uint32_t)v13 << 15) + 0x1000002;
            sub_1416a3ba0(v17, local_b8);
            return;
        continue_b7:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b8:
        v4 = (struct s_1442c0530_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}
