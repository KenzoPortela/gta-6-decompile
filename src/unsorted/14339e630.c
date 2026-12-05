#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14339e630.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/14108ad20.h"
#include "unsorted/14117e460.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145025b00.h"
#include "unsorted/145073ad0.h"

void sub_14339e630(struct s_14339e640_0 *a1)
{
    sub_14339e640(a1); return;
}

uint64_t sub_14339e640(struct s_14339e640_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v11, v12, v13, v18, v19, v20, v21, v23, v24, v26, v29, v32, v33;
    struct s_14339e640_32 *v2;
    struct s_14339e640_33 *v6;
    uint64_t v8, v15, v22, v25, v27, v35, v37;
    struct s_145025b00_1 *v9;
    struct s_14339e640_34 *v10;
    struct s_14339e640_35 *v14;
    struct s_14339e640_37 *v16;
    struct s_14339e640_36 *v17;
    bool v28;
    uint8_t v30, v31;
    float v34;
    uint128_t v36, v38;
    uint128_t local_d8;
    uint8_t local_c0[34];
    uint8_t local_98[64];

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_14339e640_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x10_32;
    v14 = (struct s_14339e640_35 *)a1->f0x0_64;
    v15 = (uint64_t)v13 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_14339e640_37 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    if (((v14 == NULL) | (v9 == NULL)) != 0) {
        return (uint64_t)v14;
    }
    v20 = a1->f0x18_32;
    v21 = a1->f0x14_32;
    v14 = (struct s_14339e640_35 *)sub_14117e830(v14->f0x8_32);
    if (v14 == NULL) {
        return (uint64_t)v14;
    }
    v22 = sub_1405fb4b0(v6->f0x340_64, *(uint32_u *)((void *)v14 + 16));
    v23 = v22;
    if (v21 == 1) {
        v24 = *(uint32_u *)((void *)v14 + 20);
        if (v24 != 0) {
            v25 = sub_1405fb4b0(v6->f0x340_64, v24);
            v23 = (uint32_t)v25 != -1 ? (uint32_t)v25 : (uint32_t)v22;
            v22 = v25;
        }
    }
    if (v23 == -1) {
        return v22;
    }
    v26 = v14->f0x8_32;
    v27 = sub_145073ad0(1, 1, 0);
    v28 = v16 == NULL;
    if (v28 || (uint8_t)v27 == 0) {
        v29 = v26;
        v30 = 0;
    } else {
        v31 = v16->f0x30_8;
        v27 = (v27 & 0xffffffffffffff00) | v31;
        if (v31 != 3) {
            if (v31 != 2 || *(uint64_u *)&g_14ab760c8 != (uint64_t)v16) {
                v29 = v26;
                v30 = 0;
            } else {
                v32 = *(uint32_u *)((void *)v14 + 12);
                v29 = v32 != 0 ? v32 : v26;
                v30 = 1;
                v27 = v32;
            }
        } else {
            v27 = sub_144da28f0(v16->f0x9c_32);
            if ((uint8_t)v27 != 0) {
                v33 = *(uint32_u *)((void *)v14 + 12);
                v29 = v33 != 0 ? v33 : v26;
                v30 = 1;
                v27 = v33;
            } else {
                v29 = v26;
                v30 = 0;
            }
        }
    }
    if (v29 == 0) {
        return v27;
    }
    sub_145025b00(local_98, v9, v23, 0, 0, 1);
    v34 = *(float_u *)((void *)v14 + 24);
    local_d8 = *(uint128_t *)&local_98[48];
    v35 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v36);
    if (as_f32((uint32_t)v36) >= v34 * v34) {
        return v35;
    }
    if (v28 || v16->f0x30_8 != 3) {
        v37 = 0;
    } else {
        v37 = sub_144da28f0(v16->f0x9c_32);
    }
    *(uint32_u *)local_c0 = v29;
    *(ptr_u *)&local_c0[8] = v9;
    *(uint32_u *)&local_c0[16] = v23;
    *(uint32_u *)&local_c0[20] = v20;
    v38 = *(uint64_u *)((void *)v14 + 28);
    *(uint64_u *)&local_c0[24] = v_shuffle32x4(v38, v38, 1, 0, 6, 7);
    *(uint8_t *)&local_c0[32] = v30;
    *(uint8_t *)&local_c0[33] = v37;
    v14 = (struct s_14339e640_35 *)sub_14339e910(local_c0);
    return (uint64_t)v14;
}

struct s_14339e910_16 *sub_14339e910(struct s_14339e910_0 *a1)
{
    struct s_14339e910_16 *v1;
    uint32_t v2, v3;
    float v4;

    v1 = (struct s_14339e910_16 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    v2 = v1->f0x3bc_32;
    v3 = a1->f0x21_8 == 0 ? v2 : v2 | 0x10;
    v1->f0x3bc_32 = a1->f0x20_8 == 0 ? v3 & 0xffffdfff : v3 | 0x10002000;
    v4 = a1->f0x1c_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
    sub_144e90390(v1, 0xb19506b0, a1->f0x14_32);
    sub_144e90390(v1, 0xfdafb23b, a1->f0x18_32);
    return sub_140b6c9d0(v1);
}
