#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143538350.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140032130.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/140040120.h"
#include "unsorted/140063c70.h"
#include "unsorted/140064f50.h"
#include "unsorted/140073030.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400f5030.h"
#include "unsorted/14019a000.h"
#include "unsorted/140388080.h"
#include "unsorted/1405489f0.h"
#include "unsorted/140609a20.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/140a6e480.h"
#include "unsorted/140c81290.h"
#include "unsorted/140e04e90.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140f9a070.h"
#include "unsorted/140f9a0b0.h"
#include "unsorted/1412be990.h"
#include "unsorted/1413f38f0.h"
#include "unsorted/14150cd60.h"
#include "unsorted/14160a7b0.h"
#include "unsorted/14202ada0.h"
#include "unsorted/14202af00.h"
#include "unsorted/14202afb0.h"
#include "unsorted/142226040.h"
#include "unsorted/1423ceb60.h"
#include "unsorted/14265ace0.h"
#include "unsorted/14299ec00.h"
#include "unsorted/142d01210.h"
#include "unsorted/143245db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e685d0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451ec740.h"
#include "unsorted/14522b4e0.h"
#include "unsorted/145246990.h"

void sub_143538350(struct s_143538350_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v8, v11, v13, v15;
    struct s_143538350_32 *v3;
    uint32_t v4, v5;
    struct s_143538350_33 *v7;
    uint16_t v9;
    void *v10, *v12;
    struct s_143538570_0 *v14;
    uint32_t local_48;
    uint8_t local_44[4];

    sub_1413f38f0(a1);
    a1->f0x14084_32 = 0;
    if (a2 == 1) {
        v1 = 0;
        do {
            v2 = (uint64_t)a1 + (v1 << 3) + 32;
            v3 = ((struct s_140032130_34 *)(*(ptr_u *)v2));
            if (v3 == NULL) goto continue_b23;
            if (v3->f0x8_16 == 0) goto continue_b23;
            v4 = *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 0x9620);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v4);
            v5 = local_48 & 0xfffffff;
            sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, local_44);
            if ((uint8_t)sub_144da2360(local_44) == 0) goto continue_b23;
            v6 = sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v4);
            v7 = ((struct s_1423ceb60_1 *)(*(ptr_u *)v2));
            if (*(uint64_u *)*(uint64_u *)v6 == (uint64_t)v7 || v7 == NULL) goto continue_b23;
            if (v7->f0x1a_16 != 0) {
                v8 = v7->f0x10_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            v9 = v7->f0xa_16;
            if (v9 != 0) {
                v10 = (void *)v7->f0x0_64;
                v11 = 0;
                do {
                    v12 = ((char *)(v10)) + v11;
                    if (*(uint16_u *)(((char *)(v12)) + 18) == 0) goto continue_b19;
                    v13 = *(uint64_u *)(((char *)(v12)) + 8);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                continue_b19:
                    v11 = v11 + 64;
                } while ((uint32_t)v9 << 6 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            sub_144d9c130(((uint64_t)(v7)));
        continue_b23:
            sub_144fefc30(((char *)((void *)a1)) + 0xe120 + (v1 << 2));
            *(uint64_u *)v2 = 0;
            v1 = v1 + 1;
        } while (v1 != 4800);
        sub_143538540(a1);
        v14 = ((struct s_143538570_0 *)(*(ptr_u *)&g_14ab7f678));
        if (v14 != NULL) {
            sub_143538570(v14);
            sub_144d9c130(((uint64_t)(v14)));
        }
        *(uint64_u *)&g_14ab7f678 = 0;
    } else if (a2 == 8) {
        v15 = 0xe120;
        do {
            sub_144fefc30(((char *)((void *)a1)) + v15);
            *(uint64_u *)((uint64_t)a1 + (v15 << 1) + 0xfffffffffffe3de0) = 0;
            v15 = v15 + 4;
        } while (v15 != 0x12c20);
        sub_143538540(a1); return;
    }
    return;
}

void sub_143538540(void *a1)
{
    uint64_t v1;

    v1 = 0;
    do {
        *(v256_u *)(((char *)(a1)) + (v1 << 2) + 0x9620) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v1 = v1 + 8;
    } while (v1 != 4800);
    return;
}

void sub_143538570(struct s_143538570_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x14ec0)));
    a1->f0x14084_32 = 0;
    v1 = a1->f0x14088_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x14080_32 = 0;
    a1->f0x14088_64 = 0;
    a1->f0x13ee4_32 = 0;
    v2 = (void *)a1->f0x13ee8_64;
    if (((v2 == NULL) | ((uint64_t)a1 + 0x13ef0 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x13ee0_32 = 100;
    a1->f0x13ee8_64 = 0;
    v3 = 0;
    do {
        sub_144fefc30(((char *)((void *)a1)) + 0x12c1c + v3);
        v3 = v3 - 4;
    } while (v3 != -19200);
    return;
}

int8_t sub_143538620(struct s_143538620_0 *a1, struct s_143538620_1 *a2)
{
    uint32_t v1, v6, v7, v10;
    void *v2, *v11;
    uint64_t v3, v4, v8;
    struct s_143538620_32 *v5;
    struct s_143538620_33 *v9;
    struct s_143538620_34 *v12, *v13, *v15;
    uint128_t v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 32)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v1 >> 16;
            if (v6 >= v5->f0x8_16) {
                v4 = 0;
            } else {
                v4 = (v6 << 6) + v5->f0x0_64;
            }
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff || (uint32_t)v8 > 4799) {
        return 1;
    }
    v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3) + 32)));
    if (v9 == NULL) {
        return 1;
    }
    v10 = v7 >> 16;
    if (v10 >= v9->f0x8_16 || v4 == 0) {
        return 1;
    }
    v11 = (void *)v9->f0x0_64;
    if (v11 == NULL) {
        return 1;
    }
    local_58 = *(uint128_t *)(v4 + 32);
    local_68 = *(uint128_t *)(((char *)(v11)) + (v10 << 6) + 32);
    v12 = (struct s_143538620_34 *)a2->f0x8_64;
    if ((uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(v12->f0x8_64)), ((struct class_1466dfc30 *)(v12->f0x10_64)), &local_58) == 0) {
        v13 = (struct s_143538620_34 *)a2->f0x8_64;
        if ((uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(v13->f0x8_64)), ((struct class_1466dfc30 *)(v13->f0x10_64)), &local_68) == 0) {
            v14 = local_58;
            v15 = (struct s_143538620_34 *)a2->f0x8_64;
            local_38 = local_68;
            local_48 = v14;
            if ((uint8_t)sub_142d01210(((struct s_1403d42b0_32 *)(v15->f0x8_64)), ((void *)(v15->f0x10_64)), &local_48, &local_38, ((uint64_t)(local_28))) == 0) {
                return 1;
            }
        }
    }
    sub_140063c70(((struct s_140063c70_0 *)(a1)), a2);
    return 1;
}

void sub_143538780(struct s_143538780_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x8_16 = 0;
    return;
}

void sub_143538790(struct s_143538790_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x8_16 = 0;
    return;
}

int8_t sub_1435387a0(struct s_1435387a0_0 *a1, void *a2, struct s_1435387a0_2 *a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2, v4;
    void *v3;
    uint64_t v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x0_32;
    v3 = *(ptr_u *)&g_14ab7f678;
    v4 = a1->f0x4_32;
    v5 = v_zext8to32x4(a1->f0x8_32);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v2 & 0xffff) << 3) + 32) + (v2 >> 16 << 6) + 32);
    v8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v4 & 0xffff) << 3) + 32) + (v4 >> 16 << 6) + 32)));
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fmul32x4(v9, v9);
    local_78 = a3->f0x10_64;
    local_68 = v6;
    local_88 = v8;
    v11 = sub_140c84c60(&local_68, &local_78, &local_88);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_sitof32x4(v5), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = v_fsub32x4(v1, v8);
    v17 = v_fmul32x4(v16, v16);
    v18 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))) + *(float_u *)(((char *)((void *)a3)) + ((uint32_t)(uint8_t)v11 << 4) + 44));
    v19 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    return (v_fcmp_olt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v19, v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_143538920(struct s_143538920_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = a1->f0x4_32;
    v4 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x8_32)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v5 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 & 0xffff) << 3) + 32) + (v1 >> 16 << 6) + 32);
    v6 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
    v7 = v_fmul32x4(v_fadd32x4(v5, *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v3 & 0xffff) << 3) + 32) + (v3 >> 16 << 6) + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fsub32x4(v7, v5);
    v9 = v_fsub32x4(*(uint128_t *)a2, v7);
    v10 = v_fmul32x4(v8, v8);
    v11 = v_fmul32x4(v9, v9);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = rsqrtps(v13);
    v16 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13));
    return (v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v16, v16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void *sub_143538a20(void *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    sub_143538a60(a1, &local_18, &local_28, a3);
    v1 = movemask32x4(v_fcmp_oeq32x4(0, local_18));
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0));
}

uint64_t sub_143538a60(void *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14522b9d0_1 *v1;
    uint128_t v2, v3, v6, v7, v8;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_88[28];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0xffffffff;
    *(uint64_u *)&local_88[8] = 0x38000040000;
    local_58 = *(uint128_t *)a3;
    v1 = (struct s_14522b9d0_1 *)sub_14150d210(a1, &local_58, a4, local_88, 0xbf800000, 0);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        local_68 = v2;
        sub_14522b9d0(a1, v1, &local_68, local_88, 0x3e99999a, 0x3f000000);
        v3 = *(uint128_t *)local_88;
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v5 = ~(uint8_t)v4;
        v1 = (struct s_14522b9d0_1 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        if ((v5 & 7) == 0 || (v6 = v_fsub32x4(v3, v2), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4))) {
            *(uint128_t *)a2 = 0;
        } else {
            *(uint128_t *)a2 = *(uint128_t *)local_88;
        }
    }
    return (uint64_t)v1;
}

struct class_14641b6f0 *class_14641b6f0::ctor(void *a2, uint32_t a3)
{
    this->vt = ((struct class_14641b6f0_vtbl *)((void *)&g_14641b6f0));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a3;
    this->f0x20_16 = 1;
    return this;
}

int8_t class_14641ca30::vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4)
{
    if (this->f0x70_64 != 0) {
        if (this->f0x90_f32 > this->f0x54_f32) {
            sub_140f9bbf0(((struct class_14641c9f0 *)(this)), ((struct s_140f9bbf0_1 *)(((char *)((void *)this)) + 96)), a2, a4);
            return 1;
        }
    }
    return 0;
}

void sub_143538bf0(struct s_143538bf0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v21;
    void *v2, *v5, *v16, *v23;
    uint64_t v4, v10, v17, v18, v19, v20, v22;
    uint128_t v6, v9, v13, v15;
    v256_t v7, v8, v11, v12, v14;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v4 = v3;
        v5 = ((char *)((void *)a1)) + 32;
    } else {
        v5 = (void *)sub_144d9c140(16, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
        v4 = v3;
        a4 = __clobbered_xmm3;
    }
    v6 = v_eq32x4(a4, a4);
    a1->f0x10_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    v7 = zext256_64(v4 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)v5 = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v5)) + 48) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v6) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v5)) + 96) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v5)) + 144) = 0;
        }
        v10 = v10 + 4;
        v5 = ((char *)(v5)) + 192;
    } while (((v4 + 3) & 0xfffffffffffffffc) != v10);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v16 = v2;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b22;
        v18 = a1->f0x10_64;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = a1->f0x0_32 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (void *)(v18 + v22 * 48);
        if (*(uint64_u *)v23 != 0) {
            do {
                v22 = ((uint32_t)((v22 * 48 + (v18 + 48) - v18) >> 4) * 0xaaaaaaab) & v21;
                v23 = (void *)(v18 + v22 * 48);
            } while (*(uint64_u *)v23 != 0);
        }
        *(uint64_u *)v23 = v17;
        *(v256_u *)(((char *)(v23)) + 16) = *(v256_u *)(((char *)(v16)) + 16);
        *(uint64_u *)v16 = 0;
    continue_b22:
        v16 = ((char *)(v16)) + 48;
    } while ((uint64_t)v16 != (uint64_t)v1 * 48 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t class_14641c9f0::vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4)
{
    if (this->f0x60_64 != 0) {
        if (this->f0x80_f32 > this->f0x44_f32) {
            sub_140f9bbf0(this, ((struct s_140f9bbf0_1 *)(((char *)((void *)this)) + 80)), a2, a4);
            return 1;
        }
    }
    return 0;
}

void sub_143538ea0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148766c08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148766c08 = 0;
    return;
}

int32_t sub_143538ed0(void *a1, struct s_143538ee0_1 *a2)
{
    return sub_143538ee0(((struct s_143538ee0_0 *)(((char *)(a1)) + 0x146a0)), a2);
}

int32_t sub_143538ee0(struct s_143538ee0_0 *a1, struct s_143538ee0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v12, v17, v19, v23, v25, v38, v43, v44, v45, v50, v57, v63;
    uint64_t v2, v6, v11, v14, v20, v21, v24, v26, v27, v28, v33, v34, v36, v37, v46, v48, v51, v52, v53,
        v54, v61;
    void *v3, *v13, *v15, *v18, *v29, *v30, *v31, *v32, *v35, *v39, *v40, *v41, *v42, *v47, *v49, *v55,
        *v56;
    float v4;
    int32_t v9, v62, v64;
    struct s_143538ee0_32 *v10;
    struct s_143538ee0_33 *v16;
    struct s_143538ee0_34 *v22;
    uint128_t v58, v59, v60;

    if (a2 == NULL) {
        return 0;
    }
    a1->f0x8_64 = (uint64_t)a2;
    v1 = a1->f0x828_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x820_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
        a2 = (struct s_143538ee0_1 *)a1->f0x8_64;
    }
    a1->f0x82c_32 = 0;
    a1->f0x818_32 = 0;
    a1->f0x810_64 = 0;
    if (a2->f0x24_32 != 0) {
        return 0;
    }
    a2->f0x30_64 = (uint64_t)sub_1435394a0;
    a2->f0x38_64 = (uint64_t)sub_1435394e0;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x20_f32;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x810_32 = 1;
    v5 = 1;
    v6 = 0;
    do {
        v7 = v5 - 1;
        a1->f0x818_32 = v7;
        v8 = a1->f0x814_32;
        v9 = v8 == 255 ? 0 : v8 + 1;
        a1->f0x814_32 = v9;
        v10 = ((struct s_140609a20_1 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 3) + 16)));
        if (v10 == NULL) {
            v5 = v7;
            goto continue_b80;
        }
        if (v10->f0x10_16 == 0) {
            v5 = v7;
            goto continue_b80;
        }
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v10->f0x8_64 + (v11 << 2));
            if ((uint16_t)v12 > 4799) {
                v13 = NULL;
                v14 = 0;
            } else {
                v15 = (void *)a1->f0x0_64;
                v16 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v12 << 3) + 32)));
                if (v16 == NULL) {
                    v13 = NULL;
                    v14 = 0;
                } else {
                    v17 = v12 >> 16;
                    if (v17 >= v16->f0x18_16) {
                        v13 = NULL;
                        v14 = 0;
                    } else {
                        v18 = (void *)v16->f0x10_64;
                        v13 = ((char *)(v18)) + (uint64_t)v17 * 24;
                        if (v18 == NULL) {
                            v14 = 0;
                        } else {
                            v19 = *(uint32_u *)v13;
                            if (v19 != v10->f0x0_32) {
                                v20 = v19;
                            } else {
                                v20 = *(uint32_u *)(((char *)(v13)) + 4);
                            }
                            v21 = v20 & 0xffff;
                            if (v21 == 0xffff) {
                                v14 = 0;
                            } else if ((uint32_t)v21 > 4799) {
                                v14 = 0;
                            } else {
                                v22 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v15)) + (v21 << 3) + 32)));
                                if (v22 == NULL) {
                                    v14 = 0;
                                } else {
                                    v23 = (uint32_t)v20 >> 16;
                                    if (v23 >= v22->f0x8_16) {
                                        v14 = 0;
                                    } else {
                                        v14 = (v23 << 6) + v22->f0x0_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v6 = (v6 & 0xffffffffffffff00) | 1;
            v24 = *(uint64_u *)(a1->f0x8_64 + 56);
            if (v24 == 0) {
                return v6;
            }
            if ((uint8_t)((fn_t)v24)(v13, v14, a1)   != 0) {
                return v6;
            }
            if (v13 == NULL || v14 == 0) goto continue_b78;
            v25 = a1->f0x828_32;
            if (v25 != 0) {
                v26 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v27 = a1->f0x820_64;
                v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                v29 = (void *)(v27 + ((uint64_t)((v25 - 1) & ((uint32_t)(v28 >> 33) ^ (uint32_t)v28)) << 3));
                v30 = *(ptr_u *)v29;
                if (v30 == NULL || (uint64_t)v30 == v14) {
                    if (v30 != NULL) {
                        v6 = v25;
                        goto continue_b78;
                    }
                    v6 = v25;
                    goto L_b44;
                }
                do {
                    v31 = ((char *)(v29)) + 8;
                    v29 = (void *)((uint64_t)v31 == v27 + ((uint64_t)v25 << 3) ? v27 : (uint64_t)v31);
                    v32 = *(ptr_u *)v29;
                } while (v32 != NULL && (uint64_t)v32 != v14);
                if (v32 != NULL) {
                    v6 = v25;
                    goto continue_b78;
                }
                if (v25 != 0) {
                    v6 = v25;
                    goto L_b44;
                }
            }
            v33 = a1->f0x820_64;
            v34 = sub_144d9c140(8, 256);
            a1->f0x820_64 = v34;
            if (v34 != 0) {
                *(v256_u *)(v34 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v34 = v256(0, 0, 0, 0);
            }
            a1->f0x828_64 = 32;
            if (v33 == 0) {
                v6 = 32;
            } else {
                sub_144d9c130(v33);
                v6 = a1->f0x828_32;
            }
        L_b44:
            v35 = (void *)a1->f0x820_64;
            v36 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = (v37 >> 33) ^ v37;
            v39 = ((char *)(v35)) + ((uint64_t)((uint32_t)(v6 - 1) & v38) << 3);
            v40 = *(ptr_u *)v39;
            while ((uint64_t)v40 != v14) {
                v41 = ((char *)(v35)) + ((uint64_t)(uint32_t)v6 << 3);
                while (v40 != NULL) {
                    v42 = ((char *)(v39)) + 8;
                    v39 = v42 == v41 ? v35 : v42;
                    v40 = *(ptr_u *)v39;
                    if ((uint64_t)v40 == v14) goto L_b73;
                }
                v43 = a1->f0x82c_32;
                v44 = v43 + 1;
                if (v44 * 100 <= (uint32_t)v6 * 75) {
                    a1->f0x82c_32 = v44;
                    *(uint64_u *)v39 = v14;
                    goto L_b73;
                }
                if ((uint32_t)v6 == 0) {
                    v6 = 0;
                } else {
                    v45 = (uint32_t)((v6 << 1) - 1) < 31 ? 32 : (uint32_t)v6 << 1;
                    if (v45 == 0) {
                        *(uint128_u *)&a1->f0x820_64 = 0;
                    } else {
                        v46 = (uint64_t)v45 << 3;
                        v47 = (void *)sub_144d9c140(8, v46);
                        a1->f0x820_64 = (uint64_t)v47;
                        v48 = v46;
                        do {
                            if (v47 != NULL) {
                                *(uint64_u *)v47 = 0;
                            }
                            v47 = ((char *)(v47)) + 8;
                            v48 = v48 - 8;
                        } while (v48 != 0);
                        a1->f0x82c_32 = 0;
                        a1->f0x828_32 = v45;
                        if (v43 != 0) {
                            v49 = v35;
                            v50 = 0;
                            do {
                                v51 = *(uint64_u *)v49;
                                if (v51 == 0) goto continue_b64;
                                v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                                v53 = a1->f0x820_64;
                                v54 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                                v55 = (void *)(v53 + ((uint64_t)(((uint32_t)(v54 >> 33) ^ (uint32_t)v54) & (v45 - 1)) << 3));
                                while (*(uint64_u *)v55 != 0) {
                                    v56 = ((char *)(v55)) + 8;
                                    v55 = (void *)((uint64_t)v56 == v53 + v46 ? v53 : (uint64_t)v56);
                                }
                                v57 = v50 + 1;
                                *(uint64_u *)v55 = v51;
                                a1->f0x82c_32 = v57;
                                v50 = v57;
                            continue_b64:
                                v49 = ((char *)(v49)) + 8;
                            } while (v49 != v41);
                        }
                    }
                    if (v35 == NULL) {
                        v6 = v45;
                    } else {
                        sub_144d9c130(((uint64_t)(v35)));
                        v6 = a1->f0x828_32;
                    }
                }
                v35 = (void *)a1->f0x820_64;
                v39 = ((char *)(v35)) + ((uint64_t)((uint32_t)(v6 - 1) & v38) << 3);
                v40 = *(ptr_u *)v39;
            }
        L_b73:
            v58 = v_fsub32x4(*(uint128_t *)(v14 + 32), *(uint128_u *)(((char *)(v3)) + 32));
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > v4 * v4) goto continue_b78;
            v61 = *(uint64_u *)(a1->f0x8_64 + 48);
            if (v61 != 0) {
                if ((uint8_t)((fn_t)v61)(v13, v14, a1)   == 0) goto continue_b78;
            }
            v62 = a1->f0x818_32;
            if (v62 <= 255) {
                v63 = a1->f0x810_32;
                v64 = v63 == 255 ? 0 : v63 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v64 << 3) + 16) = v14;
                a1->f0x810_32 = v64;
                a1->f0x818_32 = v62 + 1;
            }
        continue_b78:
            v11 = v11 + 1;
        } while (v11 < v10->f0x10_16);
        v5 = a1->f0x818_32;
    continue_b80:
        v6 = (v6 & 0xffffffffffffff00) | 1;
    } while (v5 != 0);
    return v6;
}

int8_t sub_1435394a0(uint64_t a1, uint64_t a2, struct s_1435394a0_2 *a3)
{
    struct s_1435394a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1435394a0_32 *)a3->f0x8_64;
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        if ((uint8_t)((fn_t)v2)(a1, a2, v1->f0x10_64)   == 0) {
            return 0;
        }
    }
    ((fn_t)v1->f0x0_64)(a1, a2, v1->f0x10_64);
    return 1;
}

int8_t sub_1435394e0(uint64_t a1, uint64_t a2, struct s_1435394e0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3->f0x8_64 + 40;
    v2 = *(uint32_u *)v1 + 1;
    *(uint32_u *)v1 = v2;
    return v2 > 1023;
}

int8_t sub_143539500(struct s_143539500_0 *a1)
{
    uint8_t v1, v2, v26, v29, v31;
    void *v3, *v11, *v25;
    float v4;
    int64_t v5;
    uint64_t v6, v7, v8, v10, v12, v13, v15, v18, v19, v20, v21, v22, v27, v28, v30;
    uint32_t v9, v14, v16, v17, v23, v24;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((*(uint32_u *)&g_14a943790 ^ *(uint32_u *)&g_14a943788) > 511) | a1->f0x1469a_8;
    sub_144f8c5c0(local_68);
    if (a1->f0x14698_8 == 0) {
        v2 = v1 | ((a1->f0x13ee4_32 != 0) | (*(int32_u *)&g_148766bf0 > 0));
        if ((uint8_t)sub_1451ed070() != 0 && *(uint32_u *)&g_1476d4a40 == 1) {
            if ((uint8_t)sub_14265c0f0() != 0) {
                sub_14265c2e0(local_68);
                sub_1413f38f0(a1);
                goto L_143539597;
            }
        }
    } else {
        v2 = v1;
    }
    sub_1413f38f0(a1);
    if (v2 == 0) goto L_b39;
L_143539597:
    a1->f0x1469a_8 = 0;
    v3 = ((char *)((void *)a1)) + 0x12c20;
    if (a1->f0x14698_8 != 1) {
        memset(v3, 0, 4800);
        sub_14202ada0(a1, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], *(float_u *)&g_146bf46fc + 50.0f);
        if (*(uint32_u *)&g_14ab56f70 != 0) {
            v4 = *(float_u *)&g_14926e890;
            if (v4 > 0.0f) {
                sub_14202ada0(a1, *(uint32_u *)&g_14926e880, *(uint32_u *)&g_14926e884, v4);
            }
        }
        if (*(int32_u *)&g_148766bf0 >= 1) {
            v5 = 0;
            do {
                v6 = (uint64_t)a1 + 0x14090 + v5 * 48;
                v7 = sub_144e91d50(*(uint32_u *)v6);
                v8 = sub_144e91d50(*(uint32_u *)(v6 + 16));
                v9 = (uint32_t)sub_144e91d80(*(uint32_u *)(v6 + 4));
                v10 = sub_144e91d80(*(uint32_u *)(v6 + 20));
                if ((uint32_t)v7 > (uint32_t)v8) goto continue_b20;
                if (v9 > (uint32_t)v10) goto continue_b20;
                v11 = ((char *)(v3)) + (uint32_t)v7 * 80;
                v12 = (uint32_t)v7;
                do {
                    v13 = v9;
                    do {
                        *(uint8_t *)(((char *)(v11)) + v13) = (*(uint32_u *)(v6 + 32) == 0) | 2;
                        v13 = v13 + 1;
                    } while ((uint32_t)v10 + 1 != (uint32_t)v13);
                    v12 = v12 + 1;
                    v11 = ((char *)(v11)) + 80;
                } while ((uint32_t)v8 + 1 != (uint32_t)v12);
            continue_b20:
                v5 = v5 + 1;
            } while (v5 < *(int32_u *)&g_148766bf0);
        }
        v14 = a1->f0x13ee4_32;
        if (v14 != 0) {
            v15 = 0;
            v16 = v14;
            do {
                v17 = *(uint32_u *)(a1->f0x13ee8_64 + (v15 << 2));
                v18 = (int32_t)v17 / 60 + ((uint64_t)(v17 % 60) * 80 + (uint64_t)v3);
                if (*(uint8_t *)v18 != 3) {
                    *(uint8_t *)v18 = 2;
                    v16 = a1->f0x13ee4_32;
                }
                v15 = v15 + 1;
            } while (v15 < v16);
        }
    } else {
        memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 3, 4800);
    }
    v19 = 0xe120;
    v20 = 0;
    v21 = 0x12c20;
    do {
        *(uint64_u *)&local_68[24] = v19;
        *(uint64_u *)&local_68[16] = v20;
        *(uint64_u *)&local_68[32] = v21;
        v22 = 80;
        do {
            v23 = *(uint32_u *)(((char *)((void *)a1)) + (v20 << 2) + 0x9620);
            v24 = ~v23;
            if ((v24 & 0x3fffff) == 0) goto continue_b37;
            v25 = ((char *)((void *)a1)) + v21;
            v26 = *(uint8_t *)v25;
            v27 = (uint64_t)a1 + (v20 << 3) + 32;
            v28 = *(uint64_u *)v27;
            if (v26 > 1) {
                if (v28 != 0) goto continue_b37;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_6c, v23);
                if ((uint8_t)sub_144e685d0(local_6c) == 0) {
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v23);
                    sub_144fefc40(((char *)((void *)a1)) + v19, local_70, (__clobbered_r8 & 0xffffffffffff0000) | 24);
                    sub_14202af00(a1, v23, (uint32_t)v20);
                }
            } else {
                if (v28 == 0) {
                    v29 = v26;
                } else {
                    a1->f0x14699_8 = 0;
                    *(uint64_u *)v27 = 0;
                    v29 = *(uint8_t *)v25;
                }
                if (v29 != 1) {
                    sub_144fefc30(((char *)((void *)a1)) + v19);
                }
            }
        continue_b37:
            v20 = v20 + 60;
            v21 = v21 + 1;
            v19 = v19 + 240;
            v22 = v22 - 1;
        } while (v22 != 0);
        v30 = *(uint64_u *)&local_68[16];
        v19 = *(uint64_u *)&local_68[24] + 4;
        v20 = v30 + 1;
        v21 = *(uint64_u *)&local_68[32] + 80;
    } while (v30 != 59);
L_b39:
    sub_14202afb0(a1);
    v31 = (a1->f0x14084_32 == 0) & a1->f0x14698_8;
    a1->f0x14699_8 = v31;
    return v31;
}

void sub_143539890(struct s_143539890_0 *a1, struct s_143539890_1 *a2, struct s_143539890_2 *a3)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10;
    uint32_t v4, v11, v12;
    void *v5, *v13;
    int64_t v6;

    if (a1->f0x14698_8 != 0) {
        return;
    }
    v1 = sub_144e91d50(a2->f0x0_32);
    v2 = sub_144e91d50(a3->f0x0_32);
    v3 = sub_144e91d80(a2->f0x4_32);
    v4 = (uint32_t)sub_144e91d80(a3->f0x4_32);
    if (*(int32_u *)&g_148766bf0 >= 1) {
        v5 = ((char *)((void *)a1)) + 0x140b0;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != 1) goto continue_b8;
            v7 = sub_144e91d50(*(uint32_u *)(((char *)(v5)) - 32));
            v8 = sub_144e91d50(*(uint32_u *)(((char *)(v5)) - 16));
            v9 = sub_144e91d80(*(uint32_u *)(((char *)(v5)) - 28));
            v10 = sub_144e91d80(*(uint32_u *)(((char *)(v5)) - 12));
            if ((uint32_t)v1 >= (uint32_t)v7 && (uint32_t)v2 <= (uint32_t)v8 && (uint32_t)v3 >= (uint32_t)v9 && v4 <= (uint32_t)v10) {
                return;
            }
        continue_b8:
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 48;
        } while (v6 < *(int32_u *)&g_148766bf0);
    }
    v11 = *(uint32_u *)&g_148766bf8;
    *(uint32_u *)&g_148766bf8 = v11 + 1;
    if (v11 <= 19) {
        v12 = *(uint32_u *)&g_148766bf0;
        *(uint32_u *)&g_148766bf0 = v12 + 1;
        if (v12 <= 31) {
            v13 = ((char *)((void *)a1)) + (uint64_t)v12 * 48;
            *(uint32_u *)(((char *)(v13)) + 0x140b0) = 1;
            *(uint128_t *)(((char *)(v13)) + 0x14090) = *(uint128_t *)a2;
            *(uint128_t *)(((char *)(v13)) + 0x140a0) = *(uint128_t *)a3;
            return;
        }
        *(uint32_u *)&g_148766bf0 = *(uint32_u *)&g_148766bf0 - 1;
    }
    *(uint32_u *)&g_148766bf8 = *(uint32_u *)&g_148766bf8 - 1;
    return;
}

void sub_143539a00(uint32_t a1)
{
    sub_143538350(((struct s_1413f38f0_0 *)(*(uint64_u *)&g_14ab7f678)), a1); return;
}
