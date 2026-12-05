#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144daa8a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007950.h"
#include "unsorted/14003f3e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401377e0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1403d0d60.h"
#include "unsorted/140969c00.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/1419509e0.h"
#include "unsorted/1423228d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da66d0.h"
#include "unsorted/144e53440.h"
#include "unsorted/1450169c0.h"
#include "unsorted/1450ebe50.h"
#include "unsorted/14556ebb0.h"

int32_t sub_144daa8a0(struct s_144daa8a0_0 *a1, uint32_t a2, struct s_144daa8a0_2 *a3)
{
    uint64_t rdi;
    void *v1, *v14, *v16, *v21, *v23, *v31, *v33, *v41, *v43, *v46, *v48;
    uint16_t v2, v36, v38, v40, v45;
    uint32_t v3, v5, v35;
    uint64_t v4, v7, v9, v15, v17, v22, v24, v27, v28, v32, v34, v37, v39, v42, v44, v47, v49, v50;
    struct s_144daa8a0_32 *v6, *v8, *v10;
    struct s_144daa8a0_33 *v11, *v18, *v25, *v29;
    struct s_144daa8a0_34 *v12, *v19, *v26;
    struct s_144daa8a0_35 *v13, *v30;
    struct s_144daa8a0_36 *v20;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)a3->f0x10_64;
    v2 = a1->f0x0_16;
    if (v1 == NULL) {
        v3 = (uint64_t)v2 - 10;
        if (v3 <= 35) {
            switch ((uint64_t)v3) {
            case 0:
                v4 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, local_68);
                v5 = (rdi & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
                if (v4 == 0) {
                L_b6:
                    return (uint64_t)v5;
                }
                v6 = (struct s_144daa8a0_32 *)a3->f0x20_64;
                sub_144daac10(local_38, a1->f0x2_16, a3->f0x0_64);
                sub_144e53440(v6->f0x0_64, v6->f0x18_64, *(uint32_u *)local_68, local_38);
                return (uint64_t)v5;
            case 1:
                v7 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, local_68);
                v5 = (rdi & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
                if (v7 == 0) {
                    return (uint64_t)v5;
                }
                v8 = (struct s_144daa8a0_32 *)a3->f0x20_64;
                sub_144daac00(local_48, a1->f0x2_16, a3->f0x0_64);
                sub_1450169c0(v8->f0x0_64, v8->f0x18_64, *(uint32_u *)local_68, local_48);
                return (uint64_t)v5;
            case 2:
                v9 = sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, local_68);
                v5 = (rdi & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
                if (v9 == 0) {
                    return (uint64_t)v5;
                }
                v10 = (struct s_144daa8a0_32 *)a3->f0x20_64;
                sub_144daac10(local_58, a1->f0x2_16, a3->f0x0_64);
                sub_1450ebe50(v10->f0x0_64, v10->f0x18_64, *(uint32_u *)local_68, local_58);
                return (uint64_t)v5;
            case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33:
                goto L_144daa958;
            case 4:
                v11 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v11 == NULL) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v12 = (struct s_144daa8a0_34 *)v11->f0x8_64;
                v13 = (struct s_144daa8a0_35 *)sub_1401cfe60(v12->f0x0_64, v12->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v13 == NULL || (uint8_t)(v13->f0x8_8 - 3) >= 2) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v14 = (void *)a3->f0x0_64;
                v15 = a1->f0x2_16;
                v16 = (void *)a3->f0x8_64;
                v17 = v13->f0xa_16;
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                *(uint32_u *)(v16 + (v17 << 2)) = *(uint32_u *)(v14 + (v15 << 2));
                return (uint64_t)v5;
            case 5:
                v18 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v18 == NULL) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v19 = (struct s_144daa8a0_34 *)v18->f0x8_64;
                v20 = (struct s_144daa8a0_36 *)sub_1401cfe60(v19->f0x0_64, v19->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v20 == NULL || v20->f0x8_8 != 3) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v21 = (void *)a3->f0x0_64;
                v22 = a1->f0x2_16;
                v23 = (void *)a3->f0x8_64;
                v24 = v20->f0xa_16;
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                *(uint32_u *)(v23 + (v24 << 2) + 4) = *(uint32_u *)(v21 + (v22 << 2));
                return (uint64_t)v5;
            case 34:
                v25 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v25 == NULL) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v26 = (struct s_144daa8a0_34 *)v25->f0x8_64;
                v27 = 0x165b91c5;
                v28 = a1->f0x4_32;
                break;
            case 35:
                v29 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v29 == NULL) {
                    v5 = 0;
                    return (uint64_t)v5;
                }
                v26 = (struct s_144daa8a0_34 *)v29->f0x8_64;
                v27 = 0x20c8269a;
                v28 = a1->f0x4_32;
                break;
            default:
                __unreachable();
            }
            v30 = (struct s_144daa8a0_35 *)sub_1401cfe60(v26->f0x0_64, v26->f0x30_32, v27, v28);
            if (v30 == NULL || v30->f0x8_8 != 4) {
                v5 = 0;
                return (uint64_t)v5;
            }
            v31 = (void *)a3->f0x0_64;
            v32 = a1->f0x2_16;
            v33 = (void *)a3->f0x8_64;
            v34 = v30->f0xa_16;
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            *(uint32_u *)(v33 + (v34 << 2)) = *(uint32_u *)(v31 + (v32 << 2));
            return (uint64_t)v5;
        }
    } else {
        v35 = (uint64_t)v2 - 10;
        if (v35 <= 35) {
            switch ((uint64_t)v35) {
            case 0: case 2:
                v5 = (rdi & 0xffffffffffffff00) | 1;
                v36 = *(uint16_u *)(v1 + ((uint64_t)a2 << 1));
                if (v36 == 0xffff) {
                    return (uint64_t)v5;
                }
                sub_144daac10(local_68, a1->f0x2_16, a3->f0x0_64);
                v37 = v36;
                *(uint128_u *)(a3->f0x8_64 + (v37 << 2)) = *(uint128_t *)local_68;
                return (uint64_t)v5;
            case 1:
                v5 = (rdi & 0xffffffffffffff00) | 1;
                v38 = *(uint16_u *)(v1 + ((uint64_t)a2 << 1));
                if (v38 == 0xffff) {
                    return (uint64_t)v5;
                }
                sub_144daac00(local_68, a1->f0x2_16, a3->f0x0_64);
                v39 = v38;
                *(uint128_u *)(a3->f0x8_64 + (v39 << 2)) = *(uint128_t *)local_68;
                return (uint64_t)v5;
            case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33:
                break;
            case 4: case 34: case 35:
                v5 = (rdi & 0xffffffffffffff00) | 1;
                v40 = *(uint16_u *)(v1 + ((uint64_t)a2 << 1));
                if (v40 == 0xffff) {
                    return (uint64_t)v5;
                }
                v41 = (void *)a3->f0x0_64;
                v42 = a1->f0x2_16;
                v43 = (void *)a3->f0x8_64;
                v44 = v40;
                *(uint32_u *)(v43 + (v44 << 2)) = *(uint32_u *)(v41 + (v42 << 2));
                return (uint64_t)v5;
            case 5:
                v5 = (rdi & 0xffffffffffffff00) | 1;
                v45 = *(uint16_u *)(v1 + ((uint64_t)a2 << 1));
                if (v45 == 0xffff) goto L_b6;
                v46 = (void *)a3->f0x0_64;
                v47 = a1->f0x2_16;
                v48 = (void *)a3->f0x8_64;
                v49 = v45;
                *(uint32_u *)(v48 + (v49 << 2) + 4) = *(uint32_u *)(v46 + (v47 << 2));
                goto L_b6;
            default:
                __unreachable();
            }
        }
    }
L_144daa958:
    v50 = sub_144daac40(a3->f0x30_64, a3->f0x40_32, a3->f0x38_64, v2, a1->f0x4_32, ((uint32_t)a1->f0x2_16 << 2) + a3->f0x0_64);
    return v50;
}

int16_t sub_144daac00(void *a1, uint16_t a2, void *a3)
{
    *(uint128_t *)a1 = *(uint128_u *)(a3 + ((uint64_t)a2 << 2));
    return a2;
}

int16_t sub_144daac10(void *a1, uint16_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a3 + ((uint64_t)a2 << 2);
    v2 = *(uint64_u *)(v1 + 4);
    v3 = *(uint32_u *)v1;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    return a2;
}

int8_t sub_144daac40(struct s_144daac40_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v4, v6;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)(g_149e502a0 + ((uint64_t)a4 << 3));
    if (v3 == 0) {
        return v3 != 0;
    }
    if (v3 == (uint64_t)sub_14556ebb0) {
        v4 = a1->f0x108_64;
        if (v4 != 0) {
            v5 = *(uint32_u *)v2;
            v6 = a1->f0x110_64;
            v7 = v1 >> 8;
            v8 = v1 >> 16;
            if (v4 != (uint64_t)sub_144daace0) {
                ((fn_t)v4)(sub_144daace0, v1, v7, v8, v6);
            } else {
                sub_144daace0(v5, (uint8_t)v1, (uint8_t)v7, (uint8_t)v8, v6);
            }
        }
    } else {
        ((fn_t)v3)(v2, v1, a1, a2, a3);
    }
    return v3 != 0;
}

int32_t sub_144daace0(float a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a5;
    if (a2 > 3) {
        if (a2 > 7) {
            v2 = 0;
        } else if (a4 > 1) {
            v2 = 0;
        } else {
            v3 = a2 - 4;
            sub_144dab140(v1, a3, local_68, v3);
            *(float_u *)(local_98 + ((uint64_t)a4 << 2) + 48) = a1;
            sub_144dab1a0(v1, a3, local_68, 1, v3);
            v2 = 1;
        }
    } else {
        sub_144daadb0(v1, a3, local_58, a2);
        *(float_u *)(local_98 + ((uint64_t)a4 << 2) + 64) = a1;
        sub_144daae90(v1, a3, local_58, a2);
        v2 = 1;
    }
    return v2;
}

uint128_t sub_144daadb0(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    sub_144daade0(&local_18, a2, a4, a1 + 480);
    v1 = local_18;
    *(uint128_t *)a3 = v1;
    return v1;
}

void sub_144daade0(void *a1, uint32_t a2, uint8_t a3, void *a4)
{
    *(uint128_t *)a1 = 0;
    sub_144daae10(a2, a3, a4 + ((uint32_t)a3 << 4), a1); return;
}

void sub_144daae10(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t local_28;

    if (*(uint32_u *)(a3 + 12) != 0) {
        if (*(uint32_u *)(g_148fc3178 + ((uint64_t)a2 << 2)) > a1) {
            sub_144daae70(sub_144daafc0(*(uint32_u *)(a3 + ((uint64_t)(a1 >> 5) << 2))), &local_28, a1 & 0x1f);
            *(uint128_t *)a4 = local_28;
        }
    }
    return;
}

int32_t sub_144daae70(void *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(a1 + ((uint64_t)a3 << 2)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return a3;
}

void sub_144daae90(void *a1, uint32_t a2, struct s_144daae90_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3;
    void *v4;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    sub_144daaf20(a2, &local_48, a4, a1 + 480);
    if (*(int8_t *)(a1 + 555) > -1) {
        v1 = a3->f0x0_32;
        v2 = a3->f0x4_32;
        v3 = a3->f0x8_32;
        local_38 = pshufb(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), u128(0x302010003020100, 0x8080808003020100));
        sub_144dab1a0(a1, a2, &local_38, 0, a4);
    }
    v4 = a1 + 556;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    return;
}

void sub_144daaf20(uint32_t a1, void *a2, uint8_t a3, void *a4)
{
    void *v1;

    v1 = a4 + ((uint32_t)a3 << 4);
    sub_144dab040(v1, a3);
    sub_144daaf60(a1, a3, v1, a2); return;
}

void sub_144daaf60(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t local_28;

    if (*(uint32_u *)(a3 + 12) != 0) {
        if (*(uint32_u *)(g_148fc3178 + ((uint64_t)a2 << 2)) > a1) {
            v1 = (void *)sub_144daafc0(*(uint32_u *)(a3 + ((uint64_t)(a1 >> 5) << 2)));
            local_28 = *(uint128_t *)a4;
            sub_144daafe0(v1, a1 & 0x1f, &local_28);
        }
    }
    return;
}

void *sub_144daafc0(int32_t a1)
{
    struct s_144daafc0_32 *v1;

    v1 = *(ptr_u *)&g_148fc3168;
    return (void *)(a1 * v1->f0x28_64 + v1->f0x10_64);
}

void sub_144daafe0(void *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144dab000(a1, a2, &local_18);
    return;
}

int32_t sub_144dab000(void *a1, uint32_t a2, void *a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2)) = pshufb(v_ftosi_rtz32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    return a2;
}

void sub_144dab040(struct s_144dab040_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_144dab040_32 *v2;
    bool v3;
    uint64_t v4, v6;
    void *v5, *v7;

    if (a1->f0xc_32 != 0) {
        return;
    }
    sub_140004b40(&g_148fc3130);
    v1 = *(uint8_t *)(g_148fc3188 + a2);
    v2 = *(ptr_u *)&g_148fc3168;
    v3 = v2->f0x20_64 < v1;
    if (!v3 && v1 != 0) {
        a1->f0xc_32 = v1;
        v4 = 0;
        for (;;) {
            v5 = (void *)sub_1401377e0(v2, 192);
            if (v5 != NULL) {
                sub_140007950(v5);
            }
            v2 = *(ptr_u *)&g_148fc3168;
            *(uint32_u *)((void *)a1 + (v4 << 2)) = ((uint64_t)v5 - v2->f0x10_64) / v2->f0x28_64;
            v4 = v4 + 1;
            if (v1 == v4) {
                sub_144d9dab0(&g_148fc3130); return;
            }
        }
    }
    if (v3) {
        sub_144d9dab0(&g_148fc3130); return;
    }
    a1->f0xc_32 = v1;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc3130); return;
    }
    v6 = 0;
    do {
        v7 = (void *)sub_1401377e0(v2, 192);
        if (v7 != NULL) {
            sub_140007950(v7);
        }
        v2 = *(ptr_u *)&g_148fc3168;
        *(uint32_u *)((void *)a1 + (v6 << 2)) = ((uint64_t)v7 - v2->f0x10_64) / v2->f0x28_64;
        v6 = v6 + 1;
    } while (v1 != v6);
    sub_144d9dab0(&g_148fc3130); return;
}

uint128_t sub_144dab140(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    sub_144dab170(&local_18, a2, a4, a1 + 480);
    v1 = local_18;
    *(uint128_t *)a3 = v1;
    return v1;
}

void sub_144dab170(void *a1, uint32_t a2, uint8_t a3, void *a4)
{
    *(uint128_t *)a1 = 0;
    sub_144dab320(a2, a3, a4 + ((uint32_t)a3 << 4), a1); return;
}

void sub_144dab1a0(void *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v3;
    uint8_t v2;
    uint128_t local_18;

    v1 = a1 + 555;
    v2 = a5;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0x7f) | (a4 << 7);
    local_18 = *(uint128_t *)a3;
    sub_144dab200(a2, &local_18, v2, a1 + 480);
    v3 = a1 + 556;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    return;
}

void sub_144dab200(uint32_t a1, void *a2, uint8_t a3, void *a4)
{
    void *v1;

    v1 = a4 + ((uint32_t)a3 << 4);
    sub_144dab040(v1, a3);
    sub_144dab240(a1, a3, v1, a2); return;
}

void sub_144dab240(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t local_28;

    if (*(uint32_u *)(a3 + 12) != 0) {
        if (*(uint32_u *)(g_148fc3178 + ((uint64_t)a2 << 2)) > a1) {
            v1 = (void *)sub_144daafc0(*(uint32_u *)(a3 + ((uint64_t)(a1 >> 5) << 2)));
            local_28 = *(uint128_t *)a4;
            sub_144dab2a0(v1, a1 & 0x1f, &local_28);
        }
    }
    return;
}

void sub_144dab2a0(void *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144dab2d0(a1 + 128, a2, &local_18);
    return;
}

void sub_144dab2d0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;

    v1 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 1) << 2) + ((uint64_t)(a2 & 1) << 1);
    *(uint8_t *)v2 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    *(uint8_t *)(v2 + 1) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    return;
}

void sub_144dab320(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t local_28;

    if (*(uint32_u *)(a3 + 12) != 0) {
        if (*(uint32_u *)(g_148fc3178 + ((uint64_t)a2 << 2)) > a1) {
            sub_144dab380(sub_144daafc0(*(uint32_u *)(a3 + ((uint64_t)(a1 >> 5) << 2))), &local_28, a1 & 0x1f);
            *(uint128_t *)a4 = local_28;
        }
    }
    return;
}

void sub_144dab380(void *a1, void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(a1 + ((uint64_t)(a3 >> 1) << 2) + ((uint64_t)(a3 & 1) << 1) + 128)));
    *(uint128_t *)a2 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), *(uint128_u *)a2);
    return;
}
