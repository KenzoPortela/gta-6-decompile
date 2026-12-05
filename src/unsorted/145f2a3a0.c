#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2a3a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140126940.h"
#include "unsorted/142119c40.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144f6ad10.h"

void class_14667dec0__vf13(struct class_14667dec0 *self, uint64_t a2, struct s_145f2a3a0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    uint16_t v2;
    struct s_145f2a3a0_32 *v3;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = self->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_145f2a3a0_32 *)self->f0x30_64;
        v4 = self->f0x28_64;
        v5 = v3->f0x40_64;
        v6 = v3->f0x20_64;
        v7 = v3->f0x10_64;
        v8 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v8 != (uint64_t)sub_140126940) {
            local_4c = v2;
            local_48 = (uint64_t)a3;
            ((fn_t)v8)(v3);
        }
        sub_144f720a0(v2, self->f0x8_64, v7, v6, v5, a2, a3->f0x0_32, a3->f0xc_32, a4, v1, v4);
    }
    return;
}
