#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc56b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406983f0.h"
#include "unsorted/14076cd50.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140daf1b0.h"
#include "unsorted/141a2a680.h"
#include "unsorted/142cc55e0.h"
#include "unsorted/142de8980.h"
#include "unsorted/14343ae30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/1452af620.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146365e20::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc56b0_33 *v1;
    struct s_142cc56b0_34 *v2;
    uint64_t v3, v4, v7, v8, v9, v11, v17;
    struct s_141a2a7c0_1 *v5;
    struct s_142cc56b0_36 *v6;
    bool v10, v16;
    void *v12, *v13, *v15;
    uint8_t v14;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (struct s_142cc56b0_33 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cc56b0_34 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x30_8 != 1) {
        v3 = 0;
    } else {
        local_268 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_268, local_228);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[16] = 0;
        *(uint8_t *)&local_228[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab7749c;
        *(uint32_u *)&local_228[56] = 109;
        *(uint128_u *)&local_228[40] = 0;
        *(uint128_u *)&local_228[28] = 0;
        *(uint32_u *)&local_228[44] = 0x20000000;
        *(uint32_u *)&local_228[60] = 2;
        *(uint64_u *)&local_228[64] = v4;
        v3 = ((uint64_t)(sub_1452afc90(((struct s_140004850_16 *)(local_248)))));
        if (v3 == 0) {
            return 0;
        }
    }
    if (this->f0x28_8 != 1) {
        local_258 = 0;
        v5 = (struct s_141a2a7c0_1 *)sub_142deb410(v1, ((char *)((void *)this)) + 36, v2->f0x184_32, v3, ((uint64_t)(&local_258)));
    } else {
        v5 = (struct s_141a2a7c0_1 *)sub_142deb990(v1, ((char *)((void *)this)) + 36, ((struct s_14055d640_0 *)(v2)), v3);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_248)), v5);
            ((struct class_146405550 *)((struct class_146405550 *)v13))->ctor(((struct s_1400f8e20_33 *)(local_248)), 0, 1);
            sub_143444450(((struct class_146405550 *)(v13)), this->f0x2c_32);
            v14 = this->f0x29_8;
            v15 = ((char *)(v13)) + 868;
            v16 = v14 != 0;
            v17 = v16 ? (uint64_t)&g_14a954e50 : (uint64_t)&g_14a954e40;
            if ((uint64_t)v15 != v17) {
                *(uint32_u *)v15 = *(uint32_u *)v17;
                *(uint32_u *)(((char *)(v13)) + 872) = *(uint32_u *)(v16 ? (uint64_t)&g_14a954e54 : (uint64_t)&g_14a954e44);
                *(uint64_u *)(((char *)(v13)) + 876) = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a954e58, (uint128_t)*(uint64_u *)&g_14a954e48);
            }
            *(uint32_u *)(((char *)(v13)) + 884) = 0xaa5b6884;
            return (uint64_t)v13;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
