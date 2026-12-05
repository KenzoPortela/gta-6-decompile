#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d565d0.h"
#include "unsorted/140198510.h"
#include "unsorted/141490d30.h"
#include "unsorted/141490df0.h"
#include "unsorted/141490ec0.h"
#include "unsorted/1438284d0.h"
#include "unsorted/144d9a260.h"

struct class_1465468e0 *class_1465468e0::ctor_2(struct class_1465468e0 *a2)
{
    struct class_1465468e0 *self = this;
    v256_t v1, v11, v36;
    uint32_t v2, v6, v12, v21, v27, v32, v38, v43;
    void *v3, *v5, *v7, *v9, *v10, *v13, *v14, *v17, *v19, *v20, *v22, *v24, *v25, *v26, *v28, *v31, *v33,
        *v35, *v37, *v39, *v41, *v42, *v44, *v46;
    uint64_t v4, v8, v16, v18, v23, v29, v34, v40, v45;
    struct s_143d565d0_32 *v15, *v30;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    self->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468e0));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)self)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)self)) + 40) = v1;
    self->f0x48_32 = a2->f0x48_32;
    *(uint128_t *)&self->f0x50_32 = 0;
    v2 = a2->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x58_64;
        v4 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        self->f0x58_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        self->f0x50_32 = v2;
        memcpy(v5, v3, v4);
        self->f0x54_32 = v2;
    }
    *(uint128_t *)&self->f0x60_32 = 0;
    v6 = a2->f0x64_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x68_64;
        v8 = (uint64_t)v6 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        self->f0x68_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        self->f0x60_32 = v6;
        memcpy(v9, v7, v8);
        self->f0x64_32 = v6;
    }
    v10 = ((char *)((void *)self)) + 200;
    self->f0xae_64 = a2->f0xae_64;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)self)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)self)) + 112) = v11;
    self->f0xc0_64 = (uint64_t)v10;
    self->f0xb8_64 = 8;
    v12 = a2->f0xbc_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0xc0_64;
        local_60 = (uint64_t)self;
        local_68 = (uint64_t)a2;
        if (v12 >= 9) {
            v14 = (void *)sub_144d9c140(8, (uint64_t)v12 * 120);
            if (v14 == NULL) {
                v14 = v10;
            }
            self->f0xc0_64 = (uint64_t)v14;
            self->f0xb8_32 = v12;
            v10 = v14;
        }
        local_70 = v12;
        v15 = ((struct s_1438284d0_32 *)(((char *)(v10)) + 64));
        v16 = 64;
        for (;;) {
            v17 = ((char *)((void *)v15)) - 32;
            *(ptr_u *)(((char *)((void *)v15)) - 64) = (void *)&g_146546908;
            v18 = (uint64_t)v13 + 8 + v16;
            *(uint32_u *)(((char *)((void *)v15)) - 56) = *(uint32_u *)(v18 - 64);
            *(uint16_u *)(((char *)((void *)v15)) - 52) = *(uint16_u *)(v18 - 60);
            v19 = ((char *)((void *)v15)) - 40;
            *(ptr_u *)v19 = v17;
            v20 = ((char *)((void *)v15)) - 48;
            *(uint64_u *)v20 = 4;
            v21 = *(uint32_u *)(v18 - 52);
            if (v21 != 0) {
                v22 = *(ptr_u *)(v18 - 48);
                v23 = (uint64_t)v21 << 2;
                if (v21 >= 5) {
                    v24 = (void *)sub_144d9c140(4, v23);
                    if (v24 == NULL) {
                        v24 = v17;
                    }
                    *(ptr_u *)v19 = v24;
                    *(uint32_u *)v20 = v21;
                    v17 = v24;
                }
                memcpy(v17, v22, v23);
                *(uint32_u *)(((char *)((void *)v15)) - 44) = v21;
            }
            v25 = ((char *)((void *)v15)) - 8;
            *(ptr_u *)v25 = v15;
            v26 = ((char *)((void *)v15)) - 16;
            *(uint64_u *)v26 = 4;
            v27 = *(uint32_u *)(v18 - 20);
            if (v27 != 0) {
                v28 = *(ptr_u *)(v18 - 16);
                v29 = (uint64_t)v27 << 1;
                if (v27 > 4) {
                    v30 = (struct s_143d565d0_32 *)sub_144d9c140(2, v29);
                    if (v30 == NULL) {
                        v30 = v15;
                    }
                    *(ptr_u *)v25 = v30;
                    *(uint32_u *)v26 = v27;
                } else {
                    v30 = v15;
                }
                memcpy(v30, v28, v29);
                *(uint32_u *)(((char *)((void *)v15)) - 12) = v27;
            }
            v31 = ((char *)((void *)v15)) + 24;
            v15->f0x10_64 = (uint64_t)v31;
            v15->f0x8_64 = 4;
            v32 = *(uint32_u *)(v18 + 4);
            if (v32 == 0) goto continue_b22;
            v33 = *(ptr_u *)(v18 + 8);
            v34 = (uint64_t)v32 << 1;
            if (v32 > 4) {
                v35 = (void *)sub_144d9c140(2, v34);
                if (v35 == NULL) {
                    v35 = v31;
                }
                v15->f0x10_64 = (uint64_t)v35;
                v15->f0x8_32 = v32;
                v31 = v35;
            }
            memcpy(v31, v33, v34);
            v15->f0xc_32 = v32;
        continue_b22:
            v15->f0x30_64 = *(uint64_u *)(v18 + 40);
            *(uint128_u *)(((char *)((void *)v15)) + 32) = *(uint128_u *)(v18 + 24);
            if ((uint64_t)v12 * 0xffffffffffffff88 + v16 != -56) {
                v15 = ((struct s_1438284d0_32 *)(((char *)((void *)v15)) + 120));
                v16 = v16 + 120;
            } else {
                break;
            }
        }
        self->f0xbc_32 = v12;
    }
    v36 = *(v256_u *)(((char *)((void *)a2)) + 1160);
    v37 = ((char *)((void *)self)) + 1248;
    *(v256_u *)(((char *)((void *)self)) + 1180) = *(v256_u *)(((char *)((void *)a2)) + 1180);
    *(v256_u *)(((char *)((void *)self)) + 1160) = v36;
    self->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468b0));
    self->f0x4c0_64 = a2->f0x4c0_64;
    self->f0x4c8_32 = a2->f0x4c8_32;
    self->f0x4d8_64 = (uint64_t)v37;
    self->f0x4d0_64 = 8;
    v38 = a2->f0x4d4_32;
    if (v38 != 0) {
        v39 = (void *)a2->f0x4d8_64;
        v40 = (uint64_t)v38 << 2;
        if (v38 >= 9) {
            v41 = (void *)sub_144d9c140(4, v40);
            if (v41 == NULL) {
                v41 = v37;
            }
            self->f0x4d8_64 = (uint64_t)v41;
            self->f0x4d0_32 = v38;
            v37 = v41;
        }
        memcpy(v37, v39, v40);
        self->f0x4d4_32 = v38;
    }
    v42 = ((char *)((void *)self)) + 1296;
    self->f0x508_64 = (uint64_t)v42;
    self->f0x500_64 = 8;
    v43 = a2->f0x504_32;
    if (v43 == 0) {
        self->f0x530_32 = a2->f0x530_32;
        return self;
    }
    v44 = (void *)a2->f0x508_64;
    v45 = (uint64_t)v43 << 2;
    if (v43 >= 9) {
        v46 = (void *)sub_144d9c140(4, v45);
        if (v46 == NULL) {
            v46 = v42;
        }
        self->f0x508_64 = (uint64_t)v46;
        self->f0x500_32 = v43;
        v42 = v46;
    }
    memcpy(v42, v44, v45);
    self->f0x504_32 = v43;
    self->f0x530_32 = a2->f0x530_32;
    return self;
}
