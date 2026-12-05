#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ffccd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006a130.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140100c00.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140137970.h"
#include "unsorted/140438b20.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140759c40.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140dfc5e0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1412f15d0.h"
#include "unsorted/141acb700.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142f8eb00.h"
#include "unsorted/142fafff0.h"
#include "unsorted/1430527d0.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/1453c60b0.h"

void sub_142ffccd0(struct s_142ffccd0_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x84_32;
    v3 = 0;
    do {
        v4 = v2;
        if (v3 >= v4) {
            v5 = v2 + 1;
            a1->f0x84_32 = v5;
            *(uint32_u *)((void *)a1 + (v4 << 2) + 136) = 0;
            v2 = v5;
        } else {
            *(uint32_u *)((void *)a1 + (v3 << 2) + 136) = 0;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

__regs_t sub_142ffcd20(struct s_142ffcd20_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t rax;
    uint32_t v1;
    uint128_t v2, v7, v8, v13, v15, v16, v20, v21;
    v256_t v3, v4, v5, v9, v10, v11, v12, v14, v17, v18, v19;
    uint64_t v6;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = concat256_128(ymm5h, xmm5);
        rax = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
            v12 = xor256(v11, v_eq32x8(v3, v3));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   (void *)a1 + 136,   v6,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            v6 = v6 + 8;
            v17 = concat256_128(v8, v7);
            v18 = v_fadd32x8(concat256_128(v15, v16), v17);
            v7 = trunc128_256(v18);
            v8 = extract128_256(v18, 128);
        } while (rax != v6);
        v19 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v17, v18);
        v20 = v_fadd32x4(v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    }
    return __regs(  rax,   v2);
}

int8_t sub_142ffce30(struct s_142ffce30_0 *a1, struct s_140b07760_0 *a2)
{
    struct s_142ffce30_32 *v1;
    uint64_t v2;
    struct s_142ffce30_33 *v3;

    if (sub_144da10f0(a1->f0x9c_32) != 0) {
        v1 = (struct s_142ffce30_32 *)sub_140137970(a1, 3);
        if (v1 != NULL) {
            v2 = sub_1412f15d0(v1->f0x158_64, v1->f0x3a4_32);
            if (v2 == (uint64_t)a2) {
                return 1;
            }
        }
    }
    v3 = (struct s_142ffce30_33 *)sub_140b07760(a2);
    if (v3 != NULL) {
        if ((v3->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142ffceb0(void *a1, void *a2, float a3, uint8_t a4)
{
    struct s_14057c6d0_0 *v1;
    uint128_t v2, v3, v31;
    uint32_t v4, v8, v14, v25, v27, v29;
    void *v5, *v6, *v15, *v16, *v17, *v18, *v21, *v30;
    uint64_t v7, v13, v20, v24, v26;
    struct s_142ffceb0_32 *v9;
    struct s_142ffceb0_33 *v10, *v11;
    uint8_t v12;
    struct s_14096b6e0_1 *v19;
    struct s_1452dfd90_0 *v22;
    int8_t v23;
    struct s_142ffceb0_35 *v28;
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[128];

    *(ptr_u *)&local_198[72] = a1;
    *(uint8_t *)&local_198[67] = a4;
    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (uint128_t)as_u32(a3);
    local_108 = *(uint128_t *)a2;
    sub_144dc3790(&local_108, &local_e8);
    v3 = local_e8;
    local_128 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_118 = v3;
    v4 = (uint32_t)sub_14057b070(v1, &local_118, &local_128, local_d8, 16, 0x97fe9b48, 0);
    if (v4 == 0) {
        return *(uint32_u *)(*(uint64_u *)&local_198[72] + 4);
    }
    v5 = *(ptr_u *)&local_198[72];
    *(uint64_u *)&local_198[88] = v4;
    v6 = v5 + 16;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(local_198 + (v7 << 3) + 192);
        if (v9 == NULL) goto continue_b26;
        v10 = (struct s_142ffceb0_33 *)sub_144f1b9b0(v9->f0x4c_16);
        if (v10 == NULL) {
            *(uint32_u *)&local_198[68] = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            v11 = NULL;
        } else {
            v11 = (uint8_t)VCALL(v10, 1)(v10, 0x97fe9b48)   == 0 ? NULL : v10;
            v12 = v11 == NULL;
            if ((v12 | *(uint8_t *)&local_198[67]) == 0) {
                if (v11->f0xd8_8 != 0) goto continue_b26;
                *(uint32_u *)&local_198[68] = 0;
                v11 = v10;
            } else {
                *(uint32_u *)&local_198[68] = (__clobbered_rdx & 0xffffffffffffff00) | v12;
            }
        }
        v13 = *(uint64_u *)&local_198[72] + 4;
        v14 = *(uint32_u *)v13;
        v15 = v6 + ((uint64_t)v14 << 7);
        *(uint32_u *)v13 = v14 + 1;
        sub_145071840(v15);
        *(uint64_u *)(v15 + 64) = 0;
        v16 = v15 + 72;
        *(uint64_u *)v16 = 0xbf800000;
        *(uint64_u *)(v15 + 104) = 0;
        *(uint64_u *)(v15 + 112) = 0xffffffff00000000;
        v17 = v15 + 120;
        *(uint16_u *)v17 = 0;
        v18 = v15 + 122;
        *(uint8_t *)v18 = 0;
        sub_142f8eb00(v15);
        v19 = (struct s_14096b6e0_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v9->f0x1c_8, v9->f0x20_64);
        v20 = v8;
        if (v19 == NULL) {
            sub_144f92060(v9, local_f8);
            sub_145338810(v15, local_f8);
            v21 = v6 + (v20 << 7) + 64;
            if (*(uint64_u *)v21 != 0) {
                sub_140004b40(&g_14abbf350);
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    sub_1452dfd90(v22, v21);
                }
                *(uint64_u *)v21 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
        } else {
            v23 = v9->f0x5d_8;
            *(uint32_u *)&local_198[84] = v8;
            if (v23 < 0) {
                sub_1433dd9e0(v9, &local_138);
                v24 = (uint64_t)&local_138;
            } else {
                local_138 = *(uint128_t *)v9;
                v24 = (uint64_t)&local_138;
            }
            sub_14096b6e0(v15, v19, v24, 1);
            sub_145302dc0(v6 + (v20 << 7) + 64, v19);
            v8 = *(uint32_u *)&local_198[84];
        }
        v25 = v9->f0x48_32;
        if (v25 != 0) {
            v26 = 0;
            for (;;) {
                v27 = *(uint32_u *)((void *)v9 + (v26 << 2) + 40);
                if ((v27 & 0x3f8000) == 0x110000) {
                    v28 = *(ptr_u *)&g_14ab7f7a0;
                    v29 = v27 & 0x7fff;
                    v30 = (void *)v28->f0x0_64;
                    if (((v30 == NULL) | ((~*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & v28->f0x30_32) != 0)) != 0) break;
                    *(uint32_u *)v16 = *(uint32_u *)(v30 + v29 * v28->f0x8_32);
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v9,   &v31);
                    *(uint32_u *)(v15 + 76) = v31;
                    break;
                }
                v26 = v26 + 1;
                if (v25 == v26) break;
            }
        }
        v8 = v8 + 1;
        if (*(uint8_t *)&local_198[68] == 0) {
            *(uint8_t *)v17 = v11->f0xd8_8;
            *(uint8_t *)(v15 + 121) = v11->f0xd9_8;
            *(uint8_t *)v18 = v11->f0xda_8;
        }
    continue_b26:
        v7 = v7 + 1;
    } while (v7 != *(uint64_u *)&local_198[88]);
    return *(uint32_u *)(*(uint64_u *)&local_198[72] + 4);
}

void sub_142ffd1e0(struct s_142ffd280_0 *a1, struct s_1430553b0_1 *a2, struct s_140dfc5e0_0 *a3, uint128_t a4)
{
    struct s_142ffd1e0_32 *v1;
    uint8_t v2;
    uint128_t local_48;

    if ((uint8_t)sub_140dfc5e0(a3, 3) == 0) {
        return;
    }
    v1 = (struct s_142ffd1e0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xa2_8 & 0x10) >> 4;
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    if ((uint32_t)sub_142ffceb0(a1, &local_48, a4, v2) != 0) {
        sub_142ffd280(a1, a2, a4); return;
    }
    return;
}

int32_t sub_142ffd280(struct s_142ffd280_0 *a1, struct s_1430553b0_1 *a2, uint128_t a3)
{
    uint32_t v1, v7, v9, v15;
    void *v2, *v10, *v18, *v19, *v21;
    uint64_t v3, v4, v11, v13, v17, v22;
    struct s_1450caf90_0 *v5;
    v256_t v6, v20;
    bool v8;
    struct s_1450cb0e0_0 *v12;
    struct s_142ffd280_32 *v14, *v16;
    struct s_1450cb0e0_0 *v23;
    uint8_t local_878[16];
    uint8_t local_868[8];
    uint8_t local_818[1984];

    *(uint64_u *)local_868 = 16;
    *(uint128_t *)local_878 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 17) {
            *(uint32_u *)local_868 = v1;
        }
        v2 = (void *)a1 + 88;
        v3 = (uint64_t)local_818;
        v4 = (uint64_t)v1 << 7;
        do {
            sub_145072400(v3 - 64, v2 - 72);
            v5 = *(ptr_u *)(v2 - 8);
            *(ptr_u *)v3 = v5;
            if (v5 != NULL) {
                sub_1450caf90(v5, v3);
            }
            v6 = *(v256_u *)v2;
            *(v256_u *)(v3 + 27) = *(v256_u *)(v2 + 19);
            *(v256_u *)(v3 + 8) = v6;
            v2 = v2 + 128;
            v3 = v3 + 128;
            v4 = v4 - 128;
        } while (v4 != 0);
        *(uint32_u *)&local_868[4] = v1;
    }
    sub_142ffd4c0(local_868, local_878, a2, a3);
    v7 = *(uint32_u *)&local_878[4];
    v8 = v7 == 0;
    if (v8) {
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)a1 + 80;
            v11 = (uint64_t)v9 << 7;
            do {
                v12 = *(ptr_u *)v10;
                if (v12 != NULL) {
                    sub_1450cb0e0(v12, v10);
                }
                *(uint64_u *)v10 = 0;
                v10 = v10 + 128;
                v11 = v11 - 128;
            } while (v11 != 0);
        }
        a1->f0x0_64 = 16;
        v13 = 0;
        v14 = *(ptr_u *)&local_878[8];
        v15 = 0;
    } else {
        v14 = *(ptr_u *)&local_878[8];
        v16 = v14;
        v17 = 0;
        for (;;) {
            if ((uint8_t)sub_145311e80(v16) == 0) {
                v15 = 0;
                break;
            }
            v18 = (void *)a1 + v17;
            v19 = v18 + 16;
            *(uint64_u *)(v18 + 29) = v16->f0xd_64;
            *(uint128_t *)v19 = *(uint128_t *)v16;
            sub_1453c60b0(v18 + 40, (void *)v16 + 24);
            *(uint64_u *)(v18 + 64) = v16->f0x30_64;
            if (v16 != v19) {
                sub_145302dc0(v18 + 80, v16->f0x40_64);
            }
            v20 = *(v256_u *)((void *)v16 + 72);
            *(v256_u *)(v18 + 107) = *(v256_u *)((void *)v16 + 91);
            *(v256_u *)(v18 + 88) = v20;
            v17 = v17 + 128;
            if ((uint64_t)v7 << 7 == v17) {
                v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                break;
            }
            v16 = (void *)v16 + 160;
        }
        v13 = v7;
    }
    if (!v8) {
        v21 = (void *)v14 + 64;
        v22 = (v13 << 5) + (v13 << 7);
        do {
            *(uint64_u *)(v21 + 64) = 5;
            v23 = *(ptr_u *)v21;
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v21);
            }
            *(uint64_u *)v21 = 0;
            v21 = v21 + 160;
            v22 = v22 - 160;
        } while (v22 != 0);
    }
    *(uint32_u *)&local_878[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    return v15;
}

void sub_142ffd4c0(struct s_142ffd4c0_0 *a1, struct s_142ffd4c0_1 *a2, struct s_1430553b0_1 *a3, uint128_t a4)
{
    struct s_142ffd4c0_32 *v1, *v21, *v24, *v26, *v42;
    uint32_t v2, v11, v14, v15, v19, v23, v39, v41, v43;
    void *v3, *v8, *v10, *v32, *v34, *v36, *v38, *v44;
    uint64_t v4, v7, v9, v12, v20, v22, v25, v27, v30, v31, v45;
    struct s_1450cb0e0_0 *v5;
    struct s_142ffd4c0_33 *v6;
    struct s_142ffd4c0_34 *v13;
    v256_t v16, v17, v29, v37;
    struct s_143057db0_0 *v18;
    struct s_1450caf90_0 *v28;
    struct s_1450cb0e0_0 *v33;
    struct s_1450caf90_0 *v35;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v46;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[21];
    uint8_t local_170[32];
    uint8_t local_148[59];
    uint8_t local_108[8];
    uint8_t local_100[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[44];

    v1 = (struct s_142ffd4c0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 64;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            *(uint64_u *)(v3 + 64) = 5;
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = v3 + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
        v1 = (struct s_142ffd4c0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v6 = *(ptr_u *)&g_148efed98;
    v7 = sub_1400ff260(v6->f0x70_64, v6->f0x78_16, 0x2755090f);
    local_1b0 = v7;
    if (v7 != 0) {
        if (a1->f0x4_32 != 0) {
            v8 = (void *)a1 + 16;
            local_1b8 = (uint64_t)a2;
            local_190 = (uint64_t)v8;
            v9 = 0;
            do {
                sub_145071840(local_b8);
                v10 = v8 + (v9 << 7);
                local_e8 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_e8, local_c8);
                if ((uint8_t)sub_142fafff0(v10, local_b8, local_c8) == 0) goto continue_b52;
                if ((uint8_t)sub_145311e80(local_b8) == 0) goto continue_b52;
                v11 = *(uint32_u *)&local_b8[40];
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15) && (uint32_t)v12 * v13->f0x8_32 + v13->f0x0_64 == (uint64_t)a3) goto continue_b52;
                    }
                }
                if ((uint8_t)sub_142ffdae0(local_b8, a3, local_1b0, a4) == 0) goto continue_b52;
                sub_145071840(local_188);
                *(uint64_u *)local_148 = 0;
                *(uint64_u *)&local_148[8] = 0xbf800000;
                *(uint64_u *)&local_148[40] = 0;
                *(uint64_u *)&local_148[48] = 0xffffffff00000000;
                *(uint16_u *)&local_148[56] = 0;
                *(uint8_t *)&local_148[58] = 0;
                sub_142f8eb00(local_188);
                *(uint64_u *)local_108 = 5;
                sub_142ffccd0(local_188);
                *(uint64_u *)&local_188[13] = *(uint64_u *)(v10 + 13);
                *(uint128_t *)local_188 = *(uint128_t *)v10;
                sub_1453c60b0(local_170, v10 + 24);
                *(uint64_u *)&local_170[24] = *(uint64_u *)(v10 + 48);
                if ((void *)local_188 != v10) {
                    sub_145302dc0(local_148, *(uint64_u *)(v10 + 64));
                }
                v16 = *(v256_u *)(v10 + 72);
                v17 = *(v256_u *)(v10 + 91);
                v18 = (struct s_143057db0_0 *)local_1b0;
                local_d8 = 0;
                *(v256_u *)&local_148[27] = v17;
                *(v256_u *)&local_148[8] = v16;
                sub_143055b90(local_108, v18, local_b8, a4, a3, &local_d8);
                v19 = a2->f0x4_32;
                if (v19 != a2->f0x0_32) {
                    v20 = v19;
                    v21 = (struct s_142ffd4c0_32 *)a2->f0x8_64;
                } else {
                    v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    v21 = (struct s_142ffd4c0_32 *)sub_144d9c140(16, (v22 << 5) + (v22 << 7));
                    v23 = a2->f0x4_32;
                    v24 = (struct s_142ffd4c0_32 *)a2->f0x8_64;
                    if (v23 != 0) {
                        local_198 = (uint64_t)a1;
                        local_1a8 = v22;
                        v25 = ((uint64_t)v23 << 5) + ((uint64_t)v23 << 7);
                        local_1a0 = (uint64_t)v21;
                        v26 = v24;
                        v27 = v25;
                        do {
                            if (v21 == NULL) goto continue_b32;
                            sub_145072400(v21, v26);
                            v28 = (struct s_1450caf90_0 *)v26->f0x40_64;
                            v21->f0x40_64 = (uint64_t)v28;
                            if (v28 != NULL) {
                                sub_1450caf90(v28, (void *)v21 + 64);
                            }
                            v29 = *(v256_u *)((void *)v26 + 72);
                            *(v256_u *)((void *)v21 + 91) = *(v256_u *)((void *)v26 + 91);
                            *(v256_u *)((void *)v21 + 72) = v29;
                            v21->f0x80_64 = 5;
                            v30 = v26->f0x80_64;
                            if ((((uint32_t)v30 > 5) | ((uint32_t)(v30 >> 32) == 0)) != 0) {
                                v31 = v30;
                            } else {
                                if ((uint32_t)(v30 >> 32) >= 6) {
                                    v21->f0x80_32 = (uint32_t)(v30 >> 32);
                                }
                                memcpy((void *)v21 + 136, (void *)v26 + 136, (uint64_t)(uint32_t)(v30 >> 32) << 2);
                                v31 = v26->f0x80_64;
                            }
                            v21->f0x80_64 = v31;
                            v26->f0x80_64 = 5;
                        continue_b32:
                            v21 = (void *)v21 + 160;
                            v26 = (void *)v26 + 160;
                            v27 = v27 - 160;
                        } while (v27 != 0);
                        a1 = (struct s_142ffd4c0_0 *)local_198;
                        v22 = local_1a8;
                        v32 = (void *)v24 + 64;
                        do {
                            *(uint64_u *)(v32 + 64) = 5;
                            v33 = *(ptr_u *)v32;
                            if (v33 != NULL) {
                                sub_1450cb0e0(v33, v32);
                            }
                            *(uint64_u *)v32 = 0;
                            v32 = v32 + 160;
                            v25 = v25 - 160;
                        } while (v25 != 0);
                        v24 = *(ptr_u *)(local_1b8 + 8);
                        v21 = (struct s_142ffd4c0_32 *)local_1a0;
                    }
                    if (v24 != NULL) {
                        sub_144d9c130(v24);
                    }
                    a2 = (struct s_142ffd4c0_1 *)local_1b8;
                    a2->f0x8_64 = (uint64_t)v21;
                    a2->f0x0_32 = v22;
                    v20 = a2->f0x4_32;
                }
                a2->f0x4_32 = v20 + 1;
                if (v21 != NULL) {
                    v34 = (void *)v21 + (uint64_t)(uint32_t)v20 * 160;
                    sub_145072400(v34, local_188);
                    v35 = *(ptr_u *)local_148;
                    v36 = v34 + 64;
                    *(ptr_u *)v36 = v35;
                    if (v35 != NULL) {
                        sub_1450caf90(v35, v36);
                    }
                    v37 = *(v256_u *)&local_148[8];
                    *(v256_u *)(v34 + 91) = *(v256_u *)&local_148[27];
                    *(v256_u *)(v34 + 72) = v37;
                    v38 = v34 + 128;
                    *(uint64_u *)v38 = 5;
                    v39 = *(uint32_u *)&local_108[4];
                    if (v39 != 0) {
                        if (v39 >= 6) {
                            *(uint32_u *)v38 = v39;
                        }
                        memcpy(v34 + 136, local_100, (uint64_t)v39 << 2);
                        *(uint32_u *)(v34 + 132) = v39;
                    }
                }
                *(uint64_u *)local_108 = 5;
                v40 = *(ptr_u *)local_148;
                if (v40 != NULL) {
                    sub_1450cb0e0(v40, local_148);
                }
                v8 = (void *)local_190;
            continue_b52:
                v9 = v9 + 1;
            } while (v9 < a1->f0x4_32);
        }
        v41 = a2->f0x4_32;
        if (v41 >= 2) {
            v42 = (struct s_142ffd4c0_32 *)a2->f0x8_64;
            sub_142ffdb50(v42, (void *)v42 + (uint64_t)v41 * 160, v41);
        }
    }
    v43 = a1->f0x4_32;
    if (v43 == 0) {
        a1->f0x0_64 = 16;
        return;
    }
    v44 = (void *)a1 + 80;
    v45 = (uint64_t)v43 << 7;
    do {
        v46 = *(ptr_u *)v44;
        if (v46 != NULL) {
            sub_1450cb0e0(v46, v44);
        }
        *(uint64_u *)v44 = 0;
        v44 = v44 + 128;
        v45 = v45 - 128;
    } while (v45 != 0);
    a1->f0x0_64 = 16;
    return;
}

int32_t sub_142ffdae0(struct s_1430553b0_0 *a1, struct s_1430553b0_1 *a2, struct s_143057db0_0 *a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = 0;
    return sub_1430553b0(a1, a2, a3, a4, 0x3f800000, &local_18);
}

int8_t sub_142ffdb10(struct s_142ffcd20_0 *a1, struct s_142ffcd20_0 *a2)
{
    uint128_t v1, v2;

    ((__regs_t (*)(FD_ANYARGS))sub_142ffcd20)(a1,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_142ffcd20)(a2,   &v2);
    return as_f32((uint32_t)v1) > as_f32((uint32_t)v2);
}

void sub_142ffdb50(struct s_142ffdb50_0 *a1, struct s_142ffdb50_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v14, v17, v25, v26, v27, v29, v36, v46, v53, v63, v67, v68,
        v70, v74, v96, v97, v99, v103, v110;
    struct s_142ffdb50_0 *v2, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v56;
    void *v3, *v9, *v10, *v12, *v13, *v15, *v16, *v39, *v40, *v41, *v43, *v45, *v50, *v52, *v71, *v72,
        *v80, *v88, *v89, *v90, *v91, *v93, *v100, *v101, *v108, *v109, *v113, *v115;
    struct s_142ffdb50_39 *v28;
    struct s_1450caf90_0 *v30;
    v256_t v31, v44, v51, v58, v78, v83, v84, v107, v112, v114;
    uint32_t v32, v33, v47, v48, v59, v60, v75, v79, v81, v85, v86, v87, v104, v116, v117;
    struct s_1450cb0e0_0 *v34;
    int64_t v35, v37, v38;
    struct s_1450caf90_0 *v42;
    struct s_1453c60b0_1 *v49;
    struct s_1450cb0e0_0 *v54;
    struct s_145072400_1 *v55;
    struct s_1450caf90_0 *v57;
    struct s_142ffdb50_35 *v61, *v62, *v82;
    struct s_142ffdb50_36 *v64, *v65;
    struct s_142ffdb50_37 *v66;
    bool v69, v98;
    struct s_142ffdb50_38 *v73;
    uint16_t v76, v77, v105, v106;
    struct s_142ffdb50_32 *v92, *v94;
    struct s_142ffdb50_33 *v95;
    struct s_142ffdb50_34 *v102;
    struct s_1453c60b0_0 *v111;
    struct s_1450cb0e0_0 *v118;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[21];
    uint8_t local_d0[32];
    uint8_t local_a8[72];
    uint8_t local_60[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5279) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                local_108 = (uint64_t)a2;
                v3 = (void *)v2 - 160;
                local_110 = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5) * -3689348814741910323) >> 1) * 160;
                a2 = (void *)a1 + v5;
                if ((int64_t)v4 < 6401) {
                    if ((uint8_t)sub_142ffdb10(a2, a1) != 0) {
                        sub_142ffef80(a2, a1);
                    }
                    if ((uint8_t)sub_142ffdb10(v3, a2) == 0) goto L_b95;
                    sub_142ffef80(v3, a2);
                    v6 = sub_142ffdb10(a2, a1);
                    local_118 = (uint64_t)a1;
                } else {
                    local_100 = v5;
                    v7 = ((v4 >> 5) * 0xcccccccccccccccd + 1) >> 3;
                    v8 = v7 * 160;
                    v9 = (void *)a1 + v8;
                    if ((uint8_t)sub_142ffdb10(v9, a1) != 0) {
                        sub_142ffef80(v9, a1);
                    }
                    v10 = (void *)a1 + v7 * 320;
                    if ((uint8_t)sub_142ffdb10(v10, v9) != 0) {
                        sub_142ffef80(v10, v9);
                        if ((uint8_t)sub_142ffdb10(v9, a1) != 0) {
                            sub_142ffef80(v9, a1);
                        }
                    }
                    local_118 = (uint64_t)v9;
                    v11 = ((-v7 << 2) - v7) << 5;
                    v12 = (void *)a2 + v11;
                    if ((uint8_t)sub_142ffdb10(a2, v12) != 0) {
                        sub_142ffef80(a2, v12);
                    }
                    v13 = (void *)a2 + v8;
                    if ((uint8_t)sub_142ffdb10(v13, a2) != 0) {
                        sub_142ffef80(v13, a2);
                        if ((uint8_t)sub_142ffdb10(a2, v12) != 0) {
                            sub_142ffef80(a2, v12);
                        }
                    }
                    v14 = v7 << 1;
                    v15 = v3 + v11;
                    v16 = v3 + (((-v14 << 2) - v14) << 5);
                    if ((uint8_t)sub_142ffdb10(v15, v16) != 0) {
                        sub_142ffef80(v15, v16);
                    }
                    if ((uint8_t)sub_142ffdb10(v3, v15) != 0) {
                        sub_142ffef80(v3, v15);
                        if ((uint8_t)sub_142ffdb10(v15, v16) != 0) {
                            sub_142ffef80(v15, v16);
                        }
                    }
                    if ((uint8_t)sub_142ffdb10(a2, local_118) != 0) {
                        sub_142ffef80(a2, local_118);
                    }
                    v17 = sub_142ffdb10(v15, a2);
                    v5 = local_100;
                    if ((uint8_t)v17 == 0) goto L_b95;
                    sub_142ffef80(v15, a2);
                    v6 = sub_142ffdb10(a2, local_118);
                }
                if ((uint8_t)v6 != 0) {
                    sub_142ffef80(a2, local_118);
                }
            L_b95:
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v18 = (void *)a2 - 160;
                    if ((uint8_t)sub_142ffdb10(v18, a2) != 0) break;
                    if ((uint8_t)sub_142ffdb10(a2, v18) != 0) break;
                    a2 = v18;
                }
                v19 = (void *)a1 + v5 + 160;
                while ((uint64_t)v19 < (uint64_t)v2) {
                    if ((uint8_t)sub_142ffdb10(v19, a2) != 0) break;
                    if ((uint8_t)sub_142ffdb10(a2, v19) != 0) break;
                    v19 = (void *)v19 + 160;
                }
                v20 = v19;
                v21 = a2;
                for (;;) {
                    if ((uint64_t)v19 < (uint64_t)v2) {
                        if ((uint8_t)sub_142ffdb10(a2, v19) == 0) {
                            if ((uint8_t)sub_142ffdb10(v19, a2) != 0) goto L_b110;
                            if (v19 != v20) {
                                sub_142ffef80(v20, v19);
                            }
                            v20 = (void *)v20 + 160;
                        }
                        v19 = (void *)v19 + 160;
                        continue;
                    }
                L_b110:
                    if ((uint64_t)v21 > (uint64_t)a1) {
                        for (;;) {
                            v22 = (void *)v21 - 160;
                            if ((uint8_t)sub_142ffdb10(v22, a2) == 0) {
                                if ((uint8_t)sub_142ffdb10(a2, v22) != 0) break;
                                v23 = (void *)a2 - 160;
                                if (v21 == a2) {
                                    a2 = v23;
                                } else {
                                    sub_142ffef80(v23, v22);
                                    a2 = v23;
                                }
                            }
                            if ((uint64_t)v22 <= (uint64_t)a1) goto L_b120;
                            v21 = v22;
                        }
                    }
                    v22 = v21;
                L_b120:
                    if (v19 == v2 && v22 == a1) break;
                    if (v22 == a1) {
                        if (v20 != v19) {
                            sub_142ffef80(a2, v20);
                        }
                        sub_142ffef80(a2, v19);
                        v19 = (void *)v19 + 160;
                        a2 = (void *)a2 + 160;
                        v20 = (void *)v20 + 160;
                        v21 = a1;
                    } else {
                        v21 = (void *)v22 - 160;
                        if (v19 == v2) {
                            v24 = (void *)a2 - 160;
                            if (v22 != a2) {
                                sub_142ffef80(v21, v24);
                            }
                            v20 = (void *)v20 - 160;
                            sub_142ffef80(v24, v20);
                            a2 = v24;
                        } else {
                            sub_142ffef80(v19, v21);
                            v19 = (void *)v19 + 160;
                        }
                    }
                }
                v25 = local_110;
                a3 = (v25 >> 2) + (v25 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(local_108 - (uint64_t)v20)) {
                    sub_142ffdb50(v20, v2, a3);
                    v2 = a2;
                } else {
                    sub_142ffdb50(a1, a2, a3);
                    a2 = v2;
                    a1 = v20;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 5280) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v26 = v1 / 320;
        v27 = v1 / 160;
        v28 = (void *)a1 + v26 * 160 - 160;
        v29 = v26 + 1;
        do {
            sub_145072400(local_e8, v28);
            v30 = (struct s_1450caf90_0 *)v28->f0x40_64;
            *(ptr_u *)local_a8 = v30;
            if (v30 != NULL) {
                sub_1450caf90(v30, local_a8);
            }
            v31 = *(v256_u *)((void *)v28 + 72);
            *(v256_u *)&local_a8[27] = *(v256_u *)((void *)v28 + 91);
            *(v256_u *)&local_a8[8] = v31;
            v32 = v28->f0x84_32;
            v33 = v28->f0x80_32;
            if (((v33 > 5) | (v32 == 0)) == 0) {
                memcpy(local_60, (void *)v28 + 136, (uint64_t)v32 << 2);
            }
            *(uint32_u *)&local_a8[64] = v33;
            *(uint32_u *)&local_a8[68] = v32;
            v28->f0x80_64 = 5;
            sub_142ffeab0(a1, v29 - 2, v27, local_e8);
            *(uint64_u *)&local_a8[64] = 5;
            v34 = *(ptr_u *)local_a8;
            if (v34 != NULL) {
                sub_1450cb0e0(v34, local_a8);
            }
            v29 = v29 - 1;
            v28 = (void *)v28 - 160;
        } while (v29 > 1);
        v35 = (uint64_t)a2 - (uint64_t)a1;
        if (v35 < 161) {
            return;
        }
        local_108 = v35;
        local_118 = (uint64_t)a1 + 24;
        local_100 = (uint64_t)a1 + 72;
        local_f0 = (uint64_t)local_60;
        local_110 = (uint64_t)&a1->f0x80_32;
        local_f8 = (uint64_t)a1 + 136;
        v36 = 0;
        v37 = v35;
        for (;;) {
            v38 = v35 + v36;
            if (v38 < 161) goto continue_b163;
            v39 = (void *)a2 + v36;
            v40 = v39 - 160;
            sub_145072400(local_e8, v40);
            v41 = v39 - 96;
            v42 = *(ptr_u *)v41;
            *(ptr_u *)local_a8 = v42;
            if (v42 != NULL) {
                sub_1450caf90(v42, local_a8);
            }
            v43 = v39 - 88;
            v44 = *(v256_u *)v43;
            v45 = v39 - 69;
            *(v256_u *)&local_a8[27] = *(v256_u *)v45;
            *(v256_u *)&local_a8[8] = v44;
            v46 = (uint64_t)v39 - 32;
            v47 = *(uint32_u *)v46;
            v48 = *(uint32_u *)(v39 - 28);
            if (v48 != 0 && v47 <= 5) {
                memcpy(local_f0, v39 - 24, (uint64_t)v48 << 2);
            }
            *(uint32_u *)&local_a8[64] = v47;
            *(uint32_u *)&local_a8[68] = v48;
            v49 = (struct s_1453c60b0_1 *)local_118;
            *(uint64_u *)v46 = 5;
            *(uint64_u *)(v39 - 147) = a1->f0xd_64;
            *(uint128_t *)v40 = *(uint128_t *)a1;
            sub_1453c60b0(v39 - 136, v49);
            *(uint64_u *)(v39 - 112) = a1->f0x30_64;
            if (v40 != a1) {
                sub_145302dc0(v41, a1->f0x40_64);
            }
            v50 = (void *)local_100;
            v51 = *(v256_u *)v50;
            *(v256_u *)v45 = *(v256_u *)(v50 + 19);
            *(v256_u *)v43 = v51;
            if (v46 != local_110) {
                v52 = (void *)local_110;
                *(uint64_u *)v46 = 5;
                v53 = *(uint64_u *)v52;
                if ((((uint32_t)v53 > 5) | ((uint32_t)(v53 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v53 >> 32) >= 6) {
                        *(uint32_u *)v46 = (uint32_t)(v53 >> 32);
                    }
                    memcpy(v39 - 24, local_f8, (uint64_t)(uint32_t)(v53 >> 32) << 2);
                    v53 = *(uint64_u *)local_110;
                }
                *(uint64_u *)v46 = v53;
                a1->f0x80_64 = 5;
            }
            sub_142ffeab0(a1, 0, ((v38 - 160) >> 5) * -3689348814741910323, local_e8);
            *(uint64_u *)&local_a8[64] = 5;
            v54 = *(ptr_u *)local_a8;
            if (v54 != NULL) {
                sub_1450cb0e0(v54, local_a8);
            }
            v37 = local_108;
        continue_b163:
            if ((int64_t)(v37 + v36 - 160) <= 160) {
                return;
            }
            v36 = v36 - 160;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v55 = (void *)a1 + 160;
    if ((void *)v55 == a2) {
        return;
    }
    local_118 = (uint64_t)a1 + 24;
    local_f0 = (uint64_t)&a1->f0x40_64;
    local_108 = (uint64_t)local_60;
    local_100 = (uint64_t)a1 + 72;
    local_f8 = (uint64_t)a1 + 136;
    v56 = a1;
    do {
        local_110 = (uint64_t)v55;
        sub_145072400(local_e8, v55);
        v57 = (struct s_1450caf90_0 *)v56->f0xe0_64;
        *(ptr_u *)local_a8 = v57;
        if (v57 != NULL) {
            sub_1450caf90(v57, local_a8);
        }
        v58 = *(v256_u *)((void *)v56 + 232);
        *(v256_u *)&local_a8[27] = *(v256_u *)((void *)v56 + 251);
        *(v256_u *)&local_a8[8] = v58;
        v59 = v56->f0x124_32;
        v60 = v56->f0x120_32;
        if (((v60 > 5) | (v59 == 0)) == 0) {
            memcpy(local_108, (void *)v56 + 296, (uint64_t)v59 << 2);
        }
        *(uint32_u *)&local_a8[64] = v60;
        *(uint32_u *)&local_a8[68] = v59;
        v56->f0x120_64 = 5;
        if ((uint8_t)sub_142ffdb10(local_e8, a1) == 0) {
            v61 = (struct s_142ffdb50_35 *)local_110;
            v62 = (void *)v61 - 160;
            v63 = sub_142ffdb10(local_e8, v62);
            while ((uint8_t)v63 != 0) {
                v61->f0xd_64 = v62->f0xd_64;
                *(uint128_t *)v61 = *(uint128_t *)v62;
                sub_1453c60b0((void *)v61 + 24, (void *)v61 - 136);
                v64 = *(ptr_u *)((void *)v61 - 96);
                v61->f0x30_64 = *(uint64_u *)((void *)v61 - 112);
                if (v61->f0x40_64 != (uint64_t)v64) {
                    sub_140004b40(&g_14abbf350);
                    v65 = (struct s_142ffdb50_36 *)v61->f0x40_64;
                    if (v65 != NULL) {
                        sub_1452dfd90(v65, (void *)v61 + 64);
                    }
                    v61->f0x40_64 = (uint64_t)v64;
                    if (v64 != NULL) {
                        v66 = *(ptr_u *)&g_14abbf370;
                        v67 = v66->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v67 == -2) {
                                __trap("bp");
                            }
                            v68 = v66->f0x20_64;
                            v69 = v67 == v68;
                            v66->f0x20_64 = v69 ? *(uint32_u *)(v66->f0x0_64 + v66->f0x8_32 * (uint32_t)v67) | (v67 & 0xffffffff00000000) : v68;
                            if (v67 != v68) {
                                v67 = v69 ? v67 : v68;
                            } else {
                                break;
                            }
                        }
                        v66->f0x10_32 = v66->f0x10_32 + 1;
                        v70 = v66->f0x28_64 + ((uint32_t)v67 >> 3);
                        *(uint8_t *)v70 = *(uint8_t *)v70 | (uint8_t)((uint32_t)1 << ((uint8_t)v67 & 7));
                        v71 = (void *)v66->f0x0_64;
                        if (v71 == NULL) {
                            __trap("bp");
                        }
                        v72 = v71 + v66->f0x8_32 * (uint32_t)v67;
                        if (v66->f0x18_64 != 0) {
                            sub_14004c030(v66, v72);
                        }
                        sub_1450cb0c0(v72, (void *)v61 + 64, v64->f0x8_16);
                        v73 = *(ptr_u *)&g_14abbf370;
                        v74 = v73->f0x0_64;
                        v75 = v73->f0x8_32;
                        v76 = ((uint64_t)v72 - v74) / v75;
                        v77 = v64->f0x8_16;
                        if (v77 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v73->f0x28_64 + ((uint32_t)v77 >> 3)) >> ((uint32_t)v77 & 7)) & 1 ? v74 + v75 * v77 : 0) + 8) = v76;
                        }
                        v64->f0x8_16 = v76;
                    }
                    sub_144d9dab0(&g_14abbf350);
                }
                v78 = *(v256_u *)((void *)v61 - 88);
                *(v256_u *)((void *)v61 + 91) = *(v256_u *)((void *)v61 - 69);
                *(v256_u *)((void *)v61 + 72) = v78;
                v61->f0x80_64 = 5;
                v79 = *(uint32_u *)((void *)v61 - 28);
                v80 = (void *)v61 - 32;
                v81 = *(uint32_u *)v80;
                if (((v81 > 5) | (v79 == 0)) != 0) goto continue_142ffdf6e;
                if (v79 >= 6) {
                    v61->f0x80_32 = v79;
                }
                memcpy((void *)v61 + 136, (void *)v61 - 24, (uint64_t)v79 << 2);
            continue_142ffdf6e:
                v82 = (void *)v62 - 160;
                v61->f0x80_32 = v81;
                v61->f0x84_32 = v79;
                *(uint64_u *)v80 = 5;
                v63 = sub_142ffdb10(local_e8, v82);
                v61 = v62;
                v62 = v82;
            }
            v61->f0xd_64 = *(uint64_u *)&local_e8[13];
            *(uint128_t *)v61 = *(uint128_t *)local_e8;
            sub_1453c60b0((void *)v61 + 24, local_d0);
            v61->f0x30_64 = *(uint64_u *)&local_d0[24];
            if ((void *)v61 == local_e8) {
                v83 = *(v256_u *)&local_a8[8];
                *(v256_u *)((void *)v61 + 91) = *(v256_u *)&local_a8[27];
                *(v256_u *)((void *)v61 + 72) = v83;
            } else {
                sub_145302dc0((void *)v61 + 64, *(uint64_u *)local_a8);
                v84 = *(v256_u *)&local_a8[8];
                *(v256_u *)((void *)v61 + 91) = *(v256_u *)&local_a8[27];
                *(v256_u *)((void *)v61 + 72) = v84;
                v61->f0x80_64 = 5;
                v85 = *(uint32_u *)&local_a8[68];
                v86 = *(uint32_u *)&local_a8[64];
                if (((v86 > 5) | (v85 == 0)) != 0) {
                    v87 = v86;
                } else {
                    if (v85 < 6) {
                        v87 = v86;
                    } else {
                        v61->f0x80_32 = v85;
                        v87 = *(uint32_u *)&local_a8[64];
                    }
                    memcpy((void *)v61 + 136, local_108, (uint64_t)v85 << 2);
                }
                v61->f0x80_32 = v87;
                v61->f0x84_32 = v85;
            }
        } else {
            v88 = (void *)local_110;
            v89 = (void *)v56 + 320;
            do {
                *(uint64_u *)(v89 - 147) = *(uint64_u *)(v88 - 147);
                v90 = v88 - 160;
                v91 = v89 - 160;
                *(uint128_t *)v91 = *(uint128_t *)v90;
                sub_1453c60b0(v89 - 136, v88 - 136);
                *(uint64_u *)(v89 - 112) = *(uint64_u *)(v88 - 112);
                v92 = *(ptr_u *)(v88 - 96);
                v93 = v89 - 96;
                if (*(uint64_u *)v93 != (uint64_t)v92) {
                    sub_140004b40(&g_14abbf350);
                    v94 = *(ptr_u *)v93;
                    if (v94 != NULL) {
                        sub_1452dfd90(v94, v93);
                    }
                    *(ptr_u *)v93 = v92;
                    if (v92 != NULL) {
                        v95 = *(ptr_u *)&g_14abbf370;
                        v96 = v95->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v96 == -2) {
                                __trap("bp");
                            }
                            v97 = v95->f0x20_64;
                            v98 = v96 == v97;
                            v95->f0x20_64 = v98 ? *(uint32_u *)(v95->f0x0_64 + v95->f0x8_32 * (uint32_t)v96) | (v96 & 0xffffffff00000000) : v97;
                            if (v96 != v97) {
                                v96 = v98 ? v96 : v97;
                            } else {
                                break;
                            }
                        }
                        v95->f0x10_32 = v95->f0x10_32 + 1;
                        v99 = v95->f0x28_64 + ((uint32_t)v96 >> 3);
                        *(uint8_t *)v99 = *(uint8_t *)v99 | (uint8_t)((uint32_t)1 << ((uint8_t)v96 & 7));
                        v100 = (void *)v95->f0x0_64;
                        if (v100 == NULL) {
                            __trap("bp");
                        }
                        v101 = v100 + v95->f0x8_32 * (uint32_t)v96;
                        if (v95->f0x18_64 != 0) {
                            sub_14004c030(v95, v101);
                        }
                        sub_1450cb0c0(v101, v93, v92->f0x8_16);
                        v102 = *(ptr_u *)&g_14abbf370;
                        v103 = v102->f0x0_64;
                        v104 = v102->f0x8_32;
                        v105 = ((uint64_t)v101 - v103) / v104;
                        v106 = v92->f0x8_16;
                        if (v106 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v102->f0x28_64 + ((uint32_t)v106 >> 3)) >> ((uint32_t)v106 & 7)) & 1 ? v103 + v104 * v106 : 0) + 8) = v105;
                        }
                        v92->f0x8_16 = v105;
                    }
                    sub_144d9dab0(&g_14abbf350);
                }
                v107 = *(v256_u *)(v88 - 88);
                *(v256_u *)(v89 - 69) = *(v256_u *)(v88 - 69);
                *(v256_u *)(v89 - 88) = v107;
                v108 = v89 - 32;
                *(uint64_u *)v108 = 5;
                v109 = v88 - 32;
                v110 = *(uint64_u *)v109;
                if ((((uint32_t)v110 > 5) | ((uint32_t)(v110 >> 32) == 0)) != 0) goto continue_b15;
                if ((uint32_t)(v110 >> 32) >= 6) {
                    *(uint32_u *)v108 = (uint32_t)(v110 >> 32);
                }
                memcpy(v89 - 24, v88 - 24, (uint64_t)(uint32_t)(v110 >> 32) << 2);
                v110 = *(uint64_u *)v109;
            continue_b15:
                *(uint64_u *)v108 = v110;
                *(uint64_u *)v109 = 5;
                v88 = v90;
                v89 = v91;
            } while (v88 != a1);
            v111 = (struct s_1453c60b0_0 *)local_118;
            a1->f0xd_64 = *(uint64_u *)&local_e8[13];
            *(uint128_t *)a1 = *(uint128_t *)local_e8;
            sub_1453c60b0(v111, local_d0);
            a1->f0x30_64 = *(uint64_u *)&local_d0[24];
            if ((void *)local_e8 == a1) {
                v112 = *(v256_u *)&local_a8[8];
                v113 = (void *)local_100;
                *(v256_u *)(v113 + 19) = *(v256_u *)&local_a8[27];
                *(v256_u *)v113 = v112;
            } else {
                sub_145302dc0(local_f0, *(uint64_u *)local_a8);
                v114 = *(v256_u *)&local_a8[8];
                v115 = (void *)local_100;
                *(v256_u *)(v115 + 19) = *(v256_u *)&local_a8[27];
                *(v256_u *)v115 = v114;
                v116 = *(uint32_u *)&local_a8[68];
                v117 = *(uint32_u *)&local_a8[64];
                if (((v117 > 5) | (v116 == 0)) == 0) {
                    memcpy(local_f8, local_108, (uint64_t)v116 << 2);
                }
                a1->f0x80_32 = v117;
                a1->f0x84_32 = v116;
            }
        }
        *(uint64_u *)&local_a8[64] = 5;
        v118 = *(ptr_u *)local_a8;
        if (v118 != NULL) {
            sub_1450cb0e0(v118, local_a8);
        }
        v56 = (struct s_142ffdb50_0 *)local_110;
        v55 = (void *)v56 + 160;
    } while ((void *)v55 != a2);
    return;
}

void sub_142ffeab0(void *a1, int64_t a2, uint64_t a3, struct s_142ffeab0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v21;
    uint64_t v5, v12, v19, v27, v33, v34;
    void *v7, *v8, *v10, *v11, *v14, *v15, *v17, *v18, *v22, *v23, *v25, *v26, *v29, *v32;
    v256_t v9, v13, v16, v20, v24, v28, v30, v31;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = (uint64_t)a4;
    local_50 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if ((uint8_t)sub_142ffdb10(a1 + v6 * 160, a1 + v3 * 160) == 0) {
                v3 = v6;
            }
            v7 = a1 + v3 * 160;
            v8 = a1 + v4 * 160;
            *(uint128_t *)v8 = *(uint128_t *)v7;
            *(uint64_u *)(v8 + 13) = *(uint64_u *)(v7 + 13);
            sub_1453c60b0(v8 + 24, v7 + 24);
            *(uint64_u *)(v8 + 48) = *(uint64_u *)(v7 + 48);
            if (v4 != v3) {
                sub_145302dc0(v8 + 64, *(uint64_u *)(v7 + 64));
                v9 = *(v256_u *)(v7 + 72);
                *(v256_u *)(v8 + 91) = *(v256_u *)(v7 + 91);
                *(v256_u *)(v8 + 72) = v9;
                v10 = v8 + 128;
                *(uint64_u *)v10 = 5;
                v11 = v7 + 128;
                v12 = *(uint64_u *)v11;
                if ((((uint32_t)v12 > 5) | ((uint32_t)(v12 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v12 >> 32) >= 6) {
                        *(uint32_u *)v10 = (uint32_t)(v12 >> 32);
                    }
                    memcpy(v8 + 136, v7 + 136, (uint64_t)(uint32_t)(v12 >> 32) << 2);
                    v12 = *(uint64_u *)v11;
                }
                *(uint64_u *)v10 = v12;
                *(uint64_u *)v11 = 5;
            } else {
                v13 = *(v256_u *)(v7 + 72);
                *(v256_u *)(v8 + 91) = *(v256_u *)(v7 + 91);
                *(v256_u *)(v8 + 72) = v13;
            }
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v14 = a1 + v2 * 160;
        v15 = a1 + v1 * 160;
        *(uint64_u *)(v14 + 13) = *(uint64_u *)(v15 + 13);
        *(uint128_t *)v14 = *(uint128_t *)v15;
        sub_1453c60b0(v14 + 24, v15 + 24);
        *(uint64_u *)(v14 + 48) = *(uint64_u *)(v15 + 48);
        if (v2 != v1) {
            sub_145302dc0(v14 + 64, *(uint64_u *)(v15 + 64));
            v16 = *(v256_u *)(v15 + 72);
            *(v256_u *)(v14 + 91) = *(v256_u *)(v15 + 91);
            *(v256_u *)(v14 + 72) = v16;
            v17 = v14 + 128;
            *(uint64_u *)v17 = 5;
            v18 = v15 + 128;
            v19 = *(uint64_u *)v18;
            if ((((uint32_t)v19 > 5) | ((uint32_t)(v19 >> 32) == 0)) == 0) {
                if ((uint32_t)(v19 >> 32) >= 6) {
                    *(uint32_u *)v17 = (uint32_t)(v19 >> 32);
                }
                memcpy(v14 + 136, v15 + 136, (uint64_t)(uint32_t)(v19 >> 32) << 2);
                v19 = *(uint64_u *)v18;
            }
            *(uint64_u *)v17 = v19;
            *(uint64_u *)v18 = 5;
            v3 = v1;
        } else {
            v20 = *(v256_u *)(v15 + 72);
            *(v256_u *)(v14 + 91) = *(v256_u *)(v15 + 91);
            *(v256_u *)(v14 + 72) = v20;
            v3 = v1;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v21 = (v3 - 1) >> 1;
            v22 = a1 + v21 * 160;
            if ((uint8_t)sub_142ffdb10(v22, a4) == 0) break;
            v23 = a1 + v3 * 160;
            *(uint64_u *)(v23 + 13) = *(uint64_u *)(v22 + 13);
            *(uint128_t *)v23 = *(uint128_t *)v22;
            sub_1453c60b0(v23 + 24, v22 + 24);
            *(uint64_u *)(v23 + 48) = *(uint64_u *)(v22 + 48);
            if (v3 != v21) {
                sub_145302dc0(v23 + 64, *(uint64_u *)(v22 + 64));
                v24 = *(v256_u *)(v22 + 72);
                *(v256_u *)(v23 + 91) = *(v256_u *)(v22 + 91);
                *(v256_u *)(v23 + 72) = v24;
                v25 = v23 + 128;
                *(uint64_u *)v25 = 5;
                v26 = v22 + 128;
                v27 = *(uint64_u *)v26;
                if ((((uint32_t)v27 > 5) | ((uint32_t)(v27 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v27 >> 32) >= 6) {
                        *(uint32_u *)v25 = (uint32_t)(v27 >> 32);
                    }
                    memcpy(v23 + 136, v22 + 136, (uint64_t)(uint32_t)(v27 >> 32) << 2);
                    v27 = *(uint64_u *)v26;
                }
                *(uint64_u *)v25 = v27;
                *(uint64_u *)v26 = 5;
            } else {
                v28 = *(v256_u *)(v22 + 72);
                *(v256_u *)(v23 + 91) = *(v256_u *)(v22 + 91);
                *(v256_u *)(v23 + 72) = v28;
            }
            if (v21 <= a2) goto L_b34;
            v3 = v21;
        }
    }
    v21 = v3;
L_b34:
    v29 = a1 + v21 * 160;
    *(uint64_u *)(v29 + 13) = a4->f0xd_64;
    *(uint128_t *)v29 = *(uint128_t *)a4;
    sub_1453c60b0(v29 + 24, (void *)a4 + 24);
    *(uint64_u *)(v29 + 48) = a4->f0x30_64;
    if (v29 == a4) {
        v30 = *(v256_u *)((void *)a4 + 72);
        *(v256_u *)(v29 + 91) = *(v256_u *)((void *)a4 + 91);
        *(v256_u *)(v29 + 72) = v30;
    } else {
        sub_145302dc0(v29 + 64, a4->f0x40_64);
        v31 = *(v256_u *)((void *)a4 + 72);
        *(v256_u *)(v29 + 91) = *(v256_u *)((void *)a4 + 91);
        *(v256_u *)(v29 + 72) = v31;
        v32 = v29 + 128;
        *(uint64_u *)v32 = 5;
        v33 = a4->f0x80_64;
        if ((((uint32_t)v33 > 5) | ((uint32_t)(v33 >> 32) == 0)) != 0) {
            v34 = v33;
        } else {
            if ((uint32_t)(v33 >> 32) >= 6) {
                *(uint32_u *)v32 = (uint32_t)(v33 >> 32);
            }
            memcpy(v29 + 136, (void *)a4 + 136, (uint64_t)(uint32_t)(v33 >> 32) << 2);
            v34 = a4->f0x80_64;
        }
        *(uint64_u *)v32 = v34;
        a4->f0x80_64 = 5;
    }
    return;
}

uint64_t sub_142ffef80(struct s_142ffef80_0 *a1, struct s_142ffef80_1 *a2)
{
    struct s_1450caf90_0 *v1;
    void *v2, *v4, *v7, *v8, *v12;
    v256_t v3, v9, v10, v13, v15;
    uint32_t v5, v6, v16, v17;
    uint64_t v11, v14;
    uint8_t v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_e8[21];
    uint8_t local_d0[32];
    uint8_t local_a8[72];
    uint8_t local_60[32];

    sub_145072400(local_e8, a1);
    v1 = (struct s_1450caf90_0 *)a1->f0x40_64;
    *(ptr_u *)local_a8 = v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, local_a8);
    }
    v2 = (void *)a1 + 72;
    v3 = *(v256_u *)v2;
    v4 = (void *)a1 + 91;
    *(v256_u *)&local_a8[27] = *(v256_u *)v4;
    *(v256_u *)&local_a8[8] = v3;
    v5 = a1->f0x84_32;
    v6 = a1->f0x80_32;
    if (((v6 > 5) | (v5 == 0)) == 0) {
        memcpy(local_60, (void *)a1 + 136, (uint64_t)v5 << 2);
    }
    *(uint32_u *)&local_a8[64] = v6;
    *(uint32_u *)&local_a8[68] = v5;
    a1->f0x80_64 = 5;
    v7 = (void *)a2 + 24;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0xd_64 = a2->f0xd_64;
    sub_1453c60b0((void *)a1 + 24, v7);
    a1->f0x30_64 = a2->f0x30_64;
    if ((void *)a1 == a2) {
        v8 = (void *)a2 + 72;
        v9 = *(v256_u *)v8;
        *(v256_u *)v4 = *(v256_u *)((void *)a2 + 91);
        *(v256_u *)v2 = v9;
    } else {
        sub_145302dc0((void *)a1 + 64, a2->f0x40_64);
        v8 = (void *)a2 + 72;
        v10 = *(v256_u *)v8;
        *(v256_u *)v4 = *(v256_u *)((void *)a2 + 91);
        *(v256_u *)v2 = v10;
        a1->f0x80_64 = 5;
        v11 = a2->f0x80_64;
        if ((((uint32_t)v11 > 5) | ((uint32_t)(v11 >> 32) == 0)) == 0) {
            if ((uint32_t)(v11 >> 32) >= 6) {
                a1->f0x80_32 = (uint32_t)(v11 >> 32);
            }
            memcpy((void *)a1 + 136, (void *)a2 + 136, (uint64_t)(uint32_t)(v11 >> 32) << 2);
            v11 = a2->f0x80_64;
        }
        a1->f0x80_64 = v11;
        a2->f0x80_64 = 5;
    }
    a2->f0xd_64 = *(uint64_u *)&local_e8[13];
    *(uint128_t *)a2 = *(uint128_t *)local_e8;
    sub_1453c60b0(v7, local_d0);
    v12 = *(ptr_u *)&local_d0[24];
    a2->f0x30_64 = (uint64_t)v12;
    if ((void *)local_e8 == a2) {
        v13 = *(v256_u *)&local_a8[8];
        *(v256_u *)(v8 + 19) = *(v256_u *)&local_a8[27];
        *(v256_u *)v8 = v13;
    } else {
        ((void (*)(FD_ANYARGS))sub_145302dc0)((void *)a2 + 64, *(uint64_u *)local_a8,   &v14);
        v15 = *(v256_u *)&local_a8[8];
        *(v256_u *)(v8 + 19) = *(v256_u *)&local_a8[27];
        *(v256_u *)v8 = v15;
        v16 = *(uint32_u *)&local_a8[68];
        v17 = *(uint32_u *)&local_a8[64];
        v18 = v16 == 0;
        if (((v17 > 5) | v18) != 0) {
            v12 = (void *)((v14 & 0xffffffffffffff00) | v18);
        } else {
            v12 = (void *)memcpy((void *)a2 + 136, local_60, (uint64_t)v16 << 2);
        }
        a2->f0x80_32 = v17;
        a2->f0x84_32 = v16;
    }
    *(uint64_u *)&local_a8[64] = 5;
    v19 = *(ptr_u *)local_a8;
    if (v19 != NULL) {
        v12 = (void *)sub_1450cb0e0(v19, local_a8);
    }
    return (uint64_t)v12;
}
