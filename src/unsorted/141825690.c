#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141825690.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140074070.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140135ea0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/14522d140.h"
#include "unsorted/1452e3590.h"
#include "unsorted/1453159b0.h"

int32_t sub_141825690(struct class_146523ca0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_141825690_32 *v1;
    uint32_t v2, v5, v6, v7, v12, v27, v31, v32, v39;
    uint64_t v3, v25, v26, v28, v30, v33, v34, v36, v40;
    struct s_141825690_38 *v4;
    void *v8, *v9;
    uint128_t v10, v20, v21;
    struct s_141825690_33 *v11;
    v256_t v13, v14, v15, v16, v17, v18;
    struct s_141825690_34 *v19;
    struct s_141825690_35 *v22;
    uint16_t v23, v35;
    struct s_141825c40_0 *v24;
    struct s_141825690_39 *v29;
    struct s_141825690_37 *v37, *v38;
    uint8_t local_e38[48];
    uint128_t local_e08;
    uint8_t local_df8[1296];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_141825690_32 *)a1->f0x488_64;
    *(ptr_u *)&local_e38[40] = a2;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = 0;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v9 = v8 + (uint32_t)v3 * v4->f0x8_32;
                        if (*(uint8_t *)(v9 + 48) != 2) {
                            v5 = 0;
                        } else {
                            v5 = (uint8_t)sub_14384f490(v9) == 0 ? (uint32_t)0 : 224;
                        }
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
    v10 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    v11 = *(ptr_u *)local_df8;
    *(uint32_u *)&local_e38[36] = v5;
    if (v11->f0x1e_8 != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v12 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v12 != 0) {
            if (v12 >= 257) {
                *(uint32_u *)&local_8e8[32] = v12;
            }
            memcpy(local_8c0, &local_df8[40], (uint64_t)v12 << 2);
            *(uint32_u *)&local_8e8[36] = v12;
        }
        v13 = *(v256_u *)&local_df8[1096];
        v14 = *(v256_u *)&local_df8[1128];
        v15 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8c0[1088] = v14;
        *(v256_u *)&local_8c0[1056] = v13;
        v16 = *(v256_u *)&local_df8[1184];
        v17 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8c0[1024] = v15;
        *(v256_u *)local_448 = v16;
        *(v256_u *)&local_448[32] = v17;
        v18 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v18;
    }
    v19 = (struct s_141825690_34 *)a6;
    *(ptr_u *)local_8e8 = local_448;
    v20 = *(uint128_t *)a3;
    v21 = *(uint128_t *)a4;
    v22 = (struct s_141825690_35 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v20;
    local_e08 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v21;
    sub_1453159b0(v22, local_df8, &local_e08);
    v22->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    v23 = a1->f0x6b0_32;
    *(uint64_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_8c0[1096] = ((uint8_t)v23 & 0x10) == 0 ? (uint64_t)0x2004003e84 : 0x4002084;
    sub_141825c30(a1, &local_df8[8]);
    *(ptr_u *)local_df8 = a1;
    sub_1451ae500(local_8e8, local_df8);
    v24 = *(ptr_u *)&local_e38[40];
    v25 = (uint8_t)sub_141825c40(v24) != 0 ? (uint64_t)0x2080281e00 : 0x80280000;
    *(v256_u *)&local_df8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8c0[1112] = (v23 >> 9) & 1 ? v25 + 0x20000c0 : v25;
    v26 = sub_141825c70(v24, local_df8);
    v27 = *(uint32_u *)(a1->f0x488_64 + 808);
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v31 = v29->f0x30_32;
            v32 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v30 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
        }
        v24 = *(ptr_u *)&local_e38[40];
    } else {
        v30 = 0;
    }
    v33 = *(uint32_u *)&local_e38[36];
    *(uint64_u *)(local_e38 + ((int64_t)(int32_t)v26 << 3) + 64) = v30;
    sub_1451ae770(local_8e8, local_df8, (uint32_t)v26 + 1, v33);
    if (v19 != NULL) {
        *(ptr_u *)&local_448[376] = v19;
        if (v19->f0x20_32 == 3) {
            sub_144e710b0(v19);
        }
        v34 = v19->f0x0_64;
        if (v34 == 0) {
            sub_144ec6720();
            v35 = v19->f0x1c_16;
            v36 = (uint32_t)v35 << 6;
            v37 = (struct s_141825690_37 *)sub_144f97130(v36);
            if (v35 != 0 && v37 != NULL) {
                v38 = v37;
                do {
                    *(v256_u *)((void *)v38 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v38->f0x20_64 = 0xffffffff00000000;
                    v38->f0x28_16 = 0xffff;
                    v38 = (void *)v38 + 64;
                } while ((uint64_t)v38 != (uint64_t)v37 + v36);
            }
            v19->f0x0_64 = (uint64_t)v37;
            sub_144ec6670();
            v19->f0x24_8 = 1;
            v34 = v19->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8e8, v34, v19->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v19;
    }
    if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0) {
        v39 = (uint32_t)sub_141825da0(*(uint32_u *)(v19->f0x0_64 + 32), v24);
    } else {
        v39 = 0;
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v40 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v39;
}

struct class_146523ca0 *sub_141825c30(struct class_146523ca0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140135ea0;
    return a1;
}

int8_t sub_141825c40(struct s_141825c40_0 *a1)
{
    struct s_141825c40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141825c40_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xe59_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int32_t sub_141825c70(struct s_141825c70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v11, v13, v14;
    struct s_144fc0770_0 *v3;
    int32_t v5;
    uint64_t v6, v7, v15;
    void *v8, *v9;
    struct s_141825c70_32 *v10;
    struct s_141825c70_33 *v12;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_144fc0770_0 *)sub_144f3f020(v2);
        if (v3 == NULL) {
            v4 = v2;
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_14522d140(v3, a2, 6, 1, 0);
            v4 = a1->f0x9c_32;
        }
        v6 = sub_1450e1520(v4);
        if (v6 == 0) {
            *(ptr_u *)(a2 + ((int64_t)v5 << 3)) = a1;
            return v5 + 1;
        }
        v7 = 0;
        v8 = (void *)&g_14670ec90;
        do {
            if (((uint64_t)1551 >> (v7 & 0x3f)) & 1) {
                v9 = (void *)(v6 + 136 + (int64_t)*(int32_u *)v8 * 40);
            } else {
                v9 = (void *)&g_14ab6c948;
            }
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b8;
            v11 = v10->f0x18_32;
            if (v11 == 0x1ffff) goto continue_b8;
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b8;
            v15 = v12->f0x0_64;
            if (v15 != 0) {
                *(uint64_u *)(a2 + ((int64_t)v5 << 3)) = v15 + v13 * v12->f0x8_32;
                v5 = v5 + 1;
            }
        continue_b8:
            v7 = v7 + 1;
            v8 = v8 + 4;
        } while (v7 != 18);
        *(ptr_u *)(a2 + ((int64_t)v5 << 3)) = a1;
        v1 = v5 + 1;
    }
    return v1;
}

int8_t sub_141825da0(uint32_t a1, struct s_1452e3590_0 *a2)
{
    struct s_141825da0_32 *v1;

    v1 = (struct s_141825da0_32 *)sub_140aaaec0(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v1 = (struct s_141825da0_32 *)sub_1452e3590(a2, v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
