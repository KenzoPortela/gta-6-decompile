#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145477330.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140b28e70.h"
#include "unsorted/140b29190.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/145006230.h"
#include "unsorted/145181e40.h"

int8_t class_1465f9fd0::vf14(uint32_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm3;
    uint32_t v1, v36;
    float v2, v39, v40;
    uint8_t v3, v7, v9, v35, v37, v38, v49, v55, v56;
    uint64_t v4, v5, v6, v8, v10, v14, v16, v21, v26, v27, v28, v30, v33, v43, v44, v48, v54;
    uint16_t v11, v13, v22, v29, v45, v50;
    void *v12, *v15, *v23, *v24, *v25, *v31, *v32, *v34, *v46, *v47, *v51, *v52, *v53;
    int32_t v17;
    uint128_t v18;
    v256_t v19, v20, v41, v42;
    uint8_t local_1b0[8];
    uint8_t local_1a8[84];
    uint8_t local_148[84];

    v1 = this->f0x1a8_32;
    v2 = *(float_u *)a3;
    *(uint64_u *)local_1b0 = 0;
    v3 = ((this->f0x1b2_8 & 8) == 0) & (v1 == 0);
    v4 = 2 - (uint64_t)v3;
    v5 = 0;
    v6 = ((uint64_t)this & 0xffffffffffffff00) | v3;
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)this + 432 + v5;
        if (*(uint8_t *)v8 != 1) goto continue_b2;
        v9 = this->f0xf8_8;
        v10 = (a4 & 0xffffffffffffff00) | v9;
        if ((v9 & 8) != 0) {
            a4 = v10;
            goto continue_b2;
        }
        v11 = *(uint16_u *)(((char *)((void *)this)) + (v5 << 1) + 180);
        v6 = (v6 & 0xffffffffffffff00) | 1;
        *(uint64_u *)local_1b0 = v6;
        if (v11 == 0xffff) {
            a4 = v10;
            goto continue_b2;
        }
        v6 = *(uint64_u *)&g_14ab73aa0;
        if (v6 == 0) {
            a4 = v10;
            goto continue_b2;
        }
        v12 = *(ptr_u *)(v6 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v12 == NULL) {
            a4 = v10;
            goto continue_b2;
        }
        v13 = this->f0x7c_16;
        v14 = (uint32_t)((a4 & 0xffffffffffffff00) | ((v9 & 0x20) >> 5));
        v15 = ((char *)(v12)) + v11 * *(uint32_u *)&g_14ab73a88;
        *(uint32_u *)local_1b0 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v16 = ((uint64_t)(sub_145181e40(v13)));
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v15)), ((void *)(v16)), v14, 0, *(uint32_u *)local_1b0) == 1) {
            *(uint8_t *)(((char *)((void *)this)) + v5 + 432) = 0;
            if ((this->f0x1b2_8 & 0x10) != 0) {
                v17 = this->f0x58_32;
                v18 = insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)(v17 > -1 ? a2 - v17 : 0) * 0.001), 0, 64);
            } else {
                v18 = 0;
            }
            sub_144ead240(v15, insert128(v18, as_u64(as_f64((uint64_t)v18) + this->f0x30_f64), 0, 64));
            v19 = *(v256_u *)a3;
            v20 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_148[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_148[32] = v20;
            *(v256_u *)local_148 = v19;
            ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v15, a2, local_148,   &v21);
            *(uint64_u *)local_1b0 = (v21 & 0xffffffffffffff00) | 1;
            a4 = __clobbered_r9;
            v6 = __clobbered_rcx;
            xmm3 = __clobbered_xmm3;
            v7 = 1;
            goto continue_b2;
        }
        v22 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v5 << 1) + 180);
        if (v22 == 0xffff) {
            *(uint8_t *)v8 = 0;
            return 0;
        }
        v23 = *(ptr_u *)&g_14ab73aa0;
        if (v23 == NULL) {
            *(uint8_t *)v8 = 0;
            return 0;
        }
        v24 = *(ptr_u *)(((char *)(v23)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v24 == NULL) {
            *(uint8_t *)v8 = 0;
            return 0;
        }
        v25 = ((char *)(v24)) + v22 * *(uint32_u *)&g_14ab73a88;
        v26 = *(uint64_u *)(*(uint64_u *)v25 + 80);
        if (v26 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v25, 1);
        } else if (v26 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v25, 1);
        } else {
            ((fn_t)v26)(v25, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v5, 0);
        *(uint8_t *)v8 = 0;
        return 0;
    continue_b2:
        v5 = v5 + 1;
        if (v4 == v5) {
            v27 = 0;
            v28 = 516;
            for (;;) {
                v29 = *(uint16_u *)(((char *)((void *)this)) + (v27 << 1) + 180);
                if (v29 == 0xffff) {
                    v30 = v29;
                } else {
                    v31 = *(ptr_u *)&g_14ab73aa0;
                    if (v31 == NULL) {
                        v30 = v29;
                    } else {
                        v32 = *(ptr_u *)(((char *)(v31)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v32 == NULL) {
                            v30 = v29;
                        } else {
                            v33 = v29 * *(uint32_u *)&g_14ab73a88;
                            v34 = ((char *)(v32)) + v33;
                            v35 = *(uint8_t *)(((char *)(v34)) + 254) & 3;
                            if (v35 != 2) {
                                v30 = (v33 & 0xffffffffffffff00) | (uint8_t)(v35 != 3);
                            } else {
                                v36 = this->f0x1a8_32;
                                v37 = *(uint8_t *)(((char *)((void *)this)) + v27 + 428);
                                v38 = *(uint8_t *)(((char *)((void *)this)) + (~(uint32_t)v27 & 1) + 428);
                                if (v36 != 0) {
                                    v39 = this->f0x1a0_f32;
                                    if (v37 < v38) {
                                        v39 = 1.0f - v39;
                                    }
                                    if (v36 == 2) {
                                        v39 = as_f32((uint32_t)as_u128(sinf(1.5707964f * v39)));
                                    }
                                } else if (v37 < v38) {
                                    v39 = 1.0f;
                                } else {
                                    v39 = 0.0f;
                                }
                                v40 = as_f32((as_u32(v39) & 0x7fffff) | 0x3f800000);
                                v41 = *(v256_u *)(((char *)(a3)) + 52);
                                *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v39), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v39) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v2;
                                v42 = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)&local_1a8[52] = v41;
                                *(v256_u *)&local_1a8[32] = v42;
                                *(v256_u *)local_1a8 = *(v256_u *)a3;
                                v30 = sub_144ddab50(((struct class_1465f7e20 *)(v34)), a2, ((struct s_144ddab50_2 *)(local_1a8)));
                                v28 = __clobbered_r8;
                                xmm3 = __clobbered_xmm3;
                            }
                            v7 = v7 | (uint8_t)v30;
                        }
                    }
                }
                v27 = v27 + 1;
                if (v4 != v27) continue;
                if ((this->f0x1b2_8 & 8) != 0) {
                    sub_140b29190(this, __noarg, v28, xmm3);
                    v43 = 0;
                    do {
                        v44 = (uint64_t)this + (v43 << 1) + 180;
                        v45 = *(uint16_u *)v44;
                        if (v45 == 0xffff) goto continue_b33;
                        v46 = *(ptr_u *)&g_14ab73aa0;
                        if (v46 == NULL) goto continue_b33;
                        v47 = *(ptr_u *)(((char *)(v46)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v47 == NULL) goto continue_b33;
                        v48 = (uint64_t)this + v43 + 428;
                        v49 = *(uint8_t *)v48;
                        if (v49 == this->f0x1ae_8 || v49 == this->f0x1af_8) goto continue_b33;
                        sub_144de2690(((struct class_1465f7e20 *)(((char *)(v47)) + v45 * *(uint32_u *)&g_14ab73a88)));
                        v50 = *(uint16_u *)v44;
                        if (v50 != 0xffff) {
                            v51 = *(ptr_u *)&g_14ab73aa0;
                            if (v51 != NULL) {
                                v52 = *(ptr_u *)(((char *)(v51)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                                if (v52 != NULL) {
                                    v53 = ((char *)(v52)) + v50 * *(uint32_u *)&g_14ab73a88;
                                    v54 = *(uint64_u *)(*(uint64_u *)v53 + 80);
                                    if (v54 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v53, 1);
                                    } else if (v54 == (uint64_t)class_1465f9850__deleting_dtor) {
                                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v53, 1);
                                    } else {
                                        ((fn_t)v54)(v53, 1);
                                    }
                                    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v43, 0);
                                }
                            }
                        }
                        *(uint8_t *)v48 = 255;
                    continue_b33:
                        v43 = v43 + 1;
                    } while (v4 != v43);
                    sub_140b28e70(this, this->f0x1ae_8);
                    ((void (*)(FD_ANYARGS))sub_140b28e70)(this, this->f0x1af_8,   &v30);
                } else if (this->f0x1a8_32 == 0 && (*(uint8_t *)local_1b0 & 1) == 0 && this->f0xb4_16 != 0xffff) {
                    v30 = *(uint64_u *)&g_14ab73aa0;
                    if (v30 != 0 && *(uint64_u *)(v30 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145006230)(this,   &v30);
                    }
                }
                v55 = 1;
                if ((v7 & 1) != 0 || (*(uint8_t *)local_1b0 & 1) != 0) {
                    return v55;
                }
                v56 = this->f0x1b2_8;
                if ((v56 & 0x20) != 0) {
                    return (v56 & 8) >> 3;
                }
                return 0;
            }
        }
    }
}
