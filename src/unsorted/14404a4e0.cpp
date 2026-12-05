#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404a4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/140432390.h"
#include "unsorted/141717660.h"
#include "unsorted/141b6f160.h"
#include "unsorted/1420a9320.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14404a8e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

struct class_14659d360 *class_14659d360::ctor_2()
{
    this->vt = ((struct class_14659d360_vtbl *)((void *)&g_14659d360));
    this->f0x8_64 = 0x1ffff0001ffff;
    this->f0x10_32 = 0x1ffff;
    return this;
}

int32_t class_14659d360__vf1(void)
{
    return *(uint32_u *)&g_149dc628c;
}

void sub_14404a520(struct s_14404a520_0 *a1)
{
    void *v1, *v9, *v17, *v25, *v31;
    struct s_14404a520_32 *v2, *v18, *v20;
    struct s_14404a520_33 *v3;
    uint64_t v4, v5, v6, v8, v29, v30;
    bool v7, v13;
    uint128_t v10;
    struct s_14404a520_0 *v11, *v19;
    struct s_14404a520_36 *v12;
    uint32_t v14, v15, v16, v22, v24, v27, v28, v32, v33, v34, v35;
    struct s_14404a520_34 *v21;
    struct s_14404a520_35 *v23;
    struct s_14404a520_37 *v26;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14404a520_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc628c);
    if (v2 == NULL) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b098));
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
                v2 = ((struct class_14659d360 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                ((struct class_14659d360 *)((struct class_14659d360 *)v2))->ctor_2();
                sub_145290d80(sub_144e3bfa0(a1), v2);
                goto L_b8;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
L_b8:
    if (v2->f0x10_16 != 0xffff) {
        sub_1404327b0(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((char *)((void *)v2)) + 16);
    }
    sub_1401e0070(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((int64_t)(((char *)((void *)v2)) + 16)), 0, 0);
    if (v2->f0x10_16 != 0xffff) {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_58);
        v10 = *(uint128_t *)local_58;
        sub_1401dfc40(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((char *)((void *)v2)) + 16, v10, *(uint32_u *)&local_58[4], (uint32_t)(v10 >> 64), 1);
    }
    if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, local_68);
        v11 = (struct s_14404a520_0 *)sub_1420a9320(local_68, a1, 0);
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 == NULL;
        if (v13) {
            v14 = 0x1ffff;
        } else {
            v15 = (uint32_t)(((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
        v2->f0x8_32 = v14;
        v16 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v2->f0xc_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        if (v13) {
            return;
        }
        v17 = (void *)sub_144e3bfa0(v11);
        v18 = (struct s_14404a520_32 *)sub_144e8f430(v17, *(uint32_u *)&g_149dc628c);
        v19 = a1;
        v20 = v2;
        a1 = v11;
        v2 = v18;
    } else {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v2->f0x8_32 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, local_78);
        v19 = (struct s_14404a520_0 *)sub_1420a9320(local_78, 0, a1);
        if (v19 == NULL) {
            v2->f0xc_32 = 0x1ffff;
            return;
        }
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = (uint32_t)(((uint64_t)v19 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v2->f0xc_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        v25 = (void *)sub_144e3bfa0(v19);
        v20 = (struct s_14404a520_32 *)sub_144e8f430(v25, *(uint32_u *)&g_149dc628c);
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(0, 0, 0);
    v2->f0x13_8 = 1;
    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v27 = (uint32_t)(((uint64_t)v19 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    v2->f0xc_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    v28 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    v20->f0x8_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    v29 = v26->f0x0_64;
    v30 = v26->f0x8_32;
    v31 = (void *)v26->f0x28_64;
    v32 = (uint32_t)(((uint64_t)v19 - v29) / v30) & 0x1ffff;
    v33 = (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
    v34 = (uint32_t)(((uint64_t)a1 - v29) / v30) & 0x1ffff;
    v35 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v34 << 2)) & 0xfffe0000;
    *(ptr_u *)local_58 = local_b0;
    *(uint32_u *)local_b0 = v33;
    *(ptr_u *)&local_58[8] = (void *)sub_14404a8e0;
    *(uint32_u *)&local_b0[4] = v35 | v34;
    *(ptr_u *)&local_58[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}
