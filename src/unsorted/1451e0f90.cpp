#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e0f90.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1403240d0.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e71530.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/145181e40.h"

int8_t class_1465f8d40::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    struct class_1465f8d40 *self = this;
    uint128_t xmm1;
    uint64_t r10;
    int32_t v1, v33, v40, v52;
    void *v2, *v4, *v5, *v11, *v12, *v13, *v19, *v20, *v21, *v23, *v27, *v28, *v41, *v45, *v46;
    uint32_t v3, v8, v24, v29, v30, v31, v32, v39, v42, v49;
    uint128_t v6;
    uint64_t v7, v9, v16, v18, v22, v25, v43, v50, v51, v53;
    uint16_t v10, v17, v26, v44, v47, v48;
    v256_t v14, v15;
    uint8_t v34, v35, v36, v37, v38;
    uint8_t local_98[84];

    v1 = self->f0x58_32;
    v2 = (void *)self->f0x1b8_64;
    v3 = v1 > -1 ? a2 - v1 : 0;
    if (v2 != NULL && (self->f0x202_8 & 0x10) == 0) {
        self->f0x1a0_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(self)), v2, ((uint64_t)(a3)), a4)));
        v4 = (void *)__clobbered_r8;
        xmm1 = __clobbered_xmm1;
        a4 = __clobbered_xmm3;
        r10 = __clobbered_r10;
    } else {
        v4 = a3;
    }
    v5 = (void *)self->f0x1b0_64;
    if (v5 != NULL) {
        v6 = sub_144ddfdc0(((struct s_1404a5170_0 *)(self)), v5, ((uint64_t)(v4)), a4);
        self->f0x19c_32 = (uint32_t)sub_1451e15b0(((void *)(self->f0x18_64)), self->f0xfc_16, f32_to_i64_trunc(as_f32((uint32_t)v6) * 1000.0f));
        r10 = __clobbered_r10;
        xmm1 = __clobbered_xmm1;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (uint64_t)self + (v7 << 1) + 180;
        v10 = *(uint16_u *)v9;
        if (v10 == 0xffff) goto continue_b6;
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 == NULL) goto continue_b6;
        v12 = *(ptr_u *)(((char *)(v11)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v12 == NULL) goto continue_b6;
        v13 = ((char *)(v12)) + v10 * *(uint32_u *)&g_14ab73a88;
        if ((*(uint8_t *)(((char *)(v13)) + 254) & 3) != 2) goto continue_b6;
        v14 = *(v256_u *)a3;
        v15 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_98[32] = v15;
        *(v256_u *)local_98 = v14;
        v16 = sub_144ddab50(((struct class_1465f7e20 *)(v13)), a2, ((struct s_144ddab50_2 *)(local_98)));
        v17 = *(uint16_u *)v9;
        v18 = self->f0x7e_8;
        if ((uint8_t)v16 == 0) {
            if (v17 == 0xffff) {
                r10 = __clobbered_r10;
                xmm1 = __clobbered_xmm1;
                goto continue_b6;
            }
            v19 = *(ptr_u *)&g_14ab73aa0;
            if (v19 == NULL) {
                r10 = __clobbered_r10;
                xmm1 = __clobbered_xmm1;
                goto continue_b6;
            }
            v20 = *(ptr_u *)(((char *)(v19)) + v18 * 0x8ad0 + 0x8ab8);
            if (v20 == NULL) {
                r10 = __clobbered_r10;
                xmm1 = __clobbered_xmm1;
                goto continue_b6;
            }
            v21 = ((char *)(v20)) + v17 * *(uint32_u *)&g_14ab73a88;
            v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
            if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
            } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
            } else {
                ((fn_t)v22)(v21, 1);
            }
            sub_144ed3190(((struct class_1465f9850 *)(self)), (uint32_t)v7, 0);
            r10 = __clobbered_r10;
            xmm1 = __clobbered_xmm1;
        } else {
            v8 = v8 + ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + v18 * 0x8ad0 + 0x8ab8) + v17 * *(uint32_u *)&g_14ab73a88 + 247) & 0x40) == 0);
            r10 = __clobbered_r10;
            xmm1 = __clobbered_xmm1;
        }
    continue_b6:
        v7 = v7 + 1;
    } while (v7 != 16);
    if ((self->f0x202_8 & 1) != 0) {
        v23 = *(ptr_u *)&g_14ab73aa0;
        v24 = *(uint32_u *)&g_14ab73a88;
        v25 = 112;
        do {
            v26 = *(uint16_u *)(((char *)((void *)self)) + (v25 << 1) - 44);
            if (((v26 == 0xffff) | (v23 == NULL)) != 0) goto continue_1451e1510;
            v27 = *(ptr_u *)(((char *)(v23)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v27 == NULL) goto continue_1451e1510;
            v28 = ((char *)(v27)) + v26 * v24;
            if ((*(uint8_t *)(((char *)(v28)) + 254) & 3) != 2) goto continue_1451e1510;
            v29 = *(uint32_u *)(((char *)((void *)self)) + (v25 << 2));
            if (v3 > v29 && v3 - v29 >= self->f0x19c_32 && ((self->f0x202_8 & 2) == 0 || (self->f0xf7_8 & 0x20) == 0 || v8 != 1)) {
                sub_1451e15a0(v28);
            }
        continue_1451e1510:
            v25 = v25 + 1;
        } while (v25 != 128);
    }
    v30 = self->f0x198_32;
    v31 = self->f0x19c_32;
    for (;;) {
        v32 = v30 + v31;
        if (v32 > v3 + 50) {
            sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
            return 1;
        }
        if (v8 >= 16) {
            sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
            return 1;
        }
        v33 = self->f0x1a0_32;
        v34 = self->f0xf8_8;
        r10 = (r10 & 0xffffffffffffff00) | v34;
        v35 = (v33 > 0) | (v33 == -1);
        v36 = v34 & 8;
        v37 = v36;
        if (v36 != 0) {
            v38 = self->f0x202_8;
            if ((v38 & 2) != 0) {
                v39 = self->f0x1a8_32 + 2;
                if (v39 < 3) break;
                if ((((v38 & 4) == 0) & v35) == 0) break;
                r10 = v39;
                goto L_b31;
            }
        }
        if ((((v34 & 0x10) == 0) & v35) != 1) break;
    L_b31:
        if (v32 >= v3) {
            if (v33 != -1) {
                v40 = v33 - 1;
                self->f0x1a0_32 = v40;
                v41 = (void *)self->f0x1b8_64;
                if (v41 == NULL || (self->f0x202_8 & 0x10) != 0) {
                    v42 = v40;
                } else {
                    sub_144e72060(v41, (float)v40, 4);
                    v37 = self->f0xf8_8 & 8;
                    v42 = self->f0x1a0_32;
                }
            } else {
                v42 = 0xffffffff;
            }
            if (self->f0xb4_16 == 0xffff) {
                v43 = 0;
            } else if (self->f0xb6_16 == 0xffff) {
                v43 = 1;
            } else if (self->f0xb8_16 == 0xffff) {
                v43 = 2;
            } else if (self->f0xba_16 == 0xffff) {
                v43 = 3;
            } else if (self->f0xbc_16 == 0xffff) {
                v43 = 4;
            } else if (self->f0xbe_16 == 0xffff) {
                v43 = 5;
            } else if (self->f0xc0_16 == 0xffff) {
                v43 = 6;
            } else if (self->f0xc2_16 == 0xffff) {
                v43 = 7;
            } else if (self->f0xc4_16 == 0xffff) {
                v43 = 8;
            } else if (self->f0xc6_16 == 0xffff) {
                v43 = 9;
            } else if (self->f0xc8_16 == 0xffff) {
                v43 = 10;
            } else if (self->f0xca_16 == 0xffff) {
                v43 = 11;
            } else if (self->f0xcc_16 == 0xffff) {
                v43 = 12;
            } else if (self->f0xce_16 == 0xffff) {
                v43 = 13;
            } else if (self->f0xd0_16 == 0xffff) {
                v43 = 14;
            } else {
                if (self->f0xd2_16 != 0xffff) {
                    sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
                    return 1;
                }
                v43 = 15;
            }
            sub_1403240d0(self, v43, v32, (v37 != 0) | (v42 == 0));
            v8 = v8 + 1;
            if (self->f0x1b0_64 != 0) {
                r10 = __clobbered_r10;
                xmm1 = __clobbered_xmm1;
                goto continue_b50;
            }
            v44 = self->f0xfc_16;
            v45 = (void *)self->f0x18_64;
            v46 = ((char *)(v45)) + ((uint32_t)v44 & 0x1ff);
            if ((*(uint8_t *)(((char *)(v46)) + 30) & 1) == 0) {
                r10 = __clobbered_r10;
                xmm1 = __clobbered_xmm1;
                goto continue_b50;
            }
            v47 = *(uint16_u *)(((char *)(v46)) + 4);
            self->f0x19c_32 = v47;
            v48 = *(uint16_u *)(((char *)(v46)) + 6);
            v49 = v47 < v48 ? (uint32_t)v47 : (uint32_t)v48;
            v50 = *(uint64_u *)&g_14ab7ef38;
            v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v51;
            v52 = v47 - v49 + (uint32_t)(((uint32_t)v51 & 0x7fffffff) % (((uint64_t)v49 << 1) + 1));
            if (v52 < 65536) {
                v53 = (uint32_t)v52;
            } else {
                v53 = 0x10000;
            }
            self->f0x19c_32 = (uint32_t)sub_1451e15b0(v45, v44, v53);
            r10 = v49;
            xmm1 = __clobbered_xmm1;
            goto continue_b50;
        }
        if (v31 != 0) goto continue_b50;
        sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
        return 1;
    continue_b50:
        self->f0x198_32 = v32;
        v30 = v32;
        v31 = self->f0x19c_32;
    }
    if ((~*(uint128_u *)&self->f0xb4_16 & v_eq32x4(xmm1, xmm1)) != 0 || self->f0xc4_16 != 0xffff || self->f0xc6_64 != -1) {
        sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
        return 1;
    }
    if ((self->f0xd0_16 & self->f0xce_16) != 0xffff || self->f0xd2_16 != 0xffff) {
        sub_1451e15d0(((struct class_1465f9850 *)(self)), a2, a3);
        return 1;
    }
    return 0;
}

void sub_1451e15a0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 248;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    v2 = ((char *)(a1)) + 247;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    return;
}

uint32_t sub_1451e15b0(void *a1, uint16_t a2, uint32_t a3)
{
    int16_t v1;

    v1 = *(uint16_u *)(((char *)(a1)) + ((uint32_t)a2 & 0x1ff) + 28);
    return v1 < 0 ? a3 : (a3 > (uint32_t)v1 ? a3 : (uint32_t)v1);
}

void sub_1451e15d0(struct s_1451e15d0_0 *a1, uint64_t a2, void *a3)
{
    void *rbp;
    int32_t v1, v10;
    uint64_t v2;
    uint32_t v3, v5, v9, v11, v12, v13, v14;
    uint16_t v4;
    void *v6;
    struct s_1451e15d0_32 *v7;
    uint8_t v8;
    v256_t v15, v16;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[84];

    v1 = a1->f0x58_32;
    v2 = 0;
    v3 = a2;
    do {
        v4 = *(uint16_u *)(((char *)((void *)a1)) + (v2 << 1) + 180);
        if (v4 == 0xffff) goto continue_b1;
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if ((a1->f0x200_16 & (uint16_t)v5) == 0) goto continue_b1;
        v6 = *(ptr_u *)&g_14ab73aa0;
        local_ac = v3;
        local_a0 = (uint64_t)a3;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1451e15d0_32 *)(v4 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
        v8 = a1->f0xf8_8;
        v9 = a1->f0xfe_8;
        local_a8 = (uint64_t)a1;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | ((v8 & 0x20) >> 5));
        v10 = (uint32_t)sub_144de14c0(v7, sub_145181e40(a1->f0x7c_16), (uint32_t)(uint64_t)rbp, 0, (v9 >> 4) & 3);
        if (v10 != 1) {
            a3 = (void *)local_a0;
            v3 = local_ac;
            a1 = (struct s_1451e15d0_0 *)local_a8;
            if (v10 < 2) goto continue_b1;
            sub_1411a55c0(a1, (uint32_t)v2);
        } else {
            a1 = (struct s_1451e15d0_0 *)local_a8;
            v11 = v1 < 0 ? 0 : (uint32_t)a2 - v1;
            v12 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 448);
            v13 = local_ac;
            v14 = v12 < v11 ? 0 : v12 - v11;
            a3 = (void *)local_a0;
            if (v14 > 30) {
                v3 = v13;
                goto continue_b1;
            }
            v7->f0x4c_32 = v14;
            v15 = *(v256_u *)a3;
            v16 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = v16;
            *(v256_u *)local_98 = v15;
            sub_144f1e2c0(v7, v13, ((struct s_144ddab50_2 *)(local_98)));
            v3 = v13;
        }
        a1 = (struct s_1451e15d0_0 *)local_a8;
        a1->f0x200_16 = a1->f0x200_16 & (uint16_t)~v5;
        v3 = v3;
        rbp = a3;
    continue_b1:
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}
