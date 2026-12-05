#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f99a70.h"
#include "unsorted/140032130.h"
#include "unsorted/1408cecd0.h"
#include "unsorted/140be7770.h"
#include "unsorted/140dfc790.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1453c60b0.h"

void sub_141f99a70(struct s_141f99a70_0 *a1)
{
    struct s_1408cecd0_1 *v1;
    struct s_141f99a70_32 *v2;
    uint32_t v3, v8, v9, v10;
    void *v4, *v5, *v6, *v7;
    uint8_t v11, v12, v13, v14;

    v1 = (struct s_1408cecd0_1 *)a1->f0x60_64;
    if (v1 == NULL || a1->f0x50_64 != 0) {
        return;
    }
    sub_1408cecd0((void *)a1 + 56, v1);
    sub_1408cecd0((void *)a1 + 88, 0);
    v2 = (struct s_141f99a70_32 *)sub_144f3adb0(a1, 1);
    v3 = a1->f0x710_32;
    if (v3 != v2->f0x40_32) {
        v2->f0x40_32 = v3;
    }
    sub_144fdafd0((void *)v2 + 72, (void *)a1 + 1816);
    sub_1453c60b0((void *)v2 + 96, (void *)a1 + 1840);
    v4 = (void *)v2 + 144;
    v5 = (void *)a1 + 1888;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v4 = *(uint128_t *)v5;
    }
    v6 = (void *)v2 + 176;
    v7 = (void *)a1 + 1920;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)v7;
    }
    v8 = a1->f0x7a0_32;
    if (v8 != v2->f0xd0_32) {
        v2->f0xd0_32 = v8;
    }
    v9 = a1->f0x7b8_32;
    if (v9 != v2->f0xe8_32) {
        v2->f0xe8_32 = v9;
    }
    v10 = a1->f0x7d0_32;
    if (v10 != v2->f0x100_32) {
        v2->f0x100_32 = v10;
    }
    v2->f0x11c_32 = a1->f0x7ec_32;
    v11 = a1->f0x808_8;
    if (v11 != v2->f0x138_8) {
        v2->f0x138_8 = v11;
    }
    v12 = a1->f0x820_8;
    if (v12 != v2->f0x150_8) {
        v2->f0x150_8 = v12;
    }
    v13 = a1->f0x838_8;
    if (v13 != v2->f0x168_8) {
        v2->f0x168_8 = v13;
    }
    v14 = a1->f0x850_8;
    if (v14 != v2->f0x180_8) {
        v2->f0x180_8 = v14;
    }
    if (a1->f0x710_32 != 0) {
        sub_140dfe7b0((void *)a1 + 1744); return;
    }
    return;
}
