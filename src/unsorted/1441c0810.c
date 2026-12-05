#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c0810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073f60.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140bbff60.h"
#include "unsorted/14120aea0.h"
#include "unsorted/14141dce0.h"
#include "unsorted/1419171a0.h"
#include "unsorted/1433e6b40.h"
#include "unsorted/1433f4540.h"
#include "unsorted/1433f45c0.h"
#include "unsorted/1441af7e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1452dd820.h"
#include "unsorted/1453b77f0.h"
#include "unsorted/145647140.h"

uint64_t sub_1441c0810(void *a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v6, v24, v27, v28, v32, v34, v36, v39, v40, v41, v44, v46, v47;
    void *v2, *v3, *v14, *v42, *v43, *v45;
    uint32_t v4, v29, v37;
    int32_t v5, v7, v26;
    uint8_t v8, v9, v19;
    int64_t v10, v30;
    float v11, v21;
    uint128_t v12, v15, v16, v17, v18, v20, v22;
    struct s_14075cca0_0 *v13, *v23;
    struct s_1433f45c0_0 *v25;
    struct s_1441c0c80_0 *v31;
    struct s_140bacd30_1 *v33;
    uint16_t v35;
    struct s_14141dce0_0 *v38;
    uint8_t local_108[62];
    uint16_t local_ca;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a3;
    v2 = (void *)a8;
    v3 = (void *)a7;
    *(ptr_u *)&local_108[16] = a1;
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a5;
    *(uint16_u *)v2 = 0;
    v8 = *(uint8_t *)(v3 + 181);
    if (v8 != 1) {
        if (v5 >= v7) {
            return 0;
        }
        *(uint8_t *)&local_108[61] = v8;
        v9 = *(uint8_t *)(v3 + 346) | *(uint8_t *)(v3 + 345);
        *(uint64_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[40] = v9;
        v10 = v5;
        v11 = 0.0f;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(a4 + (v10 << 3));
            local_ca = 0;
            if ((uint8_t)sub_1441c0c80(v13, *(uint64_u *)&local_108[16], a2, v1, a7, v6, &local_ca) == 0) goto continue_b24;
            sub_144f92060(v13, local_108);
            v14 = (void *)a6;
            v15 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((*(uint8_t *)&local_108[40] & 1) == 0) {
                v19 = as_f32((uint32_t)v12) > as_f32((uint32_t)v18);
                v20 = 0;
            } else {
                v20 = sub_1441c1010(v13, a7);
                if (as_f32((uint32_t)v20) > v11) goto L_b17;
                v21 = as_f32((uint32_t)v20) - v11;
                v22 = insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = (uint32_t)(v_fcmp_ole32x4(insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), v21)), 0, 32), insert128(0x358637bd, as_u32(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20))), f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))), 0, 32)) & v_fcmp_olt32x4(v18, v12));
            }
            v23 = *(ptr_u *)&local_108[48];
            if (v23 != NULL && (v19 & 1) == 0) goto L_b21;
        L_b17:
            v24 = sub_14075cca0(v13, local_ca, a7, a2);
            if ((uint32_t)v24 == 0) {
                *(uint16_u *)a8 = local_ca;
                v12 = v18;
                v11 = as_f32((uint32_t)v20);
                v23 = v13;
                goto L_b23;
            }
            v25 = (struct s_1433f45c0_0 *)a9;
            if (v25 != NULL) {
                sub_1433f4540(v25, v13, local_ca, (uint32_t)v24);
            }
            v23 = *(ptr_u *)&local_108[48];
        L_b21:
        L_b23:
            *(ptr_u *)&local_108[48] = v23;
        continue_b24:
            v10 = v10 + (uint64_t)v4;
            v6 = a9;
        } while (v10 < v7);
        *(ptr_u *)&local_108[40] = a2;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        v26 = 0;
        v27 = (uint64_t)local_108;
    } else {
        *(ptr_u *)&local_108[40] = a2;
        __chkstk();
        v28 = (uint64_t)local_108 - ((int64_t)v7 << 4);
        *(uint64_u *)&local_108[24] = v28;
        __chkstk();
        v27 = v28 - ((uint64_t)(((int64_t)v7 << 1) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_108[32] = v27;
        if (v5 >= (int32_t)__clobbered_r10) {
            v29 = 0;
            goto L_b30;
        }
        *(uint8_t *)&local_108[61] = v8;
        *(uint64_u *)&local_108[48] = 0;
        v30 = v5;
        v26 = 0;
        do {
            v31 = *(ptr_u *)(a4 + (v30 << 3));
            local_ca = 0;
            v32 = *(uint64_u *)&local_108[16];
            v33 = *(ptr_u *)&local_108[40];
            *(uint64_u *)(v27 - 24) = v6;
            *(ptr_u *)(v27 - 16) = &local_ca;
            *(uint64_u *)(v27 - 32) = a7;
            if ((uint8_t)sub_1441c0c80(v31, v32, v33, v1, __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0) goto continue_b5;
            v34 = v26;
            v35 = local_ca;
            v36 = *(uint64_u *)&local_108[24] + (v34 << 4);
            *(ptr_u *)v36 = v31;
            *(uint32_u *)(v36 + 8) = 0x30000;
            *(uint16_u *)(*(uint64_u *)&local_108[32] + (v34 << 1)) = v35;
            v37 = v26 + 1;
            if (v37 == a5) {
                v29 = a5;
                goto L_b30;
            }
            v26 = v37;
        continue_b5:
            v30 = v30 + (uint64_t)v4;
            v6 = a9;
        } while (v30 < v7);
    }
    v38 = *(ptr_u *)&local_108[48];
    if (*(uint8_t *)&local_108[61] == 0) goto L_b32;
    v29 = v26;
L_b30:
    local_ca = 0;
    sub_140bbff60(local_108);
    v39 = a9;
    v40 = a7;
    v41 = *(uint64_u *)&local_108[40];
    *(ptr_u *)(v27 - 32) = local_108;
    *(uint64_u *)(v27 - 16) = v39;
    *(uint64_u *)(v27 - 24) = v40;
    v42 = *(ptr_u *)&local_108[24];
    v43 = *(ptr_u *)&local_108[32];
    *(uint64_u *)(v27 - 8) = v41;
    v38 = (struct s_14141dce0_0 *)sub_1441bb850(v42, v43, v29, &local_ca, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    if (v38 != NULL) {
        *(uint16_u *)a8 = local_ca;
    }
L_b32:
    if (v38 == NULL) {
        return 0;
    }
    v44 = a8;
    v45 = *(ptr_u *)&local_108[40];
    *(uint64_u *)(v27 - 16) = a7;
    v46 = *(uint64_u *)&local_108[16];
    *(uint64_u *)(v27 - 8) = v44;
    v47 = sub_14057e310(v38, v46, v45, a3, __unset(stack_28), __unset(stack_30));
    return v47;
}

int32_t sub_1441c0c80(struct s_1441c0c80_0 *a1, uint64_t a2, struct s_140bacd30_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1, v25;
    struct s_1433f45c0_0 *v2;
    uint64_t v3, v8, v9, v15, v19, v23, v31, v32, v33, v35, v36, v38;
    struct s_1441c0c80_32 *v4;
    uint32_t v5, v6, v11, v13, v14, v17, v26, v27, v37, v40;
    int32_t v7, v29;
    uint128_t v10, v18;
    struct s_1441c0c80_34 *v12;
    struct s_1441c0c80_36 *v16;
    struct s_1433f45c0_0 *v20;
    struct s_1419171a0_2 *v21;
    struct s_14120c280_3 *v22;
    struct s_1441c0c80_38 *v24;
    struct s_1441c0c80_39 *v28;
    void *v30, *v39;
    struct s_1433f45c0_0 *v34;
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint8_t local_e8[128];

    v1 = a1->f0x4c_16;
    v2 = (struct s_1433f45c0_0 *)a6;
    v3 = sub_140bacd30(a1, a3, a5);
    if ((uint32_t)v3 == 0) {
        v4 = *(ptr_u *)&g_14ab83d78;
        v5 = v4->f0xc_32;
        if (v1 < v5 || v5 + v4->f0x9c_32 <= v1) {
            v6 = 1;
        } else {
            v7 = *(uint32_u *)(*(uint64_u *)(v4->f0xa0_64 + ((uint64_t)(v1 - v5) << 3)) + 12);
            if (v7 <= 0) {
                return 0;
            }
            v6 = v7;
        }
        *(uint64_u *)&local_178[64] = a2;
        *(ptr_u *)&local_178[72] = a3;
        *(uint32_u *)&local_178[56] = a4;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)&g_14ab83d78;
            v13 = v12->f0xc_32;
            if (v1 < v13 || v13 + v12->f0x9c_32 <= v1) {
                v14 = v1;
            } else {
                v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v12->f0xa0_64 + ((uint64_t)(v1 - v13) << 3)) + 16) + v8 + 12);
            }
            v15 = sub_140bad9c0(a1, v14, *(uint64_u *)&local_178[64], *(uint64_u *)&local_178[72], a5);
            if ((uint32_t)v15 == 0) {
                v16 = *(ptr_u *)&g_14ab83d78;
                v17 = v16->f0xc_32;
                if (v1 < v17 || v17 + v16->f0x9c_32 <= v1) {
                    v18 = 0x3f800000;
                } else {
                    v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v16->f0xa0_64 + ((uint64_t)(v1 - v17) << 3)) + 16) + v8 + 16);
                }
                v19 = (int32_t)v11;
                *(uint16_u *)(local_178 + (v19 << 1) + 80) = v14;
                *(uint32_u *)(local_178 + (v19 << 2) + 144) = v18;
                v10 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v10)), 0, 32);
                v11 = v11 + 1;
            } else {
                v20 = (struct s_1433f45c0_0 *)a6;
                if (v20 != NULL) {
                    sub_1433f45c0(v20, a1, (uint32_t)v9, (uint32_t)v15);
                }
            }
            v9 = v9 + 1;
            v8 = v8 + 24;
        } while (v6 != v9);
        if ((int32_t)v11 < 1) {
            return 0;
        }
        v3 = sub_1441bbb10(a1, *(uint64_u *)&local_178[64], *(uint64_u *)&local_178[72], *(uint32_u *)&local_178[56], a5);
        if ((uint32_t)v3 == 0) {
            v21 = *(ptr_u *)&local_178[64];
            v22 = *(ptr_u *)&local_178[72];
            v23 = v11;
            do {
                v24 = *(ptr_u *)&g_14ab83d78;
                v25 = *(uint16_u *)(local_178 + (v23 << 1) + 78);
                v26 = v24->f0xc_32;
                if (v1 < v26 || v26 + v24->f0x9c_32 <= v1) {
                    v27 = 0;
                } else {
                    v28 = *(ptr_u *)(v24->f0xa0_64 + ((uint64_t)(v1 - v26) << 3));
                    v29 = v28->f0xc_32;
                    if (v29 < 1) {
                        v27 = 0xffffffff;
                    } else {
                        v30 = (void *)(v28->f0x10_64 + 12);
                        v31 = 0;
                        while (*(uint16_u *)v30 != v25) {
                            v31 = v31 + 1;
                            if ((uint64_t)v29 == v31) {
                                v27 = 0xffffffff;
                                goto L_b36;
                            }
                            v30 = v30 + 24;
                        }
                        v27 = v31;
                    }
                }
            L_b36:
                v32 = a5;
                *(uint32_u *)&local_178[52] = v27;
                *(uint64_u *)&local_178[56] = v23;
                v23 = v23 - 1;
                v33 = sub_14120c280(a1, v25, v21, v22, v32);
                if ((uint32_t)v33 == 0) {
                    v33 = sub_1419171a0(a1, v25, v21, v22, v32);
                    v34 = (struct s_1433f45c0_0 *)a6;
                    if ((uint32_t)v33 == 0) {
                        if (v34 == NULL) continue;
                        sub_1433f45c0(v34, a1, *(uint32_u *)&local_178[52], 0);
                        continue;
                    }
                } else {
                    v34 = (struct s_1433f45c0_0 *)a6;
                }
                if (v34 != NULL) {
                    sub_1433f45c0(v34, a1, *(uint32_u *)&local_178[52], (uint32_t)v33);
                }
                v35 = (int32_t)v11;
                v36 = (uint64_t)local_178 + (v23 << 2) + 144;
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) - *(float_u *)v36), 0, 32);
                v37 = *(uint32_u *)(local_178 + (v35 << 2) + 140);
                *(uint16_u *)(local_178 + (v23 << 1) + 80) = *(uint16_u *)(local_178 + (v35 << 1) + 78);
                *(uint32_u *)v36 = v37;
                v11 = v11 - 1;
            } while (*(int64_u *)&local_178[56] > 1);
            v38 = sub_14075b7e0(local_128, local_e8, v11, v10);
            v39 = (void *)a7;
            v40 = (v23 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v38 != 0);
            if (v39 == NULL || (uint16_t)v38 == 0) {
                return v40;
            }
            *(uint16_u *)v39 = v38;
            return (v23 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1433f45c0_0 *)a6;
        if (v2 == NULL) {
            return 0;
        }
        v40 = 0;
    } else {
        if (v2 == NULL) {
            return 0;
        }
        v40 = 0;
    }
    sub_1433f45c0(v2, a1, 0, (uint32_t)v3);
    return v40;
}

float sub_1441c1010(struct s_1433e6b40_0 *a1, struct s_1441c1010_1 *a2)
{
    uint64_t v1;
    float v2, v3;
    uint8_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2->f0x78_32 != 0x13a07a5b) {
        return 1.0f;
    }
    v1 = sub_1452dd820(a1);
    if (a2->f0x159_8 != 1) {
        return 1.0f;
    }
    if ((uint8_t)v1 == 0) {
        v2 = 0.0f;
        v3 = 1.0f;
    } else if (a2->f0x15a_8 != 1) {
        v2 = 1.0f;
        v3 = 1.0f;
    } else {
        local_90 = 0;
        v4 = (uint8_t)sub_1433e6b40(a1, &local_90);
        if (v4 == 0 || local_90 == 0) {
            v5 = 0;
        } else {
            sub_144f92060(a1, &local_58);
            v6 = v_fsub32x4(*(uint128_t *)a2, local_58);
            local_88 = *(uint128_t *)(local_90 + 112);
            sub_144dc3790(&local_88, &local_68);
            sub_144f92060(a1, &local_78);
            v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            v8 = v_shuffle32x4(v_fsub32x4(local_68, local_78), 0, 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v5 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        if (v5 != 0) {
            v2 = 2.0f;
        } else {
            v2 = 1.0f;
        }
        if (v4 != 0) {
            v3 = 2.0f;
        } else {
            v2 = 1.0f;
            v3 = 2.0f;
        }
    }
    return v2 / v3;
}

uint64_t sub_1441c1200(uint64_t a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v11, *v41, *v42;
    uint64_t v2, v6, v20, v23, v24, v27, v29, v30, v32, v33, v34, v36, v39, v40, v43, v44;
    int32_t v3, v22;
    uint8_t v4, v5, v16;
    float v7, v18;
    uint128_t v8, v12, v13, v14, v15, v17, v19;
    struct s_1441c1200_33 *v9;
    struct s_14075cca0_0 *v10;
    struct s_1433f45c0_0 *v21;
    uint32_t v25, v37;
    struct s_1441c1200_32 *v26;
    struct s_1441c0c80_0 *v28;
    struct s_140bacd30_1 *v31;
    uint16_t v35;
    struct s_14141dce0_0 *v38;
    uint8_t local_108[62];
    uint16_t local_ca;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (void *)a7;
    v2 = a3;
    v3 = a5;
    *(uint16_u *)a8 = 0;
    v4 = *(uint8_t *)(v1 + 181);
    if (v4 != 1) {
        if (v3 < 1) {
            return 0;
        }
        v5 = *(uint8_t *)(v1 + 346) | *(uint8_t *)(v1 + 345);
        *(uint8_t *)&local_108[61] = v4;
        *(uint64_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[40] = v5;
        v6 = 0;
        v7 = 0.0f;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_14ab5d000;
            v10 = (struct s_14075cca0_0 *)sub_1453b77f0(v9->f0x0_32, v9->f0x8_64, *(uint64_u *)(a4 + (v6 << 3)));
            if (v10 == NULL) goto continue_b24;
            local_ca = 0;
            if ((uint8_t)sub_1441c0c80(v10, a1, a2, v2, a7, a9, &local_ca) == 0) goto continue_b24;
            sub_144f92060(v10, local_108);
            v11 = (void *)a6;
            v12 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((*(uint8_t *)&local_108[40] & 1) == 0) {
                v16 = as_f32((uint32_t)v8) > as_f32((uint32_t)v15);
                v17 = 0;
            } else {
                v17 = sub_1441c1010(v10, a7);
                if (as_f32((uint32_t)v17) > v7) goto L_b18;
                v18 = as_f32((uint32_t)v17) - v7;
                v19 = insert128(v17, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v16 = (uint32_t)(v_fcmp_ole32x4(insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v18)), 0, 32), insert128(0x358637bd, as_u32(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17))), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0, 32)) & v_fcmp_olt32x4(v15, v8));
            }
            if (*(uint64_u *)&local_108[48] == 0 || (v16 & 1) != 0) {
            L_b18:
                v20 = sub_14075cca0(v10, local_ca, a7, a2);
                if ((uint32_t)v20 == 0) {
                    *(uint16_u *)a8 = local_ca;
                    v8 = v15;
                    v7 = as_f32((uint32_t)v17);
                    goto L_b23;
                }
                v21 = (struct s_1433f45c0_0 *)a9;
                if (v21 != NULL) {
                    sub_1433f4540(v21, v10, local_ca, (uint32_t)v20);
                }
            }
            v10 = *(ptr_u *)&local_108[48];
        L_b23:
            *(ptr_u *)&local_108[48] = v10;
        continue_b24:
            v6 = v6 + 1;
        } while ((uint32_t)v3 != v6);
        *(uint64_u *)&local_108[40] = a1;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        v22 = 0;
        v23 = (uint64_t)local_108;
    } else {
        __chkstk();
        v24 = (uint64_t)local_108 - ((int64_t)v3 << 4);
        *(uint64_u *)&local_108[24] = v24;
        __chkstk();
        v23 = v24 - ((uint64_t)(((int64_t)v3 << 1) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_108[32] = v23;
        if (v3 < 1) {
            v25 = 0;
            goto L_b30;
        }
        v26 = *(ptr_u *)&g_14ab5d000;
        *(uint64_u *)&local_108[40] = a1;
        *(ptr_u *)&local_108[16] = a2;
        *(uint8_t *)&local_108[61] = v4;
        *(uint64_u *)&local_108[48] = 0;
        v27 = 0;
        v22 = 0;
        do {
            v28 = (struct s_1441c0c80_0 *)sub_1453b77f0(v26->f0x0_32, v26->f0x8_64, *(uint64_u *)(a4 + (v27 << 3)));
            if (v28 == NULL) goto continue_b6;
            local_ca = 0;
            v29 = a9;
            v30 = *(uint64_u *)&local_108[40];
            v31 = *(ptr_u *)&local_108[16];
            *(ptr_u *)(v23 - 16) = &local_ca;
            v32 = a7;
            *(uint64_u *)(v23 - 24) = v29;
            *(uint64_u *)(v23 - 32) = v32;
            v33 = sub_1441c0c80(v28, v30, v31, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v26 = *(ptr_u *)&g_14ab5d000;
            if ((uint8_t)v33 == 0) goto continue_b6;
            v34 = v22;
            v35 = local_ca;
            v36 = *(uint64_u *)&local_108[24] + (v34 << 4);
            *(ptr_u *)v36 = v28;
            *(uint32_u *)(v36 + 8) = 0x30000;
            *(uint16_u *)(*(uint64_u *)&local_108[32] + (v34 << 1)) = v35;
            v37 = v22 + 1;
            if (v37 == a5) {
                v25 = a5;
                a2 = *(ptr_u *)&local_108[16];
                a1 = *(uint64_u *)&local_108[40];
                goto L_b30;
            }
            v22 = v37;
        continue_b6:
            v27 = v27 + 1;
        } while ((uint32_t)v3 != v27);
        a2 = *(ptr_u *)&local_108[16];
    }
    a1 = *(uint64_u *)&local_108[40];
    v38 = *(ptr_u *)&local_108[48];
    if (*(uint8_t *)&local_108[61] == 0) goto L_b32;
    v25 = v22;
L_b30:
    local_ca = 0;
    sub_140bbff60(local_108);
    v39 = a7;
    v40 = a9;
    v41 = *(ptr_u *)&local_108[32];
    *(ptr_u *)(v23 - 8) = a2;
    *(ptr_u *)(v23 - 32) = local_108;
    *(uint64_u *)(v23 - 24) = v39;
    v42 = *(ptr_u *)&local_108[24];
    *(uint64_u *)(v23 - 16) = v40;
    v38 = (struct s_14141dce0_0 *)sub_1441bb850(v42, v41, v25, &local_ca, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    if (v38 != NULL) {
        *(uint16_u *)a8 = local_ca;
    }
L_b32:
    if (v38 == NULL) {
        return 0;
    }
    v43 = a8;
    *(uint64_u *)(v23 - 16) = a7;
    *(uint64_u *)(v23 - 8) = v43;
    v44 = sub_14057e310(v38, a1, a2, a3, __unset(stack_28), __unset(stack_30));
    return v44;
}
