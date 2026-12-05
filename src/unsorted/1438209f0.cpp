#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438209f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004330.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140133970.h"
#include "unsorted/1401339a0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140830720.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140bed810.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/143626890.h"
#include "unsorted/143820500.h"
#include "unsorted/1438e86f0.h"
#include "unsorted/143d385c0.h"
#include "unsorted/143d57000.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450ea1c0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145148c90.h"
#include "unsorted/1451585e0.h"
#include "unsorted/145299740.h"
#include "unsorted/145299a50.h"

uint64_t class_146511f80::vf4(struct s_1438209f0_1 *a2)
{
    uint32_t v1, v11, v18, v27, v31, v32, v33, v34, v35, v38, v39, v42, v43, v44, v45, v46, v49, v51,
        v52, v57;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v21, v23, v25, v26, v37, v41, v54, v56;
    struct s_1438209f0_32 *v12, *v62, *v63, *v64;
    struct s_1438209f0_33 *v13;
    struct s_1438209f0_34 *v14;
    struct s_1408ef090_0 *v15;
    struct s_1438209f0_36 *v19;
    float v20, v22, v24, v48, v50, v55, v60, v61;
    struct s_1438209f0_38 *v28;
    struct s_1438209f0_39 *v29;
    struct s_1438209f0_41 *v30;
    void *v36, *v40, *v47, *v58;
    struct s_144e409c0_0 *v53;
    uint64_t v59;
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint8_t local_d4[4];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_143821070(this->f0x58_32, local_f8, a2);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x78_32, local_f8, a2);
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x3c_32, local_f8, a2);
    v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x38_32, &local_e0, a2);
    v5 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_e0))))), v1);
    v6 = v_shuffle32x4(v3, v2, 0, 4, 2, 3);
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_fmuladd32x4(v_fmax_x86_32x4(v7, v6), u128(0x3fa000013fa00001, 0x3fa000013fa00001), u128(0xbe000001be000001, 0xbe000001be000001));
    v9 = v_fmul32x4(v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), v_select32x4(v_fcmp_olt32x4(v6, v7), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v6, v7) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((uint8_t)sub_1438210b0(this) == 0) {
        v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v5)), 0, 32);
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_f8, a2->f0x2a68_16, a2->f0x2a6a_8);
        v11 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_f8))))), v11);
    }
    local_88 = v_fmul32x4(v9, u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_88, &local_e0, local_d4);
    v12 = (struct s_1438209f0_32 *)this->f0x8_64;
    v13 = (struct s_1438209f0_33 *)sub_140830a50(v12->f0x8_64);
    v14 = (struct s_1438209f0_34 *)sub_144eb3750(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_1408ef090_0 *)sub_1451585e0(v14->f0x9c_32);
        if (v15 != NULL) {
            v16 = sub_1408ef090(v15, v13);
            v9 = v_fadd32x4(v9, v_shuffle32x4(v16, insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32), 0, 4, 2, 3));
            v12 = (struct s_1438209f0_32 *)this->f0x8_64;
        }
    }
    if (this->f0x88_8 != 0) {
        v17 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v17 = v9;
    }
    if (this->f0x18_8 == 1) {
        v18 = *(uint32_u *)(((char *)(sub_140830a50(v12->f0x8_64))) + 156);
        v19 = (struct s_1438209f0_36 *)sub_145148c90(v18);
        if (v19 != NULL) {
            v20 = v19->f0x2b8_f32;
            v10 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), (uint128_t)as_u32(v20 * as_f32((uint32_t)v17)), v10);
            v17 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v20, 0.0f) * as_f32((uint32_t)v17)), 0, 32);
        }
    }
    v21 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v22 = as_f32((uint32_t)v21) + v12->f0x104_f32;
    v23 = insert128(v21, as_u32(v22), 0, 32);
    v24 = as_f32((uint32_t)v17) + v12->f0x100_f32;
    v25 = insert128(v17, as_u32(v24), 0, 32);
    ((void (*)(FD_ANYARGS))sub_143821140)(this, v10,   &v26);
    v27 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
    if ((uint8_t)sub_1402cdea0(v27) != 0) {
        v28 = (struct s_1438209f0_38 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
        v29 = (struct s_1438209f0_39 *)sub_144fe37f0(v28->f0x9c_32);
        if (v29 == NULL) {
            v30 = NULL;
        } else {
            v31 = v29->f0x30_32;
            if (v31 == 0) {
                v30 = NULL;
            } else {
                v32 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
                v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                v35 = (v34 >> 16) ^ v34;
                v36 = (void *)v29->f0x38_64;
                v37 = (uint8_t)v35 & 0x7f;
                v38 = v35 >> 7;
                for (;;) {
                    v39 = v38 & (v31 - 1);
                    v40 = ((char *)(v36)) + (uint64_t)v39 * 144;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = (uint16_t)v42;
                        do {
                            v44 = ctz32(v43);
                            if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) != v32) goto continue_143820d70;
                            v45 = (v39 << 4) | v44;
                            if (v45 == -1) {
                                v30 = NULL;
                                goto break_b25;
                            }
                            v30 = ((struct s_1400f3720_50 *)(*(ptr_u *)(v29->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v36)) + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20) << 3))));
                            goto break_b25;
                        continue_143820d70:
                            v46 = (v43 - 1) & v43;
                            v43 = v46;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                        v30 = NULL;
                        break;
                    }
                    v38 = v39 + 1;
                }
            }
        }
    break_b25:
        v47 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)sub_140bed810(v28->f0xfa_8) << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_f8, *(uint16_u *)(((char *)(v47)) + 0x2a50), *(uint8_t *)(((char *)(v47)) + 0x2a52));
        if (v30 != NULL) {
            v48 = v30->f0x64_f32;
            if (v48 > 0.0f) {
                v49 = *(uint32_u *)&g_14a9b3f50;
                v50 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_f8))))), v49));
                if (v50 > 0.0f) {
                    if (0.0f > v22) {
                        v23 = insert128(v21, as_u32(f32_fma(-(v48 * v22), v50, v22)), 0, 32);
                    }
                }
            }
        }
    }
    if (this->f0x9c_32 != 0) {
        v51 = *(uint32_u *)&g_14abbef40;
        v52 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
        v53 = (struct s_144e409c0_0 *)sub_144db7a10(v52);
        if (v53 == NULL) {
            this->f0x9c_32 = 0;
        } else {
            sub_144e409c0(v53, local_f8);
            v54 = *(uint128_t *)local_f8;
            v55 = this->f0xd0_f32;
            v56 = v_fmul32x4(v54, v54);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) >= v55 * v55)) {
                this->f0x9c_32 = 0;
            } else {
                v57 = this->f0x9c_32;
                if (v57 == 0) {
                    this->f0x9c_32 = 0;
                } else {
                    v58 = ((char *)((void *)this)) + 160;
                    v59 = (uint64_t)v57 << 3;
                    while (v51 >= *(uint32_u *)(((char *)(v58)) + 4)) {
                        if (v59 == 8) {
                            this->f0x9c_32 = 0;
                            goto L_b38;
                        }
                        v58 = ((char *)(v58)) + 8;
                        v59 = v59 - 8;
                    }
                    v60 = *(float_u *)v58;
                    v61 = (float)(int64_t)(uint64_t)v51;
                    v25 = insert128(v17, as_u32(f32_fma(v60 + as_f32((uint32_t)as_u128(sinf(v61 * 6.366197e-5f))), 0.2f, v24)), 0, 32);
                    v23 = insert128(v23, as_u32(f32_fma(as_f32(as_u32(v60) & 0x7fffffff), as_f32((uint32_t)as_u128(sinf(v61 * 3.5367764e-5f))) * 0.5f, as_f32((uint32_t)v23))), 0, 32);
                    v26 = (uint128_t)as_u32(v60 + as_f32((uint32_t)v26));
                }
            }
        }
    }
L_b38:
    v62 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_c0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_c0)), v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v26))), 0, 32)));
    local_98 = *(uint64_u *)local_c0;
    sub_145299a50(v62, 0xfdffbe3000000000, &local_98, 1024, 0);
    v63 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_c8 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_c8)), v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32)));
    local_a8 = *(uint64_u *)local_c8;
    sub_145299a50(v63, 0x3f4bb8cc00000000, &local_a8, 1024, 0);
    v64 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_d0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32)));
    local_b8 = *(uint64_u *)local_d0;
    return ((uint64_t)(sub_145299a50(v64, 0xcb2448c600000000, &local_b8, 1024, 0)));
}

void sub_143821070(int32_t a1, void *a2, struct s_143821070_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)a3)) + ((int64_t)a1 << 2);
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, a2, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    return;
}

int8_t sub_1438210b0(struct class_146511f80 *a1)
{
    uint32_t v1, v4;
    struct s_1438210b0_34 *v2;
    void *v3;
    struct s_1438210b0_36 *v5;
    uint64_t v6;
    uint32_t local_14;

    v1 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 156);
    v2 = (struct s_1438210b0_34 *)sub_145148c90(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x2a8_8 != 1) {
        return 0;
    }
    v3 = (void *)sub_1450ea1c0();
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, &local_14);
        if (local_14 == 0x3a15a7c6) {
            v4 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 156);
            v5 = (struct s_1438210b0_36 *)sub_145299740(v4);
            if (v5 == NULL) {
                return 0;
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | (v5->f0x11_8 & 1);
        }
    }
    v6 = sub_14510c600();
    return v6;
}

void sub_143821140(struct class_146511f80 *a1, uint128_t a2)
{
    uint64_t v1, v28;
    void *v2, *v15, *v19;
    uint32_t v3, v5, v6, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26;
    struct s_143821140_33 *v4;
    uint8_t v7, v9, v31;
    struct s_143821140_34 *v8;
    uint128_t v16, v20, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v56;
    struct s_143821140_35 *v25;
    struct s_143821140_36 *v27;
    bool v29, v30;
    struct s_144e40a00_0 *v32;
    float v35, v49, v51, v52, v53, v54, v55, v57;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143821140_33 *)sub_145299740(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_32;
    local_7c = 0x3f800000;
    v6 = v5 & 4;
    v7 = v6 >> 2;
    v8 = (struct s_143821140_34 *)sub_144fe37f0(v3);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x30_32;
        if (v10 == 0) {
            v9 = 0;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)v8->f0x38_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v10 - 1);
                v19 = ((char *)(v15)) + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v11) goto continue_143821235;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v9 = 0;
                            goto L_b14;
                        }
                        v25 = ((struct s_14155a610_50 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v15)) + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3))));
                        if (v25 == NULL) {
                            v9 = 0;
                            goto L_b14;
                        }
                        v9 = v25->f0x8_8;
                        goto L_b14;
                    continue_143821235:
                        v26 = (v22 - 1) & v22;
                        v22 = v26;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v9 = 0;
        }
    }
L_b14:
    if ((int8_t)v5 >= 0) {
        v27 = (struct s_143821140_36 *)sub_145148c90(v3);
        if (v27 != NULL) {
            v7 = (uint8_t)(v6 >> 2) | v27->f0x2a8_8;
        }
    }
    v28 = sub_14510c600();
    v29 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    v30 = f32_lessgreater(as_f32((uint32_t)a2), 0.0f);
    if (v30 || v29 || v7 == 0 || (uint8_t)v28 != 0) {
        if (((v9 ^ 1) | (v30 | v29)) != 0) {
            v31 = 0;
        } else {
            v32 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)v2);
            if (v32 == NULL) {
                v33 = 0;
            } else {
                sub_144e40a00(v32, &local_78);
                v33 = local_78;
            }
            v34 = v_fmul32x4(v33, v33);
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            if (!(v35 > 16.0f)) {
                v31 = 0;
            } else {
                v36 = *(uint128_t *)(v1 + 80);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v33), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f)) {
                    v31 = 0;
                } else {
                    v39 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v33);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v36), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = atan2f(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                    v49 = f32_fma(v35, 0.015384615f, -0.24615385f);
                    v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v48)) & 0x3f800000);
                    v51 = f32_min_x86(0.5f, as_f32((uint32_t)v48));
                    local_7c = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < -0.5f), 0, 32), 0xbf800000, insert128(0x3f000000, as_u32(v51 + v51), 0, 32));
                    a2 = insert128(v50, as_u32(as_f32((uint32_t)v50) * as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49)))), 0, 32);
                    v31 = 1;
                }
            }
        }
    } else {
        a2 = sub_143821500(*(uint64_u *)(a1->f0x8_64 + 8), &local_7c);
        v31 = 1;
    }
    v52 = as_f32((uint32_t)sub_1450487e0(((struct s_14006d010_1 *)(a1->f0x8_64))));
    v53 = as_f32((uint32_t)a2) - v52;
    v54 = *(float_u *)&g_14abbef4c * a1->f0x48_f32 * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(v53 == 0.0f), 0, 32) & 0x3f800000));
    v55 = v54 + v52;
    if ((!(v54 > 0.0f) || !(v55 > as_f32((uint32_t)a2))) && (!(0.0f > v54) || !(as_f32((uint32_t)a2) > v55))) {
        v56 = (uint128_t)as_u32(v55);
    } else {
        v56 = a2;
    }
    if (v31 == 0) {
        return;
    }
    v57 = as_f32(local_7c);
    return;
}

uint128_t sub_143821500(uint64_t a1, void *a2)
{
    void *v1, *v2, *v20, *v24, *v42, *v46, *v52;
    uint32_t v3, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v31, v37, v38, v39, v40, v41,
        v44, v45, v48, v49, v50, v51, v54, v55, v57, v61, v67;
    struct s_143821500_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v21, v25, v43, v47, v56, v58;
    struct s_143821500_33 *v12;
    bool v13;
    uint8_t v14, v33;
    struct s_143821500_35 *v30;
    struct s_143d57000_0 *v32;
    uint64_t v34, v53, v66;
    float v35, v59, v60;
    struct s_143d385c0_0 *v36, *v62;
    v256_t v63, v64, v65;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[124];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143821500_32 *)sub_145148c90(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)(sub_145073c10())) + 400);
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v1)) + 64)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v1)) + 80)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = atan2f(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v5 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32) & 0x3f800000);
        v12 = (struct s_143821500_33 *)sub_144fe37f0(v3);
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v15 = v12->f0x30_32;
            if (v15 == 0) {
                v14 = 0;
            } else {
                v16 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
                v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                v19 = (v18 >> 16) ^ v18;
                v20 = (void *)v12->f0x38_64;
                v21 = (uint8_t)v19 & 0x7f;
                v22 = v19 >> 7;
                for (;;) {
                    v23 = v22 & (v15 - 1);
                    v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v16) goto continue_143821651;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                v14 = 0;
                                goto L_b15;
                            }
                            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3))));
                            if (v30 == NULL) {
                                v14 = 0;
                                goto L_b15;
                            }
                            v14 = v30->f0x8_8;
                            goto L_b15;
                        continue_143821651:
                            v31 = (v27 - 1) & v27;
                            v27 = v31;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
                v14 = 0;
            }
        }
    L_b15:
        v32 = (struct s_143d57000_0 *)sub_144ebbf10(v3);
        if (v32 == NULL) {
            v33 = 1;
        } else {
            v34 = sub_143d57000(v32);
            v33 = v34 == 0;
        }
        if (v4->f0x2a8_8 != 1) {
            if (v14 == 0) {
                if (v33 != 0) {
                    v35 = *(float_u *)a2;
                    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
                    return v5;
                }
                v36 = (struct s_143d385c0_0 *)sub_145299740(v3);
                if (!v13) {
                    v37 = v12->f0x30_32;
                    if (v37 != 0) {
                        v38 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
                        v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                        v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                        v41 = (v40 >> 16) ^ v40;
                        v42 = (void *)v12->f0x38_64;
                        v43 = (uint8_t)v41 & 0x7f;
                        v44 = v41 >> 7;
                        for (;;) {
                            v45 = v44 & (v37 - 1);
                            v46 = ((char *)(v42)) + (uint64_t)v45 * 144;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v48 != 0) {
                                v49 = (uint16_t)v48;
                                do {
                                    v50 = ctz32(v49);
                                    if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 3) + 16) != v38) goto continue_143821853;
                                    v51 = (v45 << 4) | v50;
                                    if (v51 == -1 || v36 == NULL) goto break_b41;
                                    v52 = *(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v42)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20) << 3));
                                    if (v52 == NULL) goto break_b41;
                                    v53 = (uint64_t)v52 + 68;
                                    v5 = sub_143d385c0(v36, v11, ((struct s_140072ed0_2 *)(v53)));
                                    v54 = v5;
                                    *(uint32_u *)a2 = v54;
                                    v35 = *(float_u *)a2;
                                    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
                                    return v5;
                                continue_143821853:
                                    v55 = (v49 - 1) & v49;
                                    v49 = v55;
                                } while (v49 != 0);
                            }
                            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                            v44 = v45 + 1;
                        }
                    }
                }
            break_b41:
                sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v3))), local_e8);
                sub_144fe4920(((struct class_14653e240 *)(sub_144db7a10(*(uint32_u *)v2))), local_f8);
                v56 = sub_1402ce690(((struct class_146511430 *)(v1)));
                v57 = *(uint32_u *)&local_f8[8];
                local_108 = *(uint128_t *)local_e8;
                v58 = sub_1438e86f0(v1, v11, v56, &local_108, v57);
                v59 = as_f32((uint32_t)v58) / as_f32((uint32_t)v56);
                *(float_u *)a2 = v59;
                v5 = insert128(v58, as_u32(v59), 0, 32);
            } else {
                v60 = f32_min_x86(0.5f, as_f32((uint32_t)v11));
                v61 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -0.5f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f000000, as_u32(v60 + v60), 0, 32));
                *(uint32_u *)a2 = v61;
            }
        } else {
            v62 = (struct s_143d385c0_0 *)sub_145299740(v3);
            if (v62 != NULL) {
                v63 = *(v256_u *)(((char *)((void *)v4)) + 560);
                v64 = *(v256_u *)(((char *)((void *)v4)) + 592);
                v65 = *(v256_u *)(((char *)((void *)v4)) + 624);
                *(v256_u *)&local_e8[92] = *(v256_u *)(((char *)((void *)v4)) + 652);
                *(v256_u *)&local_e8[64] = v65;
                *(v256_u *)&local_e8[32] = v64;
                *(v256_u *)local_e8 = v63;
                v66 = (uint64_t)&local_e8[104];
                v5 = sub_143d385c0(v62, v11, ((struct s_140072ed0_2 *)(v66)));
                v67 = v5;
                *(uint32_u *)a2 = v67;
            }
        }
        v35 = *(float_u *)a2;
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
    }
    return v5;
}
