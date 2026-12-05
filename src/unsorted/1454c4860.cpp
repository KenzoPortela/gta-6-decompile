#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c4860.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/140e06820.h"
#include "unsorted/140e06a40.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/144f1e610.h"
#include "unsorted/145181e40.h"
#include "unsorted/1451e0f90.h"

int32_t class_1465f8e30::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t r13;
    uint64_t rbp;
    uint128_t xmm1;
    int32_t v1, v11, v52, v54, v55;
    uint32_t v2, v9, v10, v27, v45, v48, v51, v59, v72, v75, v76, v85;
    void *v3, *v22, *v37, *v38, *v39, *v43, *v53, *v63, *v65, *v67, *v68, *v73, *v79, *v81, *v82, *v88,
        *v91;
    uint64_t v4, v8, v16, v17, v18, v20, v23, v25, v35, v40, v47, v49, v60, v64, v69, v74, v78, v80, v83;
    uint8_t v5, v46, v50, v56, v57, v58, v61, v70, v77;
    uint128_t v6, v7, v19;
    float v12, v13, v14, v15, v28, v29, v30, v31, v32, v44, v92, v93;
    uint16_t v21, v24, v26, v36, v41, v66, v71, v84;
    v256_t v33, v34, v86, v87, v89, v90;
    struct s_1454c4860_33 *v42;
    bool v62;
    uint8_t local_23c[3];
    uint8_t local_238[48];
    uint8_t local_208[84];
    uint8_t local_1a8[84];
    uint8_t local_148[84];

    v1 = this->f0x58_32;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v2 = a2 - v1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = (uint32_t)this->f0xfc_16 & 0x1ff;
    *(uint32_u *)&local_238[4] = ((this->f0x20c_8 & 0x10) == 0 ? 0 : f64_to_i32_trunc(this->f0x30_f64 * 1000.0)) + v2;
    *(ptr_u *)&local_238[8] = v3;
    v5 = *(uint8_t *)(((char *)(v3)) + v4 + 10);
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)a3;
    } else {
        v9 = this->f0x1c8_32;
        v10 = this->f0x1cc_32;
        if (v10 == v9) {
            v6 = 0;
            v7 = 0;
            v8 = (uint64_t)a3;
        } else {
            v11 = *(uint32_u *)&local_238[4] - (v9 + this->f0x1b8_32);
            v12 = (float)v11 / (float)(int64_t)(uint64_t)(v10 - v9);
            v6 = ~insert128(xmm1, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            if (v5 != 2) {
                v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v6)), 0, 32);
                a4 = 0;
                v8 = (uint32_t)v11;
            } else {
                v13 = 1.5707964f * as_f32((uint32_t)v6);
                v6 = sinf(v13);
                v7 = sinf(1.5707964f - v13);
                a4 = __clobbered_xmm3;
                v8 = __clobbered_r8;
            }
        }
    }
    v14 = *(float_u *)a3;
    v15 = v14 + 99.0f;
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_238[20] = a2;
    *(uint64_u *)&local_238[32] = v16 + 4480;
    v17 = 0;
    v18 = a2;
    v19 = (uint128_t)as_u32(v15);
    do {
        v20 = (uint64_t)this + (v17 << 1) + 180;
        v21 = *(uint16_u *)v20;
        if (v21 == 0xffff) goto continue_b8;
        v22 = *(ptr_u *)&g_14ab73aa0;
        if (v22 == NULL) goto continue_b8;
        rbp = *(uint64_u *)(((char *)(v22)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (rbp == 0) goto continue_b8;
        rbp = rbp + v21 * *(uint32_u *)&g_14ab73a88;
        if ((*(uint8_t *)(rbp + 254) & 3) != 2) goto continue_b8;
        sub_144ddb0d0(local_238);
        v23 = (uint64_t)(uint32_t)*(int8_t *)*(uint64_u *)&local_238[32] << 1;
        sub_144ddb0e0(local_238, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v23));
        *(uint8_t *)&local_238[2] = 0;
        sub_144ddb0d0(local_23c);
        sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v23));
        *(uint8_t *)&local_23c[2] = 0;
        if ((this->f0x20c_8 & 8) != 0) {
            v24 = *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v23);
            *(uint64_u *)&local_238[24] = this->f0x1a0_64;
            sub_144ddb0e0(local_238, v24);
            v25 = v17 << 2;
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v23)), *(uint16_u *)(*(uint64_u *)&local_238[24] + v25));
            *(uint8_t *)&local_238[2] = 1;
            v26 = *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v23);
            *(uint64_u *)&local_238[24] = this->f0x1a0_64;
            sub_144ddb0e0(local_23c, v26);
            r13 = v23 + *(uint64_u *)&g_149ce1000;
            sub_144ddb0e0(((void *)(r13)), *(uint16_u *)(*(uint64_u *)&local_238[24] + v25 + 2));
            *(uint8_t *)&local_23c[2] = 1;
        } else {
            r13 = (uint64_t)local_23c;
        }
        v27 = *(uint32_u *)&local_238[20];
        if (*(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) != 0 && this->f0x1cc_32 != this->f0x1c8_32) {
            v28 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15) & as_u128(exp2f(v14 * 0.1660964f))));
            if (v17 != this->f0x209_8) {
                v29 = v28 * as_f32((uint32_t)v7);
                v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
                *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v29), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v30, f32_fma(v30, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v29) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f) && (int8_t)this->f0xf7_8 <= -1) {
                    sub_1451e15a0(((void *)(rbp)));
                }
            } else {
                v31 = v28 * as_f32((uint32_t)v6);
                v32 = as_f32((as_u32(v31) & 0x7fffff) | 0x3f800000);
                *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v31), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v32, f32_fma(v32, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v31) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
        }
        v33 = *(v256_u *)a3;
        v34 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_1a8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_1a8[32] = v34;
        *(v256_u *)local_1a8 = v33;
        v35 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(rbp, v27, local_1a8,   &v19);
        if ((uint8_t)v35 == 0) {
            v36 = *(uint16_u *)v20;
            if (v36 != 0xffff) {
                v37 = *(ptr_u *)&g_14ab73aa0;
                if (v37 != NULL) {
                    v38 = *(ptr_u *)(((char *)(v37)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v38 != NULL) {
                        v39 = ((char *)(v38)) + v36 * *(uint32_u *)&g_14ab73a88;
                        v40 = *(uint64_u *)(*(uint64_u *)v39 + 80);
                        if (v40 == (uint64_t)class_1465f7e20__deleting_dtor) {
                            ((struct class_1465f7e20 * (*)(FD_ANYARGS))class_1465f7e20__deleting_dtor)((struct class_1465f7e20 *)v39, 1,   &v19);
                        } else if (v40 == (uint64_t)class_1465f9850__deleting_dtor) {
                            ((struct class_1465f9850 * (*)(FD_ANYARGS))class_1465f9850__deleting_dtor)((struct class_1465f9850 *)v39, 1,   &v19);
                        } else {
                            ((fn_t)v40)(v39, 1,   &v19);
                        }
                        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v17, 0);
                    }
                }
            }
        }
        v18 = *(uint64_u *)&local_238[32];
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v18 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_23c);
        sub_144ddb0c0(*(uint16_u *)local_23c);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v18 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_238);
        sub_144ddb0c0(*(uint16_u *)local_238);
        a4 = __clobbered_xmm3;
        v8 = __clobbered_r8;
    continue_b8:
        v17 = v17 + 1;
    } while (v17 != 16);
    *(float_u *)a3 = v14;
    v41 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x209_8 << 1) + 180);
    if (v41 == 0xffff) {
        v42 = NULL;
    } else {
        v43 = *(ptr_u *)&g_14ab73aa0;
        if (v43 == NULL) {
            v42 = NULL;
        } else {
            v42 = (struct s_1454c4860_33 *)(v41 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v43)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    if (this->f0x20a_8 == 0) {
        if (v42 != NULL && (v42->f0xf8_8 & 1) == 0) goto L_b28;
    } else if (v42 == NULL || this->f0x20b_8 != 1) {
        if (*(uint32_u *)&local_238[4] - this->f0x1b4_32 < this->f0x1bc_32) goto L_b28;
    } else {
        v44 = v42->f0x64_f32;
        if (!(v44 >= (float)(int64_t)(uint64_t)this->f0x1bc_32)) {
            this->f0x1b4_32 = v2 - (uint32_t)f32_to_i64_trunc(v44);
            goto L_b28;
        }
        v19 = (uint128_t)as_u32(v44);
    }
    v45 = (rbp & 0xffffffffffffff00) | 1;
    v46 = 1;
    if ((this->f0x20c_8 & 4) == 0) {
        v47 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28),   &v19);
        if ((uint32_t)v47 != 0 && (this->f0x20c_8 & 0x20) == 0) {
            a4 = __clobbered_xmm3;
            v8 = __clobbered_r8;
        } else {
            v48 = this->f0x1b0_32;
            if ((int32_t)v48 < 0) {
                a4 = __clobbered_xmm3;
                v46 = 0;
                v8 = __clobbered_r8;
            } else {
                a4 = __clobbered_xmm3;
                v46 = v48 < *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 32);
                v8 = __clobbered_r8;
            }
        }
    }
    if ((this->f0xf8_8 & 0x18) != 0) {
        v49 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28),   &v19);
        if ((uint32_t)v49 == 0) {
            a4 = __clobbered_xmm3;
            goto L_b81;
        }
        v45 = (rbp & 0xffffffffffffff00) | (uint8_t)((this->f0x20c_8 & 0x20) == 0);
        v8 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    if ((v46 & (uint8_t)v45) != 0) {
        v50 = this->f0x209_8;
        v51 = *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) == 0 ? (uint32_t)15 : 1;
        if (v42 != NULL && (this->f0x20c_8 & 1) != 0) {
            sub_1451e15a0(v42);
        }
        v52 = this->f0x1f0_32;
        if (v52 > -1) {
            v53 = (void *)this->f0x200_64;
            if (v53 != NULL) {
                v54 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v53, v8, a4)));
                this->f0x1f0_32 = v54;
                v55 = v54;
                v8 = __clobbered_r8;
            } else {
                v55 = v52;
            }
            v56 = ((int32_t)this->f0x1f4_32 >= v55) & (v55 != -1);
            if (v56 != 0 || (this->f0xf8_8 & 0x10) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28)) == 0) {
                    return 0;
                }
                if ((this->f0x20c_8 & 0x20) != 0) {
                    return 0;
                }
                v57 = v56;
                v8 = __clobbered_r8;
            } else {
                v57 = 0;
            }
        } else {
            v57 = 0;
        }
        v58 = this->f0xf8_8;
        v59 = v51 & ((uint32_t)v50 + 1);
        if (v57 != 0 || (v58 & 0x18) != 0) {
            v8 = (v8 & 0xffffffffffffff00) | 1;
            if ((v58 & 0x10) != 0) goto L_b63;
            if ((v57 | ((v58 & 8) >> 3)) != 0) goto L_b63;
        }
        if ((this->f0x20c_8 & 4) == 0) {
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)this->f0x1b0_32 >= *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 32));
        } else {
            v8 = 0;
        }
    L_b63:
        sub_140e06a40(this, v59, v8);
        this->f0x1b8_32 = this->f0x1b4_32;
        this->f0x1b4_32 = *(uint32_u *)&local_238[4];
        this->f0x1a8_32 = this->f0x1a8_32 | shl32(1, (uint8_t)v59);
        this->f0x209_8 = v59;
        rbp = v59;
        a4 = __clobbered_xmm3;
        goto L_b28;
    }
L_b81:
    v60 = v_truncsats16to8x8(v_eq16x8(v_eq32x4(v19, v19), *(uint128_u *)(((char *)((void *)this)) + 180)));
    v61 = movemask32x4(v_eq32x4(v_zext16to32x4(this->f0xcc_64), u128(0xffff0000ffff, 0xffff0000ffff))) ^ 0xf;
    v62 = (uint8_t)(((v61 & 1) + (uint8_t)popcnt32(movemask32x4(v_eq32x4(v_zext16to32x4(this->f0xc4_64), u128(0xffff0000ffff, 0xffff0000ffff))) ^ 0xf) + (uint8_t)popcnt32((uint32_t)(uint8_t)~movemask8x16(((uint128_t)v60 << 64) | v60)) + (((v61 & 2) >> 1) + ((v61 & 4) >> 2))) | (v61 >> 3)) != 0;
    if (!v62) {
        return 0;
    }
    rbp = v45;
L_b28:
    if (*(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) != 0 && this->f0x1cc_32 != this->f0x1c8_32) {
        *(uint32_u *)a3 = 0xc2c80000;
    }
    v63 = ((char *)((void *)this)) + 468;
    v64 = 0;
    v65 = ((char *)((void *)this)) + 464;
    do {
        v66 = *(uint16_u *)(((char *)((void *)this)) + (v64 << 1) + 180);
        if (v66 == 0xffff) goto continue_b33;
        v67 = *(ptr_u *)&g_14ab73aa0;
        if (v67 == NULL) goto continue_b33;
        v68 = *(ptr_u *)(((char *)(v67)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v68 == NULL) goto continue_b33;
        if (!((this->f0x1a8_32 >> ((uint32_t)v64 & 0x1f)) & 1)) goto continue_b33;
        v69 = v66 * *(uint32_u *)&g_14ab73a88;
        v70 = this->f0xf8_8;
        v71 = this->f0x7c_16;
        v72 = this->f0xfe_8;
        *(ptr_u *)&local_238[8] = v65;
        r13 = (r13 & 0xffffffffffffff00) | ((v70 & 0x20) >> 5);
        v73 = ((char *)(v68)) + v69;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v73)), sub_145181e40(v71), (uint32_t)r13, 0, (v72 >> 4) & 3) != 1) {
            return 0;
        }
        v74 = sub_144f1eab0(((struct class_1465f7e20 *)(v73)), 0);
        v65 = *(ptr_u *)&local_238[8];
        v75 = *(uint32_u *)&local_238[4];
        this->f0x1c8_64 = this->f0x1d0_64;
        sub_140e06820(this, v75, (uint32_t)v74, v65, ((uint64_t)(v63)), 1);
        v76 = *(uint32_u *)&local_238[20];
        if ((this->f0x20c_8 & 8) != 0) {
            v77 = (this->f0x208_8 + 1) & 0xf;
            sub_144ddb0d0(local_238);
            v78 = (uint64_t)(uint32_t)*(int8_t *)*(uint64_u *)&local_238[32] << 1;
            sub_144ddb0e0(local_238, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v78));
            *(uint8_t *)&local_238[2] = 0;
            sub_144ddb0d0(local_23c);
            sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v78));
            *(uint8_t *)&local_23c[2] = 0;
            v79 = (void *)this->f0x1a0_64;
            v80 = (uint64_t)v77 << 2;
            *(uint64_u *)&local_238[24] = v77;
            sub_140c40cf0(((char *)(v79)) + v80);
            v81 = (void *)this->f0x1a0_64;
            sub_144ddb0e0(((char *)(v81)) + v80 + 2, *(uint16_u *)(((char *)(v81)) + ((uint64_t)this->f0x208_8 << 2)));
            v82 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_238[40] = this->f0x1a0_64;
            v83 = (uint64_t)(uint32_t)*(int8_t *)v82 << 1;
            sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v83));
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v83)), *(uint16_u *)(*(uint64_u *)&local_238[40] + v80));
            *(uint8_t *)&local_23c[2] = 1;
            v84 = *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v83);
            v65 = *(ptr_u *)&local_238[8];
            *(uint64_u *)&local_238[40] = this->f0x1a0_64;
            sub_144ddb0e0(local_238, v84);
            sub_144ddb0e0(((void *)(v83 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(*(uint64_u *)&local_238[40] + v80 + 2));
            v85 = *(uint32_u *)&local_238[20];
            *(uint8_t *)&local_238[2] = 1;
            v86 = *(v256_u *)a3;
            v87 = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_148[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_148 = v86;
            *(v256_u *)&local_148[52] = v87;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v73)), v85, ((struct s_144ddab50_2 *)(local_148)));
            v88 = *(ptr_u *)&local_238[32];
            this->f0x208_8 = *(uint64_u *)&local_238[24];
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v88 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_23c);
            sub_144ddb0c0(*(uint16_u *)local_23c);
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v88 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_238);
            sub_144ddb0c0(*(uint16_u *)local_238);
            r13 = (uint64_t)local_238;
            rbp = (uint64_t)local_23c;
        } else {
            v89 = *(v256_u *)a3;
            v90 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_208[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_208[32] = v90;
            *(v256_u *)local_208 = v89;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v73)), v76, ((struct s_144ddab50_2 *)(local_208)));
            rbp = 0;
        }
        this->f0x1a8_32 = this->f0x1a8_32 & ~((uint32_t)1 << ((uint8_t)v64 & 0x1f));
        a4 = __clobbered_xmm3;
    continue_b33:
        v64 = v64 + 1;
    } while (v64 != 16);
    v91 = (void *)this->f0x1e0_64;
    if (v91 != NULL) {
        v92 = as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v91, 4, a4));
        v93 = this->f0x1d8_f32;
        if (v92 != v93) {
            sub_140e06820(this, *(uint32_u *)&local_238[4], this->f0x1ac_32, v65, ((uint64_t)(v63)), 0);
            this->f0x1d8_f32 = v92;
        }
    }
    *(float_u *)a3 = v14;
    return (rbp & 0xffffffffffffff00) | 1;
}
