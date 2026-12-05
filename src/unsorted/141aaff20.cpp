#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aaff20.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140f318e0.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/141ab00b0.h"
#include "unsorted/144d9a260.h"

struct class_1465afa30 *class_1465afa30::ctor(struct s_141aaff20_1 *a2)
{
    struct class_1465afa30 *self = this;
    uint16_t v1;
    uint64_t v2, v6, v11, v12;
    uint32_t v3;
    struct s_141ab00a0_0 *v4;
    int32_t v5, v8, v9, v10;
    void *v7, *v13;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1465afa30_vtbl *)((void *)&g_1465afa30));
    *(v256_u *)&self->f0x18_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x4c_64 = 0xffffffff;
    self->f0x58_8 = self->f0x58_8 & 0xfc;
    self->f0x60_64 = (uint64_t)a2;
    v1 = a2->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)(self->f0x60_64 + 24) + v2);
            if (v3 == 0) goto continue_b11;
            v4 = (struct s_141ab00a0_0 *)sub_141ab00b0(v3, 0xce7f4cbe);
            if (v4 == NULL) goto continue_b11;
            v5 = self->f0x1c_32;
            if ((uint32_t)v5 != self->f0x18_32) {
                v6 = (uint32_t)v5;
                v7 = (void *)self->f0x20_64;
            } else {
                v8 = v5 / 2;
                v9 = ((uint32_t)(v5 + 1) < 3 ? 1 : v8) + v5;
                v7 = (void *)sub_144d9c140(8, (int64_t)v9 << 3);
                v10 = self->f0x1c_32;
                if (v10 != 0) {
                    memcpy(v7, ((void *)(self->f0x20_64)), (int64_t)v10 << 3);
                }
                v11 = self->f0x20_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                self->f0x20_64 = (uint64_t)v7;
                self->f0x18_32 = v9;
                v6 = self->f0x1c_32;
            }
            self->f0x1c_32 = v6 + 1;
            *(ptr_u *)(((char *)(v7)) + ((int64_t)(int32_t)v6 << 3)) = v4;
            v12 = *(uint64_u *)(self->f0x60_64 + 24) + v2;
            sub_141ab00a0(v4, self, *(uint32_u *)(v12 + 4), *(uint32_u *)(v12 + 8));
        continue_b11:
            v2 = v2 + 12;
        } while ((uint64_t)((uint32_t)v1 << 2) * 3 != v2);
        a2 = (struct s_141aaff20_1 *)self->f0x60_64;
    }
    v13 = (void *)sub_1411c5ea0(a2->f0x44_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v13 != NULL) {
        self->f0x38_64 = sub_1411c5f00(v13, 0xc93e3d5);
    }
    return self;
}

void sub_141ab00a0(struct s_141ab00a0_0 *a1, struct class_1465afa30 *a2, uint32_t a3, float a4)
{
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x50_32 = a3;
    a1->f0x54_32 = as_u32(a4);
    return;
}
