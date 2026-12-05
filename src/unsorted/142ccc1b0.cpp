#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccc1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140321750.h"
#include "unsorted/1404a5530.h"
#include "unsorted/140a725b0.h"
#include "unsorted/142ccc0f0.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145311e80.h"

uint64_t class_14634feb0::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v15, v18, v19;
    uint64_t v2, v4, v5, v6, v8, v11, v12, v16, v26, v27, v28, v30;
    struct s_142ccc1b0_33 *v3;
    bool v7, v29;
    void *v9, *v14, *v20, *v31;
    struct class_1463fc300 *v10, *v13;
    struct s_142ccc1b0_32 *v17;
    float v21, v22, v23, v24;
    struct s_142ccc1b0_34 *v25;
    uint128_t v32, v33;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1404a56a0(v1);
    if (this->f0x20_8 != 1) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_1463fc300 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                local_d8 = 0;
                local_e0 = 0;
                local_a8 = 0;
                local_e8 = (uint64_t)&local_a8;
                v11 = (uint32_t)v2;
                v12 = 128;
                v13 = v10;
                goto L_b22;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    v14 = (void *)a2->f0x108_64;
    v15 = *(uint32_u *)v14;
    if (v15 == 0x1ffff) {
        v16 = 0;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = 0;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = 0;
        } else {
            v16 = v18 * v17->f0x8_32 + v17->f0x0_64;
        }
    }
    v20 = ((char *)(v14)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v20))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v20)), local_88);
    local_b8 = *(uint128_t *)(v16 + 112);
    sub_144dc3790(&local_b8, local_c8);
    v21 = *(float_u *)local_c8;
    v22 = *(float_u *)&local_c8[4];
    v23 = *(float_u *)local_88;
    v24 = *(float_u *)&local_88[4];
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v26 = v25->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0x1fffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = v25->f0x20_64;
        v29 = v26 == v28;
        v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
        if (v26 == v28) {
            v25->f0x10_32 = v25->f0x10_32 + 1;
            v30 = v25->f0x28_64 + v27;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
            v31 = (void *)v25->f0x0_64;
            if (v31 == NULL) break;
            v10 = ((struct class_1463fc300 *)(((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26));
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v10);
            }
            v32 = atan2f(v21 - v23, v24 - v22);
            v33 = *(uint128_t *)local_c8;
            local_e0 = v32;
            local_d8 = 0;
            local_e8 = (uint64_t)&local_98;
            local_98 = v33;
            v11 = (uint32_t)v2;
            v12 = 0;
            v13 = v10;
            goto L_b22;
        }
        v26 = v29 ? v26 : v28;
    }
    __trap("bp");
L_b22:
    ((struct class_1463fc300 *)(v10))->ctor(v11, v12, 0, local_e8, local_e0, local_d8);
    ((struct class_1463fc300 *)(v13))->vf134(this->f0x28_32, 0, 0);
    return (uint64_t)v13;
}
