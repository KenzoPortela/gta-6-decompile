#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c3840.h"
#include "unsorted/141993520.h"
#include "unsorted/141a415c0.h"
#include "unsorted/144d9a260.h"

void sub_1428c3840(void)
{
    struct class_1462fe850 *v1;

    v1 = (struct class_1462fe850 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1462fe850_vtbl *)((void *)&g_1462fe850));
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_1428c3880(uint64_t a1, struct class_1462fe850 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1462fe850_vtbl *)((void *)&g_1462fe850));
        a2->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_1462fe850 *class_1462fe850::deleting_dtor(uint32_t a2)
{
    struct s_141a415c0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1462fe850_vtbl *)((void *)&g_1462fe850));
    v1 = (struct s_141a415c0_0 *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_141a415c0(v1);
            v1 = ((struct s_141993520_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_141a415c0_0 *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
