#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ddbc90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/141977150.h"
#include "unsorted/141aad000.h"
#include "unsorted/141ced8e0.h"
#include "unsorted/142d46840.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1457656c0.h"
#include "unsorted/145d0ff50.h"

void sub_142ddbc90(struct s_142ddbc90_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_140ae4000_0 *v1;
    uint16_t v2, v6, v10, v17;
    void *v3, *v7, *v11, *v18, *v25, *v32;
    uint64_t v4, v8, v12, v20, v27;
    struct s_142ddbc90_32 *v5;
    struct s_142ddbc90_33 *v9;
    struct s_142ddc030_0 *v13;
    uint32_t v14, v15, v22, v23, v24, v29, v30, v31;
    uint128_t v16;
    struct s_142ddbc90_34 *v19;
    struct s_142d50c40_0 *v21, *v26;
    struct s_142d50c40_1 *v28, *v33;

    v1 = (struct s_140ae4000_0 *)a1->f0x168_64;
    if ((uint8_t)sub_140ae4000(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_140ae4020(v1) != 0) {
        return;
    }
    a1->f0x48d_8 = a1->f0x48d_8 | 1;
    sub_1450bc1b0((void *)v1 + 32, a2);
    v2 = a1->f0xb8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xb0_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if ((uint8_t)sub_140ae4040(v5->f0x18_64) != 0 && v5->f0xf8_32 == 0) {
                sub_142dd7950(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    v6 = a1->f0xa8_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0xa0_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if (v9->f0xd0_32 != 3) {
                sub_145d102c0(v9, 2);
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    v10 = a1->f0x98_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x90_64;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + v12);
            if (v13 != NULL) {
                sub_142ddc030(v13);
            }
            v12 = v12 + 8;
        } while ((uint32_t)v10 << 3 != v12);
    }
    if (a1->f0x29c_32 == 1) {
        v14 = *(uint32_u *)&g_149e713a0;
        v15 = a1->f0x2a0_32;
        *(uint32_u *)&g_149e713a0 = v14 + 1;
        a1->f0x478_32 = v14;
        sub_141ced8e0(v15, 1, 1, v14);
    }
    v16 = sub_142ddc090(a1);
    if (!(0.0f > as_f32((uint32_t)v16))) {
        sub_1457656c0(a1->f0x168_64, v16);
    }
    if (a2 == NULL) {
        return;
    }
    v17 = a1->f0xf8_16;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1->f0xf0_64;
    v19 = *(ptr_u *)&g_14abb6918;
    v20 = 0;
    v21 = NULL;
    do {
        v22 = *(uint32_u *)(*(uint64_u *)(v18 + v20) + 16);
        if (v22 == 0x1ffff) goto continue_b32;
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v19->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b32;
        v25 = (void *)v19->f0x0_64;
        if (v25 == NULL) goto continue_b32;
        v26 = v25 + v23 * v19->f0x8_32;
        if (v21 != NULL) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)((void *)v26 + 156)) != 0) goto continue_b32;
        }
        v21 = v26;
    continue_b32:
        v20 = v20 + 8;
    } while ((uint64_t)v17 << 3 != v20);
    if (v21 == NULL) {
        return;
    }
    v27 = 0;
    v28 = NULL;
    do {
        v29 = *(uint32_u *)(*(uint64_u *)(v18 + v27) + 16);
        if (v29 == 0x1ffff) goto continue_b43;
        v30 = v29 & 0x1ffff;
        v31 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v19->f0x30_32) != 0 || (v31 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b43;
        v32 = (void *)v19->f0x0_64;
        if (v32 == NULL) goto continue_b43;
        v33 = v32 + v30 * v19->f0x8_32;
        if ((void *)v33 == v21) goto continue_b43;
        if (v28 != NULL) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)((void *)v33 + 156)) == 0) goto continue_b43;
        }
        v28 = v33;
    continue_b43:
        v27 = v27 + 8;
    } while ((uint32_t)v17 << 3 != v27);
    sub_142d50c40(v21, v28); return;
}

void sub_142ddbf40(struct s_142ddbf40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_142ddbf40_32 *v3;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_14ab767f0 + v2);
        if (a1->f0x184_32 == v3->f0x184_32) goto continue_b5;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_44);
        sub_140ae4080(v3->f0x294_32, v3->f0x2b8_32, &local_48);
        if (local_44 == local_48) {
            sub_142ddbff0(v3, a2, a1);
        }
    continue_b5:
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}

void sub_142ddbff0(struct s_141aad000_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    sub_142ddbc90(a1, a2);
    v1 = sub_141aad000(a1);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)(a3 + 416);
    }
    return;
}

void sub_142ddc030(struct s_142ddc030_0 *a1)
{
    struct s_142ddc030_32 *v1;

    v1 = (struct s_142ddc030_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 7)   != 0 && v1->f0x86_8 == 1) {
            VCALL(a1, 33)(a1, 0, 0x3fb3dde1); return;
        }
    }
    return;
}

float sub_142ddc090(struct s_142ddc090_0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3;
    uint64_t v4;

    if ((a1->f0x215_8 & 0x10) != 0) {
        v1 = 0xbf800000;
    } else {
        v2 = (void *)a1->f0x228_64;
        if (v2 != NULL) {
            v3 = *(float_u *)v2;
            if (v3 >= 0.0f) {
                return v3;
            }
        }
        v4 = sub_140698610(a1->f0x294_32);
        if (v4 == 0) {
            v1 = 0xbf800000;
        } else {
            v1 = *(uint32_u *)v4;
        }
    }
    return as_f32(v1);
}
