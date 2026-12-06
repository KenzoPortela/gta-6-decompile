#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ea580.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140204a00.h"
#include "unsorted/14067ad10.h"
#include "unsorted/144da7570.h"
#include "unsorted/144ecb0f0.h"
#include "unsorted/144eed250.h"
#include "unsorted/1450556f0.h"

uint64_t sub_1450ea580(struct s_1450ea580_0 *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 == (uint64_t)sub_144da75c0) {
        return sub_144da75c0(a1, a2, a3, 192);
    }
    if (v1 == (uint64_t)class_146600110__vf3) {
        return class_146600110__vf3((struct class_146600110 *)a1, a2, a3, class_146600110__vf3);
    }
    if (v1 == (uint64_t)sub_144ecb0f0) {
        return sub_144ecb0f0(a1);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_144ecb0f0);
}

int32_t class_146600110__vf3(struct class_146600110 *self, void *a2, struct s_1450ea5c0_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a3->f0x0_64 + 32);
    if (v1 != (uint64_t)class_14659e6c0__vf4) {
        v2 = ((fn_t)v1)(a3);
    } else {
        v2 = class_14659e6c0__vf4((struct class_14659e6c0 *)a3);
    }
    v3 = sub_144eed250(self->f0x28_32, a2, (uint32_t)v2);
    self->f0x28_32 = v3;
    return v3;
}
