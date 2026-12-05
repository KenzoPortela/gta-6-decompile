#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c92ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140acc9b0.h"
#include "unsorted/1411d64d0.h"
#include "unsorted/1413db260.h"
#include "unsorted/1447a39c0.h"
#include "unsorted/144c92bf0.h"
#include "unsorted/144e24ee0.h"

void class_14670c7e0::vf7(struct s_1400016d0_33 *a2)
{
    struct s_144c92ca0_32 *v1;
    uint32_t v2, v10, v13, v16, v17;
    uint64_t v3, v4, v6, v7, v18;
    int16_t v5;
    struct s_144c92ca0_37 *v8;
    void *v9;
    uint8_t v11, v14;
    struct s_144c92ca0_38 *v12;
    struct s_144c92ca0_39 *v15;
    uint64_t local_140;
    uint8_t local_138[201];

    if ((uint8_t)sub_1413db370(a2) == 0) {
        return;
    }
    v1 = (struct s_144c92ca0_32 *)this->f0x8_64;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x10_64 + 32;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 162);
        sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), ((struct s_1402c5990_0 *)(&local_140)), (uint32_t)v5);
        v6 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), (uint32_t)v5);
        v7 = sub_1411d64d0(a2, (uint16_t)v6);
        if (v7 == -1) goto continue_b8;
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[64] = 0;
        *(uint64_u *)&local_138[72] = 0x3f800000;
        *(uint128_t *)&local_138[96] = 0;
        *(uint32_u *)&local_138[148] = 0xffffffff;
        *(uint64_u *)&local_138[192] = 0;
        *(uint8_t *)&local_138[200] = 1;
        v9 = (void *)(v3 + v4);
        *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)(v9)) - 16);
        *(uint128_t *)&local_138[48] = *(uint128_t *)v9;
        *(uint128_t *)&local_138[80] = 0;
        if (v8 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = v8->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_138[112] = v10;
        v14 = a2->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = *(uint32_u *)&g_14aaec110;
        v17 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v18 = local_140;
        *(uint32_u *)&local_138[116] = (((uint32_t)v14 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_138[120] = 0x1ffff;
        *(uint64_u *)&local_138[128] = v18;
        *(uint64_u *)&local_138[136] = v7;
        *(uint32_u *)&local_138[144] = 0xffffffff;
        *(uint32_u *)&local_138[152] = 0x3e4ccccd;
        *(uint32_u *)&local_138[156] = v16;
        *(uint32_u *)&local_138[160] = 9;
        *(uint64_u *)&local_138[164] = 0;
        *(uint32_u *)&local_138[172] = 0x7c755edb;
        *(uint128_t *)&local_138[176] = 0;
        *(uint32_u *)&local_138[191] = 0;
        *(uint16_u *)&local_138[195] = 257;
        sub_140acc9b0(((struct s_140acc9b0_0 *)(local_138)));
    continue_b8:
        v4 = v4 + 48;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v4);
    return;
}
