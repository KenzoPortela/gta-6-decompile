#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413cfe90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140077680.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fce80.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401412a0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140253860.h"
#include "unsorted/14026b140.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/140512e20.h"
#include "unsorted/140548d40.h"
#include "unsorted/1405e6810.h"
#include "unsorted/140629100.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140769500.h"
#include "unsorted/14088add0.h"
#include "unsorted/140954480.h"
#include "unsorted/140a8a5a0.h"
#include "unsorted/140b82a20.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140c5cb90.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141039a20.h"
#include "unsorted/1411dda40.h"
#include "unsorted/1416ec9e0.h"
#include "unsorted/141d0d350.h"
#include "unsorted/141facdc0.h"
#include "unsorted/1420ad3a0.h"
#include "unsorted/1428049d0.h"
#include "unsorted/1439f0820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fc6390.h"
#include "unsorted/144ff0ce0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/145362640.h"
#include "unsorted/145430d40.h"
#include "unsorted/145757c40.h"
#include "unsorted/145a8a9a0.h"
#include "unsorted/145a8abe0.h"

void sub_1413cfe90(void)
{
    struct s_1413d0020_1 *v1;
    uint32_t v2, v3, v10, v11, v13, v20;
    void *v4, *v6, *v7, *v8, *v9, *v12;
    uint64_t v5, v14, v15, v18;
    struct s_1413cfe90_32 *v16;
    struct s_1413cfe90_33 *v17, *v19;

    v1 = (struct s_1413d0020_1 *)sub_140548d70(*(uint32_u *)&g_1499a7f20);
    v2 = *(uint32_u *)&g_1478b2274;
    if (v2 == 0) {
        return;
    }
    if (v1 == NULL) {
        v3 = v2;
        v4 = *(ptr_u *)&g_1478b2278;
        for (;;) {
            if (v3 != 1) {
                v5 = 8;
                do {
                    v6 = ((char *)(v4)) + v5;
                    v7 = ((char *)(v6)) - 8;
                    v8 = *(ptr_u *)v7;
                    v9 = *(ptr_u *)v6;
                    if (v8 == v9) goto continue_b19;
                    *(uint64_u *)v6 = 0;
                    *(ptr_u *)v7 = v9;
                    if (v8 != NULL) {
                        VCALL(v8, 0)(v8, 1);
                    }
                continue_b19:
                    v5 = v5 + 8;
                } while ((uint64_t)v3 << 3 != v5);
                v10 = *(uint32_u *)&g_1478b2274;
                v4 = *(ptr_u *)&g_1478b2278;
            } else {
                v10 = 1;
            }
            v11 = v10 - 1;
            *(uint32_u *)&g_1478b2274 = v11;
            v12 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v11 << 3));
            if (v12 == NULL) {
                v3 = v11;
            } else {
                VCALL(v12, 0)(v12, 1);
                v3 = *(uint32_u *)&g_1478b2274;
                v4 = *(ptr_u *)&g_1478b2278;
            }
            if (v3 == 0) {
                return;
            }
        }
    }
    v13 = 0;
    for (;;) {
        v14 = (uint64_t)v13 << 3;
        v15 = *(uint64_u *)&g_1478b2278 + v14;
        v16 = ((struct class_1462f97e0 *)(*(ptr_u *)v15));
        if (v16 == NULL) {
            sub_142805ff0(((void *)(v14 + *(uint64_u *)&g_1478b2278)));
            v13 = v13 - 1;
        } else {
            if ((v16->f0x164_8 & 1) != 0) {
                sub_145a8a9a0(v16, 0);
                v16 = ((struct class_1462f97e0 *)(*(ptr_u *)v15));
            }
            sub_1413d0020(v16, v1, 0);
            v17 = ((struct s_1413cfe90_33 *)(*(ptr_u *)v15));
            if ((v17->f0x164_8 & 1) != 0 || v17->f0x64_32 != 0) {
                v18 = sub_144f862f0();
                v19 = ((struct s_1413cfe90_33 *)(*(ptr_u *)v15));
                if ((uint8_t)v18 != 0) {
                    if (v19 != NULL) {
                        VCALL(v19, 0)(v19, 1);
                    }
                    *(uint64_u *)v15 = 0;
                    sub_142805ff0(((void *)(v14 + *(uint64_u *)&g_1478b2278)));
                    v13 = v13 - 1;
                } else if (v19 == NULL) {
                    sub_142805ff0(((void *)(v14 + *(uint64_u *)&g_1478b2278)));
                    v13 = v13 - 1;
                }
            } else {
                VCALL(v17, 0)(v17, 1);
                *(uint64_u *)v15 = 0;
                sub_142805ff0(((void *)(v14 + *(uint64_u *)&g_1478b2278)));
                v13 = v13 - 1;
            }
        }
        v20 = v13 + 1;
        if (v20 >= *(uint32_u *)&g_1478b2274) break;
        v13 = v20;
    }
    return;
}

void sub_1413d0020(struct s_1413d0020_0 *a1, struct s_1413d0020_1 *a2, struct s_1413d00c0_1 *a3)
{
    if (a1->f0x14_32 == 0) {
        return;
    }
    a1->f0x164_8 = a1->f0x164_8 & 0xf7;
    sub_1413d00c0(a1, a3);
    sub_1413d1890(a1, a2, a3);
    if ((uint8_t)sub_1413d0220(a1, a3) != 0) {
        sub_1413d2600(a1, a2->f0x24_32, a3);
    } else if (a1->f0xe0_32 != 0) {
        sub_140255b70();
        a1->f0xe0_32 = 0;
    }
    sub_1413d0310(a1, a3);
    sub_1413d0160(a1); return;
}

void sub_1413d00c0(struct s_1413d00c0_0 *a1, struct s_1413d00c0_1 *a2)
{
    uint8_t v1, v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x164_8;
    if ((v1 & 4) == 0) {
        return;
    }
    if ((v1 & 1) == 0) {
        sub_145a8abe0(a1, a2);
        v2 = (a1->f0x164_8 & 4) >> 2;
    } else {
        v2 = 1;
    }
    if (a2 != NULL && v2 != 0 && a2->f0x30_8 == 3) {
        sub_1428072a0(a1);
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142807690;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)a2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_1413d0160(struct s_1413d0160_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a1->f0x164_8;
    if ((v1 & 4) != 0) {
        a1->f0x165_8 = a1->f0x165_8 | 2;
        return;
    }
    v2 = a1->f0x160_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06d0(v2, *(uint32_u *)&g_14a943768) <= 4999) {
            a1->f0x165_8 = a1->f0x165_8 | 2;
            return;
        }
    }
    if ((v1 & 8) == 0) {
        a1->f0x165_8 = a1->f0x165_8 & 0xfd;
        return;
    }
    v3 = a1->f0x64_32;
    if (v3 == 0) {
        a1->f0x165_8 = a1->f0x165_8 & 0xfd;
        return;
    }
    v4 = (void *)a1->f0x70_64;
    v5 = a1->f0x60_32;
    v6 = a1->f0x68_32;
    v7 = v3;
    do {
        v8 = ((char *)(v4)) + (uint64_t)(v6 - (v6 < v5 ? 0 : v5)) * 160;
        if (*(float_u *)(((char *)(v8)) + 132) > 0.0f && 10.0f > *(float_u *)(((char *)(v8)) + 144)) {
            a1->f0x165_8 = a1->f0x165_8 | 2;
            return;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    a1->f0x165_8 = a1->f0x165_8 & 0xfd;
    return;
}

int32_t sub_1413d0220(struct s_1413d0220_0 *a1, struct s_1413d0220_1 *a2)
{
    uint64_t rsi;
    int8_t v1;
    uint32_t v2, v5;
    struct s_1413d0220_32 *v3;
    struct s_1413d0220_33 *v4;
    struct s_1413d0220_34 *v6;
    uint64_t v7;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x37_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x164_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1413d0220_32 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 348) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1413d0220_33 *)sub_144e59150(v2);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        return v5;
    }
    v6 = (struct s_1413d0220_34 *)sub_144e63d10(v2);
    if (v6 == NULL) {
        return 0;
    }
    if (a1->f0xe0_32 == 0) {
        if ((uint8_t)sub_144fc6390(v6) == 0 || v6->f0x698_8 != 1) {
            return 0;
        }
    }
    v7 = sub_144ef6280(v2);
    if (v7 == 0) {
        return v5;
    }
    if ((*(uint8_t *)(v7 + 113) & 0x20) == 0 && (*(uint8_t *)(v7 + 253) & 0x20) == 0) {
        return v5;
    }
    if ((v1 & 8) == 0) {
        sub_142806100(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)));
    }
    return 0;
}

void sub_1413d0310(struct s_1413d0310_0 *a1, struct s_1413d0760_0 *a2)
{
    uint8_t v1, v2, v13;
    int64_t v3;
    uint128_t v4, v6, v10, v11, v15, v18, v19, v37, v39, v40;
    struct s_140629100_0 *v5;
    struct s_1413d0310_32 *v7;
    uint64_t v8, v32, v36;
    float v9, v12, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v38;
    uint32_t v14, v16, v17, v30, v33, v34, v35, v41;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (uint8_t)sub_1413d0700(a1->f0x164_8, a2);
    if (v1 == 0) {
        v2 = a1->f0x164_8;
        if ((v2 & 0x10) == 0) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | v2;
            v4 = 0x3f800000;
            goto L_b3;
        }
    }
    v5 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    v6 = rsqrtps(u128(0x3f4000023f400002, 0x3f4000023f400002));
    sub_1413d09d0(&local_8c);
    v7 = (struct s_1413d0310_32 *)sub_140629100(v5, local_8c);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x230_32;
    }
    v9 = (float)(int64_t)(uint64_t)((uint32_t)sub_144dc06d0(v8, *(uint32_u *)&g_14a943768) + (uint32_t)f32_to_i64_trunc(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v6, v6), u128(0x3ec000023ec00002, 0x3ec000023ec00002), u128(0xbf000000bf000000, 0xbf000000bf000000)), v6, v_fneg32x4(v6))), -0.64739215f, 1.0002244f) * 318.30988f)) * 0.003141593f;
    v10 = sinf(v9);
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10));
    v4 = insert128(v11, as_u32(v12), 0, 32);
    if (v1 == 0) {
        v13 = a1->f0x164_8;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | v13;
        if (0.3f >= v12 && v12 >= 0.1f) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (v13 & 0xef);
            v4 = 0x3e800000;
            a1->f0x164_8 = v3;
        }
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x164_8 | 0x10);
        a1->f0x164_8 = v3;
    }
L_b3:
    if ((uint8_t)sub_1413d0760(((struct s_1400016d0_33 *)(a1->f0xe8_64)), v3, a2) != 0 || (a1->f0x164_8 & 8) == 0) {
        if (a2 != NULL) {
            v14 = a1->f0x64_32;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v16 = a1->f0x60_32;
                v17 = v14 + (uint64_t)a1->f0x68_32 - 1;
                sub_1413d0930(a1, &local_88, a2, ((void *)((uint64_t)(v17 - (v17 >= v16 ? v16 : 0)) * 160 + a1->f0x70_64)));
                v15 = local_88;
            }
        } else {
            v15 = 0;
        }
        v18 = rcpps(u128(0x437f0000437f0000, 0x437f0000437f0000));
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v15);
        if ((a1->f0x164_8 & 8) != 0) {
            v20 = *(float_u *)&g_14a943774;
            v21 = a1->f0x110_f32;
            v22 = v20 + v20;
            if (!(as_f32((uint32_t)v19) > v21)) {
                v23 = f32_max_x86(v21 - v22, as_f32((uint32_t)v19));
            } else {
                v23 = f32_min_x86(v21 + v22, as_f32((uint32_t)v19));
            }
            a1->f0x110_f32 = v23;
            v24 = a1->f0x114_f32;
            v25 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
            if (!(v25 > v24)) {
                v26 = f32_max_x86(v24 - v22, v25);
            } else {
                v26 = f32_min_x86(v24 + v22, v25);
            }
            a1->f0x114_f32 = v26;
            v27 = a1->f0x118_f32;
            v28 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            if (!(v28 > v27)) {
                v29 = f32_max_x86(v27 - v22, v28);
            } else {
                v29 = f32_min_x86(v27 + v22, v28);
            }
            a1->f0x118_f32 = v29;
        } else {
            *(uint128_t *)&a1->f0x110_32 = v19;
        }
    }
    sub_1413d0a50(a1);
    if ((int32_t)a1->f0x154_32 <= 0 || (a1->f0x164_8 & 8) == 0) {
        return;
    }
    v30 = a1->f0x64_32;
    if (v30 == 0) {
        sub_1413d1780(&local_90, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
        sub_1439f0820(local_90, a2, a1, insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.5f), 0, 32)); return;
    }
    v31 = f32_fma(as_f32((uint32_t)v4), 0.19999999f, 0.8f);
    v32 = 0;
    v33 = v30;
    do {
        v34 = a1->f0x68_32;
        v35 = a1->f0x60_32;
        v36 = a1->f0x70_64 + (uint64_t)(v34 - ((uint32_t)(v32 + v34) < v35 ? 0 : v35) + (uint32_t)v32) * 160;
        if ((*(uint8_t *)(v36 + 148) & 4) != 0) {
            v37 = *(uint128_t *)(v36 + 96);
            v38 = as_f32((uint32_t)v37) * v31;
            v39 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 6, 7), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0));
            v40 = v_shuffle32x4(v_shuffle32x4(v37, ~insert128(v37, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32) & insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v38)), 0, 32), 4, 5, 2, 3), v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v39) & v_fcmp_uge32x4(v39, 0), 0, 3, 4, 5);
            *(uint128_t *)(v36 + 112) = v_shuffle32x4(v40, v40, 0, 2, 7, 5);
            v33 = a1->f0x64_32;
        }
        v41 = (uint32_t)v32 + 1;
        v32 = v41;
    } while (v41 < v33);
    sub_1413d1780(&local_90, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
    sub_1439f0820(local_90, a2, a1, insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.5f), 0, 32)); return;
}

int8_t sub_1413d0700(uint8_t a1, void *a2)
{
    struct s_140629100_0 *v1;
    struct s_1413d0700_32 *v2;
    uint64_t v3;
    uint32_t local_1c;

    if ((a1 & 4) == 0) {
        v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        sub_1413d09d0(&local_1c);
        v2 = (struct s_1413d0700_32 *)sub_140629100(v1, local_1c);
        if (((v2 == NULL) | (a2 == NULL)) == 0) {
            v3 = sub_144dd0bd0(v2->f0x58_32);
            return v3 == (uint64_t)a2;
        }
    }
    return 0;
}

int32_t sub_1413d0760(struct s_1413d0760_0 *a1, uint64_t a2, struct s_1413d0760_0 *a3)
{
    struct s_1413d0760_32 *v1;
    bool v2;
    uint32_t v3, v9, v10, v15;
    struct s_1413d0760_33 *v4;
    uint64_t v5, v16;
    struct s_1413d0760_34 *v6;
    struct s_1413d0760_35 *v7;
    struct s_1413d0760_36 *v8;
    struct s_1413d0760_37 *v11;
    struct s_1413d0760_38 *v12;
    struct s_1413d0760_39 *v13;
    uint8_t v14;

    if (((uint8_t)a2 & 1) == 0) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a3 == NULL;
    if (v2) {
        if ((int8_t)a2 < 0) {
            v3 = a2;
            goto L_b9;
        }
        v3 = a2;
    } else {
        v4 = (struct s_1413d0760_33 *)sub_144ff0ce0(a3->f0x9c_32);
        v3 = a2;
        if ((int8_t)a2 < 0) goto L_b9;
        if (v4 != NULL && (v4->f0x28_8 & 1) != 0) goto L_b9;
    }
    if ((uint8_t)sub_1400fce80(0x84be0827) == 0) {
        return 0;
    }
    v3 = v3;
L_b9:
    if (((uint8_t)v3 & 4) == 0) {
        v5 = sub_144ef6280(v1->f0x9c_32);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 113) & 0x10) != 0 || (*(uint8_t *)(v5 + 253) & 0x10) != 0) {
                return 0;
            }
        }
        v6 = (struct s_1413d0760_34 *)sub_1413d1810(v1, a1);
        if (v6 == NULL || (v6->f0xa9_8 & 2) == 0) {
            return 0;
        }
        v7 = (struct s_1413d0760_35 *)sub_144da6540(v1->f0x9c_32);
        if (v7 != NULL && v7->f0x10d8_64 != 0) {
            if ((uint8_t)sub_140769500() != 0) {
                if (v2) {
                    return 0;
                }
                v8 = (struct s_1413d0760_36 *)sub_144ff0ce0(a3->f0x9c_32);
                if (v8 == NULL) {
                    return 0;
                }
                if ((v8->f0x28_8 & 1) != 0) {
                    a1 = a3;
                    goto L_b23;
                }
                return 0;
            }
        }
    }
    if (v2) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
L_b23:
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a3->f0x30_8 != 3) {
        return v9;
    }
    v10 = a3->f0x9c_32;
    v11 = (struct s_1413d0760_37 *)sub_144ff0ce0(v10);
    if (v11 == NULL || (v11->f0x28_8 & 1) == 0) {
        v12 = (struct s_1413d0760_38 *)sub_144dd7510(v1->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_1413d0760_39 *)v12->f0x20_64;
            if (v13 != NULL && (v13->f0x41d_8 & 0x10) != 0) {
                return 0;
            }
            v14 = v12->f0xfa_8;
            if (v14 > 8 || !(((uint32_t)388 >> ((uint32_t)v14 & 0x1f)) & 1)) {
                v15 = v13->f0x5c_32;
                if ((uint8_t)sub_1451bb770(v15) == 0) {
                    if ((uint8_t)sub_140512e20(v15) == 0 && (v13->f0x41d_8 & 8) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v16 = sub_144ef6280(v10);
    if (v16 == 0) {
        return v9;
    }
    if ((*(uint8_t *)(v16 + 113) & 0x20) == 0 && (*(uint8_t *)(v16 + 253) & 0x20) == 0) {
        return v9;
    }
    return 0;
}

uint64_t sub_1413d0930(struct s_1413d0930_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct s_1413d0930_32 *v3;
    uint32_t v4;
    uint8_t v5;
    struct s_140629100_0 *v6;
    uint32_t local_34;

    v1 = (void *)sub_1413d0a10();
    if ((a1->f0x164_8 & 4) != 0) {
        v2 = ((char *)(v1)) + 80;
        v3 = (struct s_1413d0930_32 *)v1;
    } else {
        v2 = ((char *)(a4)) + 80;
        v4 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2));
        v5 = ~(uint8_t)v4;
        if ((v5 & 7) != 0) {
            v3 = (struct s_1413d0930_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        } else {
            v6 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1413d09d0(&local_34);
            v3 = (struct s_1413d0930_32 *)sub_140629100(v6, local_34);
            if (v3 != NULL) {
                v3 = (struct s_1413d0930_32 *)sub_144dd0bd0(v3->f0x58_32);
                v2 = (void *)(v3 == a3 ? (uint64_t)v1 + 96 : (uint64_t)v2);
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return (uint64_t)v3;
}

void sub_1413d09d0(void *a1)
{
    struct s_1413d09d0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if (sub_144e58980(v1->f0x9c_32) != 0) {
            v2 = 0x476fd113;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0x4c890e2c;
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_1413d0a10(void)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    return *(uint8_t *)(v1->vt->vf9(v1)   + 748) != 0 ? (void *)&g_1499a8000 : (void *)&g_1499a7f90;
}

float sub_1413d0a50(struct s_1413d0a50_0 *a1)
{
    struct s_1413d0a50_32 *v1, *v42;
    uint64_t v2, v5, v20, v33, v39, v53, v154, v159;
    struct s_14504fd40_0 *v3;
    struct s_1413d0a50_33 *v4;
    uint8_t v6, v12, v13, v43, v47, v48, v75, v120;
    uint32_t v7, v8, v9, v11, v15, v19, v21, v22, v23, v25, v26, v27, v31, v32, v34, v38, v56, v57, v59,
        v60, v63, v65, v81, v82, v85, v86, v98, v101, v102, v104, v105, v108, v110, v126, v127, v131,
        v132, v142, v144, v147, v149, v150, v153, v162, v163, v164, v165, v168, v169, v170, v171, v172,
        v174;
    bool v10, v55, v100;
    float v14, v35, v36, v37, v40, v41, v44, v45, v46, v49, v50, v51, v52, v58, v61, v70, v71, v72, v73,
        v94, v95, v96, v97, v103, v106, v115, v116, v117, v118, v140, v141, v143, v145, v148, v155, v156,
        v157;
    int64_t v16, v54, v99;
    struct s_140d0ca20_0 *v17;
    uint128_t v18, v24, v28, v29, v30, v64, v66, v67, v68, v69, v76, v77, v78, v79, v80, v83, v84, v87,
        v88, v89, v90, v91, v92, v93, v109, v111, v112, v113, v114, v121, v122, v123, v124, v125, v128,
        v130, v133, v134, v135, v136, v137, v138, v139, v158, v160, v161;
    void *v62, *v107, *v129, *v146;
    struct s_1413d0a50_35 *v74;
    struct s_1413d0a50_39 *v119;
    v256_t v151, v152, v166, v167, v173;
    uint64_t local_160;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[40];
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1413d0a50_32 *)a1->f0xe8_64;
    sub_1413d1780(&local_11c, v1);
    v2 = ((uint64_t)(sub_1404e0d20(local_11c)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint64_u *)&local_148[24] = v2;
    local_160 = (uint64_t)v3;
    v4 = (struct s_1413d0a50_33 *)sub_1413d1810(v3, v1);
    if (v4 != NULL) {
        v5 = VCALL(v4, 10)(v4);
        v6 = ((v4->f0xa9_8 & 2) >> 1) | (uint8_t)v5;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x64_32;
    v8 = a1->f0x14_32;
    if (v8 == 0) {
        v9 = v7;
    } else {
        v9 = v7 / v8;
    }
    v10 = v6 != 0;
    if (v10) {
        v11 = -(int32_t)(0.0f == a1->f0x144_f32);
        v12 = v11 & 1;
        v13 = 0;
    } else {
        v14 = a1->f0x144_f32;
        if ((a1->f0x164_8 & 4) != 0) {
            v15 = -(int32_t)(v14 == 0.0f);
            v12 = v15 & 1;
            v13 = 0;
        } else if (v14 > 0.0f) {
            v12 = 0;
            v13 = 0.0f == a1->f0x148_f32;
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    v16 = *(uint32_u *)&g_14a943778;
    if (v12 != 0 || v13 != 0) {
        v17 = (struct s_140d0ca20_0 *)local_160;
        ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v17,   &v18);
        local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_e8, local_148);
        v19 = a1->f0x60_32;
        v20 = a1->f0x70_64;
        v21 = a1->f0x68_32;
        v22 = a1->f0x14_32;
        v23 = a1->f0x64_32;
        local_154 = 0;
        v24 = *(uint128_t *)local_148;
        local_14c = v19;
        *(uint64_u *)&local_148[32] = v20;
        local_150 = v21;
        for (;;) {
            if (v22 == 0) {
                v25 = v23;
            } else {
                v25 = v23 / v22;
            }
            if (local_154 >= v25) {
                local_154 = 0;
                break;
            }
            if (as_f32((uint32_t)v18) > 1.0f || (v26 = local_14c, v27 = local_150, v28 = v_fsub32x4(v24, *(uint128_u *)(*(uint64_u *)&local_148[32] + (uint64_t)(v27 - (v27 < v26 ? 0 : v26)) * 160 + 16)), v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                v31 = local_14c;
                v32 = local_150;
                v33 = *(uint64_u *)&local_148[32] + (uint64_t)(v32 - (v32 < v31 ? 0 : v31)) * 160;
                v34 = *(uint32_u *)(v33 + 16);
                local_118 = *(uint64_u *)(v33 + 20);
                if ((uint8_t)sub_144e3bf50(v34, &local_118, 1.0f) != 0) break;
            }
            local_154 = local_154 + 1;
            local_150 = local_150 + v22;
        }
        v35 = 10.0f / *(float_u *)(*(uint64_u *)&local_148[24] + 172);
        v36 = (float)(int64_t)(uint64_t)local_154;
        v37 = as_f32((uint32_t)(insert128(0x41200000, (uint32_t)-(int32_t)(v35 < v36), 0, 32) & insert128(__clobbered_xmm3, as_u32(v36 - v35), 0, 32)));
        if (v12 == 0) {
            if (v13 == 0) {
                v38 = v23;
                v39 = v22;
            } else {
                a1->f0x148_f32 = v37;
                v40 = a1->f0x144_f32;
                a1->f0x144_32 = (uint32_t)-(int32_t)(0.0f < v40) & as_u32(f32_max_x86(v40, v37 + 0.1f));
                v38 = v23;
                v39 = v22;
            }
        } else {
            a1->f0x144_f32 = v37;
            v41 = a1->f0x148_f32;
            a1->f0x148_32 = (uint32_t)-(int32_t)(0.0f < v41) & as_u32(f32_max_x86(v41, v37 + 0.1f));
            v38 = v23;
            v39 = v22;
        }
    } else {
        v38 = v7;
        v39 = v8;
    }
    v42 = (struct s_1413d0a50_32 *)a1->f0xe8_64;
    if (v42 != NULL) {
        v43 = v42->f0x30_8 == 2;
    } else {
        v43 = 0;
    }
    v44 = (float)(int64_t)(uint64_t)v9;
    v45 = v44;
    v46 = (float)v16;
    if (!v10) {
        v47 = a1->f0x164_8;
        v48 = v47;
        if ((v47 & 4) == 0) {
            v49 = a1->f0x144_f32;
            if (v49 == 0.0f || !(v44 > v49)) {
                v45 = v49;
                goto L_b17;
            }
        }
    }
    v50 = a1->f0x144_f32;
    if (v43 != 0) {
        v51 = 5.0f;
    } else {
        v51 = 2.0f;
    }
    v52 = f32_round_floor(v50);
    v53 = v38;
    v54 = f32_to_i64_trunc(v52);
    v55 = (uint32_t)v39 == 0;
    if (v55) {
        v56 = v53;
    } else {
        v56 = v38 / (uint32_t)v39;
    }
    v57 = v54 + 1;
    if (local_160 == 0) {
        v58 = 15.0f;
    } else if (v57 >= v56) {
        v58 = 15.0f;
    } else {
        v59 = a1->f0x68_32;
        v60 = a1->f0x60_32;
        v61 = v50 - v52;
        v62 = (void *)a1->f0x70_64;
        v63 = (uint32_t)v39 * (uint32_t)v54 + v59;
        v64 = (uint128_t)as_u32(1.0f - v61);
        v65 = v57 * (uint32_t)v39 + v59;
        v66 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), *(uint128_u *)(((char *)(v62)) + (uint64_t)(v65 - (v65 < v60 ? 0 : v60)) * 160 + 16), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(((char *)(v62)) + (uint64_t)(v63 - (v63 < v60 ? 0 : v60)) * 160 + 16)));
        local_f8 = *(uint128_t *)(local_160 + 112);
        sub_144dc3790(&local_f8, local_148);
        v67 = v_fsub32x4(v66, *(uint128_u *)local_148);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), 0.00047619047f, -0.1904762f);
        v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), 15.0f - v51, v51);
    }
    v71 = *(float_u *)(*(uint64_u *)&local_148[24] + 172);
    if (!v55) {
        v53 = v38 / (uint32_t)v39;
    }
    if (local_160 == 0) {
        v72 = 0.0f;
        v73 = 0.0f;
    } else if (v57 >= (uint32_t)v53) {
        v72 = 0.0f;
        v73 = 0.0f;
    } else {
        v74 = (struct s_1413d0a50_35 *)local_160;
        v75 = v74->f0x30_8;
        v53 = sub_144dd12a0(v75, v74->f0x9c_32, local_148);
        if ((uint8_t)v53 == 0) {
            v76 = 0;
        } else {
            v53 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v75 << 3)) + 8);
            v76 = *(uint128_t *)(v53 + ((uint64_t)*(uint32_u *)local_148 << 4));
        }
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v72 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79));
        if (!(v72 > 0.0f)) {
            v73 = 0.0f;
        } else {
            v81 = a1->f0x68_32;
            v82 = a1->f0x60_32;
            v83 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
            v53 = a1->f0x70_64;
            v84 = rcpps(v83);
            v85 = v57 * (uint32_t)v39 + v81;
            v86 = (uint32_t)v54 * (uint32_t)v39 + v81;
            v87 = v_fsub32x4(*(uint128_t *)(v53 + (uint64_t)(v85 - (v85 < v82 ? 0 : v82)) * 160 + 16), *(uint128_u *)(v53 + (uint64_t)(v86 - (v86 < v82 ? 0 : v82)) * 160 + 16));
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v_fmul32x4(v76, v87)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v91, v_fneg32x4(v91))), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v73 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
        }
    }
    v94 = v58 * v46 / (v71 * 60.0f) + v72 * v73 * *(float_u *)&g_14abbef4c / v71;
    if (v94 != 0.0f && (a1->f0x164_8 & 8) != 0) {
        v45 = v50 + v94;
    }
    a1->f0x144_f32 = v45;
    if (!v10) {
        v48 = a1->f0x164_8;
    L_b17:
        if ((v48 & 4) == 0) {
            if (v45 != 0.0f) {
                v95 = a1->f0x148_f32;
                goto L_b99;
            }
        }
    }
    v95 = a1->f0x148_f32;
    if (v95 != 0.0f && v44 > v95) {
    L_b99:
        if (v43 != 0) {
            v96 = 5.0f;
        } else {
            v96 = 2.0f;
        }
        v97 = f32_round_floor(v95);
        v98 = v38;
        v99 = f32_to_i64_trunc(v97);
        v100 = (uint32_t)v39 == 0;
        if (v100) {
            v101 = v98;
        } else {
            v101 = v38 / (uint32_t)v39;
        }
        v102 = v99 + 1;
        if (local_160 == 0) {
            v103 = 15.0f;
        } else if (v102 >= v101) {
            v103 = 15.0f;
        } else {
            v104 = a1->f0x68_32;
            v105 = a1->f0x60_32;
            v106 = v95 - v97;
            v107 = (void *)a1->f0x70_64;
            v108 = (uint32_t)v39 * (uint32_t)v99 + v104;
            v109 = (uint128_t)as_u32(1.0f - v106);
            v110 = v102 * (uint32_t)v39 + v104;
            v111 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), *(uint128_u *)(((char *)(v107)) + (uint64_t)(v110 - (v110 < v105 ? 0 : v105)) * 160 + 16), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(((char *)(v107)) + (uint64_t)(v108 - (v108 < v105 ? 0 : v105)) * 160 + 16)));
            local_108 = *(uint128_t *)(local_160 + 112);
            sub_144dc3790(&local_108, local_148);
            v112 = v_fsub32x4(v111, *(uint128_u *)local_148);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), 0.00047619047f, -0.1904762f);
            v103 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v115 < 0.0f) & as_u32(f32_min_x86(1.0f, v115))), 15.0f - v96, v96);
        }
        v116 = *(float_u *)(*(uint64_u *)&local_148[24] + 172);
        if (!v100) {
            v98 = v38 / (uint32_t)v39;
        }
        if (local_160 == 0) {
            v117 = 0.0f;
            v118 = 0.0f;
        } else if (v102 >= v98) {
            v117 = 0.0f;
            v118 = 0.0f;
        } else {
            v119 = (struct s_1413d0a50_39 *)local_160;
            v120 = v119->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v120, v119->f0x9c_32, local_148) == 0) {
                v121 = 0;
            } else {
                v121 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v120 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
            }
            v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v117 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124));
            if (!(v117 > 0.0f)) {
                v118 = 0.0f;
            } else {
                v126 = a1->f0x68_32;
                v127 = a1->f0x60_32;
                v128 = v_shuffle32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v117), 0, 0, 0, 0);
                v129 = (void *)a1->f0x70_64;
                v130 = rcpps(v128);
                v131 = v102 * (uint32_t)v39 + v126;
                v132 = (uint32_t)v99 * (uint32_t)v39 + v126;
                v133 = v_fsub32x4(*(uint128_t *)(((char *)(v129)) + (uint64_t)(v131 - (v131 < v127 ? 0 : v127)) * 160 + 16), *(uint128_u *)(((char *)(v129)) + (uint64_t)(v132 - (v132 < v127 ? 0 : v127)) * 160 + 16));
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = rsqrtps(v136);
                v138 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v130, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v130, v_fneg32x4(v130)), v_fmul32x4(v121, v133)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v137, v_fneg32x4(v137))), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v118 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))));
            }
        }
        v140 = v103 * v46 / (v116 * 60.0f) + v117 * v118 * *(float_u *)&g_14abbef4c / v116;
        if (v140 != 0.0f) {
            if ((a1->f0x164_8 & 8) == 0) {
                v95 = v44;
            } else {
                v95 = v95 + v140;
            }
        } else {
            v95 = v44;
        }
    }
    v141 = f32_min_x86(v45, v44);
    v142 = as_u32(v141);
    v143 = f32_min_x86(v95, v44);
    a1->f0x144_f32 = v141;
    a1->f0x148_f32 = v143;
    if (v141 == v143) {
        a1->f0x144_64 = 0;
        v142 = 0;
        v143 = 0.0f;
    }
    if ((uint32_t)v39 == 0) {
        return as_f32(v142);
    }
    v144 = v38 / (uint32_t)v39;
    if ((uint32_t)v39 > v38) {
        return as_f32(v142);
    }
    v145 = f32_round_floor(as_f32(v142));
    v146 = (void *)a1->f0x70_64;
    v147 = a1->f0x60_32;
    v148 = as_f32(v142) - v145;
    v149 = f32_to_i32_trunc(v145);
    v150 = f32_to_i32_trunc(f32_round_floor(v143)) + 1;
    v151 = zext256_32((uint32_t)(v39 - 1));
    v152 = v_shuffle32x8(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0);
    v153 = 0;
    v154 = a1->f0x68_32;
    do {
        if (v153 > v149) {
            v155 = 0.0f;
        } else {
            v155 = v148;
        }
        if (v153 < v149) {
            v155 = 1.0f;
        }
        if (v153 < v150) {
            v156 = 0.0f;
        } else {
            v156 = (float)(int32_t)v150 - v143;
        }
        if (v153 > v150) {
            v156 = 1.0f;
        }
        v157 = v156 * v155;
        v158 = u128(0x300000002, 0x100000000);
        v159 = 0;
        v160 = u128(0x700000006, 0x500000004);
        do {
            v161 = v_eq32x4(v_umin32x4(v158, trunc128_256(v152)), v158);
            if (((uint8_t)v161 & 1) != 0) {
                v162 = v154 + v159;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v162 - (v162 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if (((uint8_t)(v161 >> 32) & 1) != 0) {
                v163 = v154 + v159 + 1;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v163 - (v163 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if (((uint8_t)(v161 >> 64) & 1) != 0) {
                v164 = v154 + v159 + 2;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v164 - (v164 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if (((uint8_t)(v161 >> 96) & 1) != 0) {
                v165 = v154 + v159 + 3;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v165 - (v165 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            v166 = concat256_128(v160, v158);
            v167 = v_eq32x8(v_umin32x8(v166, v152), v166);
            if ((extract8_256(v167, 128) & 1) != 0) {
                v168 = v154 + v159 + 4;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v168 - (v168 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if ((extract8_256(v167, 160) & 1) != 0) {
                v169 = v154 + v159 + 5;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v169 - (v169 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if ((extract8_256(v167, 192) & 1) != 0) {
                v170 = v154 + v159 + 6;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v170 - (v170 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            if ((extract8_256(v167, 224) & 1) != 0) {
                v171 = v154 + v159 + 7;
                *(float_u *)(((char *)(v146)) + (uint64_t)(v171 - (v171 < v147 ? 0 : v147)) * 160 + 136) = v157;
            }
            v172 = (uint32_t)v159 + 8;
            v173 = v_add32x8(v166, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v158 = trunc128_256(v173);
            v159 = v172;
            v160 = extract128_256(v173, 128);
        } while (((uint32_t)(v39 + 7) & 0xfffffff8) != v172);
        v174 = v153 + 1;
        v153 = v174;
        v154 = (uint32_t)v154 + (uint32_t)v39;
    } while (v153 < v144);
    return v148;
}

void sub_1413d1780(void *a1, struct s_1413d1780_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v6;
    struct s_1413d1780_32 *v3;
    uint64_t v5;

    *(uint32_u *)a1 = 0x7dfbd9f4;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (v1 == 2) {
        v2 = 0xdd245b9c;
    } else {
        if (v1 != 3) {
            return;
        }
        v3 = (struct s_1413d1780_32 *)a2->f0x20_64;
        v4 = v3->f0x264_32;
        if ((uint8_t)sub_144ead9e0(v4) != 0) {
            v2 = 0x4a7f0e41;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = sub_144e72530(a2->f0x9c_32);
        if (v3 == NULL || (uint8_t)v5 == 0) {
            return;
        }
        v6 = v3->f0x1c8_32;
        if (v6 > 4) {
            return;
        }
        v2 = *(uint32_u *)(g_1462fa62c + ((uint64_t)v6 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_1413d1810(struct s_14504fd40_0 *a1, struct s_1413d1810_1 *a2)
{
    uint8_t v1;
    struct s_1413d1810_32 *v2;
    struct s_1413d1810_33 *v3;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = a2->f0x30_8;
        v2 = (struct s_1413d1810_32 *)sub_140a8a5a0(a1);
        if (v1 != 2) {
            return (uint64_t)v2;
        }
        v3 = (struct s_1413d1810_33 *)sub_14504fd10(a1);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            if (v2->f0xe0_32 > v3->f0xe0_32) {
                if ((uint8_t)VCALL(v3, 10)(v3)   == 0) {
                    return (uint64_t)v2;
                }
            }
            v2 = (struct s_1413d1810_32 *)v3;
        }
    } else {
        v2 = NULL;
    }
    return (uint64_t)v2;
}

uint64_t sub_1413d1890(struct s_1413d1890_0 *a1, void *a2, struct s_1413d1890_2 *a3)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t rax;
    int8_t v1;
    int64_t v2;
    uint32_t v3, v4, v8, v14, v24, v25, v26, v36, v37, v57, v58, v59, v60, v62, v63, v64, v66, v67, v69,
        v70, v71, v72, v78, v79, v80, v94, v99, v100, v101, v126, v127, v128, v129, v139, v140, v141,
        v142, v143, v145, v146, v148, v149, v150, v151, v152, v157, v165, v168;
    uint64_t v5, v9, v21, v22, v40, v43, v46, v50, v61, v65, v74, v98, v121, v158;
    uint8_t v6, v7, v10, v12, v44, v45, v47, v48, v56, v82, v84, v85, v111, v112, v113, v117, v123, v136,
        v138, v154, v155, v156, v166, v167;
    struct s_1413d1890_33 *v11;
    struct s_1413d0760_0 *v13;
    uint128_t v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v33, v34, v35, v52, v53, v73,
        v77, v86, v87, v88, v105, v106, v107, v108, v109, v114, v115, v116, v125, v130, v131, v132, v135,
        v144, v160, v161, v162, v163, v164;
    void *v23, *v38, *v39, *v68, *v102, *v103, *v122, *v147, *v153, *v159;
    struct s_1413d1890_34 *v41;
    struct s_1413d1890_35 *v42;
    struct s_1413d1890_36 *v49;
    float v51, v55, v75, v76, v81, v83, v89, v90, v91, v92, v93, v95, v96, v97, v104, v110, v118, v119,
        v124, v133, v134, v137;
    struct s_1413d1890_37 *v54;
    struct s_141facdc0_1 *v120;
    struct s_142806cd0_0 *v169;
    uint8_t local_236;
    uint8_t local_235;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_224[60];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[76];

    local_230 = (uint64_t)a2;
    v1 = a1->f0x164_8;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v1;
    if ((v1 & 1) == 0) {
        v3 = (rax & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
    } else if ((v1 & 4) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x64_32;
        if (v4 <= *(uint32_u *)(local_230 + 32)) {
            v3 = 0;
        } else {
            v5 = v4;
            v3 = (v5 & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
        }
    }
    local_234 = v3;
    if ((v1 & 0x40) != 0) {
        if (((a3 == NULL) | (v1 < 0)) != 0) {
            v6 = (uint8_t)v2 & 0xbf;
            a1->f0x164_8 = v6;
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v6;
        } else if (a3->f0x30_8 != 3) {
            v7 = (uint8_t)v2 & 0xbf;
            a1->f0x164_8 = v7;
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v7;
        } else {
            v8 = a3->f0x9c_32;
            v9 = ((uint64_t)(sub_144fab120(v8)));
            v2 = (uint32_t)v2;
            if (v9 == 0) {
                v10 = (uint8_t)v2 & 0xbf;
                a1->f0x164_8 = v10;
                v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v10;
            } else {
                v11 = (struct s_1413d1890_33 *)sub_144fa1860(v8);
                if (v11 != NULL) {
                    if (((uint32_t)v11->f0xe58_16 & 0x1040) != 0) {
                        v12 = (uint8_t)v2 & 0xbf;
                        a1->f0x164_8 = v12;
                        v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v12;
                    }
                }
            }
        }
    }
    if (a1->f0x64_32 >= 2) {
        v13 = (struct s_1413d0760_0 *)a1->f0xe8_64;
        if (v13 != NULL) {
            v14 = a1->f0x14_32;
            if (v14 != 0) {
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 64);
                v17 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v18 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15);
                v21 = v14;
                v22 = 0;
                v23 = ((char *)((void *)a1)) + 32;
                do {
                    v24 = a1->f0x64_32;
                    v25 = a1->f0x60_32;
                    v26 = a1->f0x68_32 + v24;
                    v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), v20);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v16), 0, 0, 1, 2, 7);
                    v29 = v_shuffle32x4(v_fmul32x4(v27, v17), 0, 0, 1, 2, 7);
                    v30 = v_shuffle32x4(v_fmul32x4(v18, v27), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                    v33 = *(uint128_t *)v23;
                    v34 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7)), v_shuffle32x4(v33, v33, 0, 1, -1, 4));
                    v35 = (uint32_t)v34;
                    *(uint128_t *)(a1->f0x70_64 + (uint64_t)(v26 - (v26 - (uint32_t)v21 + (uint32_t)v22 < v25 ? 0 : v25) - (uint32_t)v21 + (uint32_t)v22) * 160 + 16) = v_fmuladd32x4(v18, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20)));
                    v36 = v24 + a1->f0x68_32;
                    v37 = a1->f0x60_32;
                    v38 = (void *)a1->f0x70_64;
                    sub_1413d3060(a1, &local_1e8, a3);
                    r12 = v22 + 1;
                    v39 = ((char *)(v38)) + (uint64_t)(v36 - (v36 - (uint32_t)v21 + (uint32_t)v22 < v37 ? 0 : v37) - (uint32_t)v21 + (uint32_t)v22) * 160;
                    *(uint128_t *)(((char *)(v39)) + 112) = local_1e8;
                    *(uint128_t *)(((char *)(v39)) + 96) = local_1e8;
                    *(uint128_t *)(((char *)(v39)) + 80) = local_1e8;
                    v21 = a1->f0x14_32;
                    v22 = r12;
                    v23 = ((char *)(v23)) + 16;
                } while (v22 < v21);
                v2 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x164_8;
                r15 = 0;
            }
        }
    }
    v40 = sub_1413d0760(((struct s_1400016d0_33 *)(a1->f0xe8_64)), v2, a3);
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v41 != NULL) {
        v42 = (struct s_1413d1890_35 *)sub_141d0d350(v41);
        if (v42 != NULL) {
            v43 = v42->f0x118_64;
            *(ptr_u *)&local_224[4] = v42;
            v44 = a3 != NULL;
            local_236 = v44;
            v45 = v43 == 0;
            if ((v44 & v45) != 1) {
                *(uint64_u *)&local_224[20] = v43;
                *(uint64_u *)&local_224[12] = 0;
                v46 = (r12 & 0xffffffffffffff00) | 1;
                v47 = v45;
                goto L_b24;
            }
            v48 = v42->f0xa9_8;
            *(uint64_u *)&local_224[20] = 0;
            local_236 = 1;
            *(uint64_u *)&local_224[12] = ((uint64_t)v42 & 0xffffffffffffff00) | ((v48 & 2) >> 1);
            v46 = (r12 & 0xffffffffffffff00) | 1;
            v47 = 1;
            goto L_b24;
        }
    }
    *(uint64_u *)&local_224[20] = 0;
    *(uint64_u *)&local_224[4] = 0;
    *(uint64_u *)&local_224[12] = 0;
    local_236 = a3 != NULL;
    v46 = 0;
    v47 = 1;
L_b24:
    v49 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_1413d09d0(&local_1bc);
    v50 = sub_140bc3240(v49->f0xbf4_32, ((void *)(v49->f0xbf8_64)), local_1bc);
    v51 = as_f32((uint32_t)sub_1420ad3a0(((struct s_1420ad3a0_0 *)(local_230))));
    if ((uint8_t)v50 != 0) {
        v51 = v51 * 1.025f;
    }
    *(float_u *)&local_224[32] = v51;
    if ((uint8_t)v50 != 0) {
        v52 = 0x3ec49809;
    } else {
        v52 = 0x3eb2b8c2;
    }
    v53 = cosf(v52);
    v54 = (struct s_1413d1890_37 *)local_230;
    a1->f0x164_8 = a1->f0x164_8 & 0xfd;
    *(uint32_u *)&local_224[28] = v53;
    v55 = v54->f0x28_f32;
    a1->f0x154_32 = 0;
    a1->f0x140_32 = 0x7f7fffff;
    v56 = (uint8_t)sub_1416ec9e0(a3) ^ 1;
    sub_1428061e0(a1, v56);
    if (a1->f0x64_32 > a1->f0x158_32) {
        v57 = *(uint32_u *)&g_14abbef40;
        v58 = (uint32_t)sub_144dc06d0(a1->f0x15c_32, v57);
        if (v58 >= 2001) {
            if ((uint8_t)v46 != 0) {
                if ((*(uint8_t *)(*(uint64_u *)&local_224[4] + 169) & 2) != 0 || *(uint64_u *)(*(uint64_u *)&local_224[4] + 280) == (uint64_t)a3) {
                    v59 = a1->f0x60_32;
                    v60 = a1->f0x68_32;
                    if ((*(uint8_t *)(a1->f0x70_64 + (uint64_t)(v60 - (v60 >= v59 ? v59 : 0)) * 160 + 148) & 4) != 0) {
                        if (v58 < 3001) goto L_b39;
                        a1->f0x15c_32 = v57;
                        if (a1->f0x14_32 == 0) goto L_b39;
                        v61 = 0;
                        do {
                            v62 = a1->f0x68_32;
                            v63 = a1->f0x60_32;
                            v64 = (uint32_t)v61 + 1;
                            v65 = a1->f0x70_64 + (uint64_t)(v62 - ((uint32_t)(v61 + v62) < v63 ? 0 : v63) + (uint32_t)v61) * 160 + 148;
                            *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
                            v61 = v64;
                        } while (v64 < a1->f0x14_32);
                        goto L_b39;
                    }
                }
            }
            a1->f0x15c_32 = v57;
            if (a1->f0x14_32 == 0) {
                a1->f0x144_64 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x144_64, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0);
            } else {
                v66 = a1->f0x68_32;
                v67 = 0;
                do {
                    v68 = (void *)(a1->f0x70_64 + (uint64_t)v66 * 160);
                    VCALL(v68, 0)(v68, 0);
                    v69 = a1->f0x68_32;
                    v70 = a1->f0x60_32;
                    v71 = v67 + 1;
                    v72 = v69 + (uint64_t)-(v69 + 1 < v70 ? 0 : v70) + 1;
                    a1->f0x68_32 = v72;
                    a1->f0x64_32 = a1->f0x64_32 - 1;
                    v66 = v72;
                    v67 = v71;
                } while (v67 < a1->f0x14_32);
                a1->f0x144_64 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x144_64, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0);
            }
        }
    }
L_b39:
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v41,   &v73);
    v74 = sub_1413d1810(v41, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
    if (((v74 == 0) | (uint8_t)v40) != 0 || (*(uint8_t *)(v74 + 169) & 2) == 0) {
        if ((uint8_t)v40 == 0) {
            v75 = a1->f0x144_f32;
            v76 = a1->f0x148_f32;
            if (v75 != v76) {
                v77 = 0x3c23d70a;
            } else {
                v77 = 0x41200000;
            }
        } else {
            v78 = a1->f0x64_32;
            if (v78 == 0) {
                v74 = v78;
                v77 = 0x41200000;
            } else {
                v79 = a1->f0x60_32;
                v80 = v78 + (uint64_t)a1->f0x68_32 - 1;
                v74 = (uint64_t)(v80 - (v80 >= v79 ? v79 : 0)) * 160;
                v81 = *(float_u *)(a1->f0x70_64 + v74 + 136);
                if (f32_lessgreater(v81, 0.0f)) {
                    v77 = 0x3f800000;
                } else if (!f32_unordered(v81, 0.0f)) {
                    v77 = 0x41200000;
                } else {
                    v77 = 0x3f800000;
                }
            }
        }
    } else {
        v77 = 0x3f800000;
    }
    v82 = local_236;
    *(ptr_u *)&local_224[52] = v41;
    local_235 = v47;
    *(uint64_u *)&local_224[36] = v46;
    if (v82 == 0) {
        v83 = 1.0f;
        v84 = 0;
    } else if (a3->f0x30_8 != 3) {
        v83 = 1.0f;
        v84 = 0;
    } else {
        v74 = sub_144ff0ce0(a3->f0x9c_32);
        if (v74 == 0 || (*(uint8_t *)(v74 + 40) & 1) == 0) {
            v74 = sub_144dd7510(v41->f0x9c_32);
            if (v74 == 0) {
                v83 = 1.0f;
                v84 = 0;
            } else {
                v85 = *(uint8_t *)(v74 + 48);
                v74 = sub_144dd12a0(v85, *(uint32_u *)(v74 + 156), local_1d8);
                if ((uint8_t)v74 == 0) {
                    v86 = 0;
                } else {
                    v74 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v85 << 3)) + 8);
                    v86 = *(uint128_t *)(v74 + ((uint64_t)*(uint32_u *)local_1d8 << 4));
                }
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                v90 = as_f32(rsqrtss(as_u32(v89)));
                v91 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v89) & as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89)) + -6.0f;
                if (v91 != 0.0f) {
                    v92 = v91 * 0.16666667f;
                    v93 = as_f32((uint32_t)~(int32_t)-(int32_t)(v92 < 0.0f) & as_u32(f32_min_x86(1.0f, v92)));
                } else {
                    v93 = 0.0f;
                }
                v83 = f32_max_x86(1.0f - v93, 0.25f);
                v84 = 1;
            }
        } else {
            v83 = 1.0f;
            v84 = 0;
        }
    }
    v94 = a1->f0x64_32;
    if (v94 != 0) {
        v95 = as_f32((uint32_t)v73) * 5.0f;
        *(ptr_u *)&local_224[44] = ((char *)((void *)a1)) + 256;
        v96 = v95 * v95 * v83;
        v97 = as_f32((uint32_t)v73) * 30.0f;
        v98 = 0;
        v99 = v94;
        do {
            v100 = a1->f0x60_32;
            v101 = a1->f0x68_32 + (uint32_t)v98;
            v102 = *(ptr_u *)&local_224[52];
            v103 = (void *)((uint64_t)(v101 - (v101 < v100 ? 0 : v100)) * 160 + a1->f0x70_64);
            if (v102 == NULL) {
                v104 = 0.0f;
            } else {
                v105 = *(uint128_t *)(((char *)(v103)) + 16);
                local_1a8 = *(uint128_t *)(((char *)(v102)) + 112);
                sub_144dc3790(&local_1a8, &local_188);
                v106 = v_fsub32x4(v105, local_188);
                v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = as_f32(rsqrtss((uint32_t)v109));
                v104 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v109)), 0, 32) & insert128(v109, as_u32(f32_fma(f32_fma(-0.5f, v110 * v110 * as_f32((uint32_t)v109), 0.5f), v110, v110) * as_f32((uint32_t)v109)), 0, 32)));
            }
            *(float_u *)(((char *)(v103)) + 144) = v104;
            a1->f0x140_f32 = f32_min_x86(a1->f0x140_f32, v104);
            v111 = a1->f0x164_8;
            v112 = v111;
            if ((v111 & 2) != 0 || a1->f0x14_32 + (uint32_t)v98 >= v99) {
                v113 = local_234;
            } else {
                v113 = local_234;
                v114 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_224[44], *(uint128_u *)(((char *)(v103)) + 16));
                v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                if (v55 * v55 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)))) {
                    v117 = v111 | 2;
                    a1->f0x164_8 = v117;
                    v112 = v117;
                }
            }
            v118 = v104 * v104;
            if ((v113 & 1) == 0) {
                local_234 = 0;
            } else {
                if ((v112 & 1) != 0) {
                    v119 = *(float_u *)(local_230 + 52);
                    if (v119 * v119 >= v118) {
                        local_234 = 0;
                        goto L_b76;
                    }
                }
                v120 = (struct s_141facdc0_1 *)local_230;
                local_198 = *(uint128_t *)*(uint64_u *)&local_224[44];
                local_234 = (sub_141facdc0(((struct s_141facdc0_0 *)(v103)), v120, &local_198) & 0xffffffffffffff00) | 1;
            }
        L_b76:
            v121 = sub_142806220(((struct s_1403871b0_33 *)(v103)), as_f32((uint32_t)v73) > 1.0f);
            v122 = ((char *)(v103)) + 148;
            v123 = *(uint8_t *)v122;
            if ((uint8_t)v121 == 0) {
                *(uint8_t *)v122 = v123 & 0xfb;
            } else {
                *(uint8_t *)v122 = v123 | 4;
                a1->f0x154_32 = a1->f0x154_32 + 1;
            }
            if (a1->f0x64_32 < 3) {
                v124 = 1.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v121,   &v125);
                if (!(as_f32((uint32_t)v125) > 0.0f)) {
                    v124 = 1.0f;
                } else {
                    v126 = a1->f0x64_32;
                    if ((uint32_t)v98 < v126 - 2) {
                        v121 = v126;
                        v124 = 1.0f;
                    } else {
                        v127 = v126 - 1;
                        if ((uint32_t)v98 == v127) {
                            v121 = v127;
                            v124 = 0.0f;
                        } else {
                            v128 = a1->f0x60_32;
                            v129 = v98 + a1->f0x68_32 + 1;
                            v130 = v_fsub32x4(*(uint128_t *)(((char *)(v103)) + 16), *(uint128_u *)(a1->f0x70_64 + (uint64_t)(v129 - (v129 < v128 ? 0 : v128)) * 160 + 16));
                            v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
                            v134 = as_f32(rsqrtss(as_u32(v133)));
                            ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v121,   &v135);
                            v124 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v133) & as_u32(f32_fma(f32_fma(-0.5f, v134 * v134 * v133, 0.5f), v134, v134) * v133)) / as_f32((uint32_t)v135), 1.0f);
                        }
                    }
                }
            }
            if (local_236 == 0) {
                v136 = 0;
            } else {
                v136 = a3->f0x30_8 == 2;
            }
            if (v84 != 0) {
                v137 = f32_fma(-1.0f / f32_fma(-v83, v97 * v97, v96), v96 - v118, 1.0f);
                v124 = v124 * as_f32((uint32_t)~(int32_t)-(int32_t)(v137 < 0.0f) & as_u32(f32_min_x86(1.0f, v137)));
            }
            sub_142806330(((struct s_1403871b0_33 *)(v103)), (uint8_t)v40, __noarg, v77, v124, v136);
            sub_1413d0930(a1, local_148, a3, v103);
            sub_1428063d0(((struct s_1428063d0_0 *)(v103)), ((struct s_14001b8c0_0 *)(local_148)), (uint8_t)v40);
            v138 = a1->f0x164_8;
            if ((v138 & 8) == 0 && *(float_u *)(((char *)(v103)) + 132) >= 1.1920929e-7f) {
                a1->f0x164_8 = v138 | 8;
            }
            v74 = sub_1428064d0(*(uint32_u *)(((char *)(v103)) + 132), *(uint8_t *)v122);
            if ((uint8_t)v74 == 0) {
                v99 = a1->f0x64_32;
            } else {
                v139 = a1->f0x14_32;
                v140 = a1->f0x64_32;
                v141 = (uint32_t)v98 / v139 + 1 - ((uint32_t)v98 % v139 == 0);
                v142 = v139 * v141;
                v143 = v140 < v142 ? v140 : v142;
                v144 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v141);
                a1->f0x144_64 = v_fmax_x86_32x4(v_fsub32x4((uint128_t)a1->f0x144_64, v_shuffle32x4(v144, v144, 0, 0, 0, 0)), 0);
                if (v143 == 0) {
                    v98 = 0;
                    v99 = v140;
                    v74 = v141;
                    goto continue_b98;
                }
                v145 = a1->f0x68_32;
                v146 = v143;
                do {
                    v147 = (void *)(a1->f0x70_64 + (uint64_t)v145 * 160);
                    VCALL(v147, 0)(v147, 0);
                    v148 = a1->f0x68_32;
                    v149 = a1->f0x60_32;
                    v150 = a1->f0x64_32 - 1;
                    v151 = v148 + (uint64_t)-(v148 + 1 < v149 ? 0 : v149) + 1;
                    a1->f0x68_32 = v151;
                    a1->f0x64_32 = v150;
                    v145 = v151;
                    v146 = v146 - 1;
                } while (v146 != 0);
                v98 = 0;
                v99 = v150;
                v74 = v151;
            }
        continue_b98:
            v152 = (uint32_t)v98 + 1;
            v98 = v152;
        } while (v152 < v99);
    }
    v153 = *(ptr_u *)&local_224[20];
    *(uint32_u *)local_224 = 0;
    local_1b8 = 0;
    v154 = (v153 != a3) & *(uint8_t *)&local_224[12];
    if ((local_236 & v154) == 0) {
        v155 = local_235;
        v156 = *(uint64_u *)&local_224[36];
        v157 = 0xbf800000;
        v158 = (v74 & 0xffffffffffffff00) | v154;
    } else {
        v159 = *(ptr_u *)&local_224[52];
        v155 = local_235;
        v156 = *(uint64_u *)&local_224[36];
        if (v159 != NULL && a3->f0x30_8 == 3) {
            v158 = sub_144e23920(a3->f0x9c_32);
            if ((uint8_t)v158 != 0) {
                local_168 = *(uint128_t *)(((char *)(v159)) + 112);
                sub_144dc3790(&local_168, local_1d8);
                local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_178, &local_158);
                v160 = v_fsub32x4(*(uint128_t *)local_1d8, local_158);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)))) {
                    v157 = 0xbf800000;
                    goto L_b106;
                }
            }
        }
        v163 = ((float (*)(FD_ANYARGS))sub_1428064f0)(a1, *(uint32_u *)&local_224[32], *(uint32_u *)&local_224[28], &local_1b8, local_224,   &v158);
        v157 = v163;
    }
L_b106:
    if ((a1->f0x164_8 & 4) != 0) {
        v158 = sub_142806c20(a1->f0x140_32, a3);
        if ((uint8_t)v158 == 0) {
            v158 = sub_145a8abe0(a1, a3);
        }
    }
    if ((v155 & v156) == 1 && (a1->f0x164_8 & 8) != 0) {
        v164 = local_1b8;
        v165 = movemask32x4(v_fcmp_oeq32x4(v164, 0));
        v166 = ~(uint8_t)v165;
        if ((v166 & 7) == 0) {
            v158 = ((uint64_t)v165 & 0xffffffffffffff00) | v166;
        } else {
            v167 = a1->f0x64_32 < 2;
            if (((local_236 ^ 1) | v167) != 0) {
                v158 = ((uint64_t)v165 & 0xffffffffffffff00) | v167;
            } else {
                v168 = *(uint32_u *)local_224;
                *(uint128_t *)local_1d8 = v164;
                sub_145430d40(((struct s_1400ff690_0 *)(local_138)), a3, local_1d8, 0);
                v169 = ((struct s_142806cd0_0 *)(*(ptr_u *)&local_224[4]));
                *(uint32_u *)&local_138[64] = v168;
                *(uint32_u *)&local_138[68] = v157;
                *(uint32_u *)&local_138[72] = 0;
                v158 = sub_142806cd0(v169, ((struct s_142806cd0_1 *)(local_138)));
            }
        }
    }
    return v158;
}

void sub_1413d2600(struct s_1413d2600_0 *a1, uint128_t a2, struct s_1413d2600_2 *a3)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    float v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 != NULL) {
        if ((a3->f0x34_8 & 1) != 0) {
            if ((a1->f0x164_8 & 1) != 0) {
                if (a1->f0xe0_32 != 0) {
                    sub_1413d2890(a1); return;
                }
                local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_48, &local_58);
                sub_1413d27b0(&local_58, a2, a3);
                ((void (*)(FD_ANYARGS))sub_1413d2780)(a3,   &v1);
                v2 = ((char *)((void *)a1)) + 240;
                v3 = v_fsub32x4(local_58, *(uint128_u *)v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
                *(uint128_t *)(((char *)((void *)a1)) + 256) = local_58;
                v9 = v8 + a1->f0x134_f32;
                a1->f0x130_f32 = v9;
                if (v8 > as_f32((uint32_t)v1) && (a1->f0x164_8 & 2) == 0) {
                    *(uint128_t *)v2 = local_58;
                    a1->f0x134_f32 = v9;
                    local_38 = local_58;
                    sub_1413d2c00(a1, ((uint64_t)(&local_38)), 0, 0.0, 0);
                }
                return;
            }
        }
    }
    if (a1->f0xe0_32 == 0) {
        return;
    }
    sub_140255b70();
    a1->f0xe0_32 = 0;
    return;
}

void sub_1413d2780(struct s_1413d1780_1 *a1)
{
    uint32_t local_c;

    sub_1413d1780(&local_c, a1);
    sub_1404e0d20(local_c);
    return;
}

void sub_1413d27b0(void *a1, uint128_t a2, struct s_1413d27b0_2 *a3)
{
    uint128_t xmm0;
    struct s_1413d27b0_32 *v1;
    uint128_t v2, v4, v5;
    float v3;
    uint64_t v6;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1413d27b0_32 *)a3->f0x20_64;
    v2 = v_shuffle32x4(xmm0, a2, -1, -1, 4, -1);
    if (v1 != NULL) {
        v3 = v1->f0x48_f32 - v1->f0x38_f32;
        if (as_f32((uint32_t)a2) > v3) {
            v2 = v_shuffle32x4(v2, (uint128_t)as_u32(v3 * 0.5f), 0, 1, 4, 3);
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, a1);
    if (a3->f0x30_8 != 3) {
        VCALL(a3, 70)(a3, local_48);
        v4 = *(uint32_u *)&local_48[8];
        v5 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 96), v2), *(uint128_u *)a1);
    } else {
        v6 = sub_144e63d10(a3->f0x9c_32);
        if (v6 == 0) {
            return;
        }
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v6 + 1600)), local_48);
        *(uint128_t *)a1 = *(uint128_t *)local_48;
        v5 = v_fmuladd32x4(*(uint128_t *)(v6 + 1632), v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)a1);
    }
    *(uint128_t *)a1 = v5;
    return;
}

void sub_1413d2890(struct s_1413d2890_0 *a1)
{
    uint64_t v1, v8, v9;
    uint128_t v2, v3, v14, v15, v16, v17, v18, v19, v20, v21, v26;
    float v4, v22, v24;
    v256_t v5, v6;
    int32_t v7, v10, v23, v25, v27;
    void *v11, *v31;
    uint32_t v12, v13, v28, v29, v30;
    uint8_t local_1018[44];
    uint32_t local_fec;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint8_t local_fc8[1048];
    uint8_t local_bb0[520];
    uint8_t local_9a8[2244];

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(a1->f0xe0_32, 0,   &v2,   &v3);
    if ((uint32_t)v1 == 1) {
        v4 = *(float_u *)&g_1499a8080;
        v5 = concat256_128(v2, v3);
        v6 = v_eq32x8(v5, v5);
        local_fec = 0;
        *(v256_u *)&local_9a8[100] = v6;
        *(v256_u *)&local_9a8[68] = v6;
        *(v256_u *)&local_9a8[36] = v6;
        *(v256_u *)&local_9a8[4] = v6;
        *(uint32_u *)local_9a8 = 1;
        *(uint32_u *)&local_9a8[132] = 0;
        *(uint32_u *)&local_9a8[2240] = 0;
        if (((uint32_t)sub_1411dda40(a1->f0xe0_32, &local_fec, local_fc8, local_bb0, ((uint64_t)(local_9a8))) & 0xfffffffd) == 0) {
            if (a1->f0x64_32 <= 2) {
                v7 = local_fec;
                if (v7 >= 1) {
                    v8 = 0;
                    v9 = __clobbered_r8;
                    v10 = 0;
                    do {
                        if (a1->f0x64_32 == 0) {
                            v11 = ((char *)((void *)a1)) + 240;
                        } else {
                            v12 = a1->f0x60_32;
                            v13 = a1->f0x68_32;
                            v11 = (void *)(a1->f0x70_64 + (uint64_t)(v13 - (v13 < v12 ? 0 : v12)) * 160 + 16);
                            v9 = 0;
                        }
                        v14 = *(uint128_t *)v11;
                        v15 = *(uint128_t *)(local_1018 + (v8 << 4) + 80);
                        v16 = v_fadd32x4(v_fsub32x4(v15, v14), v_shuffle32x4(v15, (uint128_t)*(uint32_u *)&g_1499a8088, -1, -1, 4, -1));
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = rsqrtps(v19);
                        v21 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
                        v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v19)), 0, 32)));
                        if (!(v22 >= *(float_u *)&g_1499a8084)) goto continue_b13;
                        v23 = f32_to_i32_trunc(f32_round_floor(v22 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 <= 1.1920929e-7f), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)))));
                        v24 = v22 / (float)(v23 > 1 ? v23 : 1);
                        v25 = 1;
                        for (;;) {
                            v26 = (uint128_t)as_u32(v24 * (float)v25);
                            local_fe8 = v_fmuladd32x4(v_fcmp_olt32x4(0, v19) & v_fmul32x4(v21, v16), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v14);
                            sub_1413d2c00(a1, ((uint64_t)(&local_fe8)), (v9 & 0xffffffffffffff00) | 1, insert128(0x3fc00000, as_u32(1.5f * (float)v10), 0, 32), 0);
                            v27 = v10 + a1->f0x14_32;
                            a1->f0x130_64 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), (uint128_t)a1->f0x130_64);
                            if (v25 >= v23) {
                                v10 = v27;
                                v9 = __clobbered_r8;
                                break;
                            }
                            if (v27 >= 65) {
                                v10 = v27;
                                v9 = __clobbered_r8;
                                break;
                            }
                            v25 = v25 + 1;
                            v9 = __clobbered_r8;
                            v10 = v27;
                        }
                    continue_b13:
                        v8 = v8 + 1;
                    } while (v8 < (uint64_t)v7 && v10 < 65);
                }
            }
        }
        v28 = a1->f0x64_32;
        if (v28 != 0) {
            v29 = a1->f0x60_32;
            v30 = v28 + (uint64_t)a1->f0x68_32 - 1;
            v31 = ((char *)((void *)a1)) + 240;
            *(uint128_t *)v31 = *(uint128_t *)(a1->f0x70_64 + (uint64_t)(v30 - (v30 < v29 ? 0 : v29)) * 160 + 16);
            local_fd8 = *(uint128_t *)v31;
            sub_1413d2c00(a1, ((uint64_t)(&local_fd8)), 0, 0.0, 0);
        }
    } else if ((uint32_t)v1 != 2) {
        return;
    }
    a1->f0xe0_32 = 0;
    return;
}

uint64_t sub_1413d2c00(struct s_1413d2c00_0 *a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v20, v31, v32, v33, v34, v36, v37, v40, v41,
        v44, v45, v47, v52;
    struct s_1413d3060_2 *v2;
    bool v11, v48;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v35, *v42, *v43;
    uint64_t v38, v39;
    float v46, v50, v51, v54;
    int64_t v49;
    uint8_t v53;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[144];

    v1 = a1->f0x64_32;
    local_180 = a2;
    if (v1 == 0) {
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        if ((uint8_t)a3 != 0) {
            v3 = 0;
        } else {
            v4 = 0;
            v3 = v4 + (uint8_t)sub_145757cd0(a1);
            v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        }
    } else if ((uint8_t)a3 == 0) {
        v5 = a1->f0x60_32;
        v6 = v1 + (uint64_t)a1->f0x68_32 - 1;
        if (a1->f0xe8_64 == 0) {
            return v6;
        }
        v7 = *(uint32_u *)(a1->f0x70_64 + (uint64_t)(v6 - (v6 >= v5 ? v5 : 0)) * 160 + 32) + 1;
        v3 = v7 + (uint8_t)sub_145757cd0(a1);
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
    } else {
        v8 = a1->f0x60_32;
        v9 = a1->f0x68_32;
        v2 = (struct s_1413d3060_2 *)a1->f0xe8_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint32_u *)(a1->f0x70_64 + (uint64_t)(v9 - (v9 >= v8 ? v8 : 0)) * 160 + 32);
    }
    v10 = a1->f0x14_32;
    v11 = (uint8_t)a3 == 0;
    v12 = v11 ? 0 : v10 - 1;
    if (v12 >= v10) {
        v13 = v10;
    } else {
        v14 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v15 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v16 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v17 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        local_188 = (uint64_t)a1 + 32;
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v14);
        v20 = v12;
        for (;;) {
            v21 = v_fsub32x4(*(uint128_t *)local_180, v19);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v15), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v16, v21), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            v27 = *(uint128_t *)(local_188 + ((uint64_t)v20 << 4));
            a1->f0x14c_32 = a1->f0x14c_32 + 1;
            v28 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 1, -1, 4));
            v29 = (uint32_t)v28;
            ((struct class_1462f97e8 *)((struct class_1462f97e8 *)local_158))->ctor_2();
            sub_1413d3060(a1, local_168, ((struct s_1400016d0_33 *)(a1->f0xe8_64)));
            v30 = a1->f0x130_32;
            v31 = a5;
            local_178 = v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v19)));
            ((struct class_1462f97e8 *)(local_158))->sub_1413d3170(&local_178, v3, v30, ((uint64_t)(local_168)), a4, v31);
            if (v11) {
                sub_145757c40(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)), ((struct class_1462f97e8 *)(local_158)));
                v32 = 1;
            } else {
                v33 = a1->f0x60_32;
                v34 = a1->f0x64_32;
                v35 = (void *)a1->f0x70_64;
                v36 = a1->f0x68_32;
                v37 = v34;
                while (v37 != 0) {
                    v38 = (uint64_t)v35 + (uint64_t)(v36 - (v36 < v33 ? 0 : v33)) * 160 + 32;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                    v36 = v36 + 1;
                    v37 = v37 - 1;
                }
                if (v34 != v33) {
                    v39 = v33;
                } else {
                    sub_1413d3370(((struct s_1413d3370_0 *)(((char *)((void *)a1)) + 96)), (v33 < 2 ? 1 : v33 >> 1) + v33);
                    v39 = a1->f0x60_32;
                }
                v40 = v39 + a1->f0x68_32 - 1;
                v41 = v40 - (v40 < (uint32_t)v39 ? 0 : (uint32_t)v39);
                a1->f0x68_32 = v41;
                v42 = (void *)a1->f0x70_64;
                if (v42 != NULL) {
                    v43 = ((char *)(v42)) + (uint64_t)v41 * 160;
                    *(ptr_u *)v43 = (void *)&g_1462f97e8;
                    memcpy(((char *)(v43)) + 16, local_148, 133);
                }
                a1->f0x64_32 = a1->f0x64_32 + 1;
                v32 = 0xffffffff;
            }
            v44 = a1->f0x14_32;
            v45 = v20 + v32;
            if (v45 >= v44) {
                v13 = v44;
                break;
            }
            v20 = v45;
        }
    }
    v46 = a1->f0x144_f32;
    v47 = a1->f0x64_32;
    v48 = v13 == 0;
    if (v48) {
        v49 = v47;
    } else {
        v49 = v47 / v13;
    }
    if (((f32_lessgreater(v46, 0.0f) | f32_unordered(v46, 0.0f)) & (uint8_t)a3) != 0) {
        a1->f0x144_f32 = v46 + 1.0f;
    } else {
        v49 = (uint32_t)v49;
        v50 = (float)v49;
        if (v46 == v50) {
            a1->f0x144_f32 = v46 + 1.0f;
        }
    }
    v51 = a1->f0x148_f32;
    if (v48) {
        v52 = v47;
    } else {
        v49 = v47 / v13;
        v52 = v49;
    }
    v53 = f32_unordered(v51, 0.0f);
    if (((f32_lessgreater(v51, 0.0f) | v53) & (uint8_t)a3) != 0) {
        v2 = (struct s_1413d3060_2 *)(((uint64_t)v49 & 0xffffffffffffff00) | v53);
    } else {
        v2 = (struct s_1413d3060_2 *)(uint64_t)v52;
        v54 = (float)(int64_t)v2;
        if (v51 != v54) {
            return (uint64_t)v2;
        }
    }
    a1->f0x148_f32 = v51 + 1.0f;
    return (uint64_t)v2;
}

struct class_1462f97e8 *class_1462f97e8::ctor_2()
{
    this->vt = ((struct class_1462f97e8_vtbl *)((void *)&g_1462f97e8));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000;
    this->f0x90_32 = 0;
    this->f0x94_8 = this->f0x94_8 & 0xf8;
    return this;
}

void sub_1413d3060(struct s_1413d3060_0 *a1, void *a2, struct s_1413d3060_2 *a3)
{
    void *v1;
    struct class_146194cc0 *v2;
    uint32_t v3;
    struct s_1413d3060_32 *v4;
    uint128_t v5, v6;
    float v7;

    v1 = (void *)sub_1413d0a10();
    if ((a1->f0x164_8 & 4) != 0) {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v2->vt->vf9(v2)   + 748) == 1) {
            v1 = ((char *)(v1)) + 80;
            *(uint128_t *)a2 = *(uint128_t *)v1;
            return;
        }
    }
    if (a3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if (a3->f0x30_8 != 3) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v3 = a3->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) != 0) {
        v1 = ((char *)(v1)) + 64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v4 = (struct s_1413d3060_32 *)sub_144db7b80(v3);
    if (v4 != NULL && (v4->f0x14_8 & 4) != 0) {
        v1 = ((char *)(v1)) + 48;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if ((uint8_t)sub_14534c8f0(a3) != 0) {
        v1 = ((char *)(v1)) + 32;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(a3,   &v5);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v6);
    v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
    if (f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 1e-6f) {
        v1 = ((char *)(v1)) + 16;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}

int8_t class_1462f97e8::sub_1413d3170(void *a2, uint32_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    void *v3, *v4, *v12;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    float v16, v17;
    bool v18;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    v4 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v4 = *(uint128_t *)a2;
    this->f0x20_32 = a3;
    this->f0x24_32 = *(uint32_u *)&g_14a943768;
    v5 = *(uint128_t *)&g_1499a3290;
    v6 = v_lshr32x4(v5, 11) ^ v5;
    v7 = (v_shl32x4(v6, 13) ^ v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_lshr32x4(v7, 20) ^ v7;
    v9 = v8 ^ v_lshr32x4(v7, 11);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_fadd32x4(v_lshr32x4(v8, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v10 = (v_shl32x4(v9, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v9;
    v11 = v_lshr32x4(v10, 20) ^ v10;
    *(uint128_t *)&g_1499a3290 = v11;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fadd32x4(v_lshr32x4(v11, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    this->f0x80_32 = as_u32(a4);
    this->f0x2c_32 = v1;
    this->f0x94_8 = this->f0x94_8 & 0xf9;
    v12 = *(ptr_u *)&g_14ab56e38;
    if (v12 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_58, local_68);
        v13 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)v4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        this->f0x90_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)v3;
    *(uint32_u *)local_68 = 0;
    local_48 = *(uint128_t *)a2;
    sub_145362640(((struct s_1400044d0_32 *)(&local_48)), local_68);
    v18 = *(float_u *)local_68 > 0.1f;
    this->f0x94_8 = (this->f0x94_8 & 0xfe) | v18;
    this->f0x8c_32 = v2;
    this->f0x84_64 = 0x3f80000000000000;
    return v18;
}

void sub_1413d3370(struct s_1413d3370_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;
    void *v2, *v8, *v12, *v16, *v22;
    uint32_t v4, v5, v6, v7, v17, v23;
    uint32_t local_44;

    v1 = a2;
    v2 = (void *)a1->f0x10_64;
    v3 = sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = a1->f0x8_32;
        v6 = a1->f0x0_32;
        v7 = v4 + v5;
        v8 = ((char *)(v2)) + (uint64_t)v5 * 160;
        if (v7 <= v6) {
            v9 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
            v10 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) - v9;
            v11 = 0;
            do {
                v12 = (void *)(v3 + v11);
                if (v12 != NULL) {
                    *(ptr_u *)v12 = (void *)&g_1462f97e8;
                    memcpy(((char *)(v12)) + 16, ((char *)(v2)) + v9 + 16 + v11, 133);
                }
                v11 = v11 + 160;
            } while (v10 != v11);
            for (;;) {
                VCALL(v8, 0)(v8, 0);
                if (v10 == 160) break;
                v8 = ((char *)(v8)) + 160;
                v10 = v10 - 160;
            }
        } else {
            if (v5 != v6) {
                v13 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
                v14 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 7) - v13;
                v15 = 0;
                do {
                    v16 = (void *)(v3 + v15);
                    if (v16 != NULL) {
                        *(ptr_u *)v16 = (void *)&g_1462f97e8;
                        memcpy(((char *)(v16)) + 16, ((char *)(v2)) + v13 + 16 + v15, 133);
                    }
                    v15 = v15 + 160;
                } while (v14 != v15);
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 160;
                    v14 = v14 - 160;
                } while (v14 != 0);
            }
            v17 = a1->f0xc_32;
            if (v17 != 0) {
                v18 = a1->f0x0_32 - a1->f0x8_32;
                local_44 = a2;
                v19 = ((uint64_t)v17 << 5) + ((uint64_t)v17 << 7);
                v20 = 0;
                do {
                    v21 = v3 + v18 * 160 + v20;
                    if (v21 != 0) {
                        *(ptr_u *)v21 = (void *)&g_1462f97e8;
                        memcpy(((void *)(v21 + 16)), ((char *)(v2)) + 16 + v20, 133);
                    }
                    v20 = v20 + 160;
                } while (v19 != v20);
                v22 = v2;
                do {
                    VCALL(v22, 0)(v22, 0);
                    v22 = ((char *)(v22)) + 160;
                    v19 = v19 - 160;
                } while (v19 != 0);
            }
        }
        a1->f0x8_32 = 0;
        v23 = a1->f0x4_32;
        a1->f0xc_32 = v23 - (v23 >= a2 ? a2 : 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
