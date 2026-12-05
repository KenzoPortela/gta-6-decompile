#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c6f20.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140040480.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1405295a0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1416a3ba0.h"
#include "unsorted/144b11bb0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d7b10__vf1(uint64_t a1, struct s_1442c6f20_1 *a2)
{
    struct s_1442c6f20_32 *v1;
    struct s_1442c6f20_33 *v2;
    struct s_1442c6f20_34 *v3;
    struct s_1442c6f20_35 *v4;
    struct s_1442c6f20_36 *v5;
    struct s_1442c6f20_39 *v6;
    struct s_1442c6f20_40 *v7;
    uint32_t v8, v13, v17;
    void *v9, *v14;
    uint64_t v10, v15;
    struct s_1442c6f20_38 *v11;
    struct s_1442c6f20_37 *v12;
    uint128_t v16;
    struct s_1416a3ba0_0 *v18;
    v256_t v19, v20;
    uint128_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[57];

    v1 = (struct s_1442c6f20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c6f20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1442c6f20_34 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0xaa4896aa) != 0) {
                return;
            }
        }
    }
    v4 = (struct s_1442c6f20_35 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442c6f20_36 *)v4->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1442c6f20_39 *)v4->f0x10_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1442c6f20_40 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b21;
            v9 = (void *)v7->f0x10_64;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v9 + v10);
                if (v11 != NULL) {
                    if ((uint8_t)VCALL(v11, 0)(v11, 0x8d3c5cab)   != 0) goto break_b23;
                }
                v10 = v10 + 8;
            } while ((uint64_t)v8 << 3 != v10);
        continue_b21:
            v7 = (struct s_1442c6f20_40 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_1442c6f20_37 *)v5->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v15);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x8d3c5cab)   != 0) goto break_b23;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
            }
            v12 = (struct s_1442c6f20_37 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b23:
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0xbf800000;
    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_a8[32] = 0xff7fffff;
    *(uint64_u *)&local_a8[40] = 0x80000000000000;
    v16 = v11->f0x5c_32;
    v17 = v1->f0x9c_32;
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144b11bb0(local_a8, &local_b8, v17, v16);
    v18 = (struct s_1416a3ba0_0 *)sub_1405295a0(v17);
    if (v18 != NULL) {
        v19 = *(v256_u *)local_a8;
        v20 = *(v256_u *)&local_a8[16];
        *(uint64_u *)&local_78[48] = 0;
        *(uint8_t *)&local_78[56] = 1;
        *(v256_u *)local_78 = v19;
        *(v256_u *)&local_78[16] = v20;
        sub_1416a3ba0(v18, local_78);
    }
    return;
}
