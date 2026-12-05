#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/140063850.h"
#include "unsorted/140063960.h"
#include "unsorted/140063c30.h"
#include "unsorted/140073030.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14034b360.h"
#include "unsorted/1403a8640.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14062f2a0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/14078e1f0.h"
#include "unsorted/1407f9430.h"
#include "unsorted/1408af030.h"
#include "unsorted/140a69160.h"
#include "unsorted/140aff870.h"
#include "unsorted/140f9a0b0.h"
#include "unsorted/14294f370.h"
#include "unsorted/143538350.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143b66fe0.h"
#include "unsorted/143b6d500.h"
#include "unsorted/143b6da20.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/144f55270.h"
#include "unsorted/14513c4f0.h"
#include "unsorted/1455db8cc.h"

void sub_144ea72a0(void *a1, struct s_144ea72a0_1 *a2)
{
    struct s_144ea72a0_33 *v1;
    uint64_t v2, v3, v11, v12, v14, v22, v27, v29, v30, v33, v40, v53, v54, v56, v59;
    float v4, v5, v6, v7, v18, v19, v31;
    uint128_t v8, v9, v48, v50;
    uint32_t v10, v13, v15, v16, v28, v34, v36, v39, v42, v43, v46, v60;
    struct s_144ea72a0_34 *v17;
    uint16_t v20, v32, v45;
    void *v21, *v23, *v25, *v37, *v38, *v47, *v52;
    int64_t v24;
    int32_t v26;
    struct s_144ea72a0_36 *v35;
    struct s_144ea72a0_37 *v41;
    struct s_144ea72a0_38 *v44;
    struct s_144ea72a0_39 *v49;
    struct s_144ea72a0_40 *v51;
    struct s_144ea72a0_41 *v55;
    struct s_144ea7a90_1 *v57;
    struct s_144ea93a0_0 *v58;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[12];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = (struct s_144ea72a0_33 *)a2->f0x8_64;
    local_158 = (uint64_t)a2;
    v2 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (v2 != (uint64_t)class_1466dfc30__vf12) {
        ((fn_t)v2)(v1, local_118, local_128);
        v3 = __clobbered_r8;
    } else {
        class_1466dfc30__vf12((struct class_1466dfc30 *)v1, local_118, local_128);
        v3 = (uint64_t)local_128;
    }
    v4 = *(float_u *)local_118;
    v5 = *(float_u *)&local_118[4];
    v6 = *(float_u *)local_128;
    v7 = *(float_u *)&local_128[4];
    v8 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v_fadd32x4(*(uint128_t *)local_118, *(uint128_u *)local_128));
    v10 = (uint32_t)sub_144e91d50(v9);
    v11 = sub_144e91d80(v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    local_14c = v10;
    local_150 = v11;
    v12 = 0;
    v13 = v10;
    do {
        v14 = v12 << 3;
        v15 = *(uint32_u *)(g_14641b734 + v14) + (uint32_t)v11;
        v16 = *(uint32_u *)(g_14641b730 + v14) + v13;
        if (v16 > 59) {
            v3 = 0;
        } else {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v15 < 80);
        }
        if ((uint8_t)v3 == 0) goto continue_b5;
        v3 = v15 * 60 + v16;
        v17 = *(ptr_u *)(a1 + (v3 << 3) + 32);
        if (v17 == NULL) goto continue_b5;
        if (v17->f0x8_16 == 0) goto continue_b5;
        sub_144ea7840(v16, v15, local_144, &local_148);
        v18 = *(float_u *)local_144;
        if (!(v18 + 512.0f > v4) || !(v6 > v18)) {
            v3 = (uint64_t)local_144;
        } else {
            v19 = as_f32(local_148);
            if (!(v19 + 512.0f > v5) || !(v7 > v19)) {
                v3 = (uint64_t)local_144;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = __clobbered_r8;
                } else {
                    v3 = (uint64_t)local_144;
                }
                v20 = v17->f0x8_16;
                if (v20 != 0) {
                    v21 = (void *)v17->f0x0_64;
                    local_15c = v20;
                    v22 = v20;
                    v23 = v21;
                    v24 = v20;
                    do {
                        v22 = v22 >> 1;
                        v25 = v23 + (v22 << 6);
                        if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v25 + 36), v5) != 0) {
                            v22 = ~v22 + v24;
                            v23 = v25 + 64;
                        }
                        v24 = v22;
                    } while (v24 >= 1);
                    v26 = local_15c;
                    v27 = (uint64_t)v23 - (uint64_t)v21;
                    if ((int32_t)(uint32_t)(v27 >> 6) < v26) {
                        *(ptr_u *)&local_108[16] = a1;
                        v28 = v27 >> 6;
                        v29 = (uint32_t)v26;
                        do {
                            v30 = v17->f0x0_64 + ((uint64_t)v28 << 6);
                            if (*(float_u *)(v30 + 36) >= v7) break;
                            v31 = *(float_u *)(v30 + 32);
                            if (!(v31 >= v4) || !(v6 > v31)) goto continue_b22;
                            v32 = *(uint16_u *)(v30 + 16);
                            *(uint64_u *)&local_108[24] = v32;
                            if (v32 == 0) goto continue_b22;
                            v33 = 0;
                            do {
                                v34 = *(uint32_u *)(*(uint64_u *)(v30 + 8) + (v33 << 2));
                                if ((uint16_t)v34 > 4799) goto continue_b47;
                                v35 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v34 << 3) + 32);
                                if (v35 == NULL) goto continue_b47;
                                v36 = v34 >> 16;
                                if (v36 >= v35->f0x18_16) goto continue_b47;
                                v37 = (void *)v35->f0x10_64;
                                if (v37 == NULL) goto continue_b47;
                                v38 = v37 + (uint64_t)v36 * 24;
                                v39 = *(uint32_u *)v38;
                                if ((uint16_t)v39 > 4799) {
                                    v40 = 0;
                                } else {
                                    v41 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v39 << 3) + 32);
                                    if (v41 == NULL) {
                                        v40 = 0;
                                    } else {
                                        v42 = v39 >> 16;
                                        if (v42 >= v41->f0x8_16) {
                                            v40 = 0;
                                        } else {
                                            v40 = (v42 << 6) + v41->f0x0_64;
                                        }
                                    }
                                }
                                v43 = *(uint32_u *)(v38 + 4);
                                if ((uint16_t)v43 == 0xffff || (uint16_t)v43 > 4799) goto continue_b47;
                                v44 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v43 << 3) + 32);
                                if (v44 == NULL) goto continue_b47;
                                v45 = v44->f0x8_16;
                                v46 = v43 >> 16;
                                if (v46 >= v45 || v40 == 0) {
                                    v3 = v45;
                                    goto continue_b47;
                                }
                                v47 = (void *)v44->f0x0_64;
                                if (v47 == NULL) {
                                    v3 = v45;
                                    goto continue_b47;
                                }
                                v48 = *(uint128_t *)(v40 + 32);
                                v49 = (struct s_144ea72a0_39 *)local_158;
                                *(ptr_u *)&local_144[4] = v38;
                                v50 = *(uint128_t *)(v47 + (v46 << 6) + 32);
                                v51 = (struct s_144ea72a0_40 *)v49->f0x8_64;
                                *(uint128_t *)local_108 = v48;
                                v52 = (void *)v51->f0x0_64;
                                v53 = *(uint64_u *)(v52 + 176);
                                if (v53 != (uint64_t)class_1466dfc30__vf22) {
                                    if (v53 != (uint64_t)class_146719470__vf22) {
                                        if ((uint8_t)((fn_t)v53)(v51, local_108, v45, v29)   != 0) goto L_b44;
                                        v51 = *(ptr_u *)(local_158 + 8);
                                        v52 = (void *)v51->f0x0_64;
                                        v53 = *(uint64_u *)(v52 + 176);
                                    } else if ((uint8_t)class_146719470__vf22((struct class_146719470 *)v51, local_108) != 0) goto L_b44;
                                    local_138 = v50;
                                    if (v53 == (uint64_t)class_1466dfc30__vf22) {
                                        v54 = class_1466dfc30__vf22((struct class_1466dfc30 *)v51, &local_138);
                                    } else {
                                        if (v53 != (uint64_t)class_146719470__vf22) {
                                            if ((uint8_t)((fn_t)v53)(v51, &local_138)   != 0) goto L_b44;
                                            v51 = *(ptr_u *)(local_158 + 8);
                                            v52 = (void *)v51->f0x0_64;
                                            goto L_b71;
                                        }
                                        v54 = class_146719470__vf22((struct class_146719470 *)v51, &local_138);
                                    }
                                } else {
                                    if ((uint8_t)class_1466dfc30__vf22((struct class_1466dfc30 *)v51, local_108) != 0) goto L_b44;
                                    local_138 = v50;
                                    v54 = class_1466dfc30__vf22((struct class_1466dfc30 *)v51, &local_138);
                                }
                                if ((uint8_t)v54 == 0) {
                                L_b71:
                                    local_d8 = v50;
                                    local_e8 = v48;
                                    if ((uint8_t)((fn_t)*(uint64_u *)(v52 + 184))(v51, &local_e8, &local_d8, local_c8)   == 0) {
                                        a1 = *(ptr_u *)&local_108[16];
                                        v29 = local_15c;
                                        v3 = __clobbered_r8;
                                        goto continue_b47;
                                    }
                                }
                            L_b44:
                                v55 = (struct s_144ea72a0_41 *)local_158;
                                v56 = v55->f0x0_64;
                                v57 = (struct s_144ea7a90_1 *)v55->f0x10_64;
                                if (v56 != (uint64_t)sub_144ea7a90) {
                                    v58 = *(ptr_u *)&local_144[4];
                                    if (v56 != (uint64_t)sub_144ea93a0) {
                                        v59 = ((fn_t)v56)(v58, v57);
                                    } else {
                                        v59 = sub_144ea93a0(v58, v57);
                                    }
                                    if ((uint8_t)v59 == 0) {
                                        return;
                                    }
                                    a1 = *(ptr_u *)&local_108[16];
                                    v29 = local_15c;
                                    v3 = __clobbered_r8;
                                } else {
                                    sub_144ea7a90(*(uint64_u *)&local_144[4], v57);
                                    a1 = *(ptr_u *)&local_108[16];
                                    v29 = local_15c;
                                    v3 = __clobbered_r8;
                                }
                            continue_b47:
                                v33 = v33 + 1;
                            } while (*(uint64_u *)&local_108[24] != v33);
                        continue_b22:
                            v60 = v28 + 1;
                            v28 = v60;
                        } while (v28 != (uint32_t)v29);
                    }
                }
            }
        }
        v11 = local_150;
        v13 = local_14c;
    continue_b5:
        v12 = v12 + 1;
    } while (v12 != 9);
    return;
}

float sub_144ea7840(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    float v1;

    *(float_u *)a3 = (float)(int32_t)((a1 << 9) - 0x3c00);
    v1 = (float)(int32_t)((a2 << 9) - 0x5000);
    *(float_u *)a4 = v1;
    return v1;
}

int32_t class_1466dfc30__vf22(struct class_1466dfc30 *self, struct s_144ea7870_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9;
    uint32_t v8;

    if (self->f0x20_8 != 1) {
        return 0;
    }
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)self + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)self + 80), v_fmuladd32x4(*(uint128_t *)((void *)self + 64), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)self + 112))));
    v5 = (uint32_t)v4;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6)) == 0) {
        return 0;
    }
    v7 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    if ((v_fcmp_uge32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7)) == 0) {
        v8 = 0;
    } else {
        v9 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v8 = (v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v8;
}

uint128_t class_1466dfc30__vf12(struct class_1466dfc30 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    sub_144ea79f0(self, local_58);
    v1 = *(uint128_t *)&local_58[48];
    v2 = v_fmul32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_fsub32x4(v1, v2);
    *(uint128_t *)a3 = v_fadd32x4(v2, v1);
    *(uint128_t *)a2 = v3;
    return v3;
}

int8_t class_146719470__vf22(struct class_146719470 *self, struct s_144ea7990_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    if (self->f0x20_8 != 1) {
        return 0;
    }
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)self + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)self + 80), v_fmuladd32x4(*(uint128_t *)((void *)self + 64), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)self + 112))));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

uint128_t sub_144ea79f0(struct s_144ea79f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9;
    void *v8;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = a1->f0xc0_32;
    v3 = *(uint128_t *)((void *)a1 + 144);
    v4 = a1->f0xc4_32;
    v5 = *(uint128_t *)((void *)a1 + 160);
    v6 = a1->f0xc8_32;
    v7 = v_fmul32x4(v1, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v3, 0, v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v7));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, 0, v7));
    v8 = a2 + 48;
    *(uint64_u *)v8 = 0x7fc000007fc00000;
    *(uint64_u *)(v8 + 8) = 0x7fc000007fc00000;
    v9 = *(uint128_t *)((void *)a1 + 176);
    *(uint128_t *)v8 = v9;
    return v9;
}

int8_t sub_144ea7a90(struct s_144ea7a90_0 *a1, struct s_144ea7a90_1 *a2)
{
    uint32_t v1, v3, v4, v15, v21, v36, v39, v41, v42;
    uint8_t v2, v11, v14;
    void *v5, *v17, *v19, *v23;
    struct s_144ea7a90_32 *v6;
    uint128_t v7, v8, v12, v13, v18, v22, v24, v26, v29, v31, v37;
    uint64_t v9, v25, v27, v40;
    struct s_144ea7a90_33 *v10;
    float v16, v20, v30, v32, v33, v34, v35, v38;
    bool v28;
    uint16_t v43;
    uint8_t local_1cc[20];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[68];
    uint8_t local_108[68];

    v1 = a1->f0xc_32;
    if ((v1 & 0x20000e) != 0) {
        return 1;
    }
    if ((v1 & 0x40000) != 0) {
        if ((uint8_t)sub_140063c30() == 0) {
            return 1;
        }
    }
    v2 = a1->f0x14_8;
    if (v2 == 0) {
        return 1;
    }
    v3 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    v5 = *(ptr_u *)&g_14ab7f678;
    v6 = *(ptr_u *)(v5 + ((uint64_t)(v3 & 0xffff) << 3) + 32);
    v7 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v5 + ((uint64_t)(v4 & 0xffff) << 3) + 32) + (v4 >> 16 << 6) + 32);
    v8 = *(uint128_t *)(v6->f0x0_64 + (v3 >> 16 << 6) + 32);
    v9 = sub_144ea8070(v6->f0x10_64, a1);
    *(uint16_u *)local_1cc = v3;
    *(uint16_u *)&local_1cc[2] = v9;
    v10 = (struct s_144ea7a90_33 *)a2->f0x0_64;
    if (v10->f0x150_8 == 1) {
        v11 = a1->f0x10_32;
        if ((v11 & 2) != 0) {
            if ((v11 & 1) != 0) goto L_144ea7bd9;
            v12 = *(uint128_t *)((void *)v10 + 304);
            v13 = *(uint128_t *)((void *)v10 + 320);
        } else {
            v12 = *(uint128_t *)((void *)v10 + 304);
            v13 = *(uint128_t *)((void *)v10 + 320);
            v14 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v8, v13) & v_fcmp_ole32x4(v12, v8)) & 7;
            if ((v11 & 1) != 0 || v14 != 7) {
                if (v14 == 7) goto L_144ea7bd9;
                goto L_144ea7dc6;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v13) & v_fcmp_ole32x4(v12, v7)) & 7) == 0) goto L_144ea7bd9;
    L_144ea7dc6:
        v15 = a2->f0x1184_32;
        if (v15 != a2->f0x1180_32) {
            a2->f0x1184_32 = v15 + 1;
            *(uint32_u *)((void *)a2 + ((uint64_t)v15 << 2) + 4488) = *(uint32_u *)local_1cc;
        }
    }
L_144ea7bd9:
    *(uint32_u *)local_158 = 0;
    *(uint64_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[56] = 0x40000000;
    *(uint32_u *)&local_158[64] = 0x40000000;
    sub_144ea8110(local_158, v10, a1);
    v16 = *(float_u *)&local_158[60];
    if (0.0f >= v16) {
        return 1;
    }
    if (v10->f0x150_8 == 0) {
        v17 = (void *)v10 + 208;
        *(uint128_t *)local_108 = *(uint128_t *)v17;
        *(uint128_t *)&local_108[16] = *(uint128_u *)((void *)v10 + 224);
        *(uint32_u *)&local_108[64] = v10->f0x110_32;
        *(v256_u *)&local_108[32] = *(v256_u *)((void *)v10 + 240);
        local_168 = *(uint128_t *)v17;
        if ((uint8_t)sub_1435387a0(a1, &local_168, local_108) == 0) {
            if (a2->f0x8_64 == 0) {
                return 1;
            }
            v18 = *(uint128_t *)((void *)a2 + 48);
            local_188 = *(uint128_t *)((void *)a2 + 64);
            local_178 = v18;
            if ((uint8_t)sub_143538920(a1, &local_178, &local_188) == 0) {
                return 1;
            }
        }
    }
    a2->f0x2230_32 = a2->f0x2230_32 + 1;
    v19 = (void *)a2 + 112;
    v20 = (float)(int32_t)(uint32_t)v2 * a2->f0x50_f32;
    *(ptr_u *)&local_1cc[12] = v19;
    v21 = (uint32_t)sub_144ea8f30(a1, v20, v19, (uint8_t)((a1->f0xc_32 >> 18) & 1));
    a2->f0x2234_32 = a2->f0x2234_32 + v21;
    if (v21 == 0) {
        return 1;
    }
    v22 = v_zext8to32x4(a1->f0x8_32);
    v23 = (void *)a2 + 8768;
    *(ptr_u *)&local_1cc[4] = (void *)a2 + 4624;
    v24 = v_sitof32x4(v22);
    v25 = 0;
    do {
        v26 = *(uint128_t *)(*(uint64_u *)&local_1cc[12] + v25);
        if (v10->f0x150_8 != 1) {
            if ((a1->f0xc_8 & 0x40) == 0) {
                local_198 = v26;
                v27 = sub_14294f370((void *)v10 + 208, &local_198);
                v28 = a2->f0x8_64 != 0;
                if ((uint32_t)v27 >= 5) {
                    if ((((uint32_t)v27 == 5) & v28) == 0) goto continue_b17;
                }
            }
            v29 = v_shuffle64x2(v26, v26, 1, 2);
            v30 = as_f32((uint32_t)v29) - v10->f0xd8_f32;
            v31 = insert128(v29, as_u32(v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = f32_max_x86(as_f32((uint32_t)v31), v30);
            v33 = v10->f0x0_f32;
            if (!(v32 > v33)) {
                v34 = 1.0f;
            } else {
                v35 = (v32 - v33) / (v10->f0x4_f32 - v33);
                v34 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v35)), 0, 32))), 0.1f);
            }
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v26, *(uint128_u *)((void *)v10 + 320)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v10 + 304), v26)) & 7) != 0) goto continue_b17;
            v36 = a2->f0x1074_32;
            if (v36 == a2->f0x1070_32) {
                v34 = 1.0f;
            } else {
                a2->f0x1074_32 = v36 + 1;
                *(uint128_t *)((void *)a2 + ((uint64_t)v36 << 4) + 4224) = v26;
                v34 = 1.0f;
            }
        }
        local_1a8 = v26;
        ((void (*)(FD_ANYARGS))sub_144ea8080)(&local_1a8, local_158, v23,   &v37);
        v38 = f32_fma(v16, v34, -as_f32((uint32_t)v37));
        if (!(v38 > 0.0f)) goto continue_b17;
        v39 = a1->f0xc_32;
        v40 = (uint32_t)(((v39 >> 1) & 8) + ((uint64_t)((uint32_t)(uint8_t)v39 >> 6) << 1)) | 4;
        if ((v39 >> 12) & 1) {
            v41 = v39 >> 9;
            v40 = (uint32_t)(v40 + (((v39 >> 7) & 0x200) | (((v39 >> 12) & 0x180) | (v41 & 0x40)) | (v41 & 0x20)) + 16);
        }
        local_1b8 = v26;
        v42 = (v39 >> 18) & 1 ? (uint32_t)(v40 + 5120) : (uint32_t)v40;
        sub_140063850(*(uint64_u *)&local_1cc[4], &local_1b8, ((v39 >> 6) & 0x800) | (!(1.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) * 0.25f) ? v42 : v42 | 0x400), local_1cc, v38, (uint32_t)v37);
        v43 = a2->f0x5540_16;
        if (v43 <= 767) {
            *(uint128_t *)(v23 + ((uint32_t)v43 << 4)) = v26;
            *(uint8_t *)((void *)a2 + a2->f0x5540_16 + 0x5240) = 16;
            a2->f0x5540_16 = a2->f0x5540_16 + 1;
        }
    continue_b17:
        v25 = v25 + 16;
    } while (v21 << 4 != v25);
    return 1;
}

int32_t sub_144ea8070(uint64_t a1, void *a2)
{
    return (uint32_t)(((uint64_t)a2 - a1) >> 3) * 0xaaaaaaab;
}

void sub_144ea8080(void *a1, struct s_144ea8080_1 *a2, struct s_144ea8080_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint16_t v7;
    uint128_t local_28;

    v1 = a2->f0x38_32;
    v2 = a2->f0x40_32;
    v3 = a2->f0x3c_32;
    v4 = a2->f0x34_32;
    v5 = a2->f0x0_32;
    v6 = a2->f0x30_32;
    v7 = a3->f0x3300_16;
    local_28 = *(uint128_t *)a1;
    sub_144ea8b70(&local_28, v5, v7, a3, (void *)a3 + 0x3000, (void *)a2 + 16, v6, v4, v3, v2, v1);
    return;
}

void sub_144ea8110(struct s_144ea8110_0 *a1, struct s_144ea8110_1 *a2, struct s_144ea8110_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v13, v18;
    void *v3, *v9, *v11, *v21;
    uint64_t v4, v19;
    struct s_144ea8110_32 *v5;
    uint128_t v10, v15, v16, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    float v12, v17;
    struct s_144ea8110_33 *v14;
    uint32_t local_ac;
    uint128_t local_a8;

    v1 = a3->f0x14_8;
    local_ac = v1;
    if (v1 > 15) {
        return;
    }
    v2 = a3->f0x0_32;
    v3 = *(ptr_u *)&g_14ab7f678;
    if ((uint16_t)v2 > 4799) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3) + 32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v2 >> 16;
            if (v6 >= v5->f0x8_16) {
                v4 = 0;
            } else {
                v4 = (v6 << 6) + v5->f0x0_64;
            }
        }
    }
    v7 = a3->f0x4_32;
    if ((uint16_t)v7 > 4799) {
        v8 = *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 2) + 72);
        v9 = (void *)(v4 + 32);
        local_a8 = v_fmul32x4(v_fadd32x4(*(uint128_t *)32, *(uint128_u *)v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = sub_144ea8400(&local_a8, &local_ac, a2->f0x150_8, a2->f0x158_64);
        v11 = (void *)a2 + ((int64_t)(int32_t)local_ac << 2);
        v12 = as_f32((uint32_t)v10) * *(float_u *)(v11 + 8);
        v13 = *(uint32_u *)(v11 + 136);
        v14 = *(ptr_u *)&g_14a952360;
        if (v14 == NULL) {
            v15 = __clobbered_xmm4;
            v16 = __clobbered_xmm3;
            v17 = 0.0f;
            v18 = 0x40000000;
            goto L_b9;
        }
        v17 = v14->f0x10_f32;
        if (!(v17 > 0.0f)) {
            v15 = __clobbered_xmm4;
            v16 = 0;
            v18 = v14->f0x14_32;
            goto L_b9;
        }
        v19 = 32;
    } else {
        v8 = *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 2) + 72);
        v19 = *(uint64_u *)*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v7 << 3) + 32) + (v7 >> 16 << 6) + 32;
        v9 = (void *)(v4 + 32);
        local_a8 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v19, *(uint128_u *)v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = sub_144ea8400(&local_a8, &local_ac, a2->f0x150_8, a2->f0x158_64);
        v21 = (void *)a2 + ((int64_t)(int32_t)local_ac << 2);
        v12 = as_f32((uint32_t)v20) * *(float_u *)(v21 + 8);
        v13 = *(uint32_u *)(v21 + 136);
        v14 = *(ptr_u *)&g_14a952360;
        if (v14 == NULL) {
            v15 = __clobbered_xmm4;
            v16 = __clobbered_xmm3;
            v17 = 0.0f;
            v18 = 0x40000000;
            goto L_b9;
        }
        v17 = v14->f0x10_f32;
        if (!(v17 > 0.0f)) {
            v15 = __clobbered_xmm4;
            v16 = 0;
            v18 = v14->f0x14_32;
            goto L_b9;
        }
    }
    v22 = *(uint128_t *)v19;
    v23 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a3->f0x8_32)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v24 = *(uint128_t *)v9;
    v25 = v_fsub32x4(v22, v24);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0));
    v15 = v_fsub32x4(v24, v30);
    v16 = v_fadd32x4(v30, v22);
    v17 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))) + 1.0f, v17);
    v18 = v14->f0x14_32;
L_b9:
    a1->f0x0_32 = v8;
    *(uint128_t *)((void *)a1 + 16) = v15;
    *(uint128_t *)((void *)a1 + 32) = v16;
    a1->f0x30_f32 = v17;
    a1->f0x40_32 = v18;
    a1->f0x34_32 = v13;
    a1->f0x3c_f32 = v12;
    a1->f0x38_32 = *(uint32_u *)(g_146167d00 + ((uint64_t)((a3->f0xc_8 & 0x20) == 0) << 2));
    return;
}

float sub_144ea8400(void *a1, void *a2, uint8_t a3, struct s_144ea8400_3 *a4)
{
    uint32_t v1, v7;
    uint128_t v2, v6;
    float v3, v4;
    uint64_t v5;
    struct s_144ea8600_0 *v8;
    struct s_144ea8400_32 *v9;
    struct s_144ea8400_33 *v10;
    int32_t v11, v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)a2;
    local_58 = *(uint128_t *)a1;
    *(uint32_u *)a2 = (uint32_t)sub_144ea8680(v1, &local_58);
    v2 = sub_144ea85a0();
    v3 = as_f32((uint32_t)v2) * *(float_u *)&g_146dd5894;
    v4 = v3 * as_f32((uint32_t)sub_144ed4f00());
    v5 = sub_144ea8550();
    if ((uint32_t)v5 != 0) {
        v6 = sub_143b6da20(*(uint64_u *)&g_14927f7a8, (uint32_t)v5);
        v7 = as_u32(as_f32((uint32_t)v6) * v4);
    } else {
        v7 = as_u32(v4);
    }
    if ((a3 & 1) == 0) {
        *(uint32_u *)a2 = 0;
        return as_f32(v7);
    }
    if (a4 == NULL) {
        *(uint32_u *)a2 = 0;
        return as_f32(v7);
    }
    local_48 = *(uint128_t *)a1;
    v8 = (struct s_144ea8600_0 *)sub_144ea8520(a4->f0xa4_32, a4->f0xa8_64, &local_48);
    v9 = (struct s_144ea8400_32 *)a4->f0x8_64;
    if (v9 != NULL && v9->f0x180_8 == 1) {
        v7 = as_u32(as_f32(v7) * *(float_u *)(v9->f0x20_64 + 80));
    }
    if (v8 == NULL) {
        *(uint32_u *)a2 = 0;
        return as_f32(v7);
    }
    v10 = (struct s_144ea8400_33 *)sub_144ea8600(v8);
    if (v10 == NULL) {
        return as_f32(v7);
    }
    v11 = *(uint32_u *)a2;
    if (v11 < 1) {
        return as_f32(v7) * v10->f0xc_f32;
    }
    v12 = v10->f0x4_32;
    if (v12 > v11) {
        *(uint32_u *)a2 = v12;
        v13 = v12;
    } else {
        v13 = v11;
    }
    v14 = v10->f0x8_32;
    if (((v14 >= v13) | (v14 < 0)) == 0) {
        *(uint32_u *)a2 = v14;
    }
    return as_f32(v7) * v10->f0xc_f32;
}

void *sub_144ea8520(uint32_t a1, void *a2, void *a3)
{
    struct s_144ea8520_32 *v1;
    void *v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_144ea8520_32 *)sub_144ea8750(a1, a2, &local_18);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}

int32_t sub_144ea8550(void)
{
    float v1;
    bool v2;
    uint32_t v3;

    v1 = *(float_u *)&g_14ab46204;
    v2 = v1 >= 0.9f;
    if (v2 || v1 >= 0.675f) {
        v3 = 3 - (uint32_t)!(v1 >= 0.9f);
        if (v2) {
            return v3;
        }
        if (v1 >= 0.675f) {
            return v3;
        }
    }
    return (uint32_t)(v1 >= 0.1f);
}

float sub_144ea85a0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    float v4;

    v1 = *(uint16_u *)&g_14926e7d8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14926e7d0;
        v3 = 0;
        v4 = 1.0f;
        for (;;) {
            v5 = v3 + 1072;
            v4 = f32_max_x86(*(float_u *)(v2 + v3 + 1052), v4);
            if ((uint64_t)v1 * 1072 == v5) {
                return v4 * *(float_u *)&g_146dd58a0 * *(float_u *)&g_146dd5888;
            }
            v3 = v5;
        }
    }
    return 1.0f * *(float_u *)&g_146dd58a0 * *(float_u *)&g_146dd5888;
}

void *sub_144ea8600(struct s_144ea8600_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_144ebb550_0 *v4;

    if (*(uint32_u *)&g_14abbef40 < a1->f0x20_32) {
        return (void *)a1->f0x18_64;
    }
    a1->f0x18_64 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        a1->f0x20_32 = *(uint32_u *)&g_14abbef40 + 2500;
        return (void *)a1->f0x18_64;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v4 = *(ptr_u *)(v2 + 16);
        if (v4 == NULL) break;
        if ((uint8_t)sub_144ebb550(v4) != 0) break;
        if (v3 == 24) {
            a1->f0x20_32 = *(uint32_u *)&g_14abbef40 + 2500;
            return (void *)a1->f0x18_64;
        }
        v2 = v2 + 24;
        v3 = v3 - 24;
    }
    a1->f0x18_64 = (uint64_t)v2;
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40 + 2500;
    return (void *)a1->f0x18_64;
}

int32_t sub_144ea8680(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    float v3, v4;
    int32_t v5;
    uint128_t local_28;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        if (*(uint32_u *)&g_14928dbc8 != 0) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_143b2cc80(&local_28);
            a1 = (uint32_t)a1;
        } else {
            v2 = 0x3f800000;
        }
        v3 = as_f32((uint32_t)v2) + -1.0f;
        if (!(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            v4 = as_f32((uint32_t)v2) * (float)(int32_t)a1;
            a1 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v4);
        }
        v5 = (int32_t)a1 < 15 ? (uint32_t)a1 : 15;
        v1 = ~(v5 >> 31) & v5;
    }
    return v1;
}

void *sub_144ea8750(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v7, v8;
    struct s_144ea8750_32 *v2;
    struct s_144ea8750_33 *v3;
    struct class_146324a90 *v4;
    uint128_t v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        v2 = *(ptr_u *)(a2 + 8);
        if (v2 == NULL) goto continue_b2;
        if (*(uint64_u *)(a2 + 16) == 0) goto continue_b2;
        v3 = (struct s_144ea8750_33 *)v2->f0x10_64;
        local_98 = *(uint128_t *)a3;
        v4 = (struct class_146324a90 *)v3->f0x10_64;
        if (v4 == NULL) goto continue_b2;
        v5 = *(uint128_t *)((void *)v3 + 32);
        v6 = local_98;
        local_68 = *(uint128_t *)((void *)v3 + 48);
        local_58 = v5;
        local_78 = v6;
        local_88 = v6;
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b2;
        v7 = (uint64_t)v4->vt->vf8;
        if (v7 != (uint64_t)class_146324a90__vf8) {
            v8 = ((fn_t)v7)(v4, &local_98);
        } else {
            v8 = class_146324a90__vf8(v4, &local_98);
        }
        if ((uint8_t)v8 != 0) {
            return a2;
        }
    continue_b2:
        a2 = a2 + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a2 = NULL;
    return a2;
}

int32_t class_146324a90__vf8(struct class_146324a90 *self, struct s_144ea8860_1 *a2)
{
    float v1;

    v1 = self->f0x28_f32;
    return sub_144ea8860(self, a2, v1 + self->f0x2c_f32, v1);
}

int32_t sub_144ea8860(struct s_144ea88f0_0 *a1, struct s_144ea8860_1 *a2, float a3, float a4)
{
    float v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a2->f0x8_f32;
    if (!(v1 > a4) || !(a3 > v1)) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = sub_144ea88a0(a1, &local_18);
    }
    return v2;
}

int32_t sub_144ea88a0(struct s_144ea88f0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_144ea88f0(a1, &local_18);
}

uint64_t sub_144ea88c0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)a4) & v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

int32_t sub_144ea88f0(struct s_144ea88f0_0 *a1, struct s_144ea88f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v8, v11, v24, v26;
    uint16_t v2, v22;
    uint128_t v3, v7, v15, v16, v17, v19, v29;
    float v4, v13;
    void *v5, *v9, *v14, *v25, *v27;
    uint64_t v6, v10, v18, v28, v30;
    uint8_t v12;
    struct s_144ea88f0_32 *v20, *v21;
    bool v23;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = a1->f0x10_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(uint128_t *)a2;
        v4 = a2->f0x4_f32;
        v5 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            v7 = *(uint128_t *)(v5 + v6);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb4000000b4000000, 0xb4000000b4000000)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v3, u128(0x3400000034000000, 0x3400000034000000)))) & 3) == 0) {
                return 0;
            }
            v6 = v6 + 16;
        } while ((uint32_t)v2 << 4 != v6);
        v8 = (uint64_t)v2 + 0xffffffff;
        v9 = v5;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(float_u *)(v9 + 4);
            v14 = v5 + ((uint64_t)v8 << 4);
            if (v4 >= *(float_u *)(v14 + 4)) {
                if (!(v13 > v4)) goto continue_b16;
                v15 = *(uint128_t *)v14;
                local_88 = *(uint128_t *)v9;
                local_78 = v15;
                local_98 = v3;
                v16 = sub_144ea8b40(&local_78, &local_88, &local_98);
                v11 = v11 + (as_f32((uint32_t)v16) > 0.0f);
            } else {
                if (!(v4 >= v13)) goto continue_b16;
                v17 = *(uint128_t *)v14;
                local_b8 = *(uint128_t *)v9;
                local_a8 = v17;
                local_c8 = v3;
                v16 = sub_144ea8b40(&local_a8, &local_b8, &local_c8);
                v11 = v11 - (0.0f > as_f32((uint32_t)v16));
            }
            if (!f32_lessgreater(as_f32((uint32_t)v16), 0.0f) && !f32_unordered(as_f32((uint32_t)v16), 0.0f)) break;
        continue_b16:
            v18 = v10 + 1;
            v12 = v18 >= v2;
            v8 = v10;
            v9 = v9 + 16;
            v10 = v18;
        } while (v2 != v10);
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((v11 != 0) & v12);
    }
    v19 = *(uint128_t *)a2;
    v20 = (struct s_144ea88f0_32 *)a1->f0x20_64;
    v21 = v20;
    do {
        v22 = v21->f0x8_16;
        v23 = v22 == 0;
        v24 = (rsi & 0xffffffffffffff00) | (uint8_t)v23;
        if (v23) break;
        v25 = (void *)v21->f0x0_64;
        v26 = (uint64_t)v22 + 0xffffffff;
        v27 = v25;
        v28 = 0;
        for (;;) {
            v29 = *(uint128_t *)(v25 + ((uint64_t)v26 << 4));
            local_e8 = *(uint128_t *)v27;
            local_d8 = v29;
            local_f8 = v19;
            if (0.0f >= as_f32((uint32_t)sub_144ea8b40(&local_d8, &local_e8, &local_f8))) break;
            v30 = v28 + 1;
            if (v22 == v30) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v26 = v28;
            v27 = v27 + 16;
            v28 = v30;
        }
        v21 = (void *)v21 + 16;
        rsi = v24;
    } while ((uint64_t)v21 != ((uint64_t)v1 << 4) + (uint64_t)v20);
    return v24;
}

float sub_144ea8b40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)a2;
    v3 = *(uint128_u *)a3;
    v4 = (uint64_t)v1;
    v5 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v4, v4, 0, 0)), v_fsub32x4(v_shuffle32x4(v3, v3, 1, 1, 2, 0), v_shuffle32x4(v1, v1, 1, 1, 6, 4)));
    return as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7));
}

float sub_144ea8b70(void *a1, float a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v3, v5, v6, v7, v10, v11, v13, v33, v35, v36, v37, v38, v39;
    void *v2, *v4;
    int32_t v8;
    uint64_t v9, v15, v16;
    uint8_t v12;
    uint32_t v14;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34;

    v1 = as_f32(a11);
    v2 = (void *)a5;
    v3 = as_f32(a9);
    v4 = (void *)a6;
    v5 = as_f32(a8);
    v6 = as_f32(a7);
    v7 = as_f32(a10);
    v8 = *(uint32_u *)&g_149247f64;
    if (v8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149247f64);
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_149247f64 != -1) {
            v9 = __clobbered_rax;
        } else {
            *(float_u *)&g_149247f60 = v7 * v7;
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_149247f64,   &v9);
        }
    } else {
        v9 = (uint32_t)v8;
    }
    if ((int32_t)a3 >= 1) {
        v10 = *(float_u *)&g_149247f60;
        v11 = v5 * 0.9f;
        v12 = v4 != NULL;
        v13 = v11 * v11;
        v14 = 0;
        v15 = (v9 & 0xffffffffffffff00) | v12;
        v16 = 0;
        for (;;) {
            if (!(v3 > 0.0f)) {
                v15 = 0;
            } else {
                v15 = (v15 & 0xffffffffffffff00) | (uint8_t)(as_f32(v14) > v3);
            }
            if ((uint8_t)v15 != 0) {
                return as_f32(v14);
            }
            v17 = *(uint128_t *)a4;
            v18 = v_fsub32x4(v17, *(uint128_u *)a1);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(a2 * a2 > as_f32((uint32_t)v20)) || (((a2 > v6) & ((v6 > 0.0f) & v12)) != 0 && (v21 = *(uint128_t *)v4, v22 = v_fsub32x4(*(uint128_t *)(v4 + 16), v21), v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7), v24 = v_shuffle32x4(v_fmul32x4(v22, v_fsub32x4(v17, v21)), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v28 = rcpps(v27), v29 = v_fsub32x4(v_fmuladd32x4(v22, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v27) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21), v17), v30 = v_fmul32x4(v29, v29), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v6 * v6))) goto continue_b8;
            v31 = v_shuffle64x2(v18, v18, 1, 2);
            v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v33 = f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v31));
            if (!(2.0f > v33) || !(v10 > as_f32((uint32_t)v20))) {
                if ((*(uint8_t *)(v2 + v16) & 0x10) == 0) goto continue_b8;
                if (!(v13 > 0.0f) || !(v13 > as_f32((uint32_t)v20)) || !(v1 > v33)) {
                    ((float (*)(FD_ANYARGS))sub_144f55940)(v20,   &v15,   &v34);
                    v35 = 1.0f / (as_f32((uint32_t)v34) * a2);
                    v36 = v35 * v35;
                    v37 = f32_max_x86(0.5f, f32_fma(-v36, v36, 1.0f));
                    if (v33 > 2.0f) {
                        v38 = f32_fma(v33, 0.33333334f, -0.6666667f);
                        v39 = v37 * as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v38)), 0, 32)));
                    } else {
                        v39 = v37;
                    }
                    v14 = as_u32(v39 + as_f32(v14));
                } else {
                    v14 = as_u32(as_f32(v14) + 8.0f);
                }
            } else {
                v14 = as_u32(as_f32(v14) + 100.0f);
            }
        continue_b8:
            v16 = v16 + 1;
            if ((uint32_t)a3 == v16) {
                return as_f32(v14);
            }
            a4 = a4 + 16;
        }
    }
    return 0.0f;
}

int32_t sub_144ea8f30(struct s_144ea8f30_0 *a1, float a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v38, v40,
        v41, v42, v43;
    int32_t v20, v23;
    uint8_t v22;
    uint64_t v24, v28, v29, v30, v34;
    float v25, v26, v27, v31, v32, v33, v35, v36, v37, v39;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = a1->f0x4_32;
    v4 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v2 + ((uint64_t)(v1 & 0xffff) << 3) + 32) + (v1 >> 16 << 6) + 32);
    v5 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)*(uint64_u *)(v2 + ((uint64_t)(v3 & 0xffff) << 3) + 32) + (v3 >> 16 << 6) + 32), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    if (!(0.001f > as_f32((uint32_t)v10))) {
        v11 = rcpps(v10);
        v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
        v13 = v_fmul32x4(v12, v5);
        v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f800000));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_sitof32x4(v_zext8to32x4(a1->f0x8_32));
        v20 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v10) * a2 * (0.25f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 1.0f));
        v21 = atan2f(v_fmuladd32x4(v_fneg32x4(v5), v12, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v22 = *(uint8_t *)&g_146b43660;
        v23 = v20 < 256 ? v20 : 256;
        v24 = (uint32_t)(v23 > 1 ? v23 : 1);
        if (v22 != 0) {
            v25 = -0.25f;
            v26 = 0.25f;
        } else {
            v25 = 0.25f;
            v26 = -0.25f;
        }
        v27 = as_f32((uint32_t)v21) + 3.1415927f;
        v28 = *(uint64_u *)&g_146df5b88;
        v29 = 0;
        for (;;) {
            v30 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            v31 = f32_fma(-0.1f, (float)(int32_t)(uint32_t)a1->f0x14_8, 1.0f);
            v32 = v25 * (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a1 + ((uint64_t)v22 ^ 9));
            v33 = v26 * (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a1 + ((uint64_t)v22 | 8));
            if ((a1->f0x10_8 & 2) != 0) {
                v34 = v30;
            } else {
                v34 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                if (((uint32_t)v34 & 0x7fff) >= 0x3fff) {
                    v35 = v31 * 0.9f;
                    v28 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                    *(uint64_u *)&g_146df5b88 = v28;
                    v36 = v32 * v35;
                    v37 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fff) * -3.051851e-5f, f32_fma(-v35, v33, v36), v36);
                    v38 = v21;
                    goto L_b9;
                }
            }
            v28 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            *(uint64_u *)&g_146df5b88 = v28;
            v39 = v32 * 0.9f;
            v37 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fff), f32_fma(-(v31 * 0.9f), v33, v39) * -3.051851e-5f, v39);
            v38 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21) + 6.2831855f), insert128(v21, as_u32(v27), 0, 32), insert128(v21, as_u32(as_f32((uint32_t)v21) + 9.424778f), 0, 32)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -3.1415927f), 0, 32));
        L_b9:
            v40 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fff), 2.4414807e-5f, 0.1f) * as_f32((uint32_t)v10));
            v41 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0x3f800000), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v4));
            v42 = v_shuffle64x2(v41, v41, 1, 2);
            v43 = v_shuffle32x4(v41, v38, 0, 1, 2, 4);
            if (a4 != 0) {
                v43 = v_shuffle32x4(v43, insert128(v42, as_u32(as_f32((uint32_t)v42) + -1.0f), 0, 32), 0, 1, 4, 3);
            }
            *(uint128_t *)(a3 + v29) = v43;
            v29 = v29 + 16;
            if (v24 << 4 == v29) {
                return v24;
            }
        }
    }
    return 0;
}

int8_t sub_144ea93a0(struct s_144ea93a0_0 *a1, struct s_144ea93a0_1 *a2)
{
    uint64_t rax;
    float v1, v9, v13, v25;
    uint8_t v2, v4;
    uint32_t v3, v5, v6, v8;
    void *v7;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = a2->f0x40_f32;
    if (v1 > 0.0f) {
        v2 = a1->f0x14_8;
        if ((float)(int32_t)(uint32_t)v2 > v1) {
            return 0;
        }
        rax = v2;
    }
    v3 = a1->f0xc_32;
    v4 = 1;
    if (((((uint8_t)v3 & 2) == 0) | a2->f0x48_8) != 1 || (a2->f0x1c_32 & v3) != 0 || (v5 = a2->f0x18_32, ((v5 != 0) & ((v5 & v3) == 0)) != 0)) {
        return v4;
    }
    v6 = a1->f0x0_32;
    v7 = *(ptr_u *)&g_14ab7f678;
    v8 = a1->f0x4_32;
    v9 = a2->f0x44_f32;
    v10 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v7 + ((uint64_t)(v6 & 0xffff) << 3) + 32) + (v6 >> 16 << 6) + 32);
    v11 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v7 + ((uint64_t)(v8 & 0xffff) << 3) + 32) + (v8 >> 16 << 6) + 32);
    if (v9 > -1.0f && (v12 = v_fadd32x4(v11, v10), v13 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)), 0.5f, -a2->f0x8_f32), !(v9 >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)))) {
        return v4;
    }
    v14 = v_fsub32x4(v11, v10);
    v15 = *(uint128_t *)a2;
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v10), v14), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v18);
    v22 = v_fsub32x4(v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10), v15);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (!(a2->f0x30_f32 > v25)) {
        return v4;
    }
    a2->f0x30_f32 = v25;
    a2->f0x38_64 = (uint64_t)a1;
    return v4;
}
