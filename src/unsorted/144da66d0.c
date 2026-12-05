#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da66d0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140005d30.h"
#include "unsorted/140006000.h"
#include "unsorted/140006050.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003f3e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140075a70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/141a4ab30.h"
#include "unsorted/144838d60.h"
#include "unsorted/144838d80.h"
#include "unsorted/144838da0.h"
#include "unsorted/144838db0.h"
#include "unsorted/144838e00.h"
#include "unsorted/144e3cb70.h"
#include "unsorted/144eaada0.h"
#include "unsorted/1451f8bc0.h"

void sub_144da66d0(struct s_144da6750_0 *a1, void *a2, uint16_t a3, struct s_144da6750_2 *a4)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    if (a2 != NULL) {
        v2 = 0;
        for (;;) {
            v3 = *(uint16_u *)(a2 + (v2 << 1));
            sub_144da6750((void *)a1 + ((uint64_t)v3 << 3), v3, a4);
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    v4 = 0;
    do {
        sub_144da6750(a1, (uint16_t)v4, a4);
        v4 = v4 + 1;
        a1 = (void *)a1 + 8;
    } while (v1 != v4);
    return;
}

int32_t sub_144da6750(struct s_144da6750_0 *a1, uint16_t a2, struct s_144da6750_2 *a3)
{
    struct s_144da6750_0 *rsi;
    uint128_t xmm1;
    void *v1;
    uint16_t v2;
    uint128_t v3, v37, v41;
    struct s_144da6750_0 *v4, *v9, *v12, *v25, *v33, *v36, *v40;
    uint64_t v5, v7, v10, v11, v13, v14, v15, v17, v18, v20, v24, v34, v35, v38, v39, v42, v43;
    uint32_t v6, v8, v16, v19, v23, v26;
    struct s_144da6750_33 *v21, *v27, *v30;
    struct s_144da6750_34 *v22, *v28, *v31;
    struct s_144da6750_35 *v29;
    struct s_144da6750_36 *v32;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)a3->f0x10_64;
    v2 = a1->f0x0_16;
    if (v1 == NULL) {
        if (v2 == 0) {
            v3 = sub_144da6c30(a3->f0x28_64, a1->f0x4_32);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            v5 = a1->f0x2_16;
            *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
            rsi = a1;
        L_b5:
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            v7 = v6;
        L_b7:
            return v7;
        }
        v8 = (uint64_t)v2 - 1;
        if (v8 <= 14) {
            switch ((uint64_t)v8) {
            case 0:
                v9 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_140006000(local_68, a3->f0x28_64, a1->f0x4_32);
                v10 = (uint64_t)local_68;
                v11 = a1->f0x2_16;
                rsi = v9;
                sub_144da6bc0(v11, v10, v9);
                v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                return (uint64_t)v6;
            case 1:
                v9 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838db0(local_78, a3->f0x28_64, a1->f0x4_32);
                v10 = (uint64_t)local_78;
                v11 = a1->f0x2_16;
                rsi = v9;
                sub_144da6bc0(v11, v10, v9);
                v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                return (uint64_t)v6;
            case 2:
                v12 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_140006050(local_88, a3->f0x28_64, a1->f0x4_32);
                v13 = a1->f0x2_16;
                v14 = (uint64_t)local_88;
                rsi = v12;
                sub_144da6bf0(v13, v14, v12);
                v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                return (uint64_t)v6;
            case 3:
                v9 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838e00(local_98, a3->f0x28_64, a1->f0x4_32);
                v10 = (uint64_t)local_98;
                v11 = a1->f0x2_16;
                rsi = v9;
                sub_144da6bc0(v11, v10, v9);
                v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                return (uint64_t)v6;
            case 4: case 5: case 6: case 7: case 8:
                goto L_144da6894;
            case 9:
                v15 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc);
                v16 = ((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                if (v15 != 0) {
                    sub_144e3cb70(a3->f0x20_64, local_38, local_bc);
                    v17 = (uint64_t)local_38;
                    sub_144da6bc0(a1->f0x2_16, v17, a3->f0x0_64);
                    return (uint64_t)v16;
                }
                sub_144838d60(a1->f0x2_16, a3->f0x0_64);
                return (uint64_t)v16;
            case 10:
                v18 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc);
                v19 = ((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
                if (v18 == 0) {
                    sub_144838d80(a1->f0x2_16, a3->f0x0_64);
                    return (uint64_t)v19;
                }
                sub_144eaada0(a3->f0x20_64, local_48, local_bc);
                sub_144da6bf0(a1->f0x2_16, local_48, a3->f0x0_64);
                return (uint64_t)v19;
            case 11:
                v20 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc);
                v16 = ((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                if (v20 != 0) {
                    sub_1451f8bc0(a3->f0x20_64, local_58, local_bc);
                    v17 = (uint64_t)local_58;
                    sub_144da6bc0(a1->f0x2_16, v17, a3->f0x0_64);
                    return (uint64_t)v16;
                }
                sub_144838d60(a1->f0x2_16, a3->f0x0_64);
                return (uint64_t)v16;
            case 12:
                v21 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v21 != NULL) {
                    v22 = (struct s_144da6750_34 *)v21->f0x8_64;
                    if ((uint8_t)sub_140005d30(v21->f0x0_64, v22->f0x0_64, v22->f0x30_32, 0x2deefadd, a1->f0x4_32, ((uint32_t)a1->f0x2_16 << 2) + a3->f0x0_64) != 0) {
                        v23 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                        return (uint64_t)v23;
                    }
                }
                v24 = a1->f0x2_16;
                v25 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838da0(v24, v25);
                v26 = 0;
                return (uint64_t)v26;
            case 13:
                v27 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v27 == NULL) {
                    v24 = a1->f0x2_16;
                    v25 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v24, v25);
                    v26 = 0;
                    return (uint64_t)v26;
                }
                v28 = (struct s_144da6750_34 *)v27->f0x8_64;
                v29 = (struct s_144da6750_35 *)sub_1401cfe60(v28->f0x0_64, v28->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v29 == NULL || (uint8_t)(v29->f0x8_8 - 3) > 1) {
                    v24 = a1->f0x2_16;
                    v25 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v24, v25);
                    v26 = 0;
                    return (uint64_t)v26;
                }
                v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)v29->f0xa_16 << 2));
                break;
            case 14:
                v30 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v30 == NULL) {
                    v24 = a1->f0x2_16;
                    v25 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v24, v25);
                    v26 = 0;
                    return (uint64_t)v26;
                }
                v31 = (struct s_144da6750_34 *)v30->f0x8_64;
                v32 = (struct s_144da6750_36 *)sub_1401cfe60(v31->f0x0_64, v31->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v32 == NULL || v32->f0x8_8 != 3) {
                    v24 = a1->f0x2_16;
                    v25 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v24, v25);
                    v26 = 0;
                    return (uint64_t)v26;
                }
                v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)v32->f0xa_16 << 2) + 4);
                break;
            default:
                __unreachable();
            }
            if ((int32_t)((uint32_t)v3 & 0x7fffffff) < 2139095040) {
                v4 = (struct s_144da6750_0 *)a3->f0x0_64;
                v5 = a1->f0x2_16;
                *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
                rsi = a1;
                v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                return (uint64_t)v6;
            }
            v24 = a1->f0x2_16;
            v25 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_144838da0(v24, v25);
            v26 = 0;
            return (uint64_t)v26;
        }
    } else if (v2 <= 15) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = sub_144da6c30(a3->f0x28_64, a1->f0x4_32);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            v5 = a1->f0x2_16;
            *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
            rsi = a1;
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 1:
            v9 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_140006000(local_68, a3->f0x28_64, a1->f0x4_32);
            v10 = (uint64_t)local_68;
            v11 = a1->f0x2_16;
            rsi = v9;
            sub_144da6bc0(v11, v10, v9);
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 2:
            v9 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_144838db0(local_78, a3->f0x28_64, a1->f0x4_32);
            v10 = (uint64_t)local_78;
            v11 = a1->f0x2_16;
            rsi = v9;
            sub_144da6bc0(v11, v10, v9);
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 3:
            v33 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_140006050(local_88, a3->f0x28_64, a1->f0x4_32);
            v34 = a1->f0x2_16;
            v35 = (uint64_t)local_88;
            rsi = v33;
            sub_144da6bf0(v34, v35, v33);
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 4:
            v9 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_144838e00(local_98, a3->f0x28_64, a1->f0x4_32);
            v10 = (uint64_t)local_98;
            v11 = a1->f0x2_16;
            rsi = v9;
            sub_144da6bc0(v11, v10, v9);
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 5: case 6: case 7: case 8: case 9:
            goto L_144da6894;
        case 10: case 12:
            v36 = (struct s_144da6750_0 *)a3->f0x0_64;
            v37 = *(uint128_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            local_a8 = v_select32x4(v_eq32x4(v37, v_eq32x4(xmm1, xmm1)), *(uint128_u *)(a3->f0x18_64 + ((uint32_t)a2 << 4)), v37);
            v38 = a1->f0x2_16;
            v39 = (uint64_t)&local_a8;
            sub_144da6bc0(v38, v39, v36);
            v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            return (uint64_t)v6;
        case 11:
            v40 = (struct s_144da6750_0 *)a3->f0x0_64;
            v41 = *(uint128_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            local_b8 = v_select32x4(v_eq32x4(v41, v_eq32x4(xmm1, xmm1)), *(uint128_u *)(a3->f0x18_64 + ((uint32_t)a2 << 4)), v41);
            v42 = a1->f0x2_16;
            v43 = (uint64_t)&local_b8;
            sub_144da6bf0(v42, v43, v40);
            goto L_b5;
        case 13: case 14:
            v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            break;
        case 15:
            v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2) + 4);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            break;
        default:
            __unreachable();
        }
        if ((int32_t)((uint32_t)v3 & 0x7fffffff) >= 2139095040) {
            v3 = 0;
        }
        v5 = a1->f0x2_16;
        a1 = rsi;
        *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
        rsi = a1;
        v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        return (uint64_t)v6;
    }
L_144da6894:
    v7 = sub_144da6c80(a3->f0x30_64, a3->f0x40_32, a3->f0x38_64, v2, a1->f0x4_32, ((uint32_t)a1->f0x2_16 << 2) + a3->f0x0_64);
    goto L_b7;
}

int16_t sub_144da6bc0(uint16_t a1, struct s_144da6bc0_1 *a2, void *a3)
{
    void *v1;

    v1 = a3 + ((uint64_t)a1 << 2);
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint32_u *)(v1 + 4) = a2->f0x4_32;
    *(uint32_u *)(v1 + 8) = a2->f0x8_32;
    return a1;
}

int16_t sub_144da6bf0(uint16_t a1, struct s_144da6bf0_1 *a2, void *a3)
{
    void *v1;

    v1 = a3 + ((uint64_t)a1 << 2);
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint32_u *)(v1 + 4) = a2->f0x4_32;
    *(uint32_u *)(v1 + 8) = a2->f0x8_32;
    *(uint32_u *)(v1 + 12) = a2->f0xc_32;
    return a1;
}

float sub_144da6c30(struct s_144da6c30_0 *a1, uint32_t a2)
{
    struct s_144da6c30_32 *v1;
    uint32_t local_4;

    if (a1 != NULL) {
        v1 = (struct s_144da6c30_32 *)a1->f0x8_64;
        if ((uint8_t)sub_140005d30(a1->f0x0_64, v1->f0x0_64, v1->f0x30_32, 0x2deefadd, a2, &local_4) != 0) {
            return as_f32(local_4);
        }
    }
    return 0.0f;
}

int8_t sub_144da6c80(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_144da6c80_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_144da6c80_32 *)a6;
    v3 = a4;
    v4 = *(uint64_u *)(g_149e50120 + (v3 << 3));
    if (v4 == 0) {
        if (a4 == 35) {
            v2->f0x0_64 = 0;
            *(uint64_u *)((void *)v2 + 8) = 0x3f80000000000000;
            return v4 != 0;
        }
        if (a4 > 45) {
            return v4 != 0;
        }
        switch (v3) {
        case 0: case 5: case 13: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45:
            v2->f0x0_32 = 0;
            return v4 != 0;
        case 1: case 6: case 10: case 16: case 25: case 34:
            v2->f0x0_64 = 0;
            v2->f0x8_32 = 0;
            return v4 != 0;
        case 2: case 7:
            v2->f0x0_64 = 0x3f800000;
            v2->f0x8_32 = 0;
            return v4 != 0;
        case 3: case 8: case 11: case 17: case 26:
            break;
        case 4: case 9: case 12:
            v2->f0x0_64 = 0x3f8000003f800000;
            v2->f0x8_32 = 0x3f800000;
            return v4 != 0;
        case 35:
            return v4 != 0;
        default:
            __unreachable();
        }
        v2->f0x0_64 = 0;
        *(uint64_u *)((void *)v2 + 8) = 0x3f80000000000000;
    } else {
        ((fn_t)v4)(a1, a2, a3, v1, v2);
    }
    return v4 != 0;
}
