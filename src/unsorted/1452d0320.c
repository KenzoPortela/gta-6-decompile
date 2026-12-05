#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d0320.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400882c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/141d41190.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e99c30.h"
#include "unsorted/144eaf250.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_1452d0320(struct s_1452d0320_0 *a1)
{
    struct s_1452d08d0_0 *v1;
    struct s_1452d0320_32 *v2;
    struct s_1452d0320_33 *v3;
    uint16_t v4;
    void *v5, *v7, *v9, *v11, *v13;
    uint64_t v6;
    uint128_t v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25;
    uint8_t v24;
    v256_t v26;
    uint8_t local_e8[32];
    uint8_t local_c8[80];

    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_1452d08d0_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1452d0320_32 *)a1->f0x110_64;
    if (v2 != NULL && v2->f0x150_8 != 0) {
        return 1;
    }
    v3 = (struct s_1452d0320_33 *)a1->f0x20_64;
    sub_1452d0550(local_e8);
    if ((v3->f0xa4_32 & *(uint32_u *)local_e8) == 0) {
        return 1;
    }
    sub_140004b40(&g_149588618);
    v4 = *(uint16_u *)&g_149588640;
    if (v4 == 0) {
        sub_144d9dab0(&g_149588618);
        return 1;
    }
    v5 = *(ptr_u *)&g_149588638;
    v6 = 0;
    do {
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = v7 + 16;
        v10 = *(uint128_t *)v9;
        v11 = v7 + 32;
        v12 = *(uint128_t *)v11;
        v13 = v7 + 48;
        v14 = *(uint128_t *)v13;
        v15 = *(uint128_t *)(v7 + 64);
        v16 = v_fmul32x4(v_fadd32x4(v10, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = v_fmul32x4(v_fsub32x4(v10, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = (uint32_t)v16;
        v19 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
        v20 = (uint32_t)v17;
        v21 = v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v22 = v_fsub32x4(v19, v21);
        v23 = v_fadd32x4(v19, v21);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 240), v23) & v_fcmp_ole32x4(v22, *(uint128_u *)((void *)a1 + 256))) & 7) != 0) goto continue_b10;
        *(uint128_t *)local_e8 = v22;
        *(uint128_t *)&local_e8[16] = v23;
        if ((uint8_t)sub_1452d08d0(v1, local_e8) != 0) {
            v24 = *(uint8_t *)(v7 + 84);
            v25 = *(uint32_u *)(v7 + 80);
            *(uint128_t *)local_c8 = *(uint128_t *)v7;
            *(uint128_t *)&local_c8[16] = *(uint128_t *)v9;
            v26 = *(v256_u *)v11;
            *(v256_u *)&local_c8[48] = *(v256_u *)v13;
            *(v256_u *)&local_c8[32] = v26;
            sub_1404cff80(a1, local_c8, v25, v24);
        }
    continue_b10:
        v6 = v6 + 96;
    } while ((uint64_t)((uint32_t)v4 << 5) * 3 != v6);
    sub_144d9dab0(&g_149588618);
    return 1;
}

void sub_1452d0550(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)a1 = 276;
    return;
}

int8_t sub_1452d0590(struct s_1452d0590_0 *a1, struct s_1452d0590_1 *a2)
{
    struct s_1452d0590_1 *rax;
    uint32_t v1, v7, v26;
    void *v2, *v8, *v10;
    uint128_t v3, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25;
    struct s_1452d0590_1 *v4;
    float v5, v21;
    struct s_144e9a620_0 *v6;
    uint64_t v9, v11;
    uint16_t v12;
    uint8_t local_128[32];
    uint8_t local_108[144];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL || a2 == NULL) {
        return 1.0f > a2->f0x28_f32;
    }
    rax = (struct s_1452d0590_1 *)a1->f0x110_64;
    if (rax != NULL && rax->f0x150_8 != 0) {
        return 1.0f > a2->f0x28_f32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    rax = (struct s_1452d0590_1 *)a1->f0x20_64;
    v1 = rax->f0xa4_32;
    if ((v1 & 0x11e) == 0) {
        return 1.0f > a2->f0x28_f32;
    }
    v2 = (void *)a2 + 16;
    v3 = v_shuffle32x4(*(uint128_t *)v2, (uint128_t)a2->f0x24_32, 0, 1, 2, 4);
    *(uint128_t *)local_128 = *(uint128_t *)((void *)rax + 48);
    *(uint128_t *)&local_128[16] = *(uint128_t *)((void *)rax + 64);
    v4 = (struct s_1452d0590_1 *)a1->f0x110_64;
    v5 = v4->f0xa4_f32 * 0.5f * (*(float_u *)&local_128[24] - *(float_u *)&local_128[8]);
    if (a2->f0x20_f32 > v5) {
        return 1;
    }
    v6 = (struct s_144e9a620_0 *)a1->f0xe0_64;
    if (v6 == NULL) {
        return 1.0f > a2->f0x28_f32;
    }
    local_78 = v3;
    rax = (struct s_1452d0590_1 *)sub_144e9a620(v6, &local_78);
    if ((uint8_t)(uint64_t)rax == 0) {
        return 1.0f > a2->f0x28_f32;
    }
    sub_1404cfde0(a1);
    if ((v1 & 0x110) != 0) {
        if (((uint8_t)v1 & 0x10) != 0) {
            v7 = 0x3dcccccd;
        } else if (((uint8_t)v1 & 4) != 0) {
            v7 = 0x3e8ccccd;
        } else {
            v8 = (void *)&g_14615d048;
            v9 = !((v1 >> 8) & 1);
            v7 = *(uint32_u *)(v8 + (v9 << 2));
        }
    } else {
        v10 = (void *)&g_14615d050;
        v11 = ((uint8_t)v1 & 4) == 0;
        v7 = *(uint32_u *)(v10 + (v11 << 2));
    }
    v12 = v4->f0x180_16;
    if (v12 > 9999) {
        rax = a2;
        return 1;
    }
    v13 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    *(uint128_t *)&local_108[128] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v14 = v4->f0x80_32;
    v15 = v4->f0x84_32;
    v16 = v4->f0x88_32;
    v17 = *(uint128_t *)&v4->f0x80_32;
    *(uint128_t *)local_108 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fsub32x4(*(uint128_t *)((void *)v4 + 144), v17);
    v19 = (uint32_t)v18;
    *(uint128_t *)&local_108[48] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_108[64] = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    *(uint128_t *)&local_108[80] = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v20 = v4->f0xa0_32;
    v21 = v4->f0xa4_f32 - v4->f0xa0_f32;
    *(uint128_t *)&local_108[96] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(v21 * 0.003921569f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    if (v21 == 0.0f) {
        v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)&local_108[112] = v23;
    v24 = *(uint128_t *)a2;
    v25 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, v25)) & 7) != 0) {
        local_58 = v25;
        local_68 = v24;
        ((void (*)(FD_ANYARGS))sub_1404d1d10)(&local_68, &local_58, local_128, v12, v5, v7, local_108, a1, v4, a2,   &rax);
    } else {
        v26 = a2->f0x24_32;
        local_48 = v25;
        ((void (*)(FD_ANYARGS))sub_1452d0d00)(&local_48, v26, local_128, v12, v5, v7, local_108, a1, v4, a2,   &rax);
    }
    return 1.0f > a2->f0x28_f32;
}

int8_t sub_1452d08d0(struct s_1452d08d0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t v4, v21, v36, v38;
    uint128_t v5, v6, v15, v17, v30, v32;
    uint32_t v7, v9, v11, v13, v22, v27, v28, v37, v40, v43, v44;
    int8_t v8;
    bool v10;
    uint64_t v12, v14, v20, v23, v25, v26, v29, v35, v39, v42, v45;
    int32_t v16, v18, v19, v24, v31, v33, v34, v41;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[128];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)((void *)a1 + 32);
    v3 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_118[96] = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&local_118[64] = v3;
    *(v256_u *)&local_118[32] = v2;
    *(v256_u *)local_118 = v1;
    v4 = a1->f0xa2_8;
    if (v4 != 32) {
        if (v4 != 16) {
            if (v4 != 64) {
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
            v5 = *(uint128_t *)a2;
            local_98 = *(uint128_t *)(a2 + 16);
            local_88 = v5;
            if ((uint8_t)sub_144eafb80(a1, &local_88, &local_98, local_128) != 0) {
                v6 = *(uint128_t *)local_128;
                v7 = (uint32_t)(v6 >> 32);
                memset(local_118, 0, (uint32_t)(v6 >> 32) << 3);
                v8 = a1->f0xa1_8;
                v9 = (uint32_t)(v6 >> 64) - (uint32_t)v6;
                v10 = (int32_t)(uint32_t)(v6 >> 32) >= (int32_t)(uint32_t)(v6 >> 96);
                if (v10 || v9 == 64) {
                    if ((int32_t)(uint32_t)(v6 >> 96) < v8) {
                        memset(local_148 + ((uint64_t)(uint32_t)(v6 >> 96) << 3) + 48, 0, (int64_t)(int32_t)(128 - ((uint32_t)(v6 >> 96) << 3)));
                    }
                    if (v10) {
                        return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                    }
                    do {
                        v11 = v7 + 1;
                        v12 = (uint64_t)local_148 + ((uint64_t)v7 << 3) + 48;
                        *(uint64_u *)v12 = *(uint64_u *)v12 & (v9 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v9 & 0x3f)) << ((uint8_t)v6 & 0x3f));
                        v7 = v11;
                    } while ((uint32_t)(v6 >> 96) != v7);
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                if ((int32_t)(uint32_t)(v6 >> 96) < v8) {
                    memset(local_148 + ((uint64_t)(uint32_t)(v6 >> 96) << 3) + 48, 0, (int64_t)(int32_t)(128 - ((uint32_t)(v6 >> 96) << 3)));
                }
                do {
                    v13 = v7 + 1;
                    v14 = (uint64_t)local_148 + ((uint64_t)v7 << 3) + 48;
                    *(uint64_u *)v14 = *(uint64_u *)v14 & (~((uint64_t)0xffffffffffffffff << ((uint8_t)v9 & 0x3f)) << ((uint8_t)v6 & 0x3f));
                    v7 = v13;
                } while ((uint32_t)(v6 >> 96) != v7);
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
        } else {
            v15 = *(uint128_t *)a2;
            local_58 = *(uint128_t *)(a2 + 16);
            local_48 = v15;
            if ((uint8_t)sub_144eafb80(a1, &local_48, &local_58, local_128) != 0) {
                v16 = *(uint32_u *)&local_128[4];
                v17 = *(uint128_t *)local_128;
                v18 = *(uint32_u *)&local_128[12];
                v19 = v16 >> 2;
                v20 = (uint64_t)local_148 + ((uint64_t)(uint32_t)v19 << 3) + 48;
                v21 = (uint8_t)(v16 << 4) & 0x3f;
                *(uint64_u *)v20 = shl64(lshr64(*(uint64_u *)v20, v21), v21);
                memset(local_118, 0, (uint32_t)(v19 << 3));
                if (v18 < (int8_t)a1->f0xa1_8) {
                    v22 = v18 >> 2;
                    v23 = (uint64_t)local_148 + ((uint64_t)v22 << 3) + 48;
                    *(uint64_u *)v23 = *(uint64_u *)v23 & ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v18 << 4) & 0x3f));
                    memset(local_148 + ((uint64_t)(v22 + 1) << 3) + 48, 0, 120 - (v22 << 3));
                }
                v24 = (v18 + 3) >> 2;
                if (v19 >= v24) {
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                v25 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((uint32_t)(v17 >> 64) - (uint32_t)v17) & 0x3f)) << ((uint8_t)v17 & 0x3f);
                v26 = (v25 << 16) | v25;
                v27 = v19;
                for (;;) {
                    v28 = v27 + 1;
                    v29 = (uint64_t)local_148 + ((uint64_t)v27 << 3) + 48;
                    *(uint64_u *)v29 = *(uint64_u *)v29 & ((v26 << 32) | v26);
                    if ((uint32_t)v24 == v28) {
                        return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                    }
                    v27 = v28;
                }
            }
        }
    } else {
        v30 = *(uint128_t *)a2;
        local_78 = *(uint128_t *)(a2 + 16);
        local_68 = v30;
        if ((uint8_t)sub_144eafb80(a1, &local_68, &local_78, local_128) != 0) {
            v31 = *(uint32_u *)&local_128[4];
            v32 = *(uint128_t *)local_128;
            v33 = *(uint32_u *)&local_128[12];
            v34 = v31 >> 1;
            v35 = (uint64_t)local_148 + ((uint64_t)(uint32_t)v34 << 3) + 48;
            v36 = (uint8_t)(v31 << 5) & 0x3f;
            *(uint64_u *)v35 = shl64(lshr64(*(uint64_u *)v35, v36), v36);
            memset(local_118, 0, (uint32_t)(v34 << 3));
            if (v33 < (int8_t)a1->f0xa1_8) {
                v37 = v33 >> 1;
                v38 = (uint8_t)(v33 << 5) & 0x20;
                v39 = (uint64_t)local_148 + ((uint64_t)v37 << 3) + 48;
                v40 = *(uint32_u *)v39;
                *(uint64_u *)v39 = v38 > 31 ? v40 : v40 & (shl32(1, v38) - 1);
                memset(local_148 + ((uint64_t)(v37 + 1) << 3) + 48, 0, 120 - (v37 << 3));
            }
            v41 = (v33 + 1) >> 1;
            if (v34 >= v41) {
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
            v42 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((uint32_t)(v32 >> 64) - (uint32_t)v32) & 0x3f)) << ((uint8_t)v32 & 0x3f);
            v43 = v34;
            for (;;) {
                v44 = v43 + 1;
                v45 = (uint64_t)local_148 + ((uint64_t)v43 << 3) + 48;
                *(uint64_u *)v45 = *(uint64_u *)v45 & ((v42 << 32) | v42);
                if ((uint32_t)v41 == v44) {
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                v43 = v44;
            }
        }
    }
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
}

void sub_1452d0d00(struct s_1452d0d00_0 *a1, float a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1452d0d00_32 *v1;
    void *v2, *v5, *v28, *v33, *v43, *v49, *v84, *v88, *v95, *v105, *v130, *v131, *v140;
    uint64_t v3, v30, v85, v127, v129, v170;
    uint128_t v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v29, v31, v34, v35, v36, v37, v39, v40, v46, v47, v50, v51, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v86, v89, v90, v91, v98, v99, v100, v102, v106, v107, v108,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v123, v125, v134, v135,
        v136, v137, v138, v139, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v160, v161, v162;
    uint32_t v11, v21, v32, v38, v44, v45, v87, v92, v96, v97, v122, v128;
    uint16_t v41, v93, v101, v104;
    bool v42, v52, v94, v109;
    uint8_t v48, v103, v167;
    float v124, v132, v133, v159, v163, v164, v165, v168, v169, v171;
    struct s_1452d0d00_33 *v126;
    struct s_1452d0d00_34 *v141;
    struct s_1452d0d00_35 *v158;
    int32_t v166;
    uint8_t local_228[128];
    uint8_t local_1a8[176];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1452d0d00_32 *)a9;
    v2 = (void *)a7;
    __chkstk();
    v3 = (uint64_t)local_228 - ((uint64_t)((uint32_t)(a4 + 3) & 0xfffffffc) << 2);
    v4 = a1->f0x8_32;
    v5 = v2 + 112;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0x4_32;
    v8 = a1->f0x0_32;
    v9 = (uint128_t)as_u32(a2);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (uint32_t)a4 >> 2;
    *(uint128_t *)&local_1a8[144] = v10;
    *(uint128_t *)&local_1a8[128] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v12 = *(uint128_t *)(a3 + 16);
    *(uint128_t *)&local_1a8[80] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[96] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[112] = v18;
    v19 = (uint32_t)a4;
    *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((uint32_t)a4 < 4) {
            v20 = u128(0x300000002, 0x100000000);
            v21 = 0;
        } else {
            v22 = *(uint128_t *)(v2 + 128);
            v23 = *(uint128_t *)(v2 + 64);
            v24 = *(uint128_t *)&local_1a8[128];
            v25 = *(uint128_t *)&local_1a8[112];
            v26 = *(uint128_t *)&local_1a8[96];
            v27 = *(uint128_t *)&local_1a8[64];
            xmm14 = *(uint128_t *)&local_1a8[144];
            v28 = (void *)v1->f0x178_64;
            *(uint128_t *)&local_1a8[160] = *(uint128_t *)(v2 + 96);
            *(uint128_t *)&local_1a8[48] = *(uint128_t *)(v2 + 80);
            *(uint128_t *)&local_228[64] = *(uint128_t *)v2;
            *(uint128_t *)&local_228[96] = *(uint128_t *)(v2 + 16);
            *(uint128_t *)&local_228[80] = *(uint128_t *)(v2 + 32);
            *(uint128_t *)&local_228[112] = *(uint128_t *)(v2 + 48);
            v29 = *(uint128_t *)&local_1a8[80];
            v30 = 0;
            v31 = u128(0x300000002, 0x100000000);
            v32 = 0;
            do {
                v33 = v28 + v30;
                v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v23), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v22, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v33 + 2), *(uint16_u *)(v33 + 18), 32, 16), *(uint16_u *)(v33 + 34), 64, 16), *(uint16_u *)(v33 + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_228[96])), v26);
                v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_228[112]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v22, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v33, *(uint16_u *)(v33 + 16), 32, 16), *(uint16_u *)(v33 + 32), 64, 16), *(uint16_u *)(v33 + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_228[64])), v29);
                v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v22, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v33 + 4), *(uint16_u *)(v33 + 20), 32, 16), *(uint16_u *)(v33 + 36), 64, 16), *(uint16_u *)(v33 + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_1a8[48], v_fneg32x4(*(uint128_t *)&local_228[80])), v24);
                v30 = v30 + 64;
                v37 = v_fmuladd32x4(v25, v_fmuladd32x4(v6, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint8_t *)(v33 + 11), *(uint8_t *)(v33 + 27), 32, 8), *(uint8_t *)(v33 + 43), 64, 8), *(uint8_t *)(v33 + 59), 96, 8)), *(uint128_u *)&local_1a8[160]), xmm14);
                v38 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v36, v36, v_fmuladd32x4(v34, v34, v_fmul32x4(v35, v35))), v_fmul32x4(v37, v37)) & v_sgt32x4(v27, v31));
                v21 = popcnt32(v38) + v32;
                v20 = v_add32x4(v31, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v3 + ((uint64_t)v32 << 2)) = pshufb(v31, *(uint128_u *)(g_1465f2250 + (v38 << 4)));
                v31 = v20;
                v32 = v21;
            } while ((uint64_t)(v11 + (v11 == 0)) << 6 != v30);
        }
        if (((uint8_t)a4 & 3) == 0) goto L_b16;
        v39 = *(uint128_t *)&local_1a8[96];
        v40 = *(uint128_t *)&local_1a8[64];
        v41 = v1->f0x180_16 & 3;
        v42 = v41 == 3;
        if (v42) {
            v43 = (void *)v1->f0x178_64;
            v44 = (uint32_t)a4 & 0xfffffffc;
            v45 = v44;
            v46 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v43 + ((uint64_t)(v44 + 2) << 4) + 11));
            v47 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v43 + ((uint64_t)(v45 | 1) << 4) + 11));
            v48 = 1;
        } else {
            v43 = (void *)v1->f0x178_64;
            v45 = (uint32_t)a4 & 0xfffffffc;
            if (v41 > 1) {
                v46 = 0x3f800000;
                v47 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v43 + ((uint64_t)(v45 | 1) << 4) + 11));
                v48 = 1;
            } else {
                v47 = 0x3f800000;
                v48 = 0;
                v46 = 0x3f800000;
            }
        }
        v49 = v43 + ((uint64_t)v45 << 4);
        v50 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v49 + 11));
        if (v42) {
            v51 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 2) << 4) + 4));
        } else {
            v51 = 0x3f800000;
        }
        v52 = v48 != 0;
        if (v52) {
            v53 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 1) << 4) + 4));
        } else {
            v53 = 0x3f800000;
        }
        v54 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v49 + 4)), v53, 0, 4, 2, 3), v51, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        v55 = *(uint128_t *)(v2 + 128);
        if (v42) {
            xmm14 = 0;
            v56 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 2) << 4) + 2));
        } else {
            v56 = 0x3f800000;
        }
        v57 = *(uint128_t *)v5;
        if (v52) {
            v58 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 1) << 4) + 2)), 0, 32);
        } else {
            v58 = 0x3f800000;
        }
        v59 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v47, 0, 4, 2, 3), v46, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v57, *(uint128_u *)(v2 + 96));
        v60 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v49 + 2)), 0, 32), v58, 0, 4, 2, 3), v56, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v55), 0);
        if (v42) {
            v61 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 2) << 4))), 0, 32);
        } else {
            v61 = 0x3f800000;
        }
        v62 = *(uint128_t *)(v2 + 32);
        v63 = *(uint128_t *)(v2 + 80);
        v64 = *(uint128_t *)(v2 + 16);
        v65 = *(uint128_t *)(v2 + 64);
        *(uint128_t *)&local_1a8[160] = v_fmul32x4(v59, *(uint128_u *)&local_1a8[112]);
        if (v52) {
            v66 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v43 + ((uint64_t)(v45 | 1) << 4)));
        } else {
            v66 = 0x3f800000;
        }
        v67 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v63), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v54, v55), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v62)), *(uint128_u *)&local_1a8[128]);
        v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v65), v_fmin_x86_32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v64)), v39);
        v69 = v_fadd32x4(*(uint128_t *)&local_1a8[160], *(uint128_u *)&local_1a8[144]);
        v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v20, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v49), 0, 32), v66, 0, 4, 2, 3), v61, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v55), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(v2 + 48), v_fneg32x4(*(uint128_u *)v2)), *(uint128_u *)&local_1a8[80]);
        v71 = v_fcmp_ole32x4(v_fmuladd32x4(v67, v67, v_fmuladd32x4(v68, v68, v_fmul32x4(v70, v70))), v_fmul32x4(v69, v69));
    } else {
        if ((uint32_t)a4 < 4) {
            v20 = u128(0x300000002, 0x100000000);
            v21 = 0;
        } else {
            v72 = v_fadd32x4(v18, v10);
            v73 = *(uint128_t *)(v2 + 80);
            v74 = *(uint128_t *)(v2 + 128);
            v75 = *(uint128_t *)v2;
            v76 = *(uint128_t *)(v2 + 16);
            v77 = *(uint128_t *)(v2 + 32);
            v78 = *(uint128_t *)(v2 + 48);
            v79 = *(uint128_t *)(v2 + 64);
            v80 = *(uint128_t *)&local_1a8[64];
            v81 = *(uint128_t *)&local_1a8[80];
            v82 = *(uint128_t *)&local_1a8[96];
            v83 = *(uint128_t *)&local_1a8[128];
            v84 = (void *)v1->f0x178_64;
            *(uint128_t *)&local_1a8[160] = v_fmul32x4(v72, v72);
            *(uint128_t *)&local_1a8[48] = v73;
            v85 = 0;
            v86 = u128(0x300000002, 0x100000000);
            v87 = 0;
            do {
                v88 = v84 + v85;
                v89 = v_fadd32x4(v82, v_fmuladd32x4(v_fneg32x4(v79), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v74, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v88 + 2), *(uint16_u *)(v88 + 18), 32, 16), *(uint16_u *)(v88 + 34), 64, 16), *(uint16_u *)(v88 + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v76)));
                v90 = v_fadd32x4(v81, v_fmuladd32x4(v_fneg32x4(v78), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v74, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v88, *(uint16_u *)(v88 + 16), 32, 16), *(uint16_u *)(v88 + 32), 64, 16), *(uint16_u *)(v88 + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v75)));
                v85 = v85 + 64;
                v91 = v_fadd32x4(v83, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v74, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v88 + 4), *(uint16_u *)(v88 + 20), 32, 16), *(uint16_u *)(v88 + 36), 64, 16), *(uint16_u *)(v88 + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_1a8[48], v_fneg32x4(v77)));
                v92 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v91, v91, v_fmuladd32x4(v89, v89, v_fmul32x4(v90, v90))), *(uint128_u *)&local_1a8[160]) & v_sgt32x4(v80, v86));
                v21 = popcnt32(v92) + v87;
                v20 = v_add32x4(v86, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v3 + ((uint64_t)v87 << 2)) = pshufb(v86, *(uint128_u *)(g_1465f2250 + (v92 << 4)));
                v86 = v20;
                v87 = v21;
            } while ((uint64_t)(v11 + (v11 == 0)) << 6 != v85);
        }
        if (((uint8_t)a4 & 3) == 0) goto L_b16;
        v93 = v1->f0x180_16 & 3;
        v94 = v93 == 3;
        if (v94) {
            v95 = (void *)v1->f0x178_64;
            v96 = (uint32_t)a4 & 0xfffffffc;
            v97 = v96;
            v98 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v95 + ((uint64_t)(v96 + 2) << 4) + 4));
            v99 = *(uint128_t *)&local_1a8[128];
            v100 = *(uint128_t *)&local_1a8[112];
            v101 = *(uint16_u *)(v95 + ((uint64_t)(v97 | 1) << 4) + 4);
            v102 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v101);
            v103 = 1;
        } else {
            v99 = *(uint128_t *)&local_1a8[128];
            v100 = *(uint128_t *)&local_1a8[112];
            v95 = (void *)v1->f0x178_64;
            v97 = (uint32_t)a4 & 0xfffffffc;
            if (v93 < 2) {
                v102 = 0x3f800000;
                v98 = 0x3f800000;
                v103 = 0;
            } else {
                v98 = 0x3f800000;
                v104 = *(uint16_u *)(v95 + ((uint64_t)(v97 | 1) << 4) + 4);
                v102 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v104);
                v103 = 1;
            }
        }
        v105 = v95 + ((uint64_t)v97 << 4);
        v106 = *(uint128_t *)(v2 + 128);
        v107 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v105 + 4)), v102, 0, 4, 2, 3), v98, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        if (v94) {
            v108 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v95 + ((uint64_t)(v97 | 2) << 4) + 2));
        } else {
            v108 = 0x3f800000;
        }
        v109 = v103 == 0;
        if (v109) {
            v110 = 0x3f800000;
        } else {
            v110 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v95 + ((uint64_t)(v97 | 1) << 4) + 2));
        }
        v111 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v105 + 2)), v110, 0, 4, 2, 3), v108, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v106), 0);
        if (v94) {
            v112 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v95 + ((uint64_t)(v97 | 2) << 4)));
        } else {
            v112 = 0x3f800000;
        }
        v113 = *(uint128_t *)(v2 + 32);
        v114 = *(uint128_t *)(v2 + 80);
        v115 = *(uint128_t *)(v2 + 16);
        v116 = *(uint128_t *)(v2 + 64);
        if (v109) {
            v117 = 0x3f800000;
        } else {
            v117 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v95 + ((uint64_t)(v97 | 1) << 4)));
        }
        v118 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v114), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v107, v106), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v113)), v99);
        v119 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v116), v_fmin_x86_32x4(v111, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v115)), *(uint128_u *)&local_1a8[96]);
        v120 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v105), v117, 0, 4, 2, 3), v112, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v106), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(v2 + 48), v_fneg32x4(*(uint128_u *)v2)), *(uint128_u *)&local_1a8[80]);
        v121 = v_fadd32x4(v100, *(uint128_u *)&local_1a8[144]);
        v40 = *(uint128_t *)&local_1a8[64];
        v71 = v_fcmp_ole32x4(v_fmuladd32x4(v118, v118, v_fmuladd32x4(v119, v119, v_fmul32x4(v120, v120))), v_fmul32x4(v121, v121));
    }
    v122 = movemask32x4(v_shl32x4(v71 & v_sgt32x4(v40, v20), 31));
    *(uint128_u *)(v3 + ((uint64_t)v21 << 2)) = pshufb(v20, *(uint128_u *)(g_1465f2250 + (v122 << 4)));
    v21 = v21 + popcnt32(v122);
L_b16:
    v123 = *(uint128_t *)&local_1a8[144];
    if (v21 == 0) {
        return;
    }
    v124 = as_f32(a6);
    v125 = v_fmul32x4(v123, v123);
    v126 = (struct s_1452d0d00_33 *)a8;
    *(ptr_u *)&local_1a8[32] = a3;
    *(ptr_u *)&local_1a8[40] = a1;
    v127 = 0;
    for (;;) {
        v128 = *(uint32_u *)(v3 + v127);
        local_ec = 0;
        v129 = sub_1404d14e0(v126, v128, &local_ec);
        v130 = (void *)(((uint64_t)v128 << 4) + v1->f0x178_64);
        v131 = (void *)v126->f0x110_64;
        *(uint8_t *)&local_1a8[160] = v129;
        sub_1404d16a0(v131, local_228, v130);
        v132 = as_f32((uint32_t)*(uint128_t *)((void *)v1 + 160));
        v133 = v1->f0xa4_f32 - v132;
        if (!(v133 > 0.0f)) {
            v134 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v135 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v130 + 11), 0.003921569f * v133, v132));
            v134 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        }
        v136 = *(uint128_t *)&local_228[16];
        v137 = *(uint128_t *)local_228;
        v138 = *(uint128_t *)&local_228[32];
        v139 = *(uint32_u *)&local_228[56];
        v140 = *(ptr_u *)&local_1a8[32];
        v141 = *(ptr_u *)&local_1a8[40];
        v142 = v141->f0x8_32;
        v143 = v_shuffle32x4(v137, v138, 0, 4, 1, 5);
        v144 = v_shuffle32x4(v136, 0, 0, 4, 1, 5);
        v145 = v_shuffle32x4(v_shuffle32x4(v137, v138, 2, 6, 3, 7), v_shuffle32x4(v136, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v146 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
        v147 = v_shuffle32x4(v143, v144, 2, 6, 3, 7);
        v148 = *(uint32_u *)&local_228[48];
        v149 = *(uint32_u *)&local_228[52];
        v150 = v141->f0x4_32;
        v151 = v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v145), v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v146, v_shuffle32x4(v148, v148, 0, 0, 0, 0))))));
        v152 = v_fmuladd32x4(*(uint128_t *)v140, v134, v151);
        v153 = v_fmuladd32x4(v134, *(uint128_u *)(v140 + 16), v151);
        v154 = v141->f0x0_32;
        v155 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v152, v153), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v153, v152), v_shuffle32x4(v_fmuladd32x4(v145, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v147, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v146))), v123, 0, 1, 2, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)), v_shuffle32x4(v125, v125, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v158 = (struct s_1452d0d00_35 *)a10;
            v158->f0x30_f32 = f32_max_x86(as_f32(a5), v158->f0x30_f32);
            if (v158->f0x38_8 != 1) {
                v159 = v124;
            } else {
                v160 = v_fsub32x4(*(uint128_t *)v141, *(uint128_u *)v158);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
                v164 = as_f32(rsqrtss(as_u32(v163)));
                *(uint64_u *)&local_1a8[8] = 0x417000003f800000;
                *(uint64_u *)&local_1a8[16] = 0x3fc000003dcccccd;
                *(uint64_u *)&local_1a8[24] = 0x3fa000003f800000;
                *(float_u *)local_1a8 = v124;
                *(uint32_u *)&local_1a8[4] = (uint32_t)-(int32_t)(1.1754944e-38f <= v163) & as_u32(f32_fma(f32_fma(v164 * v164 * v163, -0.5f, 0.5f), v164, v164) * v163);
                v159 = as_f32((uint32_t)sub_1404d1b30(local_1a8));
                v158 = (struct s_1452d0d00_35 *)a10;
            }
            v165 = v159 * v158->f0x2c_f32;
            v166 = v158->f0x34_32;
            v167 = *(uint8_t *)&local_1a8[160];
            v158->f0x34_32 = v166 + 1;
            if (v167 == 0) {
                v168 = 1.0f;
            } else {
                v169 = 1.0f - as_f32(local_ec);
                v168 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v169 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v169)), 0, 32)));
            }
            v126 = (struct s_1452d0d00_33 *)a8;
            v170 = a10 + 40;
            v171 = f32_fma(v168, (float)v166 * 0.01f + v165, *(float_u *)v170);
            *(float_u *)v170 = v171;
            if (v171 >= 1.0f) break;
        } else {
            v126 = (struct s_1452d0d00_33 *)a8;
        }
        v127 = v127 + 4;
        if ((uint64_t)v21 << 2 == v127) break;
    }
    return;
}
