#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a68510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140084350.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14034f950.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1415a81d0.h"
#include "unsorted/141ffb690.h"
#include "unsorted/141ffb7a0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450c1010.h"
#include "unsorted/1455b97f0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456de4b0.h"

uint64_t sub_141a68510(void)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4, v7, v9, v12;
    struct s_141a68510_33 *v5;
    struct s_141a68680_2 *v6;
    struct s_141a68510_32 *v10;
    struct s_141a68680_2 *v11;
    uint32_t local_1ca8;
    uint32_t local_1ca4;
    uint8_t local_1ca0[40];
    uint8_t local_1c78[24];
    uint8_t local_1c60[8];
    uint8_t local_e48[8];

    __chkstk();
    local_1ca4 = 0;
    local_1ca8 = 0;
    *(uint64_u *)local_e48 = 150;
    *(uint64_u *)local_1c60 = 150;
    v1 = sub_144f93c60(local_1c78);
    v2 = *(uint32_u *)&g_14a16e9a4;
    *(ptr_u *)local_1ca0 = local_1c78;
    *(ptr_u *)&local_1ca0[8] = &local_1ca8;
    *(ptr_u *)&local_1ca0[16] = &local_1ca4;
    *(ptr_u *)&local_1ca0[24] = local_1c60;
    *(ptr_u *)&local_1ca0[32] = local_e48;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(g_14a16e9a8 + (v3 << 3));
            v6 = (struct s_141a68680_2 *)sub_144eae890(v5->f0x0_32);
            if (v6 != NULL) {
                sub_141a68680(local_1ca0, v5, v6);
                v4 = *(uint32_u *)&g_14a16e9a4;
            }
            v3 = v3 + 1;
            v1 = v4;
            if (v3 >= v1) break;
        }
    }
    v7 = *(uint32_u *)&g_14a16ff8c;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(g_14a16ff90 + (v8 << 3));
            v11 = (struct s_141a68680_2 *)sub_144eae890(v10->f0x0_32);
            if (v11 != NULL) {
                sub_141a68680(local_1ca0, v10, v11);
                v9 = *(uint32_u *)&g_14a16ff8c;
            }
            v8 = v8 + 1;
            v1 = v9;
        } while (v8 < v1);
    }
    if (*(uint32_u *)&local_e48[4] != 0) {
        v1 = sub_141a688c0(local_e48, 20, local_1ca4);
    }
    if (*(uint32_u *)&local_1c60[4] != 0) {
        v12 = *(uint32_u *)(*(uint64_u *)&g_149e40a68 + 16);
        v1 = sub_141a688c0(local_1c60, v12 != -1 ? v12 : 20, local_1ca8);
    }
    return v1;
}

void sub_141a68680(void *a1, struct s_141a68680_1 *a2, struct s_141a68680_2 *a3)
{
    uint128_t v1, v2;
    struct s_141a68680_33 *v3;
    uint32_t v4, v8, v11, v16;
    uint8_t v5, v14, v17, v18;
    void *v6, *v9, *v10;
    struct s_141a68680_32 *v7;
    struct s_141a68680_34 *v12;
    struct s_141a68680_35 *v13;
    struct s_141a68680_36 *v15;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if ((uint8_t)sub_1450c1010(a3) == 0) {
        return;
    }
    if ((uint8_t)sub_1415a81d0(a3) == 0) {
        return;
    }
    v1 = *(uint128_t *)*(uint64_u *)a1;
    local_78 = *(uint128_t *)((void *)a3 + 112);
    local_68 = v1;
    v2 = sub_141ffb690(&local_68, &local_78);
    if ((uint8_t)sub_141ffb7a0(a2->f0x4_32, a3, v2, &local_7d, &local_7e) == 0) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_7c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_58 = &local_7c;
        *(ptr_u *)&local_58[8] = (void *)sub_143112ee0;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_58);
    } else {
        v5 = (uint8_t)sub_14506c670(a3->f0x20_64, a3->f0x9c_32);
        v6 = *(ptr_u *)(a1 + ((uint64_t)(v5 ^ 1) << 3) + 8);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        *(uint8_t *)&local_58[4] = 1;
        *(uint32_u *)local_58 = 0x1010101;
        *(uint32_u *)&local_58[5] = 0;
        *(uint8_t *)&local_58[9] = 0;
        *(uint8_t *)&local_58[8] = 1;
        if ((uint8_t)sub_1404d4da0(a3, local_58, 1) == 0) {
            return;
        }
        if (v5 == 0) {
            v7 = *(ptr_u *)(a1 + 32);
        } else {
            v7 = *(ptr_u *)(a1 + 24);
        }
        v8 = v7->f0x4_32;
        if (v8 >= v7->f0x0_32) {
            return;
        }
        v7->f0x4_32 = v8 + 1;
        v9 = (void *)v7 + (uint64_t)v8 * 24;
        v10 = v9 + 8;
        *(uint128_u *)v10 = 0;
        *(uint64_u *)(v9 + 23) = 0;
        v11 = a3->f0x9c_32;
        v12 = (struct s_141a68680_34 *)sub_144edc640(v11);
        v13 = (struct s_141a68680_35 *)sub_144eb34d0(v11);
        *(ptr_u *)v10 = a3;
        v14 = a3->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32) << 2;
        *(uint8_t *)(v9 + 24) = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1;
        *(uint8_t *)(v9 + 25) = 0;
        if (v12 == NULL) {
            v17 = 0;
        } else {
            v17 = v12->f0x20_32 != 0;
        }
        *(uint8_t *)(v9 + 26) = v17;
        *(uint32_u *)(v9 + 16) = v2;
        *(uint8_t *)(v9 + 30) = local_7d;
        if (local_7e != 1) {
            v18 = 0;
        } else if (v13 == NULL) {
            v18 = 1;
        } else {
            v18 = (v13->f0x10_8 & 2) == 0;
        }
        *(uint8_t *)(v9 + 29) = v18;
    }
    return;
}

int32_t sub_141a688c0(struct s_141a688c0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t rbp;
    int32_t v1, v4, v6, v24;
    uint32_t v2, v3, v21, v28, v30, v31;
    uint64_t v5, v23, v25, v27;
    float v7, v8, v9, v10, v11, v15, v17, v18, v19, v20;
    struct s_141a688c0_32 *v12;
    int64_t v13;
    struct s_141a688c0_33 *v14;
    uint128_t v16;
    void *v22;
    struct s_141a688c0_34 *v26;
    struct s_141a688c0_36 *v29;
    uint32_t local_118;
    uint8_t local_114[12];
    uint8_t local_108[32];

    v1 = a2 < 15 ? a2 : 15;
    v2 = a3 - v1;
    if (a3 <= v1) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = a1->f0x4_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        v5 = v3;
        v6 = v2;
    } else {
        local_118 = v2;
        v7 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v3 - 10) * 0.2f);
        v8 = v7 * -20.0f;
        *(float_u *)&local_114[8] = 100.0f + v8;
        v9 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v3 - 16) * 0.11111111f);
        v10 = v9 * -20.0f;
        v11 = -v9;
        *(float_u *)&local_114[4] = v10 + 100.0f;
        v12 = (void *)a1 + (uint64_t)(uint32_t)v4 * 24 + 8;
        v13 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v14 = (struct s_141a688c0_33 *)v12->f0x0_64;
            if ((uint8_t)(v14->f0xfa_8 - 9) < 3) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                rbp = (uint32_t)sub_144dd09f0(v14->f0x9c_32);
            }
            if ((uint8_t)sub_1456de4b0(v14) == 0) {
                if ((uint8_t)rbp != 0) {
                    v15 = f32_fma(v11, 120.0f, 300.0f);
                    v16 = insert128(0x3f800000, as_u32(v10 + 200.0f), 0, 32);
                } else {
                    v15 = *(float_u *)&local_114[4];
                    v16 = insert128(0x41200000, as_u32(f32_fma(v11, 10.0f, 60.0f)), 0, 32);
                }
            } else if ((uint8_t)rbp != 0) {
                v15 = f32_fma(-120.0f, v7, 300.0f);
                v16 = insert128(0x3f800000, as_u32(v8 + 200.0f), 0, 32);
            } else {
                v15 = *(float_u *)&local_114[8];
                v16 = insert128(0x41200000, as_u32(f32_fma(-v7, 10.0f, 60.0f)), 0, 32);
            }
            sub_144fe3370(v14, local_108, local_114, 1);
            v17 = f32_fma(*(float_u *)local_114, 0.022222223f, -0.11111111f);
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v17), 0.5f)), 0, 32)));
            v19 = v15 * v18;
            v20 = as_f32((uint32_t)v16) * v18;
            v12->f0xc_32 = (uint32_t)sub_1431128f0(v12, v19 * v19, insert128(v16, as_u32(v20 * v20), 0, 32));
            if (v13 > 1) {
                v12 = (void *)v12 - 24;
                v13 = v13 - 1;
            } else {
                break;
            }
        }
        v5 = a1->f0x4_32;
        v6 = local_118;
    }
    if ((uint32_t)v5 >= 2) {
        qsort((void *)a1 + 8, (uint32_t)v5, 24, sub_143112a00);
        v5 = a1->f0x4_32;
    }
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    v21 = a3 - 20;
    local_118 = v21;
    v22 = (void *)a1 + 25;
    v23 = 0;
    v24 = v21;
    v25 = 0;
    while (!(0.0f > *(float_u *)(v22 - 5))) {
        v26 = *(ptr_u *)(v22 - 17);
        if (v26 == NULL) goto continue_b32;
        if ((int32_t)v23 >= v24) {
            if (*(uint8_t *)(v22 - 1) != 0 || (*(uint8_t *)v22 & 1) != 0) goto continue_b32;
        }
        if ((int32_t)v23 >= a3 - 16) {
            if (*(uint8_t *)(v22 - 1) != 0 || (*(uint8_t *)v22 & 1) != 0) {
                if (f32_fma(-25.0f, (float)(int64_t)(uint64_t)(uint32_t)(v23 - 16), 100.0f) > *(float_u *)(v22 - 9)) goto continue_b32;
            }
        }
        if ((uint8_t)sub_1455b97f0(v26->f0xe0_64) == 0) {
            v27 = sub_144f855e0(v26->f0x9c_32) + 48;
            v28 = *(uint32_u *)v27;
            if (v28 != 0) {
                v5 = v28;
            } else {
                v29 = *(ptr_u *)&g_14abbe8c8;
                v30 = (uint32_t)(((uint64_t)v26 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                *(ptr_u *)local_108 = local_114;
                *(ptr_u *)&local_108[8] = (void *)sub_143112a40;
                *(ptr_u *)&local_108[16] = (void *)sub_1413b41f0;
                *(uint32_u *)local_114 = (v31 & 0xfffe0000) | v30;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_108);
                v5 = *(uint32_u *)v27;
            }
            v23 = (uint32_t)v23 + (*(uint32_u *)&g_14abbef40 < (uint32_t)v5);
            v6 = v6;
            v24 = local_118;
        } else {
            v5 = sub_1409ea7e0(v26);
            v23 = (uint32_t)v23 + 1;
        }
        if ((int32_t)v23 >= v6) break;
        v5 = a1->f0x4_32;
    continue_b32:
        v25 = v25 + 1;
        if (v25 >= (uint32_t)v5) break;
        v22 = v22 + 24;
    }
    return v5;
}
