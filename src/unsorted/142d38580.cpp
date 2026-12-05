#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d38580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140114490.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140502de0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d340f0.h"
#include "unsorted/142d38520.h"
#include "unsorted/1434f2de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145203960.h"
#include "unsorted/145453850.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/145800c80.h"

void class_146373730::vf11(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38580_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v19;
    bool v5, v13;
    void *v7, *v8, *v15, *v16, *v18, *v20;
    struct s_142d38580_33 *v9;
    uint16_t v17;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[36];

    local_4d8 = *(uint128_t *)&g_14a954e40;
    if (this->f0x29_8 == 1) {
        local_4d8 = *(uint128_u *)&g_14a954e50;
    }
    this->sub_142d38950(local_4c8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(&local_4d8)), local_4c8);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v8))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            if (this->f0x2a_8 == 1) {
                v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v10 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v10 == 0x1fffe) break;
                    v11 = (uint64_t)(uint32_t)v10 << 2;
                    v12 = v9->f0x20_64;
                    v13 = v10 == v12;
                    v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                    if (v10 == v12) {
                        v9->f0x10_32 = v9->f0x10_32 + 1;
                        v14 = v9->f0x28_64 + v11;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                        v15 = (void *)v9->f0x0_64;
                        if (v15 == NULL) break;
                        v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v16);
                        }
                        ((struct class_14665b220 *)((struct class_14665b220 *)v16))->ctor(2.0f, 1);
                        sub_1434f2de0(((struct class_146414ec0 *)(v8)), ((struct s_1401774e0_36 *)(v16)));
                        goto L_b12;
                    }
                    v10 = v13 ? v10 : v12;
                }
                __trap("bp");
            }
        L_b12:
            local_4b8 = (uint64_t)&g_1466e1680;
            v17 = *(uint16_u *)&local_100[18];
            if (v17 != 0) {
                v18 = *(ptr_u *)&local_100[8];
                v19 = 0;
                do {
                    v20 = ((char *)(v18)) + v19;
                    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                    if (v21 != NULL) {
                        sub_1450cb0e0(v21, v20);
                    }
                    v19 = v19 + 8;
                    *(uint64_u *)v20 = 0;
                } while ((uint32_t)v17 << 3 != v19);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v23 = (struct s_1450cb0e0_0 *)local_108;
            if (v23 != NULL) {
                sub_1450cb0e0(v23, &local_108);
            }
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t sub_142d387d0(uint64_t a1, struct s_142d387d0_1 *a2)
{
    struct s_142d387d0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d387d0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 264, 1)));
        v2 = v3 == 0;
    }
    return v2;
}

int8_t class_146373730::vf38(void *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v3;
    float v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_48);
    this->sub_142d38950(&local_58, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xe824ed11);
    if (v1 == NULL) {
        v2 = as_f32((uint32_t)this->vt->vf25(this));
    } else {
        v3 = *(ptr_u *)v1;
        v2 = f32_max_x86(1.0f, as_f32((uint32_t)VTCALL(v3, 22)(v1, v3, 0xe824ed11)) + -2.0f);
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x7bd4c884,   &v4);
    v5 = local_58;
    v6 = local_48;
    v7 = (uint128_t)as_u32(v2 * v2);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v9 = v_fsub32x4(v5, v6);
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v12 = v_fsub32x4(v6, v5), as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff) > as_f32((uint32_t)v4))) {
            return 0;
        }
    } else {
        v13 = v_fsub32x4(v6, v5);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v8, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t class_146373730::sub_142d38950(void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v14, v15, v16;
    struct s_142d38950_32 *v2;
    uint128_t v3, v19, v20, v21;
    void *v6, *v8, *v17, *v18;
    uint64_t v7, v9, v11, v12, v13;
    struct s_142d38950_34 *v10;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a5;
    *(uint128_t *)a2 = 0;
    v2 = (struct s_142d38950_32 *)sub_142d34290(a4, v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x1c_32;
        *(ptr_u *)&local_88[24] = a2;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = (void *)v2->f0x20_64;
            v7 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + v7);
                v2 = (struct s_142d38950_32 *)VCALL(v8, 1)(v8, 0xee15315d);
                if ((uint8_t)(uint64_t)v2 == 0) goto continue_b6;
                v2 = (struct s_142d38950_32 *)VCALL(v8, 7)(v8);
                if (v2 != a3) {
                    v2 = (struct s_142d38950_32 *)VCALL(v8, 5)(v8, local_88);
                    v3 = v_fadd32x4(v3, *(uint128_u *)local_88);
                    v4 = v4 + 1;
                }
            continue_b6:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
        a2 = *(ptr_u *)&local_88[24];
        *(uint128_t *)a2 = v3;
    }
    if (this->f0x28_8 == 1) {
        v2 = (struct s_142d38950_32 *)sub_145453850(a3);
        if (v2 != NULL && *(uint8_t *)(((char *)((void *)v2)) + 472) == 0) {
            v9 = *(uint16_u *)(((char *)((void *)v2)) + 40);
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = 0;
            v12 = 16;
            v13 = (uint64_t)v2;
            do {
                if (v11 >= v9) goto continue_b22;
                v13 = v2->f0x20_64;
                v14 = *(uint32_u *)(v13 + v12);
                if (v14 == 0x1ffff) goto continue_b22;
                v15 = v14 & 0x1ffff;
                v16 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v10->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v13 = v15;
                    goto continue_b22;
                }
                v17 = (void *)v10->f0x0_64;
                if (v17 == NULL) {
                    v13 = v15;
                    goto continue_b22;
                }
                v13 = v15 * v10->f0x8_32;
                v18 = ((char *)(v17)) + v13;
                if (v18 != a3) {
                    local_68 = *(uint128_t *)(((char *)(v18)) + 112);
                    sub_144dc3790(&local_68, local_88);
                    v3 = v_fadd32x4(v3, *(uint128_u *)local_88);
                    *(uint128_t *)a2 = v3;
                    v4 = v4 + 1;
                }
            continue_b22:
                v11 = v11 + 1;
                v12 = v12 + 24;
            } while (v12 != 208);
            v2 = (struct s_142d38950_32 *)v13;
        }
    }
    if (v4 != 0) {
        v2 = (struct s_142d38950_32 *)(uint64_t)v4;
        v19 = (uint128_t)as_u32((float)(int64_t)v2);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v20);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v3);
    }
    return (uint64_t)v2;
}
