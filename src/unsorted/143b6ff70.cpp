#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6ff70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006add0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c12e30.h"
#include "unsorted/1410ee160.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452a1b30.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455db8cc.h"

struct class_14652c990 *class_14652c990::ctor(uint64_t a2, struct s_143b6ff70_2 *a3, struct s_1400095e0_32 *a4)
{
    struct class_14652c990 *self = this;
    v256_t v1, v2, v3;
    void *v4, *v11, *v15, *v17, *v18, *v21, *v22, *v23, *v28, *v33, *v34, *v36, *v40, *v44;
    uint32_t v5, v7, v8, v10, v20, v24, v26, v27, v31, v35, v39, v41, v43;
    uint64_t v6, v9, v12, v13, v16, v29, v30, v37, v38, v42, v45;
    struct s_1450caf90_0 *v14;
    struct s_1452e2b10_0 *v19;
    struct s_143b6ff70_35 *v25, *v32;
    struct s_143b6ff70_38 *v46;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    v1 = *(v256_t *)&g_146177c40;
    v2 = *(v256_t *)&g_146177c60;
    self->vt = ((struct class_14652c990_vtbl *)((void *)&g_14652c990));
    self->f0x20_64 = a2;
    self->f0x28_64 = (uint64_t)a3;
    self->f0x30_16 = 0;
    self->f0x34_64 = 0;
    self->f0x3c_8 = 0;
    self->f0x40_64 = a3->f0x0_64;
    self->f0x65_64 = 0;
    *(v256_u *)&self->f0x48_32 = v256(0, 0, 0, 0);
    self->f0x70_64 = 0x700000007;
    self->f0x94_64 = 0x400000004;
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    self->f0xf0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 276) = v1;
    v3 = *(v256_t *)&g_146177c80;
    *(v256_u *)(((char *)((void *)self)) + 308) = v2;
    *(v256_u *)(((char *)((void *)self)) + 244) = v3;
    self->f0x154_8 = 255;
    self->f0x160_16 = 0;
    self->f0x158_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x164_32 = 0;
    }
    self->f0x168_8 = 0;
    self->f0x170_32 = 0;
    self->f0x178_64 = 127;
    self->f0x180_16 = 0;
    self->f0x182_8 = 0;
    self->f0x184_32 = 0;
    self->f0x188_8 = 0;
    self->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    self->f0x190_32 = 0;
    self->f0x1a0_64 = 2;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 584) = 0x8080808080808080;
    memset(((char *)((void *)self)) + 120, 0, (uint64_t)self->f0x74_32 << 2);
    memset(((char *)((void *)self)) + 156, 0, (uint64_t)self->f0x98_32 << 2);
    sub_143b57280(((struct s_140d72a80_0 *)(a3)));
    if (self->f0x58_32 <= 1) {
        v4 = (void *)sub_144d9c140(8, 16);
        v5 = self->f0x5c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x60_64)), (uint64_t)v5 << 3);
        }
        v6 = self->f0x60_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x60_64 = (uint64_t)v4;
        self->f0x58_32 = 2;
    }
    v7 = a4->f0x4_32;
    if (self->f0x48_32 >= v7) {
        v8 = v7;
    } else {
        v9 = sub_144d9c140(8, (uint64_t)v7 << 4);
        v10 = self->f0x4c_32;
        v11 = (void *)self->f0x50_64;
        if (v10 != 0) {
            v12 = (uint64_t)v10 << 4;
            v13 = 0;
            do {
                if (v9 + v13 == 0) goto continue_b44;
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v11)) + v13 + 8)));
                v15 = (void *)(v9 + 8 + v13);
                *(ptr_u *)v15 = v14;
                if (v14 != NULL) {
                    *(uint16_u *)(((char *)(v15)) - 8) = (uint16_t)sub_1450caf90(v14, v15);
                }
            continue_b44:
                v13 = v13 + 16;
            } while (v12 != v13);
            v16 = 0;
            do {
                v17 = ((char *)(v11)) + v16;
                v18 = ((char *)(v17)) + 8;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                if (v19 != NULL) {
                    sub_1452e2b10(v19, *(uint16_u *)v17);
                }
                *(uint64_u *)v18 = 0;
                v16 = v16 + 16;
            } while (v12 != v16);
            v11 = (void *)self->f0x50_64;
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        self->f0x50_64 = v9;
        self->f0x48_32 = v7;
        v8 = a4->f0x4_32;
    }
    if (v8 == 0) {
        v20 = 0;
    } else {
        v21 = (void *)a4->f0x8_64;
        v22 = (void *)self->f0x50_64;
        v23 = ((char *)(v21)) + ((uint64_t)v8 << 3);
        if (v22 == NULL) {
            v24 = self->f0x4c_32;
            v20 = 0;
            do {
                v25 = ((struct s_14000bb80_33 *)(*(ptr_u *)v21));
                v26 = v24 + 1;
                self->f0x4c_32 = v26;
                v27 = v25->f0x24_32;
                if (v27 == 0) goto continue_b28;
                v28 = (void *)v25->f0x28_64;
                v29 = 0;
                do {
                    v30 = v29 + 8;
                    v20 = v20 + *(uint32_u *)(*(uint64_u *)(((char *)(v28)) + v29) + 120);
                    v29 = v30;
                } while ((uint64_t)v27 << 3 != v29);
            continue_b28:
                v21 = ((char *)(v21)) + 8;
                v24 = v26;
            } while (v21 != v23);
        } else {
            v20 = 0;
            for (;;) {
                v31 = self->f0x4c_32;
                v32 = ((struct s_14000bb80_33 *)(*(ptr_u *)v21));
                self->f0x4c_32 = v31 + 1;
                if (v22 != NULL) {
                    v33 = ((char *)(v22)) + ((uint64_t)v31 << 4);
                    v34 = ((char *)(v33)) + 8;
                    *(ptr_u *)v34 = v32;
                    if (v32 != NULL) {
                        *(uint16_u *)v33 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v32)), v34);
                    }
                }
                v35 = v32->f0x24_32;
                if (v35 != 0) {
                    v36 = (void *)v32->f0x28_64;
                    v37 = 0;
                    do {
                        v38 = v37 + 8;
                        v20 = v20 + *(uint32_u *)(*(uint64_u *)(((char *)(v36)) + v37) + 120);
                        v37 = v38;
                    } while ((uint64_t)v35 << 3 != v37);
                }
                v21 = ((char *)(v21)) + 8;
                if (v21 == v23) break;
                v22 = (void *)self->f0x50_64;
            }
        }
    }
    v39 = v20 + 2;
    if (self->f0x58_32 < v39) {
        v40 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
        v41 = self->f0x5c_32;
        if (v41 != 0) {
            memcpy(v40, ((void *)(self->f0x60_64)), (uint64_t)v41 << 3);
        }
        v42 = self->f0x60_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        self->f0x60_64 = (uint64_t)v40;
        self->f0x58_32 = v39;
    }
    v43 = a4->f0x4_32;
    if (v43 != 0) {
        v44 = (void *)a4->f0x8_64;
        v45 = 0;
        do {
            v46 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v44)) + v45)));
            sub_1452a1b30(v46->f0x24_32, ((void *)(v46->f0x28_64)), self);
            v45 = v45 + 8;
        } while ((uint64_t)v43 << 3 != v45);
    }
    self->f0x34_32 = (uint32_t)sub_144eb94c0(((struct s_1400f4b50_32 *)(self->f0x20_64)), self);
    self->f0x38_32 = (uint32_t)sub_144eb97d0(((char *)((void *)self)) + 64);
    return self;
}
