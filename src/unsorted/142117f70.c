#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142117f70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140432eb0.h"
#include "unsorted/141052e30.h"
#include "unsorted/1447dee80.h"
#include "unsorted/144f6ad10.h"

void class_14667c350__vf13(struct class_14667c350 *self, void *a2, void *a3, struct s_142117f70_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13, v14, v15, v16, v17;
    int64_t v3, v12;
    void *v4, *v5;
    uint8_t v6;
    uint16_t v11;

    v1 = a5;
    v2 = (uint64_t)self->vt->vf4;
    if (v2 != (uint64_t)sub_140432eb0) {
        v3 = (uint32_t)((fn_t)v2)(self);
    } else {
        v4 = (void *)self->f0x8_64;
        if (v4 == NULL) {
            v5 = (void *)self + 24;
        } else {
            v5 = v4 + 8;
        }
        v3 = *(uint16_u *)v5;
    }
    v6 = self->f0x40_8;
    if ((((int32_t)v3 < 5) | (v6 != 4)) == 0) {
        v7 = self->f0x8_64;
        v8 = (uint64_t)self + 16;
        sub_1447dee80(v3, *(uint64_u *)(self->f0x18_16 != 0 ? v8 : (v7 == 0 ? v8 : v7)), a2, a3, a4, v1, self->f0x28_64, self->f0x38_64);
    } else {
        if (v6 == 0) {
            if ((int32_t)v3 > 8) goto L_142117ff3;
        } else if ((((int32_t)v3 > 8) & (v6 == 8)) != 0) goto L_142117ff3;
        v9 = self->f0x8_64;
        v10 = (uint64_t)self + 16;
        sub_144f73370(v3, *(uint64_u *)(self->f0x18_16 != 0 ? v10 : (v9 == 0 ? v10 : v9)), a2, a3, a4, v1, self->f0x28_64, self->f0x38_64);
    }
    return;
L_142117ff3:
    v11 = self->f0x42_16;
    v12 = (uint64_t)v11 << 3;
    if (v11 != 0) {
        v13 = self->f0x8_64;
        v14 = (uint64_t)self + 16;
        sub_144f75210(v12, *(uint64_u *)(self->f0x18_16 != 0 ? v14 : (v13 == 0 ? v14 : v13)), a2, a4->f0x0_32, a4->f0xc_32, v1, self->f0x28_64, self->f0x38_64);
        v3 = (uint32_t)v3;
    }
    if ((uint32_t)v3 > (uint32_t)v12) {
        v15 = self->f0x8_64;
        v16 = (uint64_t)v11 << 5;
        v17 = (uint64_t)self + 16;
        sub_144f738f0((uint32_t)v3 - (uint32_t)v12, ((uint32_t)v12 << 4) + *(uint64_u *)(self->f0x18_16 != 0 ? v17 : (v15 == 0 ? v17 : v15)), a2, a3, a4, v1, v16 + self->f0x28_64, self->f0x38_64 + v16);
    }
    return;
}
