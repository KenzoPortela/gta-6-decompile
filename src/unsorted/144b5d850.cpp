#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b5d850.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/1406bd310.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140832db0.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1415a2a10.h"
#include "unsorted/1415d9d80.h"
#include "unsorted/14160d980.h"
#include "unsorted/141968c60.h"
#include "unsorted/1419b0e80.h"
#include "unsorted/141a09e10.h"
#include "unsorted/141a0aa90.h"
#include "unsorted/141a824f0.h"
#include "unsorted/141d6e750.h"
#include "unsorted/14213f8c0.h"
#include "unsorted/1435e9650.h"
#include "unsorted/1438cf430.h"
#include "unsorted/143c7fc90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14526ac00.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"

void sub_144b5d850(struct s_144b5d850_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x58_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a1->f0x80_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = a1->f0x84_32;
    v5 = a1->f0x88_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v3)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}

struct class_1466dc680 *class_1466dc680::vf4()
{
    struct s_144b5d910_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_1466dc680 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466dc680 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466dc680 *)(v8))->ctor(((struct s_141a0aa90_1 *)(((char *)((void *)this)) + 288)));
            v9 = (void *)this->f0x240_64;
            if (v9 != NULL) {
                sub_144b5e4b0(v8, ((struct s_1400016d0_33 *)(VCALL(v9, 4)(v9))));
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466dc680::vf28(uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x15c_32 != 0) {
        if (this->f0x1c2_8 == 0) {
            if ((uint8_t)sub_144b5db60(this, __noarg, __noarg, a4) != 0) {
                this->f0x1c0_16 = 257;
                this->f0x1c2_8 = 1;
            }
        }
    }
    sub_144b5d850(((struct s_1415da640_0 *)(((char *)((void *)this)) + 288)));
    if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        sub_14213f8c0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    sub_144ecf9b0();
    return 0;
}

void class_1466dc680::vf126()
{
    if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        sub_141a830d0(this); return;
    }
    return;
}

uint64_t sub_144b5da70(struct class_1466dc680 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    return sub_141a84740(((struct s_1400044d0_32 *)(&local_18)));
}

int32_t sub_144b5da90(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v8, v9, v10, v11;
    struct s_144fb8950_0 *v3;
    struct s_144b5da90_32 *v4;
    uint64_t v5;
    uint32_t v6;
    float v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_140905200(v3) != 0) {
            v4 = (struct s_144b5da90_32 *)sub_144d9f7c0(a2);
            v5 = sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4);
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
            local_58 = v1;
            sub_144dc3790(&local_58, &local_48);
            v7 = *(float_u *)&g_14a950bb0;
            v8 = v_fsub32x4(local_48, v2);
            v9 = (uint128_t)as_u32(v7 * v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_144b5db50(struct s_144b5db50_0 *a1)
{
    struct s_1406bce60_0 *v1;

    v1 = (struct s_1406bce60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1406bce60(v1); return;
    }
    return;
}

int8_t sub_144b5db60(struct class_1466dc680 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v42;
    struct s_144b5db60_32 *v2;
    void *v4, *v8;
    uint128_t v5, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v39, v41;
    struct class_14655f2f0 *v14;
    float v38, v40;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return 0;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 544)), v1, 6, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x220_64))) == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v1) goto continue_144b5dc4a;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                *(uint32_u *)local_a8 = a1->f0x15c_32;
                v14 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20)), local_a8);
                if (v14 == NULL) {
                    return 0;
                }
                sub_143c7fc90(((struct s_1418a7fc0_32 *)(((char *)((void *)a1)) + 464)), v14, local_98, ((struct s_14007c4d0_32 *)(local_a8)));
                sub_1415da640(((struct s_1415da640_0 *)(((char *)((void *)a1)) + 288)), local_98);
                v15 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_a8);
                v16 = v_fmul32x4(v15, v15);
                v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
                v18 = v_fmuladd32x4(v15, v17, v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 4, 4), v_shuffle32x4(v15, v15, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v19 = (uint32_t)v15;
                v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v18, v18)));
                v21 = rsqrtps(v20);
                v22 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v18, v18, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v23 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
                v24 = v_select32x4(v23, v17, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v16, v_shuffle32x4(v16, v16, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), 0, 5, 2, 3));
                v25 = v_select32x4(v23, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
                v26 = rcpps(v24);
                v27 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v25);
                v29 = rcpps(v28);
                v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmul32x4(v32, v32);
                v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31)));
                v35 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v24, v27), v_select32x4(v_fcmp_olt32x4(0, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v27), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34)), ~v22 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v36 = v_shuffle64x2(v35, v35, 1, 2);
                v37 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36) + 3.1415927f), v36, insert128(v36, as_u32(as_f32((uint32_t)v36) + 6.2831855f), 0, 32)), insert128(v36, as_u32(as_f32((uint32_t)v36) + -6.2831855f), 0, 32));
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v39 = fmodf(as_f32((uint32_t)v37) + v38, 6.2831855f);
                v40 = as_f32((uint32_t)v39) - v38;
                v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                a1->f0x130_32 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37) + 3.1415927f), v37, v41), v41);
                return 1;
            continue_144b5dc4a:
                v42 = (v11 - 1) & v11;
                v11 = v42;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_144b5dfb0(struct class_1466dc680 *a1)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_778;
    uint64_t local_768;
    uint8_t local_578[20];
    uint8_t local_558[193];
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_428[144];
    uint8_t local_398[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    local_778 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    *(uint64_u *)local_398 = a1->f0x134_64;
    *(uint64_u *)&local_398[8] = a1->f0x13c_64;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_768))->ctor(((struct s_140007b80_0 *)(local_398)), &local_778);
    v1 = a1->f0x130_32;
    *(uint32_u *)&local_578[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_558)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_558[112] = 0;
    *(uint64_u *)&local_558[136] = v2;
    *(uint64_u *)&local_558[120] = 0;
    *(uint32_u *)&local_558[160] = 0xbf800000;
    *(uint32_u *)&local_558[152] = 0;
    *(uint8_t *)&local_558[176] = 0;
    *(uint8_t *)&local_558[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_578)), v1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_9(((struct s_1411f3b50_1 *)(&local_768)));
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_141a0a3f0(a1->f0x10_64))), ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 600)), ((struct class_1461bf888 *)(local_428)));
    class_14641c458__dtor((struct class_14641c458 *)local_398);
    local_768 = (uint64_t)&g_1466e5460;
    v3 = (struct s_1450cb0e0_0 *)local_450;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_450);
    }
    local_450 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_458;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_458);
    }
    sub_144ecf9b0();
    return;
}

void sub_144b5e140(struct class_1466dc680 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(sub_141a0a3f0(a1->f0x10_64))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600))) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_144b5e190(struct s_144b5e190_0 *a1, void *a2, struct s_1415a2b00_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint8_t v7;
    float v12, v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL) {
        v1 = *(uint128_t *)a2;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = local_58;
        v3 = v_fsub32x4(v2, v1);
        v4 = v_fmul32x4(v3, v3);
        v5 = sub_1415a2b00(a3, a1);
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v6 = v_fsub32x4(v2, local_68);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_98);
        v7 = 1;
        if (as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return v7;
        }
        v8 = local_98;
        v9 = v_fmul32x4(v6, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = f32_min_x86(*(float_u *)&g_14a950bd8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) * *(float_u *)&g_14a950bd4) + as_f32((uint32_t)v5);
        if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return v7;
        }
    }
    return 0;
}

void sub_144b5e2f0(struct s_144b5e2f0_0 *a1)
{
    struct s_144b5e2f0_33 *v1;
    struct s_140a41210_1 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_144b5e2f0_37 *v4;
    uint32_t v5;
    uint8_t local_68[48];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b5e2f0_33 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    local_28 = u128(0x3f3333333f800000, 0x3f3333333f333333);
    *(uint64_u *)local_68 = 0x3f800000;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0x3f80000000000000;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0x3f800000;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (struct s_140a41210_1 *)sub_1419b0e80(&local_38, local_68, &local_28);
    v1->f0x250_64 = (uint64_t)v2;
    if (v2 != NULL) {
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[16] = 0xffffffff;
        *(uint16_u *)&local_68[20] = 256;
        *(uint8_t *)&local_68[22] = 1;
        sub_140a41210(((struct s_14012f280_0 *)(local_68)), v2);
        *(uint16_u *)&local_68[21] = 257;
        sub_141d6e750(((struct s_141ab81f0_34 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x28_64 + 156)))) + 4200))), ((struct s_141d6e750_1 *)(local_68)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[8]));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)local_68);
        }
    }
    v4 = (struct s_144b5e2f0_37 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x28_64 + 156)) + 1616))), 16);
    if (v4 == NULL) {
        return;
    }
    v5 = (int32_t)(v4->f0xd0_32 << 7) >> 25;
    if (v5 != 24) {
        if (v5 == 5) {
            if (sub_1406becf0() == 0) {
                return;
            }
            *(uint32_u *)local_68 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b12;
            sub_1455db994();
            goto L_b12;
        }
        if (v5 != 1) {
            return;
        }
    }
    *(uint32_u *)local_68 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b12:
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_68 = 0;
    }
    sub_1438cf430(v4, ((struct s_1400016d0_33 *)(a1->f0x20_64)), local_68);
    return;
}

void sub_144b5e4b0(struct class_1466dc680 *a1, struct s_140792ee0_1 *a2)
{
    struct s_144b5e4b0_32 *v1, *v2;

    v1 = (struct s_144b5e4b0_32 *)a1->f0x240_64;
    if (v1 == NULL) {
        sub_140792ee0(((char *)((void *)a1)) + 576, a2); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x240_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144b5e4b0_32 *)a1->f0x240_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 576);
        }
        a1->f0x240_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_140792ee0(((char *)((void *)a1)) + 576, a2); return;
}
