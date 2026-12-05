#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dcc370.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14000f760.h"
#include "unsorted/14000f7b0.h"
#include "unsorted/140034eb0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/14010feb0.h"
#include "unsorted/14013f3a0.h"
#include "unsorted/140154070.h"
#include "unsorted/1402264d0.h"
#include "unsorted/140253860.h"
#include "unsorted/140bb5230.h"
#include "unsorted/141422a00.h"
#include "unsorted/14180e110.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144ace7c0.h"
#include "unsorted/144acf5e0.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"
#include "unsorted/144da9500.h"
#include "unsorted/144e59680.h"
#include "unsorted/1455d6b50.h"
#include "unsorted/1455d7fd0.h"
#include "unsorted/145647140.h"

void sub_144dcc370(struct s_144dcc370_0 *a1)
{
    uint16_t v1, v3;
    struct s_144dcc370_32 *v2;
    uint64_t v4, v6;
    void *v5, *v7, *v8;
    uint64_t local_38;
    uint8_t local_30[15];

    if (a1->f0x5f4_32 > 0xfffe) {
        return;
    }
    v1 = a1->f0x5f8_16;
    v2 = (struct s_144dcc370_32 *)sub_144da95c0(v1);
    if (v2 == NULL || v2->f0x36_8 != 3) {
        v3 = v1;
    } else {
        sub_144dcee00(v2);
        v3 = a1->f0x5f8_16;
    }
    if ((uint8_t)sub_144dcc4b0(v3, local_30) != 0 && (*(uint8_t *)&local_30[14] & 0x10) == 0) {
        return;
    }
    v4 = sub_144d9f6a0(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), a1->f0x5f4_32);
    local_38 = v4;
    if ((a1->f0x5fc_8 & 1) != 0) {
        sub_144dd01a0(&local_38);
        v4 = local_38;
    }
    v5 = (void *)((uint8_t)sub_144dcc500(a1, v4, &g_149aea980, &g_149aea944) != 0 ? (uint64_t)&g_149aea980 : v4);
    v6 = sub_144dcc500(a1, v5, &g_149aead80, &g_149aea94c);
    v7 = (uint8_t)sub_144dcc500(a1, v5, &g_149aea980, &g_149aea948) != 0 ? (void *)&g_149aea980 : v5;
    if ((uint8_t)v6 != 0) {
        v8 = (void *)&g_149aead80;
    } else {
        v8 = v7;
    }
    sub_144dcd260(a1, v8);
    sub_144dcc8f0(a1, v7, (uint8_t)v6);
    return;
}

int32_t sub_144dcc4b0(int16_t a1, void *a2)
{
    if (a1 == -1) {
        return 0;
    }
    return sub_144dcc4d0(a2, (uint32_t)a1);
}

int8_t sub_144dcc4d0(void *a1, int32_t a2)
{
    if (a2 != -1) {
        *(uint128_u *)a1 = *(uint128_u *)(g_149aed9d8 + ((int64_t)a2 << 4));
    }
    return a2 != -1;
}

int32_t sub_144dcc500(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15;
    void *v8, *v12;
    struct s_144dcc820_2 *v11;
    uint8_t local_f8[184];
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
    v1 = (uint64_t)local_f8 & 0xffffffffffffff80;
    if ((*(uint8_t *)(a1 + 45) | *(uint8_t *)(a1 + 21) | *(uint8_t *)(a1 + 69) | *(uint8_t *)(a1 + 93) | *(uint8_t *)(a1 + 117) | *(uint8_t *)(a1 + 141) | *(uint8_t *)(a1 + 165)) != 0) {
        v2 = v1 + 120;
        *(ptr_u *)v2 = a1 + 24;
        v3 = v1 + 112;
        *(ptr_u *)v3 = a1 + 352;
        v4 = v1 + 104;
        *(ptr_u *)v4 = a1 + 192;
        v5 = 0;
        v6 = v1;
        v7 = 0;
        for (;;) {
            if (!((*(uint32_u *)a4 >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b4;
            v8 = a1 + v5 * 24;
            if (*(uint8_t *)(v8 + 21) != 1) goto continue_b4;
            if (*(uint8_t *)(v8 + 20) == 13) {
                v9 = v1 + 96;
                *(ptr_u *)v9 = a4;
                if (v5 != 1) {
                    *(ptr_u *)(v6 - 16) = v8;
                    v10 = sub_144dcc820(a2, a3, v8 + 168, a1 + (v5 << 4) + 336, __unset(stack_28));
                    a4 = *(ptr_u *)v9;
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v10);
                } else {
                    __chkstk();
                    v6 = (v6 - 1024) & 0xffffffffffffff80;
                    v11 = *(ptr_u *)v4;
                    v12 = *(ptr_u *)v3;
                    *(uint64_u *)(v6 - 16) = *(uint64_u *)v2;
                    v13 = sub_144dcc820(a2, v6, v11, v12, __unset(stack_28));
                    a4 = *(ptr_u *)v9;
                    if ((uint8_t)v13 != 0) {
                        v14 = 0;
                        do {
                            *(uint128_t *)(a3 + v14) = v_fsub32x4(*(uint128_t *)(a2 + v14), *(uint128_u *)(v6 + v14));
                            v14 = v14 + 16;
                        } while ((uint32_t)v14 != 1024);
                        v7 = (v7 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                *(ptr_u *)(v6 - 16) = v8;
                v15 = sub_144dcc6c0(a2, a3, v8 + 168, a1 + (v5 << 4) + 336, __unset(stack_28));
                v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v15);
            }
            if (((uint8_t)v7 & 1) != 0) {
                a2 = a3;
            }
        continue_b4:
            if (v5 == 5) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v5 = v5 + 1;
        }
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_144dcc6c0(void *a1, void *a2, struct s_144dcc6c0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144dcc6c0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144dcc6c0_32 *)a5;
    if (v1->f0x15_8 != 1) {
        return 0;
    }
    if (a1 != a2) {
        memcpy(a2, a1, 1024);
    }
    v2 = v1->f0x14_8;
    v3 = sub_144dcc7a0(v2);
    if (a3->f0x14_32 == 1) {
        local_34 = 0;
        local_38 = 0;
        local_3c = 0;
        sub_144dceae0(v1, &local_34, &local_38, &local_3c);
        if ((uint8_t)sub_144dceb70(local_34, local_38, local_3c, v2, a3) == 0) {
            return 0;
        }
        v3 = (uint32_t)v3;
    }
    sub_144dcc7c0(a2, a4, (uint8_t)v3, a3);
    sub_14000f760(a2, a4);
    v1->f0x16_8 = 1;
    return 1;
}

uint64_t sub_144dcc7a0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x315f0 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 18));
}

void sub_144dcc7c0(void *a1, void *a2, uint8_t a3, struct s_144dcc7c0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a4->f0x10_32;
    v2 = a4->f0xc_32;
    v3 = a4->f0x8_32;
    v4 = a4->f0x0_32;
    v5 = a4->f0x4_32;
    if (a3 != 0) {
        sub_144dccdd0(a1, v4, v5, v3, v2, v1, a2);
    } else {
        sub_144dcd7d0(a1, v4, v5, v3, v2, v1, a2);
    }
    return;
}

int8_t sub_144dcc820(void *a1, void *a2, struct s_144dcc820_2 *a3, void *a4, uint64_t a5)
{
    struct s_144dcc820_32 *v1;
    uint8_t v2;
    uint128_t v3, v5, v6;
    float v4;

    v1 = (struct s_144dcc820_32 *)a5;
    v2 = v1->f0x15_8;
    if (v2 != 1) {
        return v2;
    }
    if (a1 != a2) {
        memcpy(a2, a1, 1024);
    }
    if (a3->f0x14_32 == 1) {
        v3 = expf(v1->f0xc_f32 * -0.00013089969f);
        a3->f0x14_32 = 0;
        v4 = 1.0f - as_f32((uint32_t)v3);
        v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_u *)((void *)a3 + 4) = 0;
        a3->f0x0_f32 = v4;
        a3->f0xc_32 = v5;
        v6 = insert128(0x3f800000, as_u32(v4), 0, 32);
    } else {
        v6 = a3->f0x0_32;
        v5 = a3->f0xc_32;
    }
    sub_144dcc8e0(a2, a4, v6, v5);
    sub_14000f760(a2, a4);
    return v2;
}

void sub_144dcc8e0(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    sub_144dcd580(a1, a3, a4, a2); return;
}

void sub_144dcc8f0(struct s_144dcc8f0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v6;
    void *v2, *v4, *v9, *v10, *v12;
    uint64_t v3, v13;
    struct s_144dcc8f0_32 *v5;
    struct s_144dcc8f0_33 *v7;
    v256_t v8, v11, v14;
    uint8_t local_d1;
    uint64_t local_d0;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a1->f0x234_32;
    local_d1 = a3;
    local_d0 = (uint64_t)a2;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x240_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = (struct s_144dcc8f0_32 *)sub_144dccae0((uint32_t)*(uint16_u *)(v4 + 128) & 0x7fff);
        v6 = v5->f0x18_32;
        v7 = (struct s_144dcc8f0_33 *)sub_144dccaf0((v6 >> 16) & 0xff);
        if ((int32_t)v7->f0x7e4_32 < 0) goto continue_b8;
        v8 = *(v256_u *)v4;
        v9 = v4 + 32;
        *(v256_u *)&local_88[32] = *(v256_u *)v9;
        *(v256_u *)local_88 = v8;
        v10 = v4 + 64;
        v11 = *(v256_u *)v10;
        v12 = v4 + 96;
        *(v256_u *)&local_c8[32] = *(v256_u *)v12;
        *(v256_u *)local_c8 = v11;
        if ((v6 & 0x40000000) != 0) {
            *(uint128_t *)local_88 = *(uint128_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_88[16] = *(uint128_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_88[32] = *(uint128_u *)&local_88[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_88[48] = *(uint128_u *)&local_88[48] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_c8 = *(uint128_u *)local_c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_c8[16] = *(uint128_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_c8[32] = *(uint128_u *)&local_c8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_c8[48] = *(uint128_u *)&local_c8[48] ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v7->f0x7dc_32 = v7->f0x7dc_32 + 1;
        if (local_d1 == 0) {
            v13 = local_d0;
        } else if ((uint8_t)sub_144dccb50(v7->f0x7d4_32) != 0) {
            v13 = (uint64_t)&g_149aead80;
        } else {
            v13 = local_d0;
        }
        sub_144dccc10(a1, ((uint32_t)v5->f0x1b_8 & 0x3f) + 1, v13, v7, local_88, local_c8);
        v14 = *(v256_u *)v4;
        *(v256_u *)v12 = *(v256_u *)v9;
        *(v256_u *)v10 = v14;
    continue_b8:
        v3 = v3 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    return;
}

uint64_t sub_144dccae0(uint32_t a1)
{
    return sub_144dccb20(a1);
}

void *sub_144dccaf0(uint32_t a1)
{
    struct s_144dccaf0_32 *v1;

    if ((int32_t)a1 >= 0) {
        v1 = *(ptr_u *)&g_14a924088;
        if (v1->f0x14_32 > a1) {
            return (void *)((uint64_t)a1 * 2080 + v1->f0x18_64);
        }
    }
    return NULL;
}

uint64_t sub_144dccb20(uint32_t a1)
{
    if (a1 > 4095) {
        return 0;
    }
    return ((uint64_t)a1 << 5) + 0x149ac81c0;
}

int8_t sub_144dccb50(uint32_t a1)
{
    if ((uint8_t)sub_144dccba0(a1) == 0) {
        if ((uint8_t)sub_144dcd240(*(uint16_u *)&g_14aa36924, a1) == 0) {
            if ((uint8_t)sub_144dcd240(*(uint16_u *)&g_14aa36928, a1) == 0) {
                return sub_144dccbe0(a1);
            }
        }
    }
    return 1;
}

int8_t sub_144dccba0(uint32_t a1)
{
    if ((uint8_t)sub_144dcd240(*(uint16_u *)&g_14aa34694, a1) != 0) {
        return 1;
    }
    return sub_144dcd240(*(uint16_u *)&g_14aa34692, a1);
}

int8_t sub_144dccbe0(int32_t a1)
{
    if (a1 < 0) {
        return 0;
    }
    return (*(int16_u *)&g_14aa34690 == a1) | ((*(int16_u *)&g_14aa3468e == a1) | (*(int16_u *)&g_14aa3468c == a1));
}

void sub_144dccc10(struct s_144dccc10_0 *a1, uint32_t a2, uint64_t a3, struct s_144dccc10_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v7, v10, v13;
    void *v2, *v12;
    uint8_t v6;
    uint128_t v8, v11;
    uint32_t v9, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];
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
    if (a3 == 0) {
        return;
    }
    if (a4->f0x802_8 != 0) {
        return;
    }
    v1 = a2;
    v2 = (void *)a5;
    __chkstk();
    v3 = (uint64_t)&local_98 - (v1 << 4);
    *(uint64_u *)&local_50[8] = v3;
    *(uint32_u *)local_50 = a2;
    v4 = v3 + 8;
    v5 = 0;
    do {
        *(uint32_u *)v4 = 0xffff;
        *(uint64_u *)(v4 - 8) = a3;
        v5 = v5 + 1;
        v4 = v4 + 16;
    } while (v1 != v5);
    *(uint32_u *)&local_50[4] = v5;
    v6 = a1->f0xa6_8;
    v7 = v3 - 16;
    *(uint64_u *)v7 = __clobbered_r10;
    *(ptr_u *)(v3 - 8) = local_50;
    sub_144dcced0(v6, a2, a4, v2, __unset(stack_28), __unset(stack_30));
    if (a4->f0x807_8 != 0) {
        v8 = *(uint128_t *)v2;
        v9 = a1->f0x5f0_32;
        v10 = *(uint64_u *)v3;
        local_68 = *(uint128_t *)a6;
        local_78 = v8;
        *(uint64_u *)v7 = v10;
        sub_144dcd780(v9, a4, &local_78, &local_68, __unset(stack_28));
    } else if (a4->f0x7f8_32 != 1) {
        v11 = *(uint128_t *)v2;
        local_88 = *(uint128_t *)a6;
        local_98 = v11;
        sub_144dcfd70(a4, &local_98, &local_88, v3);
    } else {
        v12 = (void *)a6;
        *(ptr_u *)v7 = local_50;
        sub_144dcdff0(a2, a4, v2, v12, __unset(stack_28));
    }
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v3 + v13 + 8);
        if (v14 != 0xffff) {
            sub_144e59e70(*(uint64_u *)&g_14a923120, v14);
        }
        v13 = v13 + 16;
    } while ((uint64_t)(uint32_t)v5 << 4 != v13);
    return;
}

void sub_144dccdd0(void *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v2, v10, v11, v12;
    struct s_144dccdd0_32 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v13, v14;
    void *v9;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = (struct s_144dccdd0_32 *)a7;
    v4 = 0;
    v5 = v3->f0x0_32;
    v6 = v3->f0x8_32;
    v7 = v3->f0x4_32;
    v8 = v3->f0xc_32;
    do {
        v9 = a1 + (v4 << 2);
        v10 = *(float_u *)v9;
        v11 = f32_fma(v10, a2, as_f32((uint32_t)v5));
        v12 = f32_fma(v11, a2, as_f32((uint32_t)v6));
        v13 = insert128(v7, as_u32(f32_fma(-v11, v1, f32_fma(v10, a3, as_f32((uint32_t)v7)))), 0, 32);
        v7 = insert128(v5, as_u32(f32_fma(a4, v10, -(v11 * v2))), 0, 32);
        *(float_u *)v9 = v12;
        v4 = v4 + 1;
        v14 = insert128(v8, as_u32(f32_fma(-v12, v1, f32_fma(v11, a3, as_f32((uint32_t)v8)))), 0, 32);
        v8 = insert128(v6, as_u32(f32_fma(a4, v11, -(v12 * v2))), 0, 32);
        v5 = v13;
        v6 = v14;
    } while ((uint32_t)v4 != 256);
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v7, 0, 4, 2, 3), v14, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    return;
}

uint64_t sub_144dcced0(uint8_t a1, uint32_t a2, struct s_144dcced0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm3;
    void *v1, *v23, *v24, *v27, *v28, *v29, *v32, *v37, *v38, *v41;
    struct s_144dcced0_32 *v2;
    uint32_t v3, v18, v33, v34, v42;
    uint64_t v4, v5, v12, v19, v20, v21, v22, v25, v30, v35, v36, v39;
    bool v6;
    uint128_t v7, v10, v11, v13, v16, v26, v31, v40;
    v256_t v8, v9, v14, v15, v17;

    v1 = (void *)a5;
    v2 = (struct s_144dcced0_32 *)a6;
    v3 = a3->f0x7d4_32;
    v4 = sub_144dcd240(*(uint16_u *)&g_14aa36924, v3);
    v5 = sub_144dcd240(*(uint16_u *)&g_14aa34692, v3);
    v6 = (uint8_t)v4 != 0;
    if (!v6 && (uint8_t)v5 == 0) {
        return v5;
    }
    if ((a1 & 1) != 0) {
        v7 = v_eq32x4(xmm3, xmm3);
        v8 = zext256_64((uint64_t)a2 - 1);
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = u128(0x1, 0x0);
        v5 = v2->f0x8_64 + 48;
        v11 = u128(0x3, 0x2);
        v12 = (a2 + 3) & 0xfffffffc;
        do {
            v13 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v13 & 1) != 0) {
                *(ptr_u *)(v5 - 48) = (void *)&g_149aeb180;
            }
            if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                *(ptr_u *)(v5 - 32) = (void *)&g_149aeb180;
            }
            v14 = concat256_128(v11, v10);
            v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v16 = extract64_256(v15, 128);
            if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v7) >> 64) & 1) != 0) {
                *(ptr_u *)(v5 - 16) = (void *)&g_149aeb180;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                *(ptr_u *)v5 = (void *)&g_149aeb180;
            }
            v5 = v5 + 64;
            v17 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
            v10 = trunc128_256(v17);
            v11 = extract128_256(v17, 128);
            v12 = v12 - 4;
        } while (v12 != 0);
    } else if (v6) {
        v18 = 0;
        do {
            v19 = v18;
            if (a3->f0x807_8 == 0 && a3->f0x7f8_32 == 1) {
                v20 = v19 << 2;
                if (1e-5f >= *(float_u *)(v1 + v20) && 1e-5f >= *(float_u *)(a4 + v20)) goto continue_144dcd07d;
            }
            v21 = v19 << 4;
            v22 = (int64_t)(int32_t)v18 << 3;
            v23 = *(ptr_u *)(g_149aeb580 + v22);
            v24 = *(ptr_u *)(v2->f0x8_64 + v21);
            v25 = 0xfffffffffffffff8;
            do {
                v26 = *(uint128_t *)(v23 + (v25 << 1) + 16);
                v27 = v24 + (v25 << 2);
                *(uint128_t *)(v27 + 32) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 0, 8, 1, 9, 2, 10, 3, 11), 16)), u128(0x3800010038000100, 0x3800010038000100));
                *(uint128_t *)(v27 + 48) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16)), u128(0x3800010038000100, 0x3800010038000100));
                v25 = v25 + 8;
            } while (v25 < 248);
            if ((uint8_t)v5 == 0) goto continue_144dcd07d;
            v28 = *(ptr_u *)(g_149aeb5d0 + v22);
            v29 = *(ptr_u *)(v2->f0x8_64 + v21);
            v30 = 0xfffffffffffffff8;
            do {
                v31 = *(uint128_t *)(v28 + (v30 << 1) + 16);
                v32 = v29 + (v30 << 2);
                *(uint128_t *)(v32 + 32) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 0, 8, 1, 9, 2, 10, 3, 11), 16)), u128(0x3800010038000100, 0x3800010038000100));
                *(uint128_t *)(v32 + 48) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16)), u128(0x3800010038000100, 0x3800010038000100));
                v30 = v30 + 8;
            } while (v30 < 248);
        continue_144dcd07d:
            v33 = v18 + 1;
            v18 = v33;
        } while (v18 != a2);
    } else {
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v34 = 0;
        do {
            v35 = v34;
            if (a3->f0x807_8 == 0 && a3->f0x7f8_32 == 1) {
                v36 = v35 << 2;
                if (1e-5f >= *(float_u *)(v1 + v36) && 1e-5f >= *(float_u *)(a4 + v36)) goto continue_144dccfc5;
            }
            v37 = *(ptr_u *)(g_149aeb5d0 + ((int64_t)(int32_t)v34 << 3));
            v38 = *(ptr_u *)(v2->f0x8_64 + (v35 << 4));
            v39 = 0xfffffffffffffff8;
            do {
                v40 = *(uint128_t *)(v37 + (v39 << 1) + 16);
                v41 = v38 + (v39 << 2);
                *(uint128_t *)(v41 + 32) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 0, 8, 1, 9, 2, 10, 3, 11), 16)), u128(0x3800010038000100, 0x3800010038000100));
                *(uint128_t *)(v41 + 48) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16)), u128(0x3800010038000100, 0x3800010038000100));
                v39 = v39 + 8;
            } while (v39 < 248);
        continue_144dccfc5:
            v42 = v34 + 1;
            v34 = v42;
        } while (v34 != a2);
        v5 = v42;
    }
    return v5;
}

int8_t sub_144dcd240(int16_t a1, int32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1;
    if (a2 < 0) {
        v2 = 0;
    } else {
        v2 = v1 == (uint32_t)a2;
    }
    return v2;
}

void sub_144dcd260(struct s_144dcd260_0 *a1, void *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6;
    void *v3, *v8;

    v1 = a1->f0x5e0_64;
    v2 = a1->f0x5e8_32;
    *(uint64_u *)&g_149aeb580 = sub_144dcd540(v1, v2, a1->f0x5b4_16);
    *(uint64_u *)&g_149aeb588 = sub_144dcd540(v1, v2, a1->f0x5b6_16);
    *(uint64_u *)&g_149aeb590 = sub_144dcd540(v1, v2, a1->f0x5b8_16);
    *(uint64_u *)&g_149aeb598 = sub_144dcd540(v1, v2, a1->f0x5ba_16);
    *(uint64_u *)&g_149aeb5a0 = sub_144dcd540(v1, v2, a1->f0x5bc_16);
    *(uint64_u *)&g_149aeb5a8 = sub_144dcd540(v1, v2, a1->f0x5be_16);
    *(uint64_u *)&g_149aeb5b0 = sub_144dcd540(v1, v2, a1->f0x5c0_16);
    *(uint64_u *)&g_149aeb5b8 = sub_144dcd540(v1, v2, a1->f0x5c2_16);
    *(uint64_u *)&g_149aeb5c0 = sub_144dcd540(v1, v2, a1->f0x5c4_16);
    *(uint64_u *)&g_149aeb5c8 = sub_144dcd540(v1, v2, a1->f0x5c6_16);
    *(uint64_u *)&g_149aeb5d0 = sub_144dcd540(v1, v2, a1->f0x5c8_16);
    *(uint64_u *)&g_149aeb5d8 = sub_144dcd540(v1, v2, a1->f0x5ca_16);
    *(uint64_u *)&g_149aeb5e0 = sub_144dcd540(v1, v2, a1->f0x5cc_16);
    *(uint64_u *)&g_149aeb5e8 = sub_144dcd540(v1, v2, a1->f0x5ce_16);
    *(uint64_u *)&g_149aeb5f0 = sub_144dcd540(v1, v2, a1->f0x5d0_16);
    *(uint64_u *)&g_149aeb5f8 = sub_144dcd540(v1, v2, a1->f0x5d2_16);
    *(uint64_u *)&g_149aeb600 = sub_144dcd540(v1, v2, a1->f0x5d4_16);
    *(uint64_u *)&g_149aeb608 = sub_144dcd540(v1, v2, a1->f0x5d6_16);
    *(uint64_u *)&g_149aeb610 = sub_144dcd540(v1, v2, a1->f0x5d8_16);
    *(uint64_u *)&g_149aeb618 = sub_144dcd540(v1, v2, a1->f0x5da_16);
    v3 = (void *)a1->f0x5e0_64;
    v4 = a1->f0x5e8_32;
    *(uint64_u *)&g_149aeb620 = sub_144dcd540(v3, v4, a1->f0x5dc_16);
    *(uint64_u *)&g_149aeb628 = sub_144dcd540(v3, v4, a1->f0x5de_16);
    v5 = v4 + 256;
    a1->f0xa6_8 = 0;
    if (v5 > 4608) {
        v6 = v5;
    } else {
        v7 = 0xfffffffffffffff8;
        do {
            v8 = a2 + (v7 << 2);
            *(uint128_t *)(v3 + ((uint64_t)v4 << 1) + (v7 << 1) + 16) = ((uint128_t)v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)(v8 + 48)))) << 64) | v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)(v8 + 32))));
            v7 = v7 + 8;
        } while (v7 < 248);
        v6 = a1->f0x5e8_32 + 256;
    }
    a1->f0x5e8_32 = v6 < 4608 ? v6 : 0;
    return;
}

void *sub_144dcd540(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 0xffff) {
        v1 = (a2 - a3 + 4608) % 4608;
        if (v1 <= 4352) {
            return a1 + ((uint64_t)v1 << 1);
        }
    }
    return NULL;
}

void sub_144dcd580(void *a1, uint128_t a2, uint128_t a3, void *a4)
{
    float v1, v2, v3, v4, v6, v8, v10, v11;
    uint128_t v5, v7, v9, v12, v13, v14, v16, v18, v19, v20, v21, v22;
    uint64_t v15;
    void *v17;

    v1 = -as_f32((uint32_t)a3);
    v2 = f32_fma(v1, 0.0f, -0.0f);
    v3 = as_f32((uint32_t)a3) * 0.0f;
    v4 = as_f32((uint32_t)a2) - v3;
    v5 = insert128(a2, as_u32(v4), 0, 32);
    v6 = v2 * as_f32((uint32_t)a3);
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = as_f32((uint32_t)a2) - v6;
    v9 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = as_f32((uint32_t)v9) * as_f32((uint32_t)a3);
    v11 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    v12 = insert128(a3, as_u32(v11), 0, 32);
    v13 = *(uint32_u *)a4;
    v14 = v_shuffle32x4(v12, (uint128_t)as_u32(v2), -1, 4, -1, -1);
    v15 = 0;
    v16 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    do {
        v17 = a1 + v15;
        v18 = *(uint32_u *)(v17 + 12);
        v19 = *(uint32_u *)(v17 + 8);
        v20 = *(uint32_u *)(v17 + 4);
        v21 = *(uint32_u *)v17;
        v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 4, -1, -1), insert128(a3, as_u32(f32_fma(v1, as_f32((uint32_t)a3), -0.0f) * as_f32((uint32_t)a3)), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(v11, as_f32((uint32_t)a3), -0.0f) * as_f32((uint32_t)a3)), 0, 1, 2, 4), v16, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, insert128(v9, as_u32(v10), 0, 32), 0, 4, 2, 3), insert128(a3, as_u32(f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)a3), -0.0f) * as_f32((uint32_t)a3)), 0, 32), 0, 1, 4, 3), insert128(a3, as_u32(f32_fma(v10, as_f32((uint32_t)a3), -0.0f) * as_f32((uint32_t)a3)), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v5, 4, 1, 2, 3), v_shuffle32x4(insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(f32_fma(v4, as_f32((uint32_t)a3), -0.0f) * as_f32((uint32_t)a3)), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, insert128(a2, as_u32(v8), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(as_f32(as_u32(v8) ^ 0x80000000) * as_f32((uint32_t)a3)), 0, 1, 2, 4), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v14, insert128(a3, as_u32(f32_fma(v3, as_f32((uint32_t)a3), -0.0f)), 0, 32), 0, 1, 4, 3), insert128(a3, as_u32(f32_fma(v6, as_f32((uint32_t)a3), as_f32((uint32_t)a2))), 0, 32), 0, 1, 2, 4))))));
        *(uint128_t *)v17 = v22;
        v16 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
        v15 = v15 + 16;
    } while ((uint32_t)v15 != 1024);
    *(uint128_t *)a4 = v16;
    return;
}

void sub_144dcd780(uint32_t a1, struct s_14000f7b0_2 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;
    void *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)a3;
    v2 = *(uint32_u *)a4;
    v3 = (void *)a5;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_18 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_14000f7b0(v3, a1, a2, &local_18, &local_28);
    return;
}

void sub_144dcd7d0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v8, v10, v18, v22, v24, v25, v27, v29, v31, v33, v35, v37, v39, v41, v42, v44, v46,
        v48, v50, v52, v54, v56, v58, v59, v61, v63, v65, v67, v69, v71, v73, v75, v76, v78, v80, v82,
        v84, v86, v88, v90, v101;
    void *v2, *v102;
    uint128_t v3, v5, v9, v11, v12, v13, v17, v26, v28, v30, v32, v34, v36, v38, v40, v43, v45, v47, v49,
        v51, v53, v55, v57, v60, v62, v64, v66, v68, v70, v72, v74, v77, v79, v81, v83, v85, v87, v89,
        v91, v97, v98, v99, v100, v103, v108, v111, v112;
    v256_t v6, v7, v14, v15, v16, v19, v20, v21, v23, v92, v93, v94, v95, v96, v104, v105, v106, v107,
        v109, v110;
    uint8_t local_5d8[1344];

    v1 = (uint64_t)local_5d8 & 0xffffffffffffffe0;
    v2 = (void *)a7;
    v3 = v_shuffle32x4(a2, a3, 0, 4, 1, 5);
    v4 = v1 + 1312;
    v5 = *(uint128_t *)v2;
    v6 = zext256_128(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    v7 = zext256_128(v_shuffle32x4(v5, v5, 2, 2, 7, 7));
    v8 = v1 + 288;
    *(v256_t *)v8 = v_shuffle64x4(v6, v6, 0, 0, 1, 1);
    v9 = a5;
    v10 = v1 + 256;
    *(v256_t *)v10 = v_shuffle64x4(v7, v7, 0, 0, 1, 1);
    v11 = v_shuffle32x4(v9, (uint128_t)a6, 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v11, a2, -1, -1, -1, 4);
    v13 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v14 = zext256_32((uint32_t)v11);
    v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
    v16 = v_shuffle64x4(concat256_128(v_shuffle32x4(a3, a4, 0, 4, 2, 3), v12), concat256_128(v11, v12), 0, 5, 2, 6);
    v17 = v_shuffle32x4(0, a4, 4, 1, 2, 3);
    v18 = v1 + 128;
    *(v256_t *)v18 = v16;
    v19 = zext256_64((uint64_t)v13);
    v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmuladd32x8(v16, v15, v_shuffle32x8(concat256_128(v17, insert128(0, (uint64_t)v3, 64, 64)), concat256_128(v13, v11), 0, 1, 2, 3, 4, 5, 14, 7));
    v22 = v1 + 32;
    *(v256_t *)v22 = v21;
    v23 = v_fmuladd32x8(v16, v20, v_fmuladd32x8(v21, v15, zext256_128(v_shuffle32x4(v_shuffle32x4(0, a2, 4, 1, 2, 3), v_shuffle32x4(a3, a4, 0, 4, -1, -1), 1, 0, 4, 5))));
    v24 = v1 + 64;
    *(v256_t *)v24 = v23;
    v25 = v1 + 96;
    *(v256_t *)v25 = v_fmuladd32x8(v21, v20, v_fmuladd32x8(v23, v15, zext256_128(insert128(v3, (uint64_t)v17, 64, 64))));
    *(v256_t *)v4 = v16;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v4, 0,   &v26);
    v27 = v1 + 1280;
    *(v256_t *)v27 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v27, 0,   &v28);
    v29 = v1 + 1248;
    *(v256_t *)v29 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v29, 0,   &v30);
    v31 = v1 + 1216;
    *(v256_t *)v31 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v31, 0,   &v32);
    v33 = v1 + 1184;
    *(v256_t *)v33 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v33, 1,   &v34);
    v35 = v1 + 1152;
    *(v256_t *)v35 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v35, 1,   &v36);
    v37 = v1 + 1120;
    *(v256_t *)v37 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v37, 1,   &v38);
    v39 = v1 + 1088;
    *(v256_t *)v39 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v39, 1,   &v40);
    v41 = v1 + 1056;
    v42 = v1 + 224;
    *(v256_t *)v42 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v36, 0, 4, 2, 3), v38, 0, 1, 4, 3), v40, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v28, 0, 4, 2, 3), v30, 0, 1, 4, 3), v32, 0, 1, 2, 4));
    *(v256_t *)v41 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v41, 2,   &v43);
    v44 = v1 + 1024;
    *(v256_t *)v44 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v44, 2,   &v45);
    v46 = v1 + 992;
    *(v256_t *)v46 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v46, 2,   &v47);
    v48 = v1 + 960;
    *(v256_t *)v48 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v48, 2,   &v49);
    v50 = v1 + 928;
    *(v256_t *)v50 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v50, 3,   &v51);
    v52 = v1 + 896;
    *(v256_t *)v52 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v52, 3,   &v53);
    v54 = v1 + 864;
    *(v256_t *)v54 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v54, 3,   &v55);
    v56 = v1 + 832;
    *(v256_t *)v56 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v56, 3,   &v57);
    v58 = v1 + 800;
    v59 = v1 + 192;
    *(v256_t *)v59 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, v53, 0, 4, 2, 3), v55, 0, 1, 4, 3), v57, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v45, 0, 4, 2, 3), v47, 0, 1, 4, 3), v49, 0, 1, 2, 4));
    *(v256_t *)v58 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v58, 4,   &v60);
    v61 = v1 + 768;
    *(v256_t *)v61 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v61, 4,   &v62);
    v63 = v1 + 736;
    *(v256_t *)v63 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v63, 4,   &v64);
    v65 = v1 + 704;
    *(v256_t *)v65 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v65, 4,   &v66);
    v67 = v1 + 672;
    *(v256_t *)v67 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v67, 5,   &v68);
    v69 = v1 + 640;
    *(v256_t *)v69 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v69, 5,   &v70);
    v71 = v1 + 608;
    *(v256_t *)v71 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v71, 5,   &v72);
    v73 = v1 + 576;
    *(v256_t *)v73 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v73, 5,   &v74);
    v75 = v1 + 544;
    v76 = v1 + 160;
    *(v256_t *)v76 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, v70, 0, 4, 2, 3), v72, 0, 1, 4, 3), v74, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v60, v62, 0, 4, 2, 3), v64, 0, 1, 4, 3), v66, 0, 1, 2, 4));
    *(v256_t *)v75 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v75, 6,   &v77);
    v78 = v1 + 512;
    *(v256_t *)v78 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v78, 6,   &v79);
    v80 = v1 + 480;
    *(v256_t *)v80 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v80, 6,   &v81);
    v82 = v1 + 448;
    *(v256_t *)v82 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v82, 6,   &v83);
    v84 = v1 + 416;
    *(v256_t *)v84 = *(v256_t *)v18;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v84, 7,   &v85);
    v86 = v1 + 384;
    *(v256_t *)v86 = *(v256_t *)v22;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v86, 7,   &v87);
    v88 = v1 + 352;
    *(v256_t *)v88 = *(v256_t *)v24;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v88, 7,   &v89);
    v90 = v1 + 320;
    *(v256_t *)v90 = *(v256_t *)v25;
    ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v90, 7,   &v91);
    v92 = *(v256_t *)v59;
    v93 = *(v256_t *)v42;
    v94 = *(v256_t *)v10;
    v95 = *(v256_t *)v76;
    v96 = *(v256_t *)v8;
    v97 = trunc128_256(v94);
    v98 = extract128_256(v94, 128);
    v99 = trunc128_256(v96);
    v100 = extract128_256(v96, 128);
    v101 = 0;
    do {
        v102 = a1 + v101;
        v103 = *(uint128_t *)v102;
        v104 = zext256_128(v_shuffle32x4(v103, v103, 3, 3, 6, 6));
        v105 = v_shuffle64x4(v104, v104, 0, 0, 1, 1);
        v106 = zext256_128(v_shuffle32x4(v103, v103, 1, 1, 4, 4));
        v107 = v_fmuladd32x8(v92, v_shuffle64x4(v106, v106, 0, 0, 1, 1), v_fmuladd32x8(v105, v93, v_fmuladd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v85, v87, 0, 4, 2, 3), v89, 0, 1, 4, 3), v91, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v77, v79, 0, 4, 2, 3), v81, 0, 1, 4, 3), v83, 0, 1, 2, 4)), concat256_128(v100, v99), v_fmul32x8(concat256_128(v98, v97), v95))));
        v108 = v_fadd32x4(extract128_256(v107, 128), trunc128_256(v107));
        *(uint128_t *)v102 = v108;
        v101 = v101 + 16;
        v109 = zext256_128(v_shuffle32x4(v108, v108, 3, 3, 6, 6));
        v110 = v_shuffle64x4(v109, v109, 0, 0, 1, 1);
        v97 = trunc128_256(v105);
        v98 = extract128_256(v105, 128);
        v99 = trunc128_256(v110);
        v100 = extract128_256(v110, 128);
    } while ((uint32_t)v101 != 1024);
    __unknown("unlifted vpermps",   1.0609978955e-313,   trunc128_256(v110),   0,   extract128_256(v110, 128),   &v111);
    __unknown("unlifted vpermps",   u128(0x500000000, 0x500000000),   trunc128_256(v105),   0,   extract128_256(v105, 128),   &v112);
    *(uint128_t *)v2 = v_shuffle32x4(v112, v111, 4, 5, 2, 3);
    return;
}

int32_t sub_144dcdfc0(void *a1, uint32_t a2)
{
    uint8_t local_38[48];

    *(v256_t *)((uint64_t)local_38 & 0xffffffffffffffe0) = *(v256_t *)a1;
    return a2;
}

void sub_144dcdff0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144dcdff0_32 *v1;
    v256_t v2, v3, v4, v5, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v84, v88, v93, v94, v97, v99, v101, v158;
    uint64_t v6, v7, v16;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v89, v90, v91, v92;
    float v17, v18;
    void *v19, *v20, *v27, *v35, *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59,
        *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v79, *v81, *v82, *v83, *v85, *v86, *v87,
        *v95, *v96, *v98, *v100, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125,
        *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139,
        *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153,
        *v154, *v155, *v156, *v157, *v159;

    v1 = (struct s_144dcdff0_32 *)a5;
    v2 = *(v256_t *)&g_14615f3e0;
    v3 = *(v256_t *)&g_14615f400;
    v4 = *(v256_t *)&g_14615f420;
    v5 = *(v256_t *)&g_14615f440;
    v6 = 0;
    v7 = 0;
    v8 = trunc128_256(v2);
    v9 = extract128_256(v2, 128);
    v10 = trunc128_256(v3);
    v11 = extract128_256(v3, 128);
    v12 = trunc128_256(v4);
    v13 = extract128_256(v4, 128);
    v14 = trunc128_256(v5);
    v15 = extract128_256(v5, 128);
    do {
        v16 = v6 << 2;
        v17 = *(float_u *)(a4 + v16);
        v18 = *(float_u *)(a3 + v16);
        if (!(v17 > 1e-5f) && !(v18 > 1e-5f)) goto continue_b3;
        v19 = (void *)v1->f0x8_64;
        v20 = *(ptr_u *)(a2 + ((int64_t)(int32_t)v6 << 3) + 1648);
        if (v20 == NULL) {
            memset(*(uint64_u *)v19, 0, 1024);
            v21 = *(v256_t *)&g_14615f440;
            v22 = *(v256_t *)&g_14615f420;
            v23 = *(v256_t *)&g_14615f400;
            v24 = *(v256_t *)&g_14615f3e0;
            v8 = trunc128_256(v24);
            v9 = extract128_256(v24, 128);
            v10 = trunc128_256(v23);
            v11 = extract128_256(v23, 128);
            v12 = trunc128_256(v22);
            v13 = extract128_256(v22, 128);
            v14 = trunc128_256(v21);
            v15 = extract128_256(v21, 128);
        } else {
            v25 = v_shuffle32x8(zext256_32(as_u32(v18)), zext256_32(as_u32(v18)), 0, 0, 0, 0, 0, 0, 0, 0);
            v26 = v_shuffle32x8(zext256_32(as_u32(v17)), zext256_32(as_u32(v17)), 0, 0, 0, 0, 0, 0, 0, 0);
            v27 = *(ptr_u *)(v19 + v7);
            if (ne1_256(and256(v_fcmp_une32x8(v26, v25), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                v28 = v_fsub32x8(v25, v26);
                v29 = v_fmuladd32x8(v28, concat256_128(v9, v8), v26);
                v30 = v_fmuladd32x8(v28, concat256_128(v11, v10), v26);
                v31 = v_fmuladd32x8(v28, concat256_128(v13, v12), v26);
                v32 = v_fmuladd32x8(v28, concat256_128(v15, v14), v26);
                v33 = v_fmul32x8(v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000), v28);
                v34 = v_fadd32x8(v29, v33);
                *(v256_t *)v20 = v_fmuladd32x8(v29, *(v256_t *)v27, *(v256_u *)v20);
                v35 = v20 + 32;
                v36 = v_fadd32x8(v30, v33);
                *(v256_t *)v35 = v_fmuladd32x8(v30, *(v256_t *)(v27 + 32), *(v256_u *)v35);
                v37 = v20 + 64;
                v38 = v_fadd32x8(v31, v33);
                *(v256_t *)v37 = v_fmuladd32x8(v31, *(v256_t *)(v27 + 64), *(v256_u *)v37);
                v39 = v20 + 96;
                v40 = v_fadd32x8(v32, v33);
                *(v256_t *)v39 = v_fmuladd32x8(v32, *(v256_t *)(v27 + 96), *(v256_u *)v39);
                v41 = v20 + 128;
                v42 = v_fadd32x8(v34, v33);
                *(v256_t *)v41 = v_fmuladd32x8(v34, *(v256_t *)(v27 + 128), *(v256_u *)v41);
                v43 = v20 + 160;
                v44 = v_fadd32x8(v36, v33);
                *(v256_t *)v43 = v_fmuladd32x8(v36, *(v256_t *)(v27 + 160), *(v256_u *)v43);
                v45 = v20 + 192;
                v46 = v_fadd32x8(v38, v33);
                *(v256_t *)v45 = v_fmuladd32x8(v38, *(v256_t *)(v27 + 192), *(v256_u *)v45);
                v47 = v20 + 224;
                v48 = v_fadd32x8(v40, v33);
                *(v256_t *)v47 = v_fmuladd32x8(v40, *(v256_t *)(v27 + 224), *(v256_u *)v47);
                v49 = v20 + 256;
                v50 = v_fadd32x8(v42, v33);
                *(v256_t *)v49 = v_fmuladd32x8(v42, *(v256_t *)(v27 + 256), *(v256_u *)v49);
                v51 = v20 + 288;
                v52 = v_fadd32x8(v44, v33);
                *(v256_t *)v51 = v_fmuladd32x8(v44, *(v256_t *)(v27 + 288), *(v256_u *)v51);
                v53 = v20 + 320;
                v54 = v_fadd32x8(v46, v33);
                *(v256_t *)v53 = v_fmuladd32x8(v46, *(v256_t *)(v27 + 320), *(v256_u *)v53);
                v55 = v20 + 352;
                v56 = v_fadd32x8(v48, v33);
                *(v256_t *)v55 = v_fmuladd32x8(v48, *(v256_t *)(v27 + 352), *(v256_u *)v55);
                v57 = v20 + 384;
                v58 = v_fadd32x8(v50, v33);
                *(v256_t *)v57 = v_fmuladd32x8(v50, *(v256_t *)(v27 + 384), *(v256_u *)v57);
                v59 = v20 + 416;
                v60 = v_fadd32x8(v52, v33);
                *(v256_t *)v59 = v_fmuladd32x8(v52, *(v256_t *)(v27 + 416), *(v256_u *)v59);
                v61 = v20 + 448;
                v62 = v_fadd32x8(v54, v33);
                *(v256_t *)v61 = v_fmuladd32x8(v54, *(v256_t *)(v27 + 448), *(v256_u *)v61);
                v63 = v20 + 480;
                v64 = v_fadd32x8(v56, v33);
                *(v256_t *)v63 = v_fmuladd32x8(v56, *(v256_t *)(v27 + 480), *(v256_u *)v63);
                v65 = v20 + 512;
                v66 = v_fadd32x8(v58, v33);
                *(v256_t *)v65 = v_fmuladd32x8(v58, *(v256_t *)(v27 + 512), *(v256_u *)v65);
                v67 = v20 + 544;
                v68 = v_fadd32x8(v60, v33);
                *(v256_t *)v67 = v_fmuladd32x8(v60, *(v256_t *)(v27 + 544), *(v256_u *)v67);
                v69 = v20 + 576;
                v70 = v_fadd32x8(v62, v33);
                *(v256_t *)v69 = v_fmuladd32x8(v62, *(v256_t *)(v27 + 576), *(v256_u *)v69);
                v71 = v20 + 608;
                v72 = v_fadd32x8(v64, v33);
                *(v256_t *)v71 = v_fmuladd32x8(v64, *(v256_t *)(v27 + 608), *(v256_u *)v71);
                v73 = v20 + 640;
                v74 = v_fadd32x8(v66, v33);
                *(v256_t *)v73 = v_fmuladd32x8(v66, *(v256_t *)(v27 + 640), *(v256_u *)v73);
                v75 = v20 + 672;
                v76 = v_fadd32x8(v68, v33);
                *(v256_t *)v75 = v_fmuladd32x8(v68, *(v256_t *)(v27 + 672), *(v256_u *)v75);
                v77 = v20 + 704;
                v78 = v_fadd32x8(v70, v33);
                *(v256_t *)v77 = v_fmuladd32x8(v70, *(v256_t *)(v27 + 704), *(v256_u *)v77);
                v79 = v20 + 736;
                v80 = v_fadd32x8(v72, v33);
                *(v256_t *)v79 = v_fmuladd32x8(v72, *(v256_t *)(v27 + 736), *(v256_u *)v79);
                v81 = v20 + 768;
                *(v256_t *)v81 = v_fmuladd32x8(v74, *(v256_t *)(v27 + 768), *(v256_u *)v81);
                v82 = v20 + 800;
                *(v256_t *)v82 = v_fmuladd32x8(v76, *(v256_t *)(v27 + 800), *(v256_u *)v82);
                v83 = v20 + 832;
                v84 = v_fadd32x8(v80, v33);
                *(v256_t *)v83 = v_fmuladd32x8(v78, *(v256_t *)(v27 + 832), *(v256_u *)v83);
                v85 = v20 + 864;
                *(v256_t *)v85 = v_fmuladd32x8(v80, *(v256_t *)(v27 + 864), *(v256_u *)v85);
                v86 = v20 + 896;
                *(v256_t *)v86 = v_fmuladd32x8(v_fadd32x8(v74, v33), *(v256_t *)(v27 + 896), *(v256_u *)v86);
                v87 = v20 + 928;
                *(v256_t *)v87 = v_fmuladd32x8(v_fadd32x8(v76, v33), *(v256_t *)(v27 + 928), *(v256_u *)v87);
                v88 = v_fmuladd32x8(v_fadd32x8(v78, v33), *(v256_t *)(v27 + 960), *(v256_u *)(v20 + 960));
                v89 = trunc128_256(v88);
                v90 = extract128_256(v88, 128);
                v91 = trunc128_256(v84);
                v92 = extract128_256(v84, 128);
            } else {
                v93 = *(v256_t *)v20;
                v94 = *(v256_t *)v27;
                if (eq1_256(and256(v_fcmp_une32x8(v25, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    *(v256_t *)v20 = v_fadd32x8(v93, v94);
                    v95 = v20 + 32;
                    v96 = v20 + 64;
                    v97 = *(v256_t *)v96;
                    v98 = v20 + 96;
                    v99 = *(v256_t *)v98;
                    v100 = v20 + 128;
                    v101 = *(v256_t *)v100;
                    *(v256_t *)v95 = v_fadd32x8(*(v256_t *)v95, *(v256_u *)(v27 + 32));
                    *(v256_t *)v96 = v_fadd32x8(v97, *(v256_u *)(v27 + 64));
                    *(v256_t *)v98 = v_fadd32x8(v99, *(v256_u *)(v27 + 96));
                    *(v256_t *)v100 = v_fadd32x8(v101, *(v256_u *)(v27 + 128));
                    v102 = v20 + 160;
                    *(v256_t *)v102 = v_fadd32x8(*(v256_t *)v102, *(v256_u *)(v27 + 160));
                    v103 = v20 + 192;
                    *(v256_t *)v103 = v_fadd32x8(*(v256_t *)v103, *(v256_u *)(v27 + 192));
                    v104 = v20 + 224;
                    *(v256_t *)v104 = v_fadd32x8(*(v256_t *)v104, *(v256_u *)(v27 + 224));
                    v105 = v20 + 256;
                    *(v256_t *)v105 = v_fadd32x8(*(v256_t *)v105, *(v256_u *)(v27 + 256));
                    v106 = v20 + 288;
                    *(v256_t *)v106 = v_fadd32x8(*(v256_t *)v106, *(v256_u *)(v27 + 288));
                    v107 = v20 + 320;
                    *(v256_t *)v107 = v_fadd32x8(*(v256_t *)v107, *(v256_u *)(v27 + 320));
                    v108 = v20 + 352;
                    *(v256_t *)v108 = v_fadd32x8(*(v256_t *)v108, *(v256_u *)(v27 + 352));
                    v109 = v20 + 384;
                    *(v256_t *)v109 = v_fadd32x8(*(v256_t *)v109, *(v256_u *)(v27 + 384));
                    v110 = v20 + 416;
                    *(v256_t *)v110 = v_fadd32x8(*(v256_t *)v110, *(v256_u *)(v27 + 416));
                    v111 = v20 + 448;
                    *(v256_t *)v111 = v_fadd32x8(*(v256_t *)v111, *(v256_u *)(v27 + 448));
                    v112 = v20 + 480;
                    *(v256_t *)v112 = v_fadd32x8(*(v256_t *)v112, *(v256_u *)(v27 + 480));
                    v113 = v20 + 512;
                    *(v256_t *)v113 = v_fadd32x8(*(v256_t *)v113, *(v256_u *)(v27 + 512));
                    v114 = v20 + 544;
                    *(v256_t *)v114 = v_fadd32x8(*(v256_t *)v114, *(v256_u *)(v27 + 544));
                    v115 = v20 + 576;
                    *(v256_t *)v115 = v_fadd32x8(*(v256_t *)v115, *(v256_u *)(v27 + 576));
                    v116 = v20 + 608;
                    *(v256_t *)v116 = v_fadd32x8(*(v256_t *)v116, *(v256_u *)(v27 + 608));
                    v117 = v20 + 640;
                    *(v256_t *)v117 = v_fadd32x8(*(v256_t *)v117, *(v256_u *)(v27 + 640));
                    v118 = v20 + 672;
                    *(v256_t *)v118 = v_fadd32x8(*(v256_t *)v118, *(v256_u *)(v27 + 672));
                    v119 = v20 + 704;
                    *(v256_t *)v119 = v_fadd32x8(*(v256_t *)v119, *(v256_u *)(v27 + 704));
                    v120 = v20 + 736;
                    *(v256_t *)v120 = v_fadd32x8(*(v256_t *)v120, *(v256_u *)(v27 + 736));
                    v121 = v20 + 768;
                    *(v256_t *)v121 = v_fadd32x8(*(v256_t *)v121, *(v256_u *)(v27 + 768));
                    v122 = v20 + 800;
                    *(v256_t *)v122 = v_fadd32x8(*(v256_t *)v122, *(v256_u *)(v27 + 800));
                    v123 = v20 + 832;
                    *(v256_t *)v123 = v_fadd32x8(*(v256_t *)v123, *(v256_u *)(v27 + 832));
                    v124 = v20 + 864;
                    *(v256_t *)v124 = v_fadd32x8(*(v256_t *)v124, *(v256_u *)(v27 + 864));
                    v125 = v20 + 896;
                    *(v256_t *)v125 = v_fadd32x8(*(v256_t *)v125, *(v256_u *)(v27 + 896));
                    v126 = v20 + 928;
                    *(v256_t *)v126 = v_fadd32x8(*(v256_t *)v126, *(v256_u *)(v27 + 928));
                    v127 = v20 + 960;
                    *(v256_t *)v127 = v_fadd32x8(*(v256_t *)v127, *(v256_u *)(v27 + 960));
                    v128 = v20 + 992;
                    *(v256_t *)v128 = v_fadd32x8(*(v256_t *)v128, *(v256_u *)(v27 + 992));
                    goto continue_b3;
                }
                *(v256_t *)v20 = v_fmuladd32x8(v25, v94, v93);
                v129 = v20 + 32;
                *(v256_t *)v129 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 32), *(v256_u *)v129);
                v130 = v20 + 64;
                *(v256_t *)v130 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 64), *(v256_u *)v130);
                v131 = v20 + 96;
                *(v256_t *)v131 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 96), *(v256_u *)v131);
                v132 = v20 + 128;
                *(v256_t *)v132 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 128), *(v256_u *)v132);
                v133 = v20 + 160;
                *(v256_t *)v133 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 160), *(v256_u *)v133);
                v134 = v20 + 192;
                *(v256_t *)v134 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 192), *(v256_u *)v134);
                v135 = v20 + 224;
                *(v256_t *)v135 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 224), *(v256_u *)v135);
                v136 = v20 + 256;
                *(v256_t *)v136 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 256), *(v256_u *)v136);
                v137 = v20 + 288;
                *(v256_t *)v137 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 288), *(v256_u *)v137);
                v138 = v20 + 320;
                *(v256_t *)v138 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 320), *(v256_u *)v138);
                v139 = v20 + 352;
                *(v256_t *)v139 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 352), *(v256_u *)v139);
                v140 = v20 + 384;
                *(v256_t *)v140 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 384), *(v256_u *)v140);
                v141 = v20 + 416;
                *(v256_t *)v141 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 416), *(v256_u *)v141);
                v142 = v20 + 448;
                *(v256_t *)v142 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 448), *(v256_u *)v142);
                v143 = v20 + 480;
                *(v256_t *)v143 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 480), *(v256_u *)v143);
                v144 = v20 + 512;
                *(v256_t *)v144 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 512), *(v256_u *)v144);
                v145 = v20 + 544;
                *(v256_t *)v145 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 544), *(v256_u *)v145);
                v146 = v20 + 576;
                *(v256_t *)v146 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 576), *(v256_u *)v146);
                v147 = v20 + 608;
                *(v256_t *)v147 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 608), *(v256_u *)v147);
                v148 = v20 + 640;
                *(v256_t *)v148 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 640), *(v256_u *)v148);
                v149 = v20 + 672;
                *(v256_t *)v149 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 672), *(v256_u *)v149);
                v150 = v20 + 704;
                *(v256_t *)v150 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 704), *(v256_u *)v150);
                v151 = v20 + 736;
                *(v256_t *)v151 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 736), *(v256_u *)v151);
                v152 = v20 + 768;
                *(v256_t *)v152 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 768), *(v256_u *)v152);
                v153 = v20 + 800;
                *(v256_t *)v153 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 800), *(v256_u *)v153);
                v154 = v20 + 832;
                *(v256_t *)v154 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 832), *(v256_u *)v154);
                v155 = v20 + 864;
                *(v256_t *)v155 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 864), *(v256_u *)v155);
                v156 = v20 + 896;
                *(v256_t *)v156 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 896), *(v256_u *)v156);
                v157 = v20 + 928;
                *(v256_t *)v157 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 928), *(v256_u *)v157);
                v158 = v_fmuladd32x8(v25, *(v256_t *)(v27 + 960), *(v256_u *)(v20 + 960));
                v89 = trunc128_256(v158);
                v90 = extract128_256(v158, 128);
                v91 = trunc128_256(v25);
                v92 = extract128_256(v25, 128);
            }
            *(v256_t *)(v20 + 960) = concat256_128(v90, v89);
            v159 = v20 + 992;
            *(v256_t *)v159 = v_fmuladd32x8(concat256_128(v92, v91), *(v256_t *)(v27 + 992), *(v256_u *)v159);
        }
    continue_b3:
        v6 = v6 + 1;
        v7 = v7 + 16;
    } while (a1 != (uint32_t)v6);
    return;
}

float sub_144dceae0(struct s_144dceae0_0 *a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = a1->f0xc_f32;
    if (10.0f > v1) {
        v1 = 10.0f;
    }
    *(float_u *)a2 = v1;
    v2 = a1->f0xc_f32;
    v3 = a1->f0x10_f32;
    if (v3 > v2) {
        v4 = v2;
    } else {
        v4 = v3;
    }
    if (0.0f > v3) {
        v4 = 0.0f;
    }
    v5 = v4 + v2;
    if (1.0f > v5) {
        v5 = 1.0f;
    }
    *(float_u *)a3 = v5;
    v6 = f32_max_x86(0.1f, a1->f0x8_f32);
    *(float_u *)a4 = v6;
    return v6;
}

int8_t sub_144dceb70(uint128_t a1, uint128_t a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144dceb70_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_144dceb70_32 *)a5;
    *(uint128_u *)v1 = 0;
    v1->f0x10_64 = 0;
    local_c = 0x3f800000;
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    local_1c = 0;
    if (a4 > 17 || !(((uint32_t)0x20022 >> (a4 & 0x1f)) & 1)) {
        if (0.01f > as_f32((uint32_t)a1)) {
            a1 = 0x3c23d70a;
        }
    }
    v2 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    if (!(v2 > as_f32((uint32_t)a2))) {
        a2 = insert128(a1, as_u32(v2), 0, 32);
    }
    v3 = sub_144dcec80(a4, a1, a2, a3, &local_c, &local_10, &local_14, &local_18, &local_1c);
    if ((uint8_t)v3 != 0) {
        v1->f0x14_32 = 2;
        v1->f0x0_32 = local_c;
        v1->f0x4_32 = local_10;
        v1->f0x8_32 = local_14;
        v1->f0xc_32 = local_18;
        v1->f0x10_32 = local_1c;
    }
    return v3;
}

int8_t sub_144dcec80(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    if (a1 > 17) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0: case 16:
        goto L_b4;
    case 1: case 17:
        break;
    case 2: case 6:
        sub_1455d6b50(a2, a3, v1, v2, v3, v4, v5);
        return 1;
    case 3: case 7:
        sub_144ace7c0(a2, a3, v1, v2, v3, v4, v5);
        return 1;
    case 4:
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32);
        goto L_b4;
    case 5:
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32);
        break;
    case 8:
        sub_144dcfbe0(a2, a3, a4, v1, v2, v3, v4, v5);
        return 1;
    case 9: case 10:
        sub_1455d7fd0(a2, a3, a4, v1, v2, v3, v4, v5);
        return 1;
    case 11: case 12:
        sub_144dcf9f0(a2, a3, a4, v1, v2, v3, v4, v5);
        return 1;
    case 13: case 14:
        return 0;
    case 15:
        sub_144acf5e0(a2, a4, v1, v2, v3, v4, v5);
        return 1;
    default:
        __unreachable();
    }
    sub_144dd0050(a2, a4, v1, v2, v3, v4, v5);
    return 1;
L_b4:
    sub_144dcf8a0(a2, a4, v1, v2, v3, v4, v5);
    return 1;
}

void sub_144dcee00(struct s_144dcee00_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6;
    int32_t v3;
    void *v4, *v7, *v19, *v20, *v21, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46,
        *v48, *v50, *v52, *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v67, *v68, *v69, *v71, *v72, *v83,
        *v84, *v86, *v88, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147;
    struct s_144dcee00_34 *v5;
    uint128_t v8, v74, v75, v76, v77, v79, v80, v117, v118, v149, v150, v151, v152;
    v256_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v70, v73, v78, v81, v82,
        v85, v87, v89, v116, v148, v153;
    float v11;
    uint32_t v154;

    v1 = a1->f0x8_16;
    if (v1 == 0xffff) {
        return;
    }
    sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v1);
    if ((a1->f0x38_8 & 2) != 0) {
        return;
    }
    v2 = sub_144d9f6a0(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), a1->f0x8_16);
    v3 = a1->f0x240_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + 64;
    do {
        v5 = (struct s_144dcee00_34 *)sub_144dccaf0(*(uint16_u *)(v4 + 10));
        if (v5 == NULL || v5->f0x802_8 != 1) goto continue_b16;
        if (v5->f0x7d0_32 == 0) goto continue_b16;
        v6 = 0;
        do {
            if (!((*(uint64_u *)(v4 + ((uint64_t)((uint32_t)v6 >> 6) << 3)) >> (v6 & 0x3f)) & 1)) goto continue_b9;
            v7 = *(ptr_u *)((void *)v5 + ((int64_t)(int32_t)v6 << 3) + 1648);
            if (v7 == NULL) goto continue_b9;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 8),   &v8);
            v9 = zext256_32((uint32_t)v8);
            v10 = v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0);
            if (ne1_256(and256(v_fcmp_uno32x8(v10, *(v256_u *)&g_145f437e0), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                v11 = as_f32((uint32_t)v8) - as_f32((uint32_t)v8);
                v12 = v_shuffle32x8(zext256_32(as_u32(v11)), zext256_32(as_u32(v11)), 0, 0, 0, 0, 0, 0, 0, 0);
                v13 = v_fmuladd32x8(v12, *(v256_t *)&g_14615f3e0, v10);
                v14 = v_fmuladd32x8(v12, *(v256_t *)&g_14615f400, v10);
                v15 = v_fmuladd32x8(v12, *(v256_t *)&g_14615f420, v10);
                v16 = v_fmuladd32x8(v12, *(v256_u *)&g_14615f440, v10);
                v17 = zext256_32(as_u32(v11 * 0.125f));
                v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
                *(v256_t *)v2 = v_fmuladd32x8(v13, *(v256_t *)v7, *(v256_u *)v2);
                v19 = (void *)(v2 + 32);
                *(v256_t *)v19 = v_fmuladd32x8(v14, *(v256_t *)(v7 + 32), *(v256_u *)v19);
                v20 = (void *)(v2 + 64);
                *(v256_t *)v20 = v_fmuladd32x8(v15, *(v256_t *)(v7 + 64), *(v256_u *)v20);
                v21 = (void *)(v2 + 96);
                v22 = v_fadd32x8(v16, v18);
                *(v256_t *)v21 = v_fmuladd32x8(v16, *(v256_t *)(v7 + 96), *(v256_u *)v21);
                v23 = v_fadd32x8(v13, v18);
                v24 = v_fadd32x8(v14, v18);
                v25 = v_fadd32x8(v15, v18);
                v26 = (void *)(v2 + 128);
                v27 = v_fadd32x8(v23, v18);
                *(v256_t *)v26 = v_fmuladd32x8(v23, *(v256_t *)(v7 + 128), *(v256_u *)v26);
                v28 = (void *)(v2 + 160);
                v29 = v_fadd32x8(v24, v18);
                *(v256_t *)v28 = v_fmuladd32x8(v24, *(v256_t *)(v7 + 160), *(v256_u *)v28);
                v30 = (void *)(v2 + 192);
                v31 = v_fadd32x8(v25, v18);
                *(v256_t *)v30 = v_fmuladd32x8(v25, *(v256_t *)(v7 + 192), *(v256_u *)v30);
                v32 = (void *)(v2 + 224);
                v33 = v_fadd32x8(v22, v18);
                *(v256_t *)v32 = v_fmuladd32x8(v22, *(v256_t *)(v7 + 224), *(v256_u *)v32);
                v34 = (void *)(v2 + 256);
                v35 = v_fadd32x8(v27, v18);
                *(v256_t *)v34 = v_fmuladd32x8(v27, *(v256_t *)(v7 + 256), *(v256_u *)v34);
                v36 = (void *)(v2 + 288);
                v37 = v_fadd32x8(v29, v18);
                *(v256_t *)v36 = v_fmuladd32x8(v29, *(v256_t *)(v7 + 288), *(v256_u *)v36);
                v38 = (void *)(v2 + 320);
                v39 = v_fadd32x8(v31, v18);
                *(v256_t *)v38 = v_fmuladd32x8(v31, *(v256_t *)(v7 + 320), *(v256_u *)v38);
                v40 = (void *)(v2 + 352);
                v41 = v_fadd32x8(v33, v18);
                *(v256_t *)v40 = v_fmuladd32x8(v33, *(v256_t *)(v7 + 352), *(v256_u *)v40);
                v42 = (void *)(v2 + 384);
                v43 = v_fadd32x8(v35, v18);
                *(v256_t *)v42 = v_fmuladd32x8(v35, *(v256_t *)(v7 + 384), *(v256_u *)v42);
                v44 = (void *)(v2 + 416);
                v45 = v_fadd32x8(v37, v18);
                *(v256_t *)v44 = v_fmuladd32x8(v37, *(v256_t *)(v7 + 416), *(v256_u *)v44);
                v46 = (void *)(v2 + 448);
                v47 = v_fadd32x8(v39, v18);
                *(v256_t *)v46 = v_fmuladd32x8(v39, *(v256_t *)(v7 + 448), *(v256_u *)v46);
                v48 = (void *)(v2 + 480);
                v49 = v_fadd32x8(v41, v18);
                *(v256_t *)v48 = v_fmuladd32x8(v41, *(v256_t *)(v7 + 480), *(v256_u *)v48);
                v50 = (void *)(v2 + 512);
                v51 = v_fadd32x8(v43, v18);
                *(v256_t *)v50 = v_fmuladd32x8(v43, *(v256_t *)(v7 + 512), *(v256_u *)v50);
                v52 = (void *)(v2 + 544);
                v53 = v_fadd32x8(v45, v18);
                *(v256_t *)v52 = v_fmuladd32x8(v45, *(v256_t *)(v7 + 544), *(v256_u *)v52);
                v54 = (void *)(v2 + 576);
                v55 = v_fadd32x8(v47, v18);
                *(v256_t *)v54 = v_fmuladd32x8(v47, *(v256_t *)(v7 + 576), *(v256_u *)v54);
                v56 = (void *)(v2 + 608);
                v57 = v_fadd32x8(v49, v18);
                *(v256_t *)v56 = v_fmuladd32x8(v49, *(v256_t *)(v7 + 608), *(v256_u *)v56);
                v58 = (void *)(v2 + 640);
                v59 = v_fadd32x8(v51, v18);
                *(v256_t *)v58 = v_fmuladd32x8(v51, *(v256_t *)(v7 + 640), *(v256_u *)v58);
                v60 = (void *)(v2 + 672);
                v61 = v_fadd32x8(v53, v18);
                *(v256_t *)v60 = v_fmuladd32x8(v53, *(v256_t *)(v7 + 672), *(v256_u *)v60);
                v62 = (void *)(v2 + 704);
                v63 = v_fadd32x8(v55, v18);
                *(v256_t *)v62 = v_fmuladd32x8(v55, *(v256_t *)(v7 + 704), *(v256_u *)v62);
                v64 = (void *)(v2 + 736);
                v65 = v_fadd32x8(v57, v18);
                *(v256_t *)v64 = v_fmuladd32x8(v57, *(v256_t *)(v7 + 736), *(v256_u *)v64);
                v66 = (void *)(v2 + 768);
                *(v256_t *)v66 = v_fmuladd32x8(v59, *(v256_t *)(v7 + 768), *(v256_u *)v66);
                v67 = (void *)(v2 + 800);
                *(v256_t *)v67 = v_fmuladd32x8(v61, *(v256_t *)(v7 + 800), *(v256_u *)v67);
                v68 = (void *)(v2 + 832);
                *(v256_t *)v68 = v_fmuladd32x8(v63, *(v256_t *)(v7 + 832), *(v256_u *)v68);
                v69 = (void *)(v2 + 864);
                v70 = v_fadd32x8(v65, v18);
                *(v256_t *)v69 = v_fmuladd32x8(v65, *(v256_t *)(v7 + 864), *(v256_u *)v69);
                v71 = (void *)(v2 + 896);
                *(v256_t *)v71 = v_fmuladd32x8(v_fadd32x8(v59, v18), *(v256_t *)(v7 + 896), *(v256_u *)v71);
                v72 = (void *)(v2 + 928);
                *(v256_t *)v72 = v_fmuladd32x8(v_fadd32x8(v61, v18), *(v256_t *)(v7 + 928), *(v256_u *)v72);
                v73 = v_fmuladd32x8(v_fadd32x8(v63, v18), *(v256_t *)(v7 + 960), *(v256_u *)(v2 + 960));
                v74 = trunc128_256(v73);
                v75 = extract128_256(v73, 128);
                v76 = trunc128_256(v70);
                v77 = extract128_256(v70, 128);
                *(v256_t *)(v2 + 960) = concat256_128(v75, v74);
                v78 = v_fmuladd32x8(concat256_128(v77, v76), *(v256_t *)(v7 + 992), *(v256_u *)(v2 + 992));
                v79 = trunc128_256(v78);
                v80 = extract128_256(v78, 128);
            } else {
                v81 = *(v256_t *)v2;
                v82 = *(v256_t *)v7;
                if (eq1_256(and256(v_fcmp_une32x8(v10, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    *(v256_t *)v2 = v_fadd32x8(v81, v82);
                    v83 = (void *)(v2 + 32);
                    v84 = (void *)(v2 + 64);
                    v85 = *(v256_t *)v84;
                    v86 = (void *)(v2 + 96);
                    v87 = *(v256_t *)v86;
                    v88 = (void *)(v2 + 128);
                    v89 = *(v256_t *)v88;
                    *(v256_t *)v83 = v_fadd32x8(*(v256_t *)v83, *(v256_u *)(v7 + 32));
                    *(v256_t *)v84 = v_fadd32x8(v85, *(v256_u *)(v7 + 64));
                    *(v256_t *)v86 = v_fadd32x8(v87, *(v256_u *)(v7 + 96));
                    *(v256_t *)v88 = v_fadd32x8(v89, *(v256_u *)(v7 + 128));
                    v90 = (void *)(v2 + 160);
                    *(v256_t *)v90 = v_fadd32x8(*(v256_t *)v90, *(v256_u *)(v7 + 160));
                    v91 = (void *)(v2 + 192);
                    *(v256_t *)v91 = v_fadd32x8(*(v256_t *)v91, *(v256_u *)(v7 + 192));
                    v92 = (void *)(v2 + 224);
                    *(v256_t *)v92 = v_fadd32x8(*(v256_t *)v92, *(v256_u *)(v7 + 224));
                    v93 = (void *)(v2 + 256);
                    *(v256_t *)v93 = v_fadd32x8(*(v256_t *)v93, *(v256_u *)(v7 + 256));
                    v94 = (void *)(v2 + 288);
                    *(v256_t *)v94 = v_fadd32x8(*(v256_t *)v94, *(v256_u *)(v7 + 288));
                    v95 = (void *)(v2 + 320);
                    *(v256_t *)v95 = v_fadd32x8(*(v256_t *)v95, *(v256_u *)(v7 + 320));
                    v96 = (void *)(v2 + 352);
                    *(v256_t *)v96 = v_fadd32x8(*(v256_t *)v96, *(v256_u *)(v7 + 352));
                    v97 = (void *)(v2 + 384);
                    *(v256_t *)v97 = v_fadd32x8(*(v256_t *)v97, *(v256_u *)(v7 + 384));
                    v98 = (void *)(v2 + 416);
                    *(v256_t *)v98 = v_fadd32x8(*(v256_t *)v98, *(v256_u *)(v7 + 416));
                    v99 = (void *)(v2 + 448);
                    *(v256_t *)v99 = v_fadd32x8(*(v256_t *)v99, *(v256_u *)(v7 + 448));
                    v100 = (void *)(v2 + 480);
                    *(v256_t *)v100 = v_fadd32x8(*(v256_t *)v100, *(v256_u *)(v7 + 480));
                    v101 = (void *)(v2 + 512);
                    *(v256_t *)v101 = v_fadd32x8(*(v256_t *)v101, *(v256_u *)(v7 + 512));
                    v102 = (void *)(v2 + 544);
                    *(v256_t *)v102 = v_fadd32x8(*(v256_t *)v102, *(v256_u *)(v7 + 544));
                    v103 = (void *)(v2 + 576);
                    *(v256_t *)v103 = v_fadd32x8(*(v256_t *)v103, *(v256_u *)(v7 + 576));
                    v104 = (void *)(v2 + 608);
                    *(v256_t *)v104 = v_fadd32x8(*(v256_t *)v104, *(v256_u *)(v7 + 608));
                    v105 = (void *)(v2 + 640);
                    *(v256_t *)v105 = v_fadd32x8(*(v256_t *)v105, *(v256_u *)(v7 + 640));
                    v106 = (void *)(v2 + 672);
                    *(v256_t *)v106 = v_fadd32x8(*(v256_t *)v106, *(v256_u *)(v7 + 672));
                    v107 = (void *)(v2 + 704);
                    *(v256_t *)v107 = v_fadd32x8(*(v256_t *)v107, *(v256_u *)(v7 + 704));
                    v108 = (void *)(v2 + 736);
                    *(v256_t *)v108 = v_fadd32x8(*(v256_t *)v108, *(v256_u *)(v7 + 736));
                    v109 = (void *)(v2 + 768);
                    *(v256_t *)v109 = v_fadd32x8(*(v256_t *)v109, *(v256_u *)(v7 + 768));
                    v110 = (void *)(v2 + 800);
                    *(v256_t *)v110 = v_fadd32x8(*(v256_t *)v110, *(v256_u *)(v7 + 800));
                    v111 = (void *)(v2 + 832);
                    *(v256_t *)v111 = v_fadd32x8(*(v256_t *)v111, *(v256_u *)(v7 + 832));
                    v112 = (void *)(v2 + 864);
                    *(v256_t *)v112 = v_fadd32x8(*(v256_t *)v112, *(v256_u *)(v7 + 864));
                    v113 = (void *)(v2 + 896);
                    *(v256_t *)v113 = v_fadd32x8(*(v256_t *)v113, *(v256_u *)(v7 + 896));
                    v114 = (void *)(v2 + 928);
                    *(v256_t *)v114 = v_fadd32x8(*(v256_t *)v114, *(v256_u *)(v7 + 928));
                    v115 = (void *)(v2 + 960);
                    *(v256_t *)v115 = v_fadd32x8(*(v256_t *)v115, *(v256_u *)(v7 + 960));
                    v116 = v_fadd32x8(*(v256_t *)(v2 + 992), *(v256_u *)(v7 + 992));
                    v117 = trunc128_256(v116);
                    v118 = extract128_256(v116, 128);
                    *(v256_t *)(v2 + 992) = concat256_128(v118, v117);
                    goto continue_b9;
                }
                *(v256_t *)v2 = v_fmuladd32x8(v10, v82, v81);
                v119 = (void *)(v2 + 32);
                *(v256_t *)v119 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 32), *(v256_u *)v119);
                v120 = (void *)(v2 + 64);
                *(v256_t *)v120 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 64), *(v256_u *)v120);
                v121 = (void *)(v2 + 96);
                *(v256_t *)v121 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 96), *(v256_u *)v121);
                v122 = (void *)(v2 + 128);
                *(v256_t *)v122 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 128), *(v256_u *)v122);
                v123 = (void *)(v2 + 160);
                *(v256_t *)v123 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 160), *(v256_u *)v123);
                v124 = (void *)(v2 + 192);
                *(v256_t *)v124 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 192), *(v256_u *)v124);
                v125 = (void *)(v2 + 224);
                *(v256_t *)v125 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 224), *(v256_u *)v125);
                v126 = (void *)(v2 + 256);
                *(v256_t *)v126 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 256), *(v256_u *)v126);
                v127 = (void *)(v2 + 288);
                *(v256_t *)v127 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 288), *(v256_u *)v127);
                v128 = (void *)(v2 + 320);
                *(v256_t *)v128 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 320), *(v256_u *)v128);
                v129 = (void *)(v2 + 352);
                *(v256_t *)v129 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 352), *(v256_u *)v129);
                v130 = (void *)(v2 + 384);
                *(v256_t *)v130 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 384), *(v256_u *)v130);
                v131 = (void *)(v2 + 416);
                *(v256_t *)v131 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 416), *(v256_u *)v131);
                v132 = (void *)(v2 + 448);
                *(v256_t *)v132 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 448), *(v256_u *)v132);
                v133 = (void *)(v2 + 480);
                *(v256_t *)v133 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 480), *(v256_u *)v133);
                v134 = (void *)(v2 + 512);
                *(v256_t *)v134 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 512), *(v256_u *)v134);
                v135 = (void *)(v2 + 544);
                *(v256_t *)v135 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 544), *(v256_u *)v135);
                v136 = (void *)(v2 + 576);
                *(v256_t *)v136 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 576), *(v256_u *)v136);
                v137 = (void *)(v2 + 608);
                *(v256_t *)v137 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 608), *(v256_u *)v137);
                v138 = (void *)(v2 + 640);
                *(v256_t *)v138 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 640), *(v256_u *)v138);
                v139 = (void *)(v2 + 672);
                *(v256_t *)v139 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 672), *(v256_u *)v139);
                v140 = (void *)(v2 + 704);
                *(v256_t *)v140 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 704), *(v256_u *)v140);
                v141 = (void *)(v2 + 736);
                *(v256_t *)v141 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 736), *(v256_u *)v141);
                v142 = (void *)(v2 + 768);
                *(v256_t *)v142 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 768), *(v256_u *)v142);
                v143 = (void *)(v2 + 800);
                *(v256_t *)v143 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 800), *(v256_u *)v143);
                v144 = (void *)(v2 + 832);
                *(v256_t *)v144 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 832), *(v256_u *)v144);
                v145 = (void *)(v2 + 864);
                *(v256_t *)v145 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 864), *(v256_u *)v145);
                v146 = (void *)(v2 + 896);
                *(v256_t *)v146 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 896), *(v256_u *)v146);
                v147 = (void *)(v2 + 928);
                *(v256_t *)v147 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 928), *(v256_u *)v147);
                v148 = v_fmuladd32x8(v10, *(v256_t *)(v7 + 960), *(v256_u *)(v2 + 960));
                v149 = trunc128_256(v148);
                v150 = extract128_256(v148, 128);
                v151 = trunc128_256(v10);
                v152 = extract128_256(v10, 128);
                *(v256_t *)(v2 + 960) = concat256_128(v150, v149);
                v153 = v_fmuladd32x8(concat256_128(v152, v151), *(v256_t *)(v7 + 992), *(v256_u *)(v2 + 992));
                v79 = trunc128_256(v153);
                v80 = extract128_256(v153, 128);
            }
            *(v256_t *)(v2 + 992) = concat256_128(v80, v79);
        continue_b9:
            v154 = (uint32_t)v6 + 1;
            v6 = v154;
        } while (v154 < v5->f0x7d0_32);
    continue_b16:
        v4 = v4 + 16;
    } while ((uint64_t)v4 != (uint64_t)a1 + ((int64_t)v3 << 4) + 64);
    return;
}

float sub_144dcf8a0(uint128_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.00013089969f), 0, 32);
    if (as_f32((uint32_t)a1) > 20000.16f || 0.01f > as_f32((uint32_t)a1)) {
        v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.01f), 0, 32), v_select32x4(insert128(0x469c4052, (uint32_t)-(int32_t)!(20000.16f < as_f32((uint32_t)a1)), 0, 32), v4, u128(0x40278d8e40278d8e, 0x40278d8e40278d8e)), u128(0x35afb0ca35afb0ca, 0x35afb0ca35afb0ca));
    }
    v5 = cosf(v4);
    v6 = sinf(v4);
    v7 = as_f32((uint32_t)v6) * as_f32((uint32_t)as_u128(sinhf(0.5f / a2)));
    v8 = 1.0f - as_f32((uint32_t)v5);
    v9 = 1.0f / (v7 + 1.0f);
    v10 = 0.5f * v8 * v9;
    v11 = (1.0f - v7) * v9;
    *(float_u *)a3 = v10;
    *(float_u *)a4 = v8 * v9;
    *(float_u *)v1 = v10;
    *(float_u *)v2 = as_f32((uint32_t)v5) * -2.0f * v9;
    *(float_u *)v3 = v11;
    return v11;
}

float sub_144dcf9f0(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v7, v11, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (!(1e-6f > as_f32((uint32_t)a2)) && !(1e-6f > as_f32((uint32_t)a3))) {
        if (!(0.01f > as_f32((uint32_t)a1)) && !(as_f32((uint32_t)a1) > 20000.16f)) {
            v5 = as_f32((uint32_t)a1) * 0.00013089969f;
            v6 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
            v7 = sinf(v5);
            v8 = as_f32((uint32_t)as_u128(cosf(v5)));
            v9 = as_f32((uint32_t)v7);
            v10 = f32_min_x86(v6, as_f32((uint32_t)a2));
            goto L_b5;
        }
    }
    v11 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.01f), 0, 32), insert128(0x469c4052, as_u32(f32_min_x86(20000.16f, as_f32((uint32_t)a1))), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v12 = as_f32((uint32_t)v11) * 0.00013089969f;
    v6 = as_f32((uint32_t)v11) + as_f32((uint32_t)v11);
    v13 = sinf(v12);
    v8 = as_f32((uint32_t)as_u128(cosf(v12)));
    a3 = insert128(0x358637bd, as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)a3))), 0, 32);
    v9 = as_f32((uint32_t)v13);
    v10 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1e-6f), 0, 32), u128(0x358637bd358637bd, 0x358637bd358637bd), insert128(v11, as_u32(f32_min_x86(v6, as_f32((uint32_t)a2))), 0, 32)));
L_b5:
    v14 = as_f32((uint32_t)a3) + -1.0f;
    v15 = v14 * v8;
    v16 = v10 * f32_sqrt(as_f32((uint32_t)a3)) * (v9 + v9) / v6;
    v17 = as_f32((uint32_t)a3) + 1.0f;
    v18 = v15 + v17;
    v19 = v17 * v8;
    v20 = v17 - v15;
    v21 = 1.0f / (v16 + v20);
    *(float_u *)a4 = (v16 + v18) * as_f32((uint32_t)a3) * v21;
    *(float_u *)v1 = as_f32((uint32_t)a3) * -2.0f * (v19 + v14) * v21;
    *(float_u *)v2 = (v18 - v16) * as_f32((uint32_t)a3) * v21;
    v22 = (v14 - v19) * (v21 + v21);
    *(float_u *)v3 = v22;
    *(float_u *)v4 = (v20 - v16) * v21;
    return v22;
}

float sub_144dcfbe0(uint128_t a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18;
    uint128_t v9, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = a3 * 1.4142f;
    if (!(1e-6f > as_f32((uint32_t)a2)) && !(1e-6f > v5)) {
        if (!(1e-6f > as_f32((uint32_t)a1)) && !(as_f32((uint32_t)a1) > 20000.0f)) {
            v6 = as_f32((uint32_t)a1) * 0.00013089969f;
            v7 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
            v8 = f32_min_x86(v7, as_f32((uint32_t)a2)) * as_f32((uint32_t)as_u128(sinf(v6))) / v7;
            v9 = cosf(v6);
            v10 = v8 / v5;
            v11 = v8 * v5;
            goto L_b5;
        }
    }
    v12 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 1e-6f), 0, 32), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)a1))), 0, 32), 0x358637bd);
    v13 = as_f32((uint32_t)v12) * 0.00013089969f;
    v14 = as_f32((uint32_t)v12) + as_f32((uint32_t)v12);
    v15 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1e-6f), 0, 32), 0x358637bd, insert128(v12, as_u32(f32_min_x86(v14, as_f32((uint32_t)a2))), 0, 32))) * as_f32((uint32_t)as_u128(sinf(v13))) / v14;
    v9 = cosf(v13);
    v16 = f32_max_x86(1e-6f, v5);
    v10 = v15 / v16;
    v11 = v15 * v16;
L_b5:
    v17 = 1.0f / (v10 + 1.0f);
    v18 = as_f32((uint32_t)v9) * -2.0f * v17;
    *(float_u *)a4 = (v11 + 1.0f) * v17;
    *(float_u *)v1 = v18;
    *(float_u *)v2 = (1.0f - v11) * v17;
    *(float_u *)v3 = v18;
    *(float_u *)v4 = (1.0f - v10) * v17;
    return v18;
}

void sub_144dcfd70(struct s_144dcfd70_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v12, *v18, *v20, *v22, *v24, *v30, *v36, *v38, *v40, *v42, *v47, *v53,
        *v55, *v57, *v59, *v63, *v69, *v71, *v73, *v75;
    uint128_t v5, v7, v8, v11, v13, v14, v15, v16, v19, v21, v23, v25, v26, v29, v31, v32, v33, v34, v37,
        v39, v41, v43, v46, v48, v49, v50, v51, v54, v56, v58, v62, v64, v65, v66, v67, v70, v72, v74;
    uint64_t v9, v27, v44, v60;
    uint32_t v10, v17, v28, v35, v45, v52, v61, v68;

    v1 = (void *)a1->f0x670_64;
    if (v1 == NULL) {
        memset(*(uint64_u *)a4, 0, 4096); return;
    }
    v2 = (void *)a1->f0x678_64;
    if (v2 == NULL) {
        memset(*(uint64_u *)a4, 0, 4096); return;
    }
    v3 = (void *)a1->f0x680_64;
    if (v3 == NULL) {
        memset(*(uint64_u *)a4, 0, 4096); return;
    }
    v4 = (void *)a1->f0x688_64;
    if (v4 == NULL) {
        memset(*(uint64_u *)a4, 0, 4096); return;
    }
    v5 = *(uint128_t *)a3;
    v6 = *(ptr_u *)a4;
    v7 = v_fsub32x4(*(uint128_t *)a2, v5);
    v8 = v_fmul32x4(v7, u128(0x3b8000003b800000, 0x3b8000003b800000));
    v9 = 0;
    v10 = 0xfffffffc;
    v11 = v5;
    do {
        v12 = v6 + v9;
        v13 = *(uint32_u *)v12;
        v14 = *(uint32_u *)(v12 + 4);
        v15 = *(uint32_u *)(v12 + 8);
        v16 = *(uint32_u *)(v12 + 12);
        v17 = v10 + 4;
        v18 = v1 + (v9 << 2);
        v19 = v_fadd32x4(v11, v8);
        *(uint128_t *)v18 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v18);
        v20 = v18 + 16;
        v21 = v_fadd32x4(v19, v8);
        *(uint128_t *)v20 = v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v20);
        v22 = v18 + 32;
        v23 = v_fadd32x4(v21, v8);
        *(uint128_t *)v22 = v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v22);
        v24 = v18 + 48;
        *(uint128_t *)v24 = v_fmuladd32x4(v23, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v24);
        v9 = v9 + 16;
        v10 = v17;
        v11 = v_fadd32x4(v23, v8);
    } while (v10 < 60);
    v25 = v_fmul32x4(v7, u128(0x3e8000003e800000, 0x3e8000003e800000));
    v26 = v_fadd32x4(v25, v5);
    v27 = 0;
    v28 = 0xfffffffc;
    v29 = v26;
    do {
        v30 = v6 + v27;
        v31 = *(uint32_u *)(v30 + 256);
        v32 = *(uint32_u *)(v30 + 260);
        v33 = *(uint32_u *)(v30 + 264);
        v34 = *(uint32_u *)(v30 + 268);
        v35 = v28 + 4;
        v36 = v2 + (v27 << 2);
        v37 = v_fadd32x4(v29, v8);
        *(uint128_t *)v36 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v36);
        v38 = v36 + 16;
        v39 = v_fadd32x4(v37, v8);
        *(uint128_t *)v38 = v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v38);
        v40 = v36 + 32;
        v41 = v_fadd32x4(v39, v8);
        *(uint128_t *)v40 = v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v40);
        v42 = v36 + 48;
        *(uint128_t *)v42 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v42);
        v27 = v27 + 16;
        v28 = v35;
        v29 = v_fadd32x4(v41, v8);
    } while (v28 < 60);
    v43 = v_fadd32x4(v26, v25);
    v44 = 0;
    v45 = 0xfffffffc;
    v46 = v43;
    do {
        v47 = v6 + v44;
        v48 = *(uint32_u *)(v47 + 512);
        v49 = *(uint32_u *)(v47 + 516);
        v50 = *(uint32_u *)(v47 + 520);
        v51 = *(uint32_u *)(v47 + 524);
        v52 = v45 + 4;
        v53 = v3 + (v44 << 2);
        v54 = v_fadd32x4(v46, v8);
        *(uint128_t *)v53 = v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v53);
        v55 = v53 + 16;
        v56 = v_fadd32x4(v54, v8);
        *(uint128_t *)v55 = v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v55);
        v57 = v53 + 32;
        v58 = v_fadd32x4(v56, v8);
        *(uint128_t *)v57 = v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v57);
        v59 = v53 + 48;
        *(uint128_t *)v59 = v_fmuladd32x4(v58, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v59);
        v44 = v44 + 16;
        v45 = v52;
        v46 = v_fadd32x4(v58, v8);
    } while (v45 < 60);
    v60 = 0;
    v61 = 0xfffffffc;
    v62 = v_fadd32x4(v43, v25);
    do {
        v63 = v6 + v60;
        v64 = *(uint32_u *)(v63 + 768);
        v65 = *(uint32_u *)(v63 + 772);
        v66 = *(uint32_u *)(v63 + 776);
        v67 = *(uint32_u *)(v63 + 780);
        v68 = v61 + 4;
        v69 = v4 + (v60 << 2);
        v70 = v_fadd32x4(v62, v8);
        *(uint128_t *)v69 = v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v69);
        v71 = v69 + 16;
        v72 = v_fadd32x4(v70, v8);
        *(uint128_t *)v71 = v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)v71);
        v73 = v69 + 32;
        v74 = v_fadd32x4(v72, v8);
        *(uint128_t *)v73 = v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)v73);
        v75 = v69 + 48;
        *(uint128_t *)v75 = v_fmuladd32x4(v74, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v75);
        v60 = v60 + 16;
        v61 = v68;
        v62 = v_fadd32x4(v74, v8);
    } while (v61 < 60);
    return;
}

float sub_144dd0050(uint128_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.00013089969f), 0, 32);
    if (as_f32((uint32_t)a1) > 20000.16f || 0.01f > as_f32((uint32_t)a1)) {
        v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.01f), 0, 32), v_select32x4(insert128(0x469c4052, (uint32_t)-(int32_t)!(20000.16f < as_f32((uint32_t)a1)), 0, 32), v4, u128(0x40278d8e40278d8e, 0x40278d8e40278d8e)), u128(0x35afb0ca35afb0ca, 0x35afb0ca35afb0ca));
    }
    v5 = cosf(v4);
    v6 = sinf(v4);
    v7 = as_f32((uint32_t)v6) * as_f32((uint32_t)as_u128(sinhf(0.5f / a2)));
    v8 = 1.0f / (v7 + 1.0f);
    v9 = f32_fma(as_f32((uint32_t)v5), 0.5f, 0.5f) * v8;
    v10 = (1.0f - v7) * v8;
    *(float_u *)a3 = v9;
    *(float_u *)a4 = (-1.0f - as_f32((uint32_t)v5)) * v8;
    *(float_u *)v1 = v9;
    *(float_u *)v2 = as_f32((uint32_t)v5) * -2.0f * v8;
    *(float_u *)v3 = v10;
    return v10;
}

void sub_144dd01a0(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = (void *)&g_149aea980;
    v2 = v_fmul32x4(*(uint128_t *)(v1 + 16), u128(0x3f7800003f790000, 0x3f7a00003f7b0000));
    *(uint128_t *)&g_149aea980 = v_fmul32x4(*(uint128_t *)v1, u128(0x3f7c00003f7d0000, 0x3f7e00003f7f0000));
    *(uint128_t *)&g_149aea990 = v2;
    v3 = v_fmul32x4(*(uint128_t *)(v1 + 48), u128(0x3f7000003f710000, 0x3f7200003f730000));
    *(uint128_t *)&g_149aea9a0 = v_fmul32x4(*(uint128_t *)(v1 + 32), u128(0x3f7400003f750000, 0x3f7600003f770000));
    *(uint128_t *)&g_149aea9b0 = v3;
    v4 = v_fmul32x4(*(uint128_t *)(v1 + 80), u128(0x3f6800003f690000, 0x3f6a00003f6b0000));
    *(uint128_t *)&g_149aea9c0 = v_fmul32x4(*(uint128_t *)(v1 + 64), u128(0x3f6c00003f6d0000, 0x3f6e00003f6f0000));
    *(uint128_t *)&g_149aea9d0 = v4;
    v5 = v_fmul32x4(*(uint128_t *)(v1 + 112), u128(0x3f6000003f610000, 0x3f6200003f630000));
    *(uint128_t *)&g_149aea9e0 = v_fmul32x4(*(uint128_t *)(v1 + 96), u128(0x3f6400003f650000, 0x3f6600003f670000));
    *(uint128_t *)&g_149aea9f0 = v5;
    v6 = v_fmul32x4(*(uint128_t *)(v1 + 144), u128(0x3f5800003f590000, 0x3f5a00003f5b0000));
    *(uint128_t *)&g_149aeaa00 = v_fmul32x4(*(uint128_t *)(v1 + 128), u128(0x3f5c00003f5d0000, 0x3f5e00003f5f0000));
    *(uint128_t *)&g_149aeaa10 = v6;
    v7 = v_fmul32x4(*(uint128_t *)(v1 + 176), u128(0x3f5000003f510000, 0x3f5200003f530000));
    *(uint128_t *)&g_149aeaa20 = v_fmul32x4(*(uint128_t *)(v1 + 160), u128(0x3f5400003f550000, 0x3f5600003f570000));
    *(uint128_t *)&g_149aeaa30 = v7;
    v8 = v_fmul32x4(*(uint128_t *)(v1 + 208), u128(0x3f4800003f490000, 0x3f4a00003f4b0000));
    *(uint128_t *)&g_149aeaa40 = v_fmul32x4(*(uint128_t *)(v1 + 192), u128(0x3f4c00003f4d0000, 0x3f4e00003f4f0000));
    *(uint128_t *)&g_149aeaa50 = v8;
    v9 = v_fmul32x4(*(uint128_t *)(v1 + 240), u128(0x3f4000003f410000, 0x3f4200003f430000));
    *(uint128_t *)&g_149aeaa60 = v_fmul32x4(*(uint128_t *)(v1 + 224), u128(0x3f4400003f450000, 0x3f4600003f470000));
    *(uint128_t *)&g_149aeaa70 = v9;
    v10 = v_fmul32x4(*(uint128_t *)(v1 + 272), u128(0x3f3800003f390000, 0x3f3a00003f3b0000));
    *(uint128_t *)&g_149aeaa80 = v_fmul32x4(*(uint128_t *)(v1 + 256), u128(0x3f3c00003f3d0000, 0x3f3e00003f3f0000));
    *(uint128_t *)&g_149aeaa90 = v10;
    v11 = v_fmul32x4(*(uint128_t *)(v1 + 304), u128(0x3f3000003f310000, 0x3f3200003f330000));
    *(uint128_t *)&g_149aeaaa0 = v_fmul32x4(*(uint128_t *)(v1 + 288), u128(0x3f3400003f350000, 0x3f3600003f370000));
    *(uint128_t *)&g_149aeaab0 = v11;
    v12 = v_fmul32x4(*(uint128_t *)(v1 + 336), u128(0x3f2800003f290000, 0x3f2a00003f2b0000));
    *(uint128_t *)&g_149aeaac0 = v_fmul32x4(*(uint128_t *)(v1 + 320), u128(0x3f2c00003f2d0000, 0x3f2e00003f2f0000));
    *(uint128_t *)&g_149aeaad0 = v12;
    v13 = v_fmul32x4(*(uint128_t *)(v1 + 368), u128(0x3f2000003f210000, 0x3f2200003f230000));
    *(uint128_t *)&g_149aeaae0 = v_fmul32x4(*(uint128_t *)(v1 + 352), u128(0x3f2400003f250000, 0x3f2600003f270000));
    *(uint128_t *)&g_149aeaaf0 = v13;
    v14 = v_fmul32x4(*(uint128_t *)(v1 + 400), u128(0x3f1800003f190000, 0x3f1a00003f1b0000));
    *(uint128_t *)&g_149aeab00 = v_fmul32x4(*(uint128_t *)(v1 + 384), u128(0x3f1c00003f1d0000, 0x3f1e00003f1f0000));
    *(uint128_t *)&g_149aeab10 = v14;
    v15 = v_fmul32x4(*(uint128_t *)(v1 + 432), u128(0x3f1000003f110000, 0x3f1200003f130000));
    *(uint128_t *)&g_149aeab20 = v_fmul32x4(*(uint128_t *)(v1 + 416), u128(0x3f1400003f150000, 0x3f1600003f170000));
    *(uint128_t *)&g_149aeab30 = v15;
    v16 = v_fmul32x4(*(uint128_t *)(v1 + 464), u128(0x3f0800003f090000, 0x3f0a00003f0b0000));
    *(uint128_t *)&g_149aeab40 = v_fmul32x4(*(uint128_t *)(v1 + 448), u128(0x3f0c00003f0d0000, 0x3f0e00003f0f0000));
    *(uint128_t *)&g_149aeab50 = v16;
    v17 = v_fmul32x4(*(uint128_t *)(v1 + 496), u128(0x3f0000003f010000, 0x3f0200003f030000));
    *(uint128_t *)&g_149aeab60 = v_fmul32x4(*(uint128_t *)(v1 + 480), u128(0x3f0400003f050000, 0x3f0600003f070000));
    *(uint128_t *)&g_149aeab70 = v17;
    v18 = v_fmul32x4(*(uint128_t *)(v1 + 528), u128(0x3ef000003ef20000, 0x3ef400003ef60000));
    *(uint128_t *)&g_149aeab80 = v_fmul32x4(*(uint128_t *)(v1 + 512), u128(0x3ef800003efa0000, 0x3efc00003efe0000));
    *(uint128_t *)&g_149aeab90 = v18;
    v19 = v_fmul32x4(*(uint128_t *)(v1 + 560), u128(0x3ee000003ee20000, 0x3ee400003ee60000));
    *(uint128_t *)&g_149aeaba0 = v_fmul32x4(*(uint128_t *)(v1 + 544), u128(0x3ee800003eea0000, 0x3eec00003eee0000));
    *(uint128_t *)&g_149aeabb0 = v19;
    v20 = v_fmul32x4(*(uint128_t *)(v1 + 592), u128(0x3ed000003ed20000, 0x3ed400003ed60000));
    *(uint128_t *)&g_149aeabc0 = v_fmul32x4(*(uint128_t *)(v1 + 576), u128(0x3ed800003eda0000, 0x3edc00003ede0000));
    *(uint128_t *)&g_149aeabd0 = v20;
    v21 = v_fmul32x4(*(uint128_t *)(v1 + 624), u128(0x3ec000003ec20000, 0x3ec400003ec60000));
    *(uint128_t *)&g_149aeabe0 = v_fmul32x4(*(uint128_t *)(v1 + 608), u128(0x3ec800003eca0000, 0x3ecc00003ece0000));
    *(uint128_t *)&g_149aeabf0 = v21;
    v22 = v_fmul32x4(*(uint128_t *)(v1 + 656), u128(0x3eb000003eb20000, 0x3eb400003eb60000));
    *(uint128_t *)&g_149aeac00 = v_fmul32x4(*(uint128_t *)(v1 + 640), u128(0x3eb800003eba0000, 0x3ebc00003ebe0000));
    *(uint128_t *)&g_149aeac10 = v22;
    v23 = v_fmul32x4(*(uint128_t *)(v1 + 688), u128(0x3ea000003ea20000, 0x3ea400003ea60000));
    *(uint128_t *)&g_149aeac20 = v_fmul32x4(*(uint128_t *)(v1 + 672), u128(0x3ea800003eaa0000, 0x3eac00003eae0000));
    *(uint128_t *)&g_149aeac30 = v23;
    v24 = v_fmul32x4(*(uint128_t *)(v1 + 720), u128(0x3e9000003e920000, 0x3e9400003e960000));
    *(uint128_t *)&g_149aeac40 = v_fmul32x4(*(uint128_t *)(v1 + 704), u128(0x3e9800003e9a0000, 0x3e9c00003e9e0000));
    *(uint128_t *)&g_149aeac50 = v24;
    v25 = v_fmul32x4(*(uint128_t *)(v1 + 752), u128(0x3e8000003e820000, 0x3e8400003e860000));
    *(uint128_t *)&g_149aeac60 = v_fmul32x4(*(uint128_t *)(v1 + 736), u128(0x3e8800003e8a0000, 0x3e8c00003e8e0000));
    *(uint128_t *)&g_149aeac70 = v25;
    v26 = v_fmul32x4(*(uint128_t *)(v1 + 784), u128(0x3e6000003e640000, 0x3e6800003e6c0000));
    *(uint128_t *)&g_149aeac80 = v_fmul32x4(*(uint128_t *)(v1 + 768), u128(0x3e7000003e740000, 0x3e7800003e7c0000));
    *(uint128_t *)&g_149aeac90 = v26;
    v27 = v_fmul32x4(*(uint128_t *)(v1 + 816), u128(0x3e4000003e440000, 0x3e4800003e4c0000));
    *(uint128_t *)&g_149aeaca0 = v_fmul32x4(*(uint128_t *)(v1 + 800), u128(0x3e5000003e540000, 0x3e5800003e5c0000));
    *(uint128_t *)&g_149aeacb0 = v27;
    v28 = v_fmul32x4(*(uint128_t *)(v1 + 848), u128(0x3e2000003e240000, 0x3e2800003e2c0000));
    *(uint128_t *)&g_149aeacc0 = v_fmul32x4(*(uint128_t *)(v1 + 832), u128(0x3e3000003e340000, 0x3e3800003e3c0000));
    *(uint128_t *)&g_149aeacd0 = v28;
    v29 = v_fmul32x4(*(uint128_t *)(v1 + 880), u128(0x3e0000003e040000, 0x3e0800003e0c0000));
    *(uint128_t *)&g_149aeace0 = v_fmul32x4(*(uint128_t *)(v1 + 864), u128(0x3e1000003e140000, 0x3e1800003e1c0000));
    *(uint128_t *)&g_149aeacf0 = v29;
    v30 = v_fmul32x4(*(uint128_t *)(v1 + 912), u128(0x3dc000003dc80000, 0x3dd000003dd80000));
    *(uint128_t *)&g_149aead00 = v_fmul32x4(*(uint128_t *)(v1 + 896), u128(0x3de000003de80000, 0x3df000003df80000));
    *(uint128_t *)&g_149aead10 = v30;
    v31 = v_fmul32x4(*(uint128_t *)(v1 + 944), u128(0x3d8000003d880000, 0x3d9000003d980000));
    *(uint128_t *)&g_149aead20 = v_fmul32x4(*(uint128_t *)(v1 + 928), u128(0x3da000003da80000, 0x3db000003db80000));
    *(uint128_t *)&g_149aead30 = v31;
    v32 = v_fmul32x4(*(uint128_t *)(v1 + 976), u128(0x3d0000003d100000, 0x3d2000003d300000));
    *(uint128_t *)&g_149aead40 = v_fmul32x4(*(uint128_t *)(v1 + 960), u128(0x3d4000003d500000, 0x3d6000003d700000));
    *(uint128_t *)&g_149aead50 = v32;
    v33 = v_fmul32x4(*(uint128_t *)(v1 + 1008), u128(0x3b800000, 0x3c0000003c400000));
    *(uint128_t *)&g_149aead60 = v_fmul32x4(*(uint128_t *)(v1 + 992), u128(0x3c8000003ca00000, 0x3cc000003ce00000));
    *(uint128_t *)&g_149aead70 = v33;
    return;
}
