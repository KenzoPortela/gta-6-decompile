#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14530ee30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/141911cb0.h"

void class_146316cb0::sub_14530ee30(struct class_146318d70 *a2, void *a3)
{
    struct class_146316cb0 *self = this;
    uint32_t v1, v15, v19;
    void *v2, *v4, *v9, *v13;
    int32_t v3, v8, v16, v20;
    uint64_t v5, v6, v10, v11, v12, v14, v17, v18, v21;
    struct s_14530ee30_32 *v7;

    v1 = self->f0x10_32;
    v2 = ((char *)((void *)self)) + 8;
    if (v1 != 0) {
        if (v1 != 1 || v2 == a2) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        v3 = self->f0xe8_32;
        v4 = ((char *)((void *)a2)) + 32;
        a2->f0xe0_32 = v3;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            do {
                *(uint32_u *)(((char *)(v4)) + v6) = *(uint32_u *)(((char *)((void *)self)) + v6 + 40);
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v3 << 2) != v6);
            v5 = (int32_t)a2->f0xe0_32;
        }
        a2->f0x10_64 = (uint64_t)v4;
        a2->f0x18_64 = v5;
        a2->f0x8_32 = self->f0x10_32;
    } else {
        v7 = (struct s_14530ee30_32 *)sub_140592bf0(a3);
        if (v7 == NULL) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        if ((uint64_t)v7 + 8 != (uint64_t)a2) {
            v8 = v7->f0xe8_32;
            v9 = ((char *)((void *)a2)) + 32;
            a2->f0xe0_32 = v8;
            if (v8 == 0) {
                v10 = 0;
            } else {
                v11 = 0;
                do {
                    *(uint32_u *)(((char *)(v9)) + v11) = *(uint32_u *)(((char *)((void *)v7)) + v11 + 40);
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v8 << 2) != v11);
                v10 = (int32_t)a2->f0xe0_32;
            }
            a2->f0x10_64 = (uint64_t)v9;
            a2->f0x18_64 = v10;
            a2->f0x8_32 = v7->f0x10_32;
        }
        if (v2 == a2 || self->f0x10_32 != 0) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        if ((void *)&self->f0x18_64 == &a2->f0x10_64) {
            v12 = self->f0x20_64;
            v13 = (void *)self->f0x18_64;
            v14 = 0;
            while (v12 != v14) {
                v15 = *(uint32_u *)(((char *)(v13)) + (v14 << 2));
                if (v15 != 0) {
                    v16 = a2->f0xe0_32;
                    a2->f0xe0_32 = v16 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 2) + 32) = v15;
                }
                v14 = v14 + 1;
            }
        } else {
            v17 = self->f0x20_64;
            v18 = 0;
            while (v17 != v18) {
                v19 = *(uint32_u *)(self->f0x18_64 + (v18 << 2));
                if (v19 != 0) {
                    v20 = a2->f0xe0_32;
                    a2->f0xe0_32 = v20 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v20 << 2) + 32) = v19;
                }
                v18 = v18 + 1;
            }
        }
        v21 = (int32_t)a2->f0xe0_32;
        a2->f0x10_64 = (uint64_t)a2 + 32;
        a2->f0x18_64 = v21;
    }
    if (self->f0x108_8 == 1) {
        sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
    }
    return;
}
