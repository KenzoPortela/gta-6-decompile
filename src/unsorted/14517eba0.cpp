#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517eba0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/140090e10.h"
#include "unsorted/140094f60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140133910.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140472b90.h"
#include "unsorted/1406965c0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/145033d30.h"
#include "unsorted/14506e3e0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14509e250.h"
#include "unsorted/145180510.h"
#include "unsorted/145221f40.h"
#include "unsorted/1453696c0.h"
#include "unsorted/145647140.h"

void class_146674940::vf3(void *a2)
{
    uint32_t v1;
    struct s_14517ec80_0 *v2;
    uint64_t v3;
    uint8_t v4;

    sub_14517f390(((struct s_1402b2330_0 *)(this)));
    sub_14517ec30(((struct s_1402b2330_0 *)(this)));
    sub_14517efb0(((struct s_1402b2330_0 *)(this)));
    this->f0x1b0_32 = *(uint32_u *)&g_146d82780;
    this->f0xdc_32 = *(uint32_u *)a2;
    v1 = this->f0x184_32;
    if (v1 != 0) {
        v2 = (struct s_14517ec80_0 *)this->f0x188_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_14517ec80(v2);
            v2 = ((struct s_14517ec80_0 *)(((char *)((void *)v2)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    v4 = this->f0x1b8_8;
    if (v4 != 0) {
        this->f0x1b8_8 = v4 - 1;
    }
    this->sub_14517fdd0(); return;
}

void sub_14517ec30(struct s_14517ec30_0 *a1)
{
    uint32_t v1;
    struct s_14517ece0_1 *v2;
    uint64_t v3;

    sub_1402b2330(a1, 1);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (struct s_14517ece0_1 *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        do {
            sub_14517ece0(a1, v2);
            v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
            v3 = v3 - 288;
        } while (v3 != 0);
    }
    return;
}

void sub_14517ec80(struct s_14517ec80_0 *a1)
{
    struct s_14517ec80_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_14517ec80_32 *)sub_14507deb0(a1->f0x40_32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)v1)) + 80);
        a1->f0x20_64 = v1->f0x70_64;
        a1->f0x28_64 = v1->f0x78_64;
        *(v256_u *)a1 = v4;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}

uint64_t sub_14517ece0(struct s_14517ece0_0 *a1, struct s_14517ece0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    uint8_t v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x38_8 == 1) {
        v1 = ((uint64_t)(sub_14507deb0(a2->f0x30_64)));
        v2 = *(uint64_u *)(a1->f0x0_64 + 56);
        if (v2 != (uint64_t)class_14638d570__vf7) {
            ((fn_t)v2)(a1, a2);
        } else {
            class_14638d570__vf7((struct class_14638d570 *)a1, a2);
        }
        if (v1 != ((uint64_t)(sub_14507deb0(a2->f0x30_64)))) {
            VCALL(a1, 9)(a1, a2);
        }
    }
    v3 = sub_1402b1e60(a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a2->f0x30_64;
    local_38 = *(uint128_t *)a2;
    sub_1402b1ef0(&local_38, v4, &local_58);
    ((struct class_1465e6d20 *)((struct class_1465e6d20 *)a2))->vf3(&local_48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
        local_58 = local_48;
    }
    v5 = a2->f0xfc_8;
    if (v5 >= a1->f0x14_8) {
        v3 = v5;
    } else {
        v6 = local_58;
        v3 = (uint32_t)((uint64_t)v5 * 5) << 4;
        v7 = a1->f0x18_64 + v3;
        *(uint128_t *)v7 = v6;
        *(uint128_t *)(v7 + 16) = v6;
        *(uint128_t *)(v7 + 32) = v6;
    }
    if (a2->f0x38_8 == 1) {
        local_28 = local_58;
        v3 = sub_14517ee40(a1, a2, &local_28);
    }
    return v3;
}

uint128_t class_1465e6d20::vf3(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)a2 = v1;
    return v1;
}

void class_14638d570__vf7(struct class_14638d570 *self, struct s_1402b2a60_0 *a2)
{
    sub_1402b2a60(a2, (self->f0x1bc_8 & 8) >> 3); return;
}

uint64_t sub_14517ee40(struct s_14517ee40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v4, *v7, *v10, *v13;
    uint64_t v3, v6;
    struct s_14517ee40_32 *v5;
    uint16_t v8, v11;
    struct s_14517ee40_34 *v9;
    struct s_14517ee40_33 *v12;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = (struct s_14517ee40_32 *)sub_14517ef50(*(uint32_u *)v4);
        if (v5 == NULL) goto continue_b3;
        if ((int32_t)v5->f0x24_32 < 2) goto continue_b3;
        v6 = a1->f0x48_64;
        if (((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v4)) + 13) * 9) << 5) + v6 == (uint64_t)a2) {
            v7 = (void *)v5->f0x28_64;
            local_60 = (uint64_t)v5;
            v8 = *(uint16_u *)v7;
            v9 = (struct s_14517ee40_34 *)sub_145033d30();
            v10 = (void *)(v8 * v9->f0x14_32 + v9->f0x8_64);
            local_58 = *(uint128_t *)a3;
            sub_1402b2280(((struct s_14000c2f0_34 *)(v10)), &local_58);
            v6 = a1->f0x48_64;
            v5 = (struct s_14517ee40_32 *)local_60;
        }
        if (((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v4)) + 21) * 9) << 5) + v6 == (uint64_t)a2) {
            v11 = *(uint16_u *)(v5->f0x28_64 + ((uint64_t)(v5->f0x24_32 - 1) << 1));
            v12 = (struct s_14517ee40_33 *)sub_145033d30();
            v13 = (void *)(v11 * v12->f0x14_32 + v12->f0x8_64);
            local_58 = *(uint128_t *)a3;
            v5 = (struct s_14517ee40_32 *)sub_1402b2280(((struct s_14000c2f0_34 *)(v13)), &local_58);
        }
    continue_b3:
        v3 = v3 + 36;
    } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 5) != v3);
    return (uint64_t)v5;
}

uint64_t sub_14517ef50(uint32_t a1)
{
    return ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1)));
}

void *sub_14517ef70(void *a1, uint32_t a2)
{
    void *v1;
    struct s_14517ef70_32 *v2;

    if (a2 > 0xffff) {
        v1 = ((char *)(a1)) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(((char *)(v1)) + 8) == (uint16_t)(a2 >> 16)) {
            v2 = ((struct s_1402f3050_36 *)(*(ptr_u *)v1));
            if (v2->f0x16_8 == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

int32_t sub_14517efa0(uint32_t a1)
{
    return sub_144e3ee00(a1);
}

void sub_14517efb0(struct s_14517efb0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v6, v15, v16, v18, v19, v20, v22, v23, v28;
    struct s_14517efb0_32 *v2, *v3;
    struct s_14517efb0_33 *v4;
    void *v5;
    uint8_t v7, v13, v14;
    struct s_14517efb0_34 *v8;
    int32_t v9;
    uint64_t v10, v11, v27;
    struct s_14517efb0_35 *v12;
    bool v17, v21, v26, v29, v30, v33;
    int64_t v24, v25, v31, v32;
    uint8_t local_68[32];
    uint32_t local_44;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    if (a1->f0x164_32 != 0) {
        sub_1402b3f60(a1, 0);
    }
    if ((a1->f0x1bc_8 & 2) == 0) {
        sub_1402b3480(a1->f0x54_32, ((void *)(a1->f0x58_64)));
    } else {
        v1 = a1->f0x54_32;
        if (v1 != 0) {
            v2 = (struct s_14517efb0_32 *)a1->f0x58_64;
            v3 = v2;
            do {
                if (v3->f0xd_8 == 255) goto continue_b18;
                if (v3->f0x15_8 == 255) goto continue_b18;
                v4 = (struct s_14517efb0_33 *)sub_14517ef50(v3->f0x0_32);
                if (v4 == NULL) {
                    v5 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                    *(uint32_u *)local_68 = 17;
                    *(uint16_u *)&local_68[4] = 257;
                    *(uint8_t *)&local_68[6] = 0;
                    *(uint32_u *)&local_68[8] = 0x3f800000;
                    *(uint16_u *)&local_68[12] = 1;
                    sub_141236280(((struct class_14668ad08 *)(v5)), ((struct s_14025a090_1 *)(&local_44)), ((struct s_14006aff0_33 *)(local_68)));
                    v6 = local_44;
                    v3->f0x0_32 = v6;
                    v4 = (struct s_14517efb0_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v6);
                    v4->f0x18_64 = (uint64_t)a1;
                }
                v4->f0x38_f32 = v3->f0x10_f32 - v3->f0x8_f32;
                sub_1402b3450(((struct class_14668af90 *)(v4)));
                sub_1402b3620(a1, v4, 0, ((struct s_1402b3620_3 *)(((uint32_t)((uint64_t)v3->f0xd_8 * 9) << 5) + a1->f0x48_64)));
                if ((a1->f0x1bc_8 & 4) != 0) {
                    v7 = v3->f0x4_8;
                    rbp = (rbp & 0xffffffffffffff00) | v7;
                    if (v7 <= v3->f0x5_8) {
                        do {
                            if ((uint8_t)rbp >= a1->f0x34_8) goto continue_14517f0a7;
                            v8 = (struct s_14517efb0_34 *)sub_145369a20(a1->f0x168_64, *(uint8_t *)(a1->f0x38_64 + ((uint64_t)(uint8_t)rbp << 3) + 7));
                            if (v8 == NULL) goto continue_14517f0a7;
                            if (v8->f0x3e_8 != 1) goto continue_14517f0a7;
                            v9 = v4->f0x24_32;
                            if (v9 > 38) goto continue_14517f0a7;
                            v10 = v8->f0x30_64;
                            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)v8)) + 32);
                            if (sub_1402b3760(v4, (uint32_t)v9, v10, local_68, 0) != 0) {
                                v11 = v4->f0x24_32 - 1;
                                *(uint64_u *)&local_68[24] = v4->f0x28_64;
                                v12 = (struct s_14517efb0_35 *)sub_145033d30();
                                *(uint32_u *)(v12->f0x8_64 + *(uint16_u *)(*(uint64_u *)&local_68[24] + (v11 << 1)) * v12->f0x14_32 + 68) = (uint8_t)rbp;
                            }
                        continue_14517f0a7:
                            v13 = (uint8_t)rbp + 1;
                            rbp = (rbp & 0xffffffffffffff00) | v13;
                        } while (v13 <= v3->f0x5_8);
                    }
                }
                sub_1402b3620(a1, v4, 1, ((struct s_1402b3620_3 *)(((uint32_t)((uint64_t)v3->f0x15_8 * 9) << 5) + a1->f0x48_64)));
            continue_b18:
                v3 = ((struct s_140697a50_32 *)(((char *)((void *)v3)) + 36));
            } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 36);
        }
    }
    v14 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v14 - 1;
    if (v14 != 1) {
        return;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v15 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v16 = *(uint32_u *)&g_149fe5f10;
        v17 = v15 == v16;
        *(uint32_u *)&g_149fe5f10 = v17 ? v15 & 0xfeffffff : v16;
        v18 = v17 ? (uint64_t)v15 : (uint64_t)v16;
        if (v15 != v16) {
            v15 = v18;
        } else {
            break;
        }
    }
    if ((v18 & 0xff0000) == 0) {
        if ((v18 & 0xff00) == 0) {
            return;
        }
        v19 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v20 = *(uint32_u *)&g_149fe5f10;
            v21 = v19 == v20;
            *(uint32_u *)&g_149fe5f10 = v21 ? v19 & 0xffff00ff : v20;
            v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            if (v19 != v20) {
                v19 = v22;
            } else {
                break;
            }
        }
        v23 = (v22 >> 8) & 0xff;
        if (v23 == 0) {
            return;
        }
        v24 = *(uint64_u *)&g_149fe5f18;
        *(uint64_u *)local_68 = v24;
        for (;;) {
            if (v24 < 0) {
                if ((uint8_t)sub_1400062d0(&g_149fe5f18, v23, local_68) != 0) break;
                v24 = *(uint64_u *)local_68;
            } else {
                v25 = *(uint64_u *)&g_149fe5f18;
                v26 = v24 == v25;
                *(uint64_u *)&g_149fe5f18 = v26 ? v24 + ((uint64_t)v23 << 32) : (uint64_t)v25;
                v24 = v26 ? v24 : v25;
                if (*(uint64_u *)local_68 == (uint64_t)v24) break;
                *(uint64_u *)local_68 = v24;
            }
        }
    } else {
        v27 = v18 & 0xfeffffff;
        do {
            if (((uint32_t)v27 & 0xff0000) == 0) {
                return;
            }
            v28 = *(uint32_u *)&g_149fe5f10;
            v29 = (uint32_t)v27 == v28;
            *(uint32_u *)&g_149fe5f10 = v29 ? (uint32_t)(v27 - 0x10000) : v28;
            v30 = (uint32_t)v27 != v28;
            if (v30) {
                v27 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
            } else {
                v31 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    *(uint64_u *)local_68 = v31;
                    for (;;) {
                        if (v31 > -1) {
                            v32 = *(uint64_u *)&g_149fe5f20;
                            v33 = v31 == v32;
                            *(uint64_u *)&g_149fe5f20 = v33 ? v31 + 4294967296 : v32;
                            v31 = v33 ? v31 : v32;
                            if (*(uint64_u *)local_68 == (uint64_t)v31) goto break_b35;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_149fe5f20, 1, local_68) != 0) goto break_b35;
                        v31 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b35:;
        } while (v30);
    }
    return;
}

void sub_14517f350(struct s_14517f350_0 *a1, struct s_14517f350_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    if (a2->f0x16_8 != 0) {
        return;
    }
    v1 = a2->f0x17_8;
    a2->f0x17_8 = 1;
    if (v1 != 0) {
        return;
    }
    v2 = a1->f0x48_32;
    v3 = a1->f0x4c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        v4 = a1->f0x4c_32;
        v5 = (uint32_t)v3 == v4;
        a1->f0x4c_32 = v5 ? (uint32_t)(v3 + 1) : v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v6 << 1)) = a2->f0x10_16;
    return;
}

void sub_14517f390(struct s_14517f390_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_14517f390_32 *v2, *v15;
    uint32_t v7;
    uint64_t v10, v17, v18, v19, v21, v22, v58;
    uint8_t v14, v20;
    struct s_14517f390_34 *v16;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    sub_14517fa40(a1);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    local_118 = v1;
    if ((uint8_t)sub_14517fa10(&local_118, &local_128) == 0) {
        return;
    }
    v2 = (struct s_14517f390_32 *)a1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v7 = v2->f0x10_32;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_138 = v3;
    local_148 = v4;
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v3));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v12 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    if (v7 != 0) {
        *(uint128_t *)local_108 = v6;
        *(uint128_t *)&local_108[48] = v11;
        *(uint128_t *)&local_108[16] = v12;
        *(uint128_t *)&local_108[32] = v13;
        sub_145221f40(v2, local_108, 3, 0.0, 1);
    } else {
        *(uint128_t *)local_108 = v6;
        *(uint128_t *)&local_108[48] = v11;
        *(uint128_t *)&local_108[16] = v12;
        *(uint128_t *)&local_108[32] = v13;
        sub_14506e3e0(v2, local_108);
    }
    v14 = a1->f0x34_8;
    v15 = (struct s_14517f390_32 *)a1->f0xb0_64;
    if (v14 == 0) {
        sub_1402b3bd0(v15, 0);
        return;
    }
    v16 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
    v17 = 0;
    v18 = 0;
    v19 = 48;
    v20 = v14;
    do {
        v21 = v17 + 1;
        if (v21 >= a1->f0x14_8) goto continue_b12;
        v22 = a1->f0x18_64 + v18;
        v23 = *(uint128_t *)v22;
        v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) goto continue_b12;
        v25 = *(uint128_t *)(v22 + 80);
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) goto continue_b12;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b12;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v27 = v_fsub32x4(v25, v23);
            v28 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v25, v23), v_fneg32x4(local_138));
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
            v34 = v_fmul32x4(v33, v27);
            v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31);
            v36 = v_select32x4(v35, v34, u128(0x3f80000000000000, 0x3f800000));
            v37 = v_select32x4(v35, v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f80000000000000, 0x3f800000));
            v38 = (uint32_t)v37;
            v39 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
            v46 = local_148;
            v47 = v_shuffle32x4(v_fmul32x4(v45, v6), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v45, v5), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v45, v46), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v47, v49, 0, 2, 4, 6), v_shuffle32x4(v47, v49, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v_fmul32x4(v6, v36), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v36, v46), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v5, v36), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v_fmul32x4(v6, v44), 0, 0, 1, 2, 7);
            v58 = v16->f0x78_64 + v19;
            *(uint128_t *)(v58 - 48) = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
            v59 = v_shuffle32x4(v_fmul32x4(v44, v46), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v5, v44), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v57, v59, 0, 2, 4, 6), v_shuffle32x4(v57, v59, 1, 3, 5, 7));
            v63 = v_shuffle32x4(v_fmul32x4(v6, v28), 0, 0, 1, 2, 7);
            *(uint128_t *)(v58 - 32) = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v_fmul32x4(v28, v46), 0, 0, 1, 2, 7);
            v65 = v_shuffle32x4(v_fmul32x4(v5, v28), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
            *(uint128_t *)(v58 - 16) = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
            *(uint128_t *)v58 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
            v16->f0x9c_8 = v16->f0x9c_8 | 4;
            sub_14517f870(((struct class_14667b290 *)(*(uint64_u *)(v16->f0x70_64 + (v17 << 3)))), a1->f0xc4_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v31)), 0, 32));
            v20 = a1->f0x34_8;
        }
    continue_b12:
        v17 = v21;
        v18 = v18 + 80;
        v19 = v19 + 64;
    } while (v17 < v20);
    v15 = (struct s_14517f390_32 *)a1->f0xb0_64;
    sub_1402b3bd0(v15, 0);
    return;
}

uint64_t sub_14517f870(struct class_14667b290 *a1, float a2, float a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    ((uint128_t (*)(FD_ANYARGS))sub_14517f8a0)(a1, &local_28, &local_18,   &v3);
    return v3;
}

uint128_t sub_14517f8a0(struct class_14667b290 *a1, void *a2, void *a3)
{
    uint128_t v1, v4;
    void *v2, *v3;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    if (v_fcmp_ole32x4(0, v1) == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v2 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v2 = v_shuffle32x4(v1, *(uint128_u *)v2, 4, 5, 6, 3);
    }
    a1->f0x14_f32 = f32_fma(*(float_u *)a3, 0.5f, *(float_u *)a2);
    v3 = ((char *)((void *)a1)) + 64;
    v4 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint128_t *)v3 = v4;
    v5 = (uint64_t)a1->vt->vf24;
    if (v5 != (uint64_t)class_14667b290__vf24) {
        return ((fn_t)v5)(a1, v4, class_14667b290__vf24);
    }
    return class_14667b290__vf24(a1);
}

float class_14667b290__vf24(struct class_14667b290 *self)
{
    uint128_t v1, v2, v3, v4, v5, v7, v13;
    float v6, v9, v10, v11, v12, v15;
    void *v8, *v14;

    v1 = self->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = self->f0x14_32;
    v4 = *(uint128_t *)(((char *)((void *)self)) + 64);
    v5 = v_shuffle32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 4, 1, 5);
    v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    v7 = v_fsub32x4(v4, v5);
    self->f0x30_64 = v7;
    self->f0x38_32 = (uint32_t)(v7 >> 64);
    v8 = ((char *)((void *)self)) + 32;
    *(uint128_t *)v8 = v_shuffle32x4(v_fadd32x4(v5, v4), *(uint128_u *)v8, 0, 1, 2, 7);
    v9 = self->f0x14_f32 - as_f32((uint32_t)v2);
    v10 = v9 + v9;
    v11 = f32_fma(as_f32((uint32_t)v2), 1.3333334f, v10);
    v12 = 1.0f / v11;
    v13 = insert128(0x3f800000, as_u32(v12 * 0.33333334f * f32_fma(v6, f32_fma(v9, 4.5f, as_f32((uint32_t)v2) * 1.6f), v10 * v10 * f32_fma(v9, 0.5f, as_f32((uint32_t)v2)))), 0, 32);
    v14 = ((char *)((void *)self)) + 96;
    *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, insert128(v2, as_u32(v6 * 0.5f * f32_fma(as_f32((uint32_t)v2), 1.0666667f, v10) * v12), 0, 32), 0, 4, 2, 3), v13, 0, 1, 4, 3), *(uint128_u *)v14, 0, 1, 2, 7);
    v15 = v6 * 3.1415927f * v11;
    self->f0x6c_f32 = v15;
    return v15;
}

uint64_t sub_14517fa10(void *a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(v_fmax_x86_32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x47c3500047c35000, 0x47c3500047c35000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

void sub_14517fa40(struct s_14517fa40_0 *a1)
{
    uint32_t v1;
    void *v2, *v33, *v35;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)((uint64_t)(uint8_t)(v1 - 1) * 5) << 4)), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), 0x3f800000, v_fmul32x4(v10, 0x3f80000000000000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f80000000000000);
    v18 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v11));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
        v9 = 0x3f800000;
        v23 = u128(0x3f800000, 0x0);
        v17 = 0x3f80000000000000;
        v3 = 0;
    }
    if (v1 == 0) {
        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v28 = v_shuffle32x4(v9, v23, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v_shuffle32x4(v9, v23, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v33 = v2;
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v34 = *(uint128_t *)v33;
            v35 = ((char *)(v33)) + 80;
            v26 = v_fmin_x86_32x4(v34, v26);
            v27 = v_fmax_x86_32x4(v34, v27);
            v36 = v_fsub32x4(v34, v3);
            v37 = (uint32_t)v36;
            v38 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31)));
            v39 = v_fsub32x4(*(uint128_t *)(((char *)(v33)) + 16), v3);
            v40 = (uint32_t)v39;
            v41 = v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v31)));
            v42 = v_fsub32x4(*(uint128_t *)(((char *)(v33)) + 32), v3);
            v43 = (uint32_t)v42;
            v44 = v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v31)));
            v24 = v_fmin_x86_32x4(v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v38, v41)), v44);
            v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v38, v41)), v44);
            v33 = v35;
        } while ((uint64_t)v33 != (uint64_t)v1 * 80 + (uint64_t)v2);
    }
    v45 = a1->f0xc4_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v25, v46);
    v48 = v_fmul32x4(v_fadd32x4(v47, v_fsub32x4(v24, v46)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fsub32x4(v47, v48);
    v49 = (uint32_t)v48;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v9;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(v23, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v3)));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fsub32x4(v26, v46);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fadd32x4(v46, v27);
    return;
}

void class_146674940::sub_14517fdd0()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r8;
    uint32_t v1, v2, v6, v27, v44, v45, v50, v51, v63, v67, v70, v72, v82, v85;
    uint64_t v3, v4, v5, v7, v9, v12, v16, v20, v22, v26, v29, v42, v46, v49, v52, v62, v69, v73, v83,
        v84, v87;
    void *v8, *v10, *v14, *v18, *v19, *v24, *v38, *v40, *v47, *v64, *v71;
    uint8_t v11, v21, v25, v41, v68;
    uint128_t v13, v15, v23, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39, v48, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v65, v66, v74, v75, v76, v77, v78, v79, v80, v81, v86, v88, v89;
    int8_t v17;
    bool v43;
    float v90;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = this->f0x14_32;
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)&local_d8[56] = 0;
        *(uint64_u *)&local_d8[48] = 0;
    } else {
        v2 = (uint8_t)v1;
        v3 = v2 << 4;
        __chkstk();
        v4 = (uint64_t)&local_148 - v3;
        *(uint64_u *)&local_d8[56] = v4;
        memset(((void *)(v4)), 0, v3);
        __chkstk();
        v5 = v4 - (v2 << 5);
        *(uint64_u *)&local_d8[48] = v5;
        do {
            *(uint64_u *)v5 = 0;
            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0xffffffff00000000;
            *(uint64_u *)(v5 + 16) = 0;
            *(uint64_u *)(((char *)((void *)(v5 + 16))) + 8) = 0xffffffff00000000;
            v5 = v5 + 32;
        } while (v5 != v4);
        r8 = __clobbered_r8;
    }
    v6 = this->f0x44_32;
    if (v6 == 0) {
        v7 = v1;
    } else {
        v8 = (void *)this->f0x48_64;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            v11 = *(uint8_t *)(((char *)(v10)) + 252);
            if (v11 == 255 || v11 >= this->f0x14_8) goto continue_b9;
            v12 = *(uint64_u *)(((char *)(v10)) + 48);
            local_128 = *(uint128_t *)(((char *)(v10)) + 16);
            sub_1402b41b0(&local_128, v12, local_d8);
            v13 = *(uint128_t *)local_d8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
                r8 = __clobbered_r8;
            } else {
                v14 = (void *)(((uint32_t)((uint64_t)v11 * 5) << 4) + this->f0x18_64);
                local_148 = *(uint128_t *)local_d8;
                sub_14509eac0(v14, &local_148);
                *(uint128_t *)(*(uint64_u *)&local_d8[56] + ((uint32_t)v11 << 4)) = *(uint128_t *)local_d8;
                v15 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
                v16 = *(uint64_u *)&local_d8[48] + ((uint32_t)v11 << 5);
                *(uint128_t *)v16 = v15;
                *(uint128_t *)(v16 + 16) = v15;
                r8 = __clobbered_r8;
            }
        continue_b9:
            v9 = v9 + 288;
        } while (((uint64_t)v6 << 5) + ((uint64_t)v6 << 8) != v9);
        v7 = this->f0x14_32;
    }
    v17 = this->f0x1bc_8;
    v18 = (void *)this->f0x18_64;
    if (v17 <= -1 && (v17 & 1) != 0 && this->f0x1b8_8 == 0) {
        if ((uint32_t)v7 == 0) {
            v7 = 0;
        } else {
            r8 = this->f0x38_64;
            v19 = (void *)this->f0x168_64;
            v20 = (uint32_t)v7;
            v21 = this->f0x34_32;
            *(uint64_u *)&local_d8[32] = r8;
            *(ptr_u *)&local_d8[40] = v19;
            *(uint64_u *)&local_d8[24] = v21;
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v18)) + v22;
                v25 = *(uint8_t *)(((char *)(v24)) + 65);
                if (v25 != v21) {
                    v26 = ((uint64_t)(sub_145369a20(*(uint64_u *)&local_d8[40], *(uint8_t *)(*(uint64_u *)&local_d8[32] + ((uint64_t)v25 << 3) + 7))));
                    if (v26 == 0) {
                        v27 = v25;
                        v28 = 0;
                        r8 = __clobbered_r8;
                    } else {
                        v27 = v25;
                        v28 = *(uint128_t *)(v26 + 16);
                        r8 = __clobbered_r8;
                    }
                } else {
                    v27 = *(uint64_u *)&local_d8[24];
                    v28 = 0;
                }
                v29 = v27 << 4;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(*(uint64_u *)&local_d8[56] + v29))) & 7) != 0) goto continue_b59;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) goto continue_b59;
                }
                v30 = v_fadd32x4(v23, v28);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) goto continue_b59;
                v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(((char *)(v24)) + 48)), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v38 = *(ptr_u *)&local_d8[48];
                *(uint128_t *)(v29 + *(uint64_u *)&local_d8[56]) = v35;
                v39 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
                v40 = ((char *)(v38)) + (v27 << 5);
                *(uint128_t *)v40 = v39;
                *(uint128_t *)(((char *)(v40)) + 16) = v39;
            continue_b59:
                v22 = v22 + 80;
                v23 = v28;
            } while ((v20 << 4) + (v20 << 6) != v22);
        }
    }
    *(uint64_u *)&local_f8[24] = v7;
    *(uint64_u *)&local_d8[24] = (uint8_t)v7;
    *(uint32_u *)&local_d8[32] = (uint32_t)(uint8_t)v7 - 1;
    v41 = 1;
    v42 = 0;
    do {
        v43 = (v41 & 1) != 0;
        v44 = v43 ? *(uint32_u *)&local_d8[24] : 0xffffffff;
        v45 = v43 ? 0 : *(uint32_u *)&local_d8[32];
        v46 = (uint8_t)v45;
        *(uint64_u *)&local_d8[40] = v46;
        v47 = ((char *)(v18)) + ((uint32_t)(v46 * 5) << 4);
        v48 = *(uint128_t *)(((char *)(v47)) + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) == 0) {
            v48 = 0x3f800000;
        }
        if (v45 == v44) goto continue_1451801eb;
        v49 = (v42 << 4) + *(uint64_u *)&local_d8[48];
        v50 = (((uint32_t)v41 & 1) - 1) | 1;
        v51 = v45 + v50;
        v52 = ((uint64_t)v45 << 5) + v49;
        if (*(uint32_u *)(v52 + 12) == -1) {
            if (v51 == v44) {
                v53 = 0;
            } else {
                v53 = v_fsub32x4(*(uint128_t *)(((char *)(v18)) + ((uint32_t)((uint64_t)(uint8_t)v51 * 5) << 4)), *(uint128_u *)v47);
            }
            v54 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v56 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v54, v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
            v57 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v55));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            *(uint128_t *)v52 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v48), 0xffffffff, 0, 1, 2, 4);
        }
        if (v51 == v44) goto continue_1451801eb;
        v62 = v51;
        do {
            v63 = v62 + v50;
            v64 = (void *)(v49 + ((uint64_t)(uint32_t)v62 << 5));
            if (*(uint32_u *)(((char *)(v64)) + 12) != -1) goto continue_1451801df;
            if ((uint32_t)v62 == v45) {
                if (v63 == v44) {
                    v65 = 0;
                    v66 = v48;
                    v67 = 0xffffffff;
                } else {
                    v68 = v63;
                    v69 = *(uint64_u *)&local_d8[40];
                    v66 = v48;
                    v67 = 0xffffffff;
                    v65 = v_fsub32x4(*(uint128_t *)(((char *)(v18)) + ((uint32_t)((uint64_t)v68 * 5) << 4)), *(uint128_u *)(((char *)(v18)) + ((uint32_t)(v69 * 5) << 4)));
                }
            } else {
                v70 = (uint32_t)v62 - v50;
                v71 = (void *)(v49 + ((uint64_t)v70 << 5));
                v72 = *(uint32_u *)(((char *)(v71)) + 12);
                v73 = (uint8_t)v70;
                v66 = *(uint128_t *)v71;
                v67 = v72 == -1 ? 0xffffffff : v72 + 1;
                v65 = v_fsub32x4(*(uint128_t *)(((char *)(v18)) + ((uint32_t)((uint64_t)(uint8_t)v62 * 5) << 4)), *(uint128_u *)(((char *)(v18)) + ((uint32_t)(v73 * 5) << 4)));
            }
            v74 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
            v75 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v76 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v74, v_shuffle32x4(v66, v66, 1, 2, 4, 7)));
            v77 = v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v75));
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            *(uint128_t *)v64 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77), v66), (uint128_t)v67, 0, 1, 2, 4);
        continue_1451801df:
            v62 = v63;
        } while (v63 != v44);
    continue_1451801eb:
        v41 = 0;
        v42 = 1;
    } while (v43);
    v82 = *(uint64_u *)&local_f8[24];
    if ((this->f0x44_8 & 0xfe) == 0) {
        return;
    }
    if (v82 == 0) {
        return;
    }
    v83 = v82;
    v84 = (v83 << 4) + (v83 << 6);
    do {
        v85 = *(uint8_t *)(((char *)(v18)) + 65);
        v86 = *(uint128_t *)(*(uint64_u *)&local_d8[56] + (v85 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v86, 0)) & 7) != 0) goto continue_b41;
        v87 = *(uint64_u *)&local_d8[48] + (v85 << 5);
        v88 = *(uint128_t *)v87;
        v89 = *(uint128_t *)(v87 + 16);
        if ((uint32_t)(v88 >> 96) != -1) {
            if ((uint32_t)(v89 >> 96) != -1) {
                v90 = (float)(int32_t)(uint32_t)(v88 >> 96) / (float)(int32_t)((uint32_t)(v89 >> 96) + (uint32_t)(v88 >> 96));
                goto L_b40;
            }
        }
        if ((uint32_t)(v88 >> 96) != -1) {
            v90 = 0.0f;
        } else {
            v90 = 1.0f;
        }
    L_b40:
        local_108 = v88;
        *(uint128_t *)local_f8 = v89;
        local_118 = v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0);
        sub_145180510(local_d8, &local_118, &local_108, local_f8);
        v86 = *(uint128_t *)local_d8;
    continue_b41:
        local_138 = v86;
        sub_14509eac0(v18, &local_138);
        v18 = ((char *)(v18)) + 80;
        v84 = v84 - 80;
    } while (v84 != 0);
    return;
}
