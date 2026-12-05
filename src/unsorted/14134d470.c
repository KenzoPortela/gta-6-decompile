#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134d470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14012c050.h"
#include "unsorted/140193d70.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404610f0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c2faa0.h"
#include "unsorted/140e86880.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc6390.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451edfd0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"

void sub_14134d470(struct s_14134d470_0 *a1, struct s_14134d470_1 *a2)
{
    uint64_t r15;
    struct s_14134d470_32 *v1, *v14;
    struct s_14519bff0_0 *v2;
    uint32_t v3, v4, v10, v12, v13, v19, v27, v31, v33, v39, v41, v44, v46, v47;
    struct s_14134dad0_0 *v5;
    uint64_t v6, v9, v30, v35, v36, v38, v43;
    struct s_14134d470_33 *v7;
    struct s_14134d470_36 *v8;
    struct s_14134d470_37 *v11;
    uint8_t v15;
    float v16, v18;
    uint128_t v17, v20, v21, v22, v23, v24, v25, v34;
    bool v26;
    struct s_14134d470_40 *v28;
    struct s_14134d470_38 *v29;
    struct s_14134d470_41 *v32;
    struct s_14519bff0_0 *v37;
    struct s_14134d470_39 *v40;
    struct s_14134d470_34 *v42;
    struct s_14134d470_35 *v45;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[16];
    uint8_t local_848[16];
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint8_t local_808[296];
    uint8_t local_6d8[296];
    uint64_t local_5a8;

    v1 = (struct s_14134d470_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14134db80(a2->f0x0_64, v1) == 0) {
        v2 = (struct s_14519bff0_0 *)sub_14515d910(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v2 != NULL) {
            if ((int32_t)sub_14519bff0(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1) > 0) {
                a1->f0x770_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else {
        a1->f0x770_32 = *(uint32_u *)&g_14abbef40;
    }
    v3 = *(uint32_u *)&g_14abbef44;
    sub_14134db10(a2->f0x0_64, a2->f0x18_64, &local_878);
    sub_14134dad0((void *)a1 + 2960, &local_878, v3);
    v4 = a1->f0xf44_32;
    if (v4 != 0) {
        v5 = (struct s_14134dad0_0 *)(a1->f0xf48_64 + 128);
        v6 = (uint64_t)v4 * 400;
        for (;;) {
            local_888 = local_878;
            sub_14134dad0(v5, &local_888, v3);
            if (v6 == 400) {
                r15 = (uint64_t)&local_888;
                break;
            }
            v5 = (void *)v5 + 400;
            v6 = v6 - 400;
        }
    }
    v7 = (struct s_14134d470_33 *)sub_14134daa0(a1);
    if (v7 != NULL) {
        if (v7->f0x20_32 == *(uint32_u *)&g_14abbef40) {
            return;
        }
    }
    sub_144ee9d60(&local_5a8, a2->f0x18_64);
    if (local_5a8 == 0) {
        return;
    }
    sub_14134dd30(local_6d8, a2->f0x18_64, &local_5a8);
    if (*(uint32_u *)&local_6d8[272] != 0 && *(uint32_u *)&local_6d8[276] != 0) {
        v8 = (struct s_14134d470_36 *)sub_14134dce0(a1);
        v9 = a2->f0x18_64;
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = *(ptr_u *)&g_14abbe8c8;
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        v8->f0x24_32 = v10;
        sub_14134dc90(a2->f0x0_64, a2->f0x18_64, local_808);
        *(uint128_t *)v8 = *(uint128_t *)local_808;
        v8->f0x20_32 = *(uint32_u *)&g_14abbef40;
        v8->f0x28_32 = *(uint32_u *)&local_6d8[284];
        sub_14134e390(v8, a2->f0x18_64, local_6d8);
        v13 = *(uint32_u *)&local_6d8[292];
        local_828 = *(uint128_t *)&local_6d8[64];
        sub_140aa8120(&local_828, v13, local_808);
        *(uint128_t *)((void *)v8 + 16) = *(uint128_t *)local_808;
        v8->f0x30_16 = 0;
    }
    sub_1404610f0(&local_5a8, local_808, 1);
    if (*(uint32_u *)&local_808[272] == 0 || *(uint32_u *)&local_808[276] == 0) {
        return;
    }
    v14 = (struct s_14134d470_32 *)a2->f0x18_64;
    v15 = v14->f0xfa_8;
    if ((uint8_t)(((r15 & 0xffffffffffffff00) | v15) - 7) < 2) {
        v16 = 0.0f;
    } else {
        v16 = 0.866f;
    }
    v17 = *(uint128_t *)((void *)v14 + 96);
    v18 = v14->f0x68_f32;
    v19 = *(uint32_u *)&local_808[292];
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    local_838 = *(uint128_t *)&local_808[64];
    sub_140aa8120(&local_838, v19, &local_818);
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v17, local_818)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v16;
    if (v26) {
        v27 = v14->f0x9c_32;
        if ((uint8_t)(v15 - 9) < 3) {
            v28 = (struct s_14134d470_40 *)sub_144dd1230(v27);
            if (v28 == NULL || (v28->f0x10_8 & 1) == 0 || !(v18 > 0.6f)) goto L_b15;
            v29 = (struct s_14134d470_38 *)sub_14134dce0(a1);
            v30 = a2->f0x18_64;
            if (v30 == 0) {
                v31 = 0x1ffff;
            } else {
                v32 = *(ptr_u *)&g_14abbe8c8;
                v33 = (uint32_t)((v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
            }
            v29->f0x24_32 = v31;
            sub_14134dc90(a2->f0x0_64, a2->f0x18_64, &local_898);
            *(uint128_t *)v29 = local_898;
            v29->f0x20_32 = *(uint32_u *)&g_14abbef40;
            v29->f0x28_32 = *(uint32_u *)&local_808[284];
            sub_14134e390(v29, a2->f0x18_64, local_808);
            v34 = *(uint128_t *)&local_808[64];
            v35 = (uint64_t)local_858;
            v36 = *(uint32_u *)&local_808[292];
        } else {
            v37 = (struct s_14519bff0_0 *)sub_14515d910(v27);
            if (v37 == NULL) goto L_b15;
            if ((uint32_t)sub_14519bff0(v37, ((uint64_t)v19 & 0xffffffffffffff00) | 1) == 0) goto L_b15;
            v29 = (struct s_14134d470_38 *)sub_14134dce0(a1);
            v38 = a2->f0x18_64;
            if (v38 == 0) {
                v39 = 0x1ffff;
            } else {
                v40 = *(ptr_u *)&g_14abbe8c8;
                v41 = (uint32_t)((v38 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                v39 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
            }
            v29->f0x24_32 = v39;
            sub_14134dc90(a2->f0x0_64, a2->f0x18_64, &local_898);
            *(uint128_t *)v29 = local_898;
            v29->f0x20_32 = *(uint32_u *)&g_14abbef40;
            v29->f0x28_32 = *(uint32_u *)&local_808[284];
            sub_14134e390(v29, a2->f0x18_64, local_808);
            v34 = *(uint128_t *)&local_808[64];
            v35 = (uint64_t)local_848;
            v36 = *(uint32_u *)&local_808[292];
        }
        *(uint128_t *)v35 = v34;
        sub_140aa8120(v35, v36, &local_898);
        *(uint128_t *)((void *)v29 + 16) = local_898;
        v29->f0x30_16 = 257;
        v29->f0x32_8 = 1;
        return;
    }
L_b15:
    v42 = (struct s_14134d470_34 *)sub_14134dce0(a1);
    v43 = a2->f0x18_64;
    if (v43 == 0) {
        v44 = 0x1ffff;
    } else {
        v45 = *(ptr_u *)&g_14abbe8c8;
        v46 = (uint32_t)((v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        v44 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
    }
    v42->f0x24_32 = v44;
    sub_14134dc90(a2->f0x0_64, a2->f0x18_64, &local_898);
    *(uint128_t *)v42 = local_898;
    v42->f0x20_32 = *(uint32_u *)&g_14abbef40;
    v42->f0x28_32 = *(uint32_u *)&local_808[284];
    sub_14134e390(v42, a2->f0x18_64, local_808);
    v47 = *(uint32_u *)&local_808[292];
    local_868 = *(uint128_t *)&local_808[64];
    sub_140aa8120(&local_868, v47, &local_898);
    *(uint128_t *)((void *)v42 + 16) = local_898;
    v42->f0x31_8 = 1;
    v42->f0x30_8 = v26;
    return;
}

void *sub_14134daa0(struct s_14134daa0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + ((uint32_t)((a1->f0xb80_8 - 1) & 0xf) << 6);
    return (void *)(*(uint32_u *)(v1 + 1952) != 0 ? (uint64_t)v1 + 1920 : 0);
}

void sub_14134dad0(struct s_14134dad0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1->f0x80_32 != a3) {
        a1->f0x80_32 = a3;
        v1 = (void *)a1 + 16;
        *(uint128_t *)a1 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0 ? (uint64_t)a2 : (uint64_t)v1);
        *(uint128_t *)v1 = *(uint128_t *)a2;
    }
    return;
}

uint64_t sub_14134db10(void *a1, void *a2, void *a3)
{
    struct s_14134db10_32 *v1;
    uint8_t v2;
    uint32_t local_14;

    v1 = (struct s_14134db10_32 *)sub_140e872e0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v1 = (struct s_14134db10_32 *)sub_144dd12a0(v2, v1->f0x9c_32, &local_14);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8);
            *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + ((uint64_t)local_14 << 4));
            return (uint64_t)v1;
        }
    }
    *(uint128_t *)a3 = 0;
    return (uint64_t)v1;
}

int32_t sub_14134db80(struct s_14134db80_0 *a1, struct s_14134dc20_0 *a2)
{
    uint32_t v1, v5, v6;
    struct s_14134db80_32 *v2;
    struct s_14134db80_33 *v3;
    uint64_t v4;

    if (a2 != NULL) {
        return sub_14134dc20(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14134db80_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_144f3ea40(v2->f0x660_64, 24) != 0) {
            return 0;
        }
        if (sub_144f3ea40(v2->f0x668_64, 437) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14134db80_33 *)sub_144e63d10(v1);
    if (v3 != NULL) {
        v4 = sub_144fc6390(v3);
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        v6 = v3->f0x234_32;
        if (((uint8_t)v6 & 0x20) != 0) {
            return v5;
        }
        return (v6 & 0x40) >> 6;
    }
    return 0;
}

int8_t sub_14134dc20(struct s_14134dc20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14134dc20_32 *v2, *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        v2 = (struct s_14134dc20_32 *)sub_144dd1230(v1);
        if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
            return 0;
        }
    } else {
        v2 = (struct s_14134dc20_32 *)sub_14515d910(v1);
        if (v2 != NULL) {
            v3 = (struct s_14134dc20_32 *)sub_14519bff0(v2, a2);
            if ((uint32_t)(uint64_t)v3 != v2->f0x94_32) {
                return 0;
            }
            v2 = v3;
        }
    }
    return a1->f0x68_f32 > 0.6f;
}

uint128_t sub_14134dc90(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_28[16];
    uint8_t local_18[24];

    if (a2 != NULL) {
        v1 = *(uint128_t *)(a2 + 112);
        v2 = (uint64_t)local_18;
    } else {
        if (a1 == NULL) {
            *(uint128_t *)a3 = 0;
            return 0;
        }
        v1 = *(uint128_t *)(a1 + 112);
        v2 = (uint64_t)local_28;
    }
    *(uint128_t *)v2 = v1;
    v3 = sub_144dc3790(v2, a3);
    return v3;
}

void *sub_14134dce0(struct s_14134dce0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + ((uint32_t)a1->f0xb80_8 << 6);
    v2 = v1 + 1920;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)(v1 + 1952) = 0x1ffff00000000;
    *(uint64_u *)(v1 + 1960) = 0;
    *(uint32_u *)(v1 + 1967) = 0;
    a1->f0xb80_8 = (a1->f0xb80_8 + 1) & 0xf;
    return v2;
}

void sub_14134dd30(struct s_14134dd30_0 *a1, struct s_14134dd30_1 *a2, struct s_1451f5590_1 *a3)
{
    void *v1, *v25, *v33, *v34, *v37, *v38;
    struct s_14134dd30_32 *v2;
    float v3, v6, v19, v32;
    uint32_t v4, v11, v20, v28;
    struct s_14134dd30_33 *v5;
    struct s_14134dd30_34 *v7;
    uint16_t v8, v16, v17;
    struct s_14134dd30_35 *v9;
    int16_t v10;
    uint64_t v12, v14;
    struct s_14134dd30_37 *v13;
    struct s_14134dd30_39 *v15;
    uint128_t v18, v21, v22, v23, v24, v26, v27, v31;
    struct s_14519bff0_0 *v29;
    struct s_14134dd30_40 *v30;
    v256_t v35, v36, v39;
    uint8_t local_808[80];
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint8_t local_7a8[16];
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[1680];

    sub_1451f5530(a1);
    v1 = (void *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1451f54f0(local_778, a3, 0);
    *(ptr_u *)local_7a8 = local_778;
    *(uint64_u *)&local_7a8[8] = 0;
    sub_14033c5e0(local_7a8);
    v2 = *(ptr_u *)local_7a8;
    if (v2 == NULL) {
        sub_1451f5410(local_778);
        return;
    }
    *(ptr_u *)&local_808[64] = (void *)a1 + 32;
    *(ptr_u *)&local_808[56] = (void *)a1 + 48;
    *(ptr_u *)&local_808[72] = (void *)a1 + 16;
    *(ptr_u *)&local_808[16] = (void *)a1 + 64;
    *(ptr_u *)&local_808[48] = (void *)a1 + 160;
    *(ptr_u *)&local_808[40] = (void *)a1 + 176;
    *(ptr_u *)&local_808[32] = (void *)a1 + 224;
    *(ptr_u *)&local_808[24] = (void *)a1 + 256;
    v3 = 1.0f;
    do {
        v4 = v2->f0x664_32;
        v5 = (struct s_14134dd30_33 *)sub_1451f53e0(v4);
        if (v5 == NULL) goto continue_b7;
        if (v5->f0x30_8 == 1) goto continue_b7;
        v6 = v2->f0x66c_f32;
        if (v6 == 0.0f) goto continue_b7;
        v7 = (struct s_14134dd30_34 *)sub_14507deb0(v4);
        if (v7 == NULL) goto continue_b7;
        if ((uint8_t)VCALL(v7, 22)(v7)   != 0) {
            sub_144e3ba40(v2->f0x658_64, &local_7b0);
            v8 = (uint16_t)sub_140193d70(v7, local_7b0, 0);
            if (v8 != 0xffff) {
                v9 = (struct s_14134dd30_35 *)v7->f0x1a8_64;
                v10 = *(uint16_u *)(v9->f0x28_64 + ((uint32_t)((uint64_t)v8 * 5) << 4) + 72);
                if (v10 != -1) {
                    if ((*(uint8_t *)(v9->f0x20_64 + (int64_t)v10 * 112) & 8) != 0) goto continue_b7;
                    if ((uint8_t)sub_1451edfd0(v7) != 0) goto continue_b7;
                }
            }
        }
        if ((v7->f0xf8_32 >> 19) & 1) {
            sub_144e3ba40(v2->f0x658_64, local_808);
            v11 = *(uint32_u *)local_808;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    v14 = v13->f0xf8_64;
                    v15 = *(ptr_u *)(v13->f0x8_64 + 32);
                    if (v15->f0x10_8 == 6) {
                        v16 = *(uint16_u *)&local_808[4];
                        if (v16 != 0xfffe) {
                            if (v15->f0x88_64 != 0) {
                                *(uint64_u *)&local_808[8] = v14;
                                v17 = (uint16_t)sub_1403dc2f0(v13, v16);
                                if (v17 == 0xffff) goto L_14134e00a;
                                v14 = *(uint64_u *)&local_808[8] & *(uint64_u *)(v15->f0x88_64 + ((uint32_t)v17 << 4));
                            }
                        }
                    }
                    if ((v14 >> 19) & 1) goto continue_b7;
                }
            }
        }
    L_14134e00a:
        v18 = *(uint128_t *)((void *)a2 + 96);
        v19 = a2->f0x68_f32;
        v20 = v2->f0x674_32;
        v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = (void *)v2 + 1424;
        local_798 = *(uint128_t *)v25;
        sub_140aa8120(&local_798, v20, &local_788);
        v26 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v18, local_788)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.866f) {
            v28 = a2->f0x9c_32;
            if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
                v29 = (struct s_14519bff0_0 *)sub_14515d910(v28);
                if (v29 != NULL) {
                    if ((uint32_t)sub_14519bff0(v29, ((uint64_t)v20 & 0xffffffffffffff00) | 1) != 0) goto continue_b7;
                }
            } else {
                v30 = (struct s_14134dd30_40 *)sub_144dd1230(v28);
                if (v30 != NULL && (v30->f0x10_8 & 1) != 0) {
                    if (v19 > 0.6f) goto continue_b7;
                }
            }
        }
        sub_144e3ba40(v2->f0x650_64, &local_7b8);
        v31 = VCALL(v1, 8)(v1, local_7b8, 1, 0);
        v32 = v6 * as_f32((uint32_t)v31) * v2->f0x668_f32 / (1.0f + v2->f0x58c_f32);
        if (v32 > v3) {
            v33 = *(ptr_u *)&local_808[72];
            *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 1360);
            *(uint128_t *)v33 = *(uint128_t *)((void *)v2 + 1376);
            *(uint128_t *)*(uint64_u *)&local_808[64] = *(uint128_t *)((void *)v2 + 1392);
            *(uint128_t *)*(uint64_u *)&local_808[56] = *(uint128_t *)((void *)v2 + 1408);
            v34 = *(ptr_u *)&local_808[16];
            v35 = *(v256_u *)v25;
            v36 = *(v256_u *)((void *)v2 + 1456);
            *(v256_u *)(v34 + 48) = *(v256_u *)((void *)v2 + 1472);
            *(v256_u *)(v34 + 32) = v36;
            *(v256_u *)v34 = v35;
            a1->f0x90_64 = v2->f0x5e0_64;
            a1->f0x98_64 = v2->f0x5e8_64;
            *(uint128_t *)*(uint64_u *)&local_808[48] = *(uint128_t *)((void *)v2 + 1520);
            *(uint128_t *)*(uint64_u *)&local_808[40] = *(uint128_t *)((void *)v2 + 1536);
            a1->f0xc0_64 = v2->f0x610_64;
            a1->f0xc8_64 = v2->f0x618_64;
            v37 = *(ptr_u *)&local_808[32];
            a1->f0xd0_32 = v2->f0x620_32;
            a1->f0xd4_32 = v2->f0x624_32;
            a1->f0xd8_32 = v2->f0x628_32;
            a1->f0xdc_32 = v2->f0x62c_32;
            *(uint128_t *)v37 = *(uint128_t *)((void *)v2 + 1584);
            a1->f0xf0_16 = v2->f0x640_16;
            a1->f0xf2_16 = v2->f0x642_16;
            a1->f0xf4_16 = v2->f0x644_16;
            a1->f0xf6_16 = v2->f0x646_16;
            a1->f0xf8_16 = v2->f0x648_16;
            a1->f0xfa_16 = v2->f0x64a_16;
            a1->f0xfc_8 = v2->f0x64c_8;
            a1->f0xfd_8 = v2->f0x64d_8;
            a1->f0xfe_8 = v2->f0x64e_8;
            a1->f0xff_8 = v2->f0x64f_8;
            v38 = *(ptr_u *)&local_808[24];
            v39 = *(v256_u *)&v2->f0x650_64;
            *(v256_u *)(v38 + 16) = *(v256_u *)((void *)v2 + 1632);
            *(v256_u *)v38 = v39;
            v3 = v32;
        }
    continue_b7:
        sub_14033c5e0(local_7a8);
        v2 = *(ptr_u *)local_7a8;
    } while (v2 != NULL);
    sub_1451f5410(local_778);
    return;
}

float sub_14134e390(struct s_14134e390_0 *a1, struct s_144e258f0_0 *a2, struct s_14134e390_2 *a3)
{
    void *v1;
    uint32_t v2;
    float v3;
    uint128_t v4;
    uint64_t local_40;

    v1 = (void *)sub_144e258f0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x11c_f32;
        if (v3 > 0.0f) {
            sub_144e3ba40(a3->f0x100_64, &local_40);
            v4 = VCALL(v1, 8)(v1, local_40, 1, 0);
            v2 = as_u32(as_f32((uint32_t)v4) * v3 * a3->f0x118_f32 / (a3->f0x3c_f32 + 1.0f));
        } else {
            v2 = 0;
        }
    }
    a1->f0x2c_32 = v2;
    return as_f32(v2);
}
