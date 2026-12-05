#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d04a0.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140f0baa0.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"

void class_1465f76a0::vf13(uint64_t a2, struct s_1420d04a0_2 *a3, uint128_t a4)
{
    uint16_t v1, v6, v9, v12, v21, v32, v35, v40, v47;
    uint64_t v2, v4, v16, v28, v36, v43, v50;
    void *v3, *v7, *v11, *v13, *v25, *v26, *v29, *v33, *v34, *v37, *v41, *v42, *v44, *v48, *v49, *v51;
    struct s_144de2690_0 *v5;
    struct s_144de2690_0 *v8, *v14;
    struct s_144de2690_0 *v10;
    struct s_1420d04a0_2 *v15;
    uint128_t v17;
    uint32_t v18, v20, v24, v27;
    float v19;
    uint8_t v22, v23;
    v256_t v30, v31, v38, v39, v45, v46, v52, v53;
    uint8_t local_b8[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = a2;
            v5 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v5 = (struct s_144de2690_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v4 + 0x8ab8));
        }
    } else {
        v4 = a2;
        v5 = NULL;
    }
    v6 = this->f0xb6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v8 = (struct s_144de2690_0 *)(v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v4 + 0x8ab8));
        }
    } else {
        v8 = NULL;
    }
    v9 = this->f0xb8_16;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v10 = (struct s_144de2690_0 *)(v9 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v11)) + v4 + 0x8ab8));
        }
    }
    v12 = this->f0xba_16;
    if (v12 != 0xffff) {
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_144de2690_0 *)(v12 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v13)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v14 = NULL;
    }
    if (this->f0x14c_8 != 3) {
        this->f0x140_64 = 0xc2c8000000000000;
        if (this->f0x128_64 == 0) {
            v15 = a3;
        } else {
            v4 = this->f0x120_64;
            if (v4 == 0) {
                v15 = a3;
            } else {
                this->f0x148_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(v4)), ((uint64_t)(a3)), a4)));
                this->f0x14a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(this->f0x128_64)), __noarg, __noarg)));
                v4 = __clobbered_rdx;
                v15 = (struct s_1420d04a0_2 *)__clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        }
    } else {
        v15 = a3;
    }
    v16 = ((uint64_t (*)(FD_ANYARGS))sub_140f0bec0)(this, (v4 & 0xffffffffffffff00) | 1, v15, a4,   &v17);
    if (this->f0x14c_8 == 0) {
        if (f32_lessgreater(as_f32((uint32_t)v17), 1.0f) || f32_unordered(as_f32((uint32_t)v17), 1.0f)) {
            if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) goto L_b11;
            if (v10 != NULL) {
                sub_144de2690(v10);
                v16 = sub_1411a55c0(((struct class_1465f9850 *)(this)), 2);
            }
            if (v14 == NULL) goto L_b11;
            v8 = v14;
            v18 = 3;
        } else {
            if (v5 != NULL) {
                sub_144de2690(v5);
                v16 = sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            }
            if (v8 == NULL) goto L_b11;
            v18 = 1;
        }
        sub_144de2690(v8);
        sub_1411a55c0(((struct class_1465f9850 *)(this)), v18);
    }
L_b11:
    v19 = a3->f0x0_f32;
    v20 = a3->f0x2c_32;
    v21 = this->f0xb4_16;
    v22 = this->f0x7e_8;
    v23 = v22;
    v24 = (uint16_t)v20 != 0xffff ? v20 : 0;
    if (v21 != 0xffff) {
        v25 = *(ptr_u *)&g_14ab73aa0;
        if (v25 != NULL) {
            v26 = *(ptr_u *)(((char *)(v25)) + (uint64_t)v22 * 0x8ad0 + 0x8ab8);
            if (v26 != NULL) {
                v27 = this->f0x148_32;
                v28 = v21 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = (uint16_t)v27 != 0xffff ? v24 + v27 : v20;
                v29 = ((char *)(v26)) + v28;
                a3->f0x0_f32 = v19 + this->f0x140_f32;
                sub_144ead240(v29, this->f0x30_64);
                *(uint32_u *)(((char *)(v29)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v30 = *(v256_u *)a3;
                v31 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v30;
                *(v256_u *)&local_b8[52] = v31;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v29)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v19;
                a3->f0x2c_16 = v20;
                v23 = this->f0x7e_8;
            }
        }
    }
    v32 = this->f0xb6_16;
    if (v32 != 0xffff) {
        v33 = *(ptr_u *)&g_14ab73aa0;
        if (v33 != NULL) {
            v34 = *(ptr_u *)(((char *)(v33)) + (uint64_t)v23 * 0x8ad0 + 0x8ab8);
            if (v34 != NULL) {
                v35 = this->f0x14a_16;
                v36 = v32 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v35 != 0xffff ? v24 + v35 : v20;
                v37 = ((char *)(v34)) + v36;
                a3->f0x0_f32 = v19 + this->f0x140_f32;
                sub_144ead240(v37, this->f0x30_64);
                *(uint32_u *)(((char *)(v37)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v38 = *(v256_u *)a3;
                v39 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v38;
                *(v256_u *)&local_b8[52] = v39;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v37)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v19;
                a3->f0x2c_16 = v20;
                v23 = this->f0x7e_8;
            }
        }
    }
    v40 = this->f0xb8_16;
    if (v40 != 0xffff) {
        v41 = *(ptr_u *)&g_14ab73aa0;
        if (v41 != NULL) {
            v42 = *(ptr_u *)(((char *)(v41)) + (uint64_t)v23 * 0x8ad0 + 0x8ab8);
            if (v42 != NULL) {
                v43 = v40 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v20;
                v44 = ((char *)(v42)) + v43;
                a3->f0x0_f32 = v19 + this->f0x144_f32;
                sub_144ead240(v44, this->f0x30_64);
                *(uint32_u *)(((char *)(v44)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v45 = *(v256_u *)a3;
                v46 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v45;
                *(v256_u *)&local_b8[52] = v46;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v44)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v19;
                a3->f0x2c_16 = v20;
                v23 = this->f0x7e_8;
            }
        }
    }
    v47 = this->f0xba_16;
    if (v47 != 0xffff) {
        v48 = *(ptr_u *)&g_14ab73aa0;
        if (v48 != NULL) {
            v49 = *(ptr_u *)(((char *)(v48)) + (uint64_t)v23 * 0x8ad0 + 0x8ab8);
            if (v49 != NULL) {
                v50 = v47 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v20;
                v51 = ((char *)(v49)) + v50;
                a3->f0x0_f32 = v19 + this->f0x144_f32;
                sub_144ead240(v51, this->f0x30_64);
                *(uint32_u *)(((char *)(v51)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v52 = *(v256_u *)a3;
                v53 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v52;
                *(v256_u *)&local_b8[52] = v53;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v51)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v19;
                a3->f0x2c_16 = v20;
            }
        }
    }
    return;
}
