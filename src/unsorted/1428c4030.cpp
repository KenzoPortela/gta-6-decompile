#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4030.h"
#include "unsorted/144d9a260.h"

void sub_1428c4030(void)
{
    struct class_1462fe7c0 *v1;

    v1 = (struct class_1462fe7c0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1462fe7c0_vtbl *)((void *)&g_1462fe7c0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_1428c4070(uint64_t a1, struct class_1462fe7c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1462fe7c0_vtbl *)((void *)&g_1462fe7c0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_1462fe7c0 *class_1462fe7c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fe7c0_vtbl *)((void *)&g_1462fe7c0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
