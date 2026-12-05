#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7ef50.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/14421f100.h"
#include "unsorted/1446044a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454a7930.h"
#include "unsorted/145761eb0.h"

void class_146645af0::vf2()
{
    struct class_1465b7c30 *v1;

    v1 = (struct class_1465b7c30 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465b7c30 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465b7c30 *class_1465b7c30::ctor(struct class_146645af0 *a2)
{
    struct class_1465b7c30 *self = this;
    void *v1, *v3, *v5, *v9;
    uint32_t v2, v7;
    uint64_t v4, v6, v8;
    struct s_140c71100_0 *v10;
    struct s_140c71100_0 *v11;

    self->vt = ((struct class_1465b7c30_vtbl *)((void *)&g_1465b7c30));
    self->f0x8_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x50_16 = 1;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x30_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b6;
            v6 = VCALL(v5, 1)(v5);
            v7 = self->f0x14_32;
            if (v7 != self->f0x10_32) {
                v8 = v7;
            } else {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)self)) + 16)), (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = self->f0x14_32;
            }
            v9 = (void *)self->f0x18_64;
            self->f0x14_32 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        a2 = (struct class_146645af0 *)self->f0x8_64;
    }
    v10 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v10, ((struct s_14030c430_0 *)(v1)), a2->f0x18_64, 0, 1);
    v11 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v11, ((struct s_14030c430_0 *)(((char *)((void *)self)) + 64)), *(uint64_u *)(self->f0x8_64 + 32), 0, 1);
    return self;
}
