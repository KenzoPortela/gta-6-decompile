#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14421f100.h"
#include "unsorted/1409774a0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/14100abf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145047900.h"
#include "unsorted/1454a7930.h"

struct class_1465b7c30 *class_1465b7c30::vf3(uint32_t a2)
{
    this->sub_14421f340();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465b7c30::vf5(uint64_t a2, uint64_t a3)
{
    void *rbx;
    void *v1, *v4, *v6, *v7, *v9, *v13, *v16, *v18, *v20, *v22, *v25;
    uint8_t v2, v3, v8, v11, v23, v24;
    uint32_t v5, v15;
    uint64_t v10, v12, v14, v17, v19, v21, v26;

    v1 = (void *)this->f0x48_64;
    if (((v1 != NULL) & (this->f0x40_64 != 0)) != 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = this->f0x51_8;
    this->f0x51_8 = v2;
    if (v2 == 0 && v3 != 0) {
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (a3 & 0xffffffffffffff00) | 1, 0);
        this->f0x50_8 = 1;
    }
    v4 = (void *)this->f0x20_64;
    sub_145047900();
    v5 = this->f0x14_32;
    if (v5 == 0) {
        if (v4 == NULL) {
            v6 = rbx;
            goto L_b28;
        }
        v7 = v4;
        v8 = 0;
    } else {
        v9 = (void *)this->f0x18_64;
        v10 = 0;
        v11 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v9)) + v10);
            VCALL(v6, 2)(v6);
            if ((uint8_t)VCALL(v6, 4)(v6)   != 0) {
                this->f0x20_64 = (uint64_t)v6;
                v11 = 1;
            }
            v10 = v10 + 8;
        } while ((uint64_t)v5 << 3 != v10);
        rbx = (void *)this->f0x20_64;
        if (rbx == NULL) goto L_b28;
        if ((v11 & 1) == 0) {
            v7 = rbx;
            v8 = 0;
            rbx = v6;
        } else {
            if (v4 != rbx) {
                this->f0x28_64 = (uint64_t)rbx;
            }
            v12 = sub_1409774a0(rbx);
            VCALL(rbx, 3)(rbx, this->f0x50_8, (uint32_t)v12);
            v13 = (void *)this->f0x20_64;
            v14 = VCALL(v13, 9)(v13);
            v7 = (void *)this->f0x20_64;
            v8 = 1;
            if ((uint8_t)v14 != 0) {
                this->f0x50_8 = (uint8_t)VCALL(v7, 8)(v7);
                v7 = (void *)this->f0x20_64;
            }
        }
    }
    if ((uint8_t)VCALL(v7, 10)(v7)   != 0) {
        v15 = this->f0x14_32;
        if (v15 != 0) {
            v16 = (void *)this->f0x18_64;
            v17 = 0;
            do {
                rbx = *(ptr_u *)(((char *)(v16)) + v17);
                v18 = (void *)this->f0x20_64;
                if (rbx != v18) {
                    v19 = VCALL(v18, 8)(v18);
                    VCALL(rbx, 1)(rbx, (uint32_t)v19, 0);
                    v20 = (void *)this->f0x20_64;
                    v21 = VCALL(v20, 8)(v20);
                    VCALL(rbx, 3)(rbx, (uint32_t)v21, 1);
                }
                v17 = v17 + 8;
            } while ((uint64_t)v15 << 3 != v17);
        }
    }
    if (v8 != 0) {
        v6 = rbx;
    } else {
        this->f0x20_64 = 0;
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (__clobbered_r8 & 0xffffffffffffff00) | this->f0x50_8, 0);
        v6 = rbx;
    }
L_b28:
    v22 = (void *)this->f0x38_64;
    v23 = (v22 != NULL) & (this->f0x30_64 != 0);
    if (v23 != 1 || *(uint8_t *)v22 != 1) {
        v24 = 0;
    } else {
        v25 = (void *)this->f0x20_64;
        if (v25 == NULL) {
            v24 = 1;
        } else {
            v24 = (uint8_t)VCALL(v25, 5)(v25, v23);
        }
    }
    if (v4 == NULL) {
        v26 = 0;
    } else {
        v26 = VCALL(v4, 6)(v4);
    }
    if ((v24 | (uint8_t)v26) == 1) {
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        this->f0x50_8 = 1;
    }
    return;
}

void class_1465b7c30::sub_14421f340()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x20_64 = 0;
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
