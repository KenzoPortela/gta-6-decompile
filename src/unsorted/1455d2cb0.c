#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d2cb0.h"
#include "unsorted/140014650.h"

struct s_1455d2cb0_0 *sub_1455d2cb0(struct s_1455d2cb0_0 *a1)
{
    uint64_t r15;
    uint64_t r12;
    struct s_1455d2cb0_32 *v1;
    int32_t v2, v4, v5;
    uint64_t v3, v9, v14, v15, v17, v25, v31, v32;
    bool v6;
    uint32_t v7, v8, v10, v11, v16, v23, v24, v26, v27, v30, v33, v39, v40;
    int64_t v12, v13, v28, v29;
    float v18, v20, v21, v22, v35, v36, v37, v38;
    void *v19, *v34;

    v1 = (struct s_1455d2cb0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    v4 = v2 + 1;
    v5 = v1->f0x1c_32 & 0x7fffffff;
    v6 = v2 >= v5;
    if (v6 || v4 >= v5) {
        if (v6) {
            return a1;
        }
        v7 = a1->f0x18_32;
        v8 = a1->f0x1c_32;
        if (v4 >= v5) {
            v9 = (uint32_t)v4;
            v10 = v8;
        } else {
            v9 = (uint32_t)v4;
            do {
                v11 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                if ((v11 & v7) == 0) {
                    v7 = v7 | v11;
                    v12 = (int32_t)(v3 + v9);
                    v13 = v12 / (uint32_t)v5;
                    if ((int32_t)v13 != v13) __trap("de");
                    v14 = v1->f0x20_64;
                    v15 = v14 != 1 ? v14 + (uint64_t)&v1->f0x20_64 : 0;
                    v16 = a1->f0x28_32;
                    v17 = (uint64_t)(uint32_t)(v12 % (uint32_t)v5) * 80;
                    if (v16 != 0 && *(uint32_u *)(v15 + v17 + 64) != v16) goto continue_b56;
                    v18 = a1->f0x24_f32;
                    if (v18 >= 0.0f) {
                        v19 = (void *)(v15 + v17);
                        v20 = a1->f0x20_f32;
                        v21 = *(float_u *)(v19 + 72);
                        v22 = *(float_u *)(v19 + 76);
                        if (f32_lessgreater(v18, 1.0f) || f32_unordered(v18, 1.0f) || v20 != 0.0f) {
                            if (!(v22 >= v21)) {
                                if (!(v18 >= v20)) {
                                    if (v20 == 1.0f) {
                                        if (!(v21 > v18)) goto L_1455d2f4c;
                                        v20 = 0.0f;
                                        goto L_b59;
                                    }
                                    if (!(v21 > v18) || ((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v20)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v21))) & 1) != 0 || !(v20 >= v22)) goto L_1455d2f4c;
                                    v20 = 0.0f;
                                    goto L_b59;
                                }
                                if (v20 == v18) {
                                    if (v20 > 1.0f) goto L_b59;
                                    if (!(v21 > v18)) goto L_1455d2f4c;
                                    goto L_b59;
                                }
                                if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v20)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v21))) & 1) != 0) goto L_1455d2f4c;
                            } else {
                                if (!(v18 >= v20)) {
                                    if (v20 != 1.0f && !(v21 > 1.0f) && !(v20 >= v22)) goto L_1455d2f4c;
                                    if (v21 > v18) goto continue_b56;
                                    v20 = 0.0f;
                                    goto L_b59;
                                }
                                if (v20 == v18) {
                                    if (v21 > v18) goto continue_b56;
                                    goto L_b59;
                                }
                                if (v21 > v18) goto continue_b56;
                            }
                            if (!(v20 >= v22)) goto L_1455d2f4c;
                            goto continue_b56;
                        L_b59:
                            if (v20 > v22) goto continue_b56;
                        }
                    }
                L_1455d2f4c:
                    v10 = v8 | v11;
                    goto L_b61;
                }
                if ((v11 & v8) != 0) {
                    v10 = v8;
                    goto L_b61;
                }
            continue_b56:
                v23 = (uint32_t)v9 + 1;
                v9 = v23;
            } while ((uint32_t)v5 != v23);
            v9 = (uint32_t)v5;
            v10 = v8;
        }
    L_b61:
        a1->f0x8_32 = v9;
        a1->f0x18_32 = v7;
        a1->f0x1c_32 = v10;
    } else {
        v24 = a1->f0x1c_32;
        v25 = (uint32_t)v4;
        v26 = a1->f0x18_32;
        for (;;) {
            v27 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
            if ((v27 & v26) == 0) {
                v28 = (int32_t)(v3 + v25);
                v29 = v28 / (uint32_t)v5;
                if ((int32_t)v29 != v29) __trap("de");
                v30 = v28 % (uint32_t)v5;
                v31 = v1->f0x20_64;
                if (v31 == 1) {
                    v32 = 0;
                } else {
                    v32 = v31 + (uint64_t)&v1->f0x20_64;
                }
                v33 = a1->f0x28_32;
                v34 = (void *)(v32 + (uint64_t)v30 * 80);
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v34 + 64) == v33);
                if (v33 != 0) {
                    r15 = (uint32_t)r12;
                } else {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                }
                v26 = v26 | v27;
                if ((uint8_t)r15 == 0) goto continue_b19;
                v35 = a1->f0x24_f32;
                if (v35 >= 0.0f) {
                    v36 = a1->f0x20_f32;
                    v37 = *(float_u *)(v34 + 72);
                    v38 = *(float_u *)(v34 + 76);
                    if (f32_lessgreater(v35, 1.0f) || f32_unordered(v35, 1.0f) || v36 != 0.0f) {
                        if (!(v38 >= v37)) {
                            if (!(v35 >= v36)) {
                                if (v36 == 1.0f) {
                                    if (!(v37 > v35)) goto L_1455d2dcf;
                                    v36 = 0.0f;
                                    goto L_b22;
                                }
                                if (!(v37 > v35) || ((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v36)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v37))) & 1) != 0 || !(v36 >= v38)) goto L_1455d2dcf;
                                v36 = 0.0f;
                                goto L_b22;
                            }
                            if (v36 == v35) {
                                if (v36 > 1.0f) goto L_b22;
                                if (!(v37 > v35)) goto L_1455d2dcf;
                                goto L_b22;
                            }
                            if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v36)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v37))) & 1) != 0) goto L_1455d2dcf;
                        } else {
                            if (!(v35 >= v36)) {
                                if (v36 != 1.0f && !(v37 > 1.0f) && !(v36 >= v38)) goto L_1455d2dcf;
                                if (v37 > v35) goto continue_b19;
                                v36 = 0.0f;
                                goto L_b22;
                            }
                            if (v36 == v35) {
                                if (v37 > v35) goto continue_b19;
                                goto L_b22;
                            }
                            if (v37 > v35) goto continue_b19;
                        }
                        if (!(v36 >= v38)) goto L_1455d2dcf;
                        goto continue_b19;
                    L_b22:
                        if (v36 > v38) goto continue_b19;
                    }
                }
            L_1455d2dcf:
                v39 = v24 | v27;
                break;
            }
            if ((v27 & v24) != 0) {
                v39 = v24;
                break;
            }
        continue_b19:
            v40 = (uint32_t)v25 + 1;
            if ((uint32_t)v5 == v40) {
                v25 = (uint32_t)v5;
                v39 = v24;
                break;
            }
            v25 = v40;
        }
        a1->f0x8_32 = v25;
        a1->f0x18_32 = v26;
        a1->f0x1c_32 = v39;
    }
    return a1;
}
