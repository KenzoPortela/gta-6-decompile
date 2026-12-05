#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134bc10.h"
#include "unsorted/1409cd730.h"
#include "unsorted/14132fa10.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14550f170.h"

void class_1465cfd10::vf4()
{
    struct class_1465cfd10 *self = this;
    struct s_14134bc10_33 *v1;
    uint32_t v2, v6, v8, v11, v18, v22;
    void *v3, *v5, *v7, *v9, *v12, *v20;
    struct s_14134bc10_34 *v4, *v16;
    struct s_14134bc10_32 *v10, *v21;
    uint64_t v13, v14, v15, v19;
    struct s_1418d8b20_0 *v17;
    uint32_t local_2c;

    sub_14550f170(self);
    v1 = ((struct s_14134bc10_33 *)(*(ptr_u *)(self->f0x40_64 + 32)));
    if (v1 != NULL) {
        self->f0xb8_32 = v1->f0x8_32;
        if ((uint64_t)v1 != (uint64_t)self + 176) {
            self->f0xc4_32 = 0;
            v2 = v1->f0x14_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x18_64;
                sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 192)), v2);
                memcpy(((void *)(self->f0xc8_64)), v3, (uint64_t)v2 << 2);
                self->f0xc4_32 = v2;
            }
        }
    }
    sub_14134bed0(self, &local_2c);
    self->f0xb8_32 = local_2c;
    v4 = (struct s_14134bc10_34 *)self->f0x30_64;
    if (v4 != NULL) {
        if (v4->f0x74_32 != 0) {
            v5 = ((char *)((void *)self)) + 192;
            if ((uint64_t)v4 + 112 != (uint64_t)v5) {
                self->f0xc4_32 = 0;
                v6 = v4->f0x74_32;
                if (v6 != 0) {
                    v7 = (void *)v4->f0x78_64;
                    sub_1418d8b20(((struct s_1409cd730_32 *)(v5)), v6);
                    memcpy(((void *)(self->f0xc8_64)), v7, (uint64_t)v6 << 2);
                    self->f0xc4_32 = v6;
                    v4 = (struct s_14134bc10_34 *)self->f0x30_64;
                    if (v4 == NULL) goto L_b6;
                }
            }
        }
        if (v4->f0x54_32 != 0) {
            if ((uint64_t)v4 + 80 == (uint64_t)&self->f0x80_32) goto L_b14;
            self->f0x84_32 = 0;
            v8 = v4->f0x54_32;
            if (v8 == 0) goto L_b14;
            v9 = (void *)v4->f0x58_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 128)), v8);
            memcpy(((void *)(self->f0x88_64)), v9, (uint64_t)v8 << 2);
            self->f0x84_32 = v8;
            goto L_b14;
        }
    }
L_b6:
    v10 = (struct s_14134bc10_32 *)self->f0x40_64;
    if ((uint64_t)v10 + 40 != (uint64_t)&self->f0x80_32) {
        self->f0x84_32 = 0;
        v11 = v10->f0x2c_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x30_64;
            v13 = (uint64_t)v11 << 2;
            if (self->f0x80_32 < v11) {
                v14 = self->f0x88_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                self->f0x88_64 = 0;
                self->f0x80_32 = 0;
                v15 = sub_144d9c140(4, v13);
                self->f0x88_64 = v15;
                if (v15 == 0) {
                    __trap("bp");
                }
                self->f0x80_32 = v11;
            }
            memcpy(((void *)(self->f0x88_64)), v12, v13);
            self->f0x84_32 = v11;
        }
    }
L_b14:
    v16 = (struct s_14134bc10_34 *)self->f0x30_64;
    if (v16 != NULL) {
        if (v16->f0x64_32 != 0) {
            v17 = ((struct s_1409cd730_32 *)(((char *)((void *)self)) + 144));
            if ((uint64_t)v16 + 96 == (uint64_t)v17) {
                return;
            }
            self->f0x94_32 = 0;
            v18 = v16->f0x64_32;
            if (v18 == 0) {
                return;
            }
            v19 = v18;
            v20 = (void *)v16->f0x68_64;
            goto L_b32;
        }
    }
    v21 = (struct s_14134bc10_32 *)self->f0x40_64;
    v17 = ((struct s_1409cd730_32 *)(((char *)((void *)self)) + 144));
    if ((uint64_t)v21 + 56 == (uint64_t)v17) {
        return;
    }
    self->f0x94_32 = 0;
    v22 = v21->f0x3c_32;
    if (v22 == 0) {
        return;
    }
    v19 = v22;
    v20 = (void *)v21->f0x40_64;
L_b32:
    sub_1418d8b20(v17, (uint32_t)v19);
    memcpy(((void *)(self->f0x98_64)), v20, v19 << 2);
    self->f0x94_32 = v19;
    return;
}

void sub_14134bed0(struct class_1465cfd10 *a1, void *a2)
{
    struct s_14134bed0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14134bed0_33 *v4;

    v1 = (struct s_14134bed0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x4c_32;
        if (v2 != 0x79301c77) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v4 = ((struct s_14132fa40_33 *)(*(ptr_u *)(a1->f0x40_64 + 32)));
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = a1->f0x38_32 == 0 ? (uint32_t)0xc6b235ee : 0xb44710a8;
    *(uint32_u *)a2 = v3;
    return;
}
