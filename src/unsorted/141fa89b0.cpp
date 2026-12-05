#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa89b0.h"
#include "unsorted/144d9a260.h"

void class_146504a00::vf3(struct s_141fa89b0_1 *a2)
{
    struct class_146504a00 *self = this;
    uint32_t v1, v7, v13, v17;
    void *v2, *v4, *v5, *v8, *v9, *v11, *v12, *v14, *v16, *v18;
    uint64_t v3, v6, v10, v15, v19, v20, v21;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((uint64_t)a2 + 48 != (uint64_t)&self->f0x18_32) {
        v1 = self->f0x1c_32;
        if (v1 != 0) {
            v2 = (void *)self->f0x20_64;
            v3 = 0;
            for (;;) {
                v4 = ((char *)(v2)) + v3;
                *(uint32_u *)(((char *)(v4)) + 4) = 0;
                v5 = ((char *)(v4)) + 8;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 16;
                if ((uint64_t)v1 << 4 == v3) break;
            }
        }
        self->f0x1c_32 = 0;
        v7 = a2->f0x34_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x38_64;
            v9 = (void *)self->f0x20_64;
            local_60 = (uint64_t)self;
            local_68 = (uint64_t)a2;
            if (self->f0x18_32 < v7) {
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                self->f0x20_64 = 0;
                self->f0x18_32 = 0;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
                self->f0x20_64 = (uint64_t)v9;
                if (v9 == NULL) {
                    __trap("bp");
                }
                self->f0x18_32 = v7;
            }
            local_70 = v7;
            v10 = 0;
            do {
                v11 = ((char *)(v9)) + v10;
                if (v11 == NULL) goto continue_b14;
                *(uint128_u *)v11 = 0;
                v12 = ((char *)(v8)) + v10;
                v13 = *(uint32_u *)(((char *)(v12)) + 4);
                if (v13 == 0) goto continue_b14;
                v14 = *(ptr_u *)(((char *)(v12)) + 8);
                v15 = (uint64_t)v13 << 3;
                v16 = (void *)sub_144d9c140(4, v15);
                *(ptr_u *)(((char *)(v11)) + 8) = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v11 = v13;
                if (v13 != 1) {
                    if (v13 == 2) {
                        *(uint128_u *)v16 = *(uint128_u *)v14;
                    } else {
                        memcpy(v16, v14, v15);
                    }
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)v14;
                }
                *(uint32_u *)(((char *)(v11)) + 4) = v13;
            continue_b14:
                v10 = v10 + 16;
            } while ((uint64_t)v7 << 4 != v10);
            self->f0x1c_32 = v7;
        }
    }
    if ((uint64_t)a2 + 32 == (uint64_t)&self->f0x8_32) {
        return;
    }
    self->f0xc_32 = 0;
    v17 = a2->f0x24_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a2->f0x28_64;
    v19 = (uint64_t)v17 << 3;
    if (self->f0x8_32 < v17) {
        v20 = self->f0x10_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        self->f0x10_64 = 0;
        self->f0x8_32 = 0;
        v21 = sub_144d9c140(8, v19);
        self->f0x10_64 = v21;
        if (v21 == 0) {
            __trap("bp");
        }
        self->f0x8_32 = v17;
    }
    memcpy(((void *)(self->f0x10_64)), v18, v19);
    self->f0xc_32 = v17;
    return;
}
