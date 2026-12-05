#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a5cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140deaae0.h"
#include "unsorted/14101e810.h"
#include "unsorted/1414941d0.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/14469e3a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1451c86b0.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145211700.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145311f50.h"

struct class_146661070 *class_146661070::vf0(uint32_t a2)
{
    struct s_1446a5cc0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146661070::vf1(uint64_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1;

    sub_140d00420(this, __noarg, a3);
    v1 = sub_14526f780(a3->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    sub_1446a6370(((struct s_140d005a0_0 *)(v1 + 5408))); return;
}

void class_146661070::vf2(struct class_14638e010 *a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(a2);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), 0); return;
}

uint64_t class_146661070::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint64_t rbp;
    int64_t v1, v12, v28;
    struct s_1446a5df0_32 *v2, *v18;
    void *v3, *v10, *v17, *v27, *v33, *v34, *v36;
    uint32_t v4, v13, v15, v16, v29, v31, v32, v35;
    uint128_t v5, v6, v7, v8, v9, v11, v22, v23, v24, v25;
    struct s_1446a5df0_34 *v14;
    struct s_1446a5df0_35 *v19;
    struct s_1446a5df0_36 *v20;
    uint64_t v21;
    bool v26;
    struct s_1446a5df0_33 *v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v2 = (struct s_1446a5df0_32 *)this->f0x28_64;
    if (v2 == NULL) {
        v3 = ((char *)((void *)a2)) + 7600;
        v1 = sub_145211700(((struct class_1466d26b0 *)(v3)));
        if ((int32_t)v1 < 1) {
            v2 = NULL;
        } else {
            v4 = 0;
            v5 = 0;
            for (;;) {
                if ((int32_t)v4 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v3)))) break;
                sub_1451c86b0(((struct s_140fab050_1 *)(sub_1451c86c0(v3, v4))), &local_98);
                v4 = v4 + 1;
                v5 = v_fadd32x4(v5, local_98);
            }
            v1 = sub_145211700(((struct class_1466d26b0 *)(v3)));
            if ((int32_t)a2->f0x1c98_32 < 1) {
                v2 = NULL;
            } else {
                v6 = (uint128_t)as_u32((float)(int32_t)v1);
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v8 = rcpps(v7);
                v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v5);
                v10 = ((char *)((void *)a2)) + 5336;
                v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v2 = NULL;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)v10;
                    if (v13 == 0x1ffff) goto continue_b33;
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) goto continue_b33;
                    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b33;
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) goto continue_b33;
                    v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + v15 * v14->f0x8_32));
                    if ((uint8_t)sub_1414941d0(v18) != 0) goto continue_b33;
                    v19 = (struct s_1446a5df0_35 *)sub_14526f780(v18->f0x9c_32);
                    if (v19 != NULL) {
                        v20 = (struct s_1446a5df0_36 *)v19->f0x1b80_64;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (v20 != NULL && (v20->f0x18_8 & 1) != 0) {
                            local_88 = v9;
                            rbp = (uint32_t)sub_1405bd320(v20, &local_88);
                        }
                        v21 = sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v19)) + 4256)));
                        if ((uint8_t)rbp == 0 || (uint32_t)v21 == 0) goto continue_b33;
                    }
                    local_c8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    v22 = v_fsub32x4(local_a8, v9);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = (v_fcmp_ugt32x4(v25, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v26) {
                        v25 = v11;
                    }
                    v11 = v25;
                    v2 = v26 ? v18 : v2;
                continue_b33:
                    v1 = (int32_t)a2->f0x1c98_32;
                    v12 = v12 + 1;
                    v10 = ((char *)(v10)) + 40;
                } while (v12 < v1);
                if (v2 != NULL) {
                    sub_140d00480(v2, 10);
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), v2);
                    v1 = sub_1446a6250(((struct s_1400032a0_0 *)(sub_14526f780(v2->f0x9c_32) + 5408)));
                }
            }
        }
    }
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return v1;
    }
    v27 = ((char *)((void *)a2)) + 5336;
    v28 = 0;
    do {
        v29 = *(uint32_u *)v27;
        if (v29 == 0x1ffff) goto continue_b11;
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((~v32 & v30->f0x30_32) != 0 || (v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b11;
        v33 = (void *)v30->f0x0_64;
        if (v33 == NULL) goto continue_b11;
        v34 = ((char *)(v33)) + v31 * v30->f0x8_32;
        if (v34 == v2) goto continue_b11;
        sub_140d00480(((struct s_1400016d0_33 *)(v34)), 11);
        v35 = *(uint32_u *)(((char *)(v34)) + 156);
        v36 = (void *)(sub_14526f780(v35) + 5408);
        local_b8 = *(uint128_t *)(((char *)(v34)) + 112);
        if ((uint8_t)sub_1446a6270(&local_b8, v35) == 0) {
            sub_140d005a0(((struct s_140d005a0_0 *)(v36)));
        } else {
            sub_1446a6370(((struct s_140d005a0_0 *)(v36)));
        }
    continue_b11:
        v1 = (int32_t)a2->f0x1c98_32;
        v28 = v28 + 1;
        v27 = ((char *)(v27)) + 40;
    } while (v28 < v1);
    return v1;
}

void class_146661070__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    return;
}

void *class_146661070__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe96e9455;
    return a2;
}

void class_146661070::vf16(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    uint128_t local_28;

    if ((a3 & 4) != 0) {
        sub_140d00480(a2, 10);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), a2);
        sub_1446a6250(((struct s_1400032a0_0 *)(sub_14526f780(a2->f0x9c_32) + 5408))); return;
    }
    sub_140d00480(a2, 11);
    v1 = a2->f0x9c_32;
    v2 = (void *)(sub_14526f780(v1) + 5408);
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_1446a6270(&local_28, v1) == 0) {
        sub_140d005a0(((struct s_140d005a0_0 *)(v2))); return;
    }
    sub_1446a6370(((struct s_140d005a0_0 *)(v2))); return;
}

int32_t sub_1446a6250(struct s_1446a6250_0 *a1)
{
    uint64_t v1;

    v1 = sub_140d005a0(((struct s_140d005a0_0 *)(a1)));
    a1->f0x0_8 = a1->f0x0_8 | 2;
    return v1;
}

int32_t sub_1446a6270(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint128_t v1, v6, v7, v8, v9;
    struct s_1451d0260_0 *v2;
    uint32_t v3, v11;
    void *v4;
    float v5;
    struct s_1446a6270_32 *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1451d0260_0 *)sub_145311f50(a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (void *)sub_1452cd0d0(v2);
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(float_u *)&g_14a9508e4;
    local_78 = *(uint128_t *)(((char *)(v4)) + 112);
    v6 = (uint128_t)as_u32(v5 * v5);
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v7 = v_fsub32x4(local_68, local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = (struct s_1446a6270_32 *)sub_1451d0260(v2, v4);
        if (v10 == NULL) {
            return v3;
        }
        v11 = v10->f0x98_32;
        if (v11 == 0 || *(uint32_u *)&g_14abbef40 >= v11 + 3000) {
            return v3;
        }
    }
    return 0;
}

void sub_1446a6370(struct s_140d005a0_0 *a1)
{
    sub_140d005a0(a1); return;
}

void class_146661070::ctor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146661070_vtbl *)((void *)&g_146661070));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}
