#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c5e40.h"
#include "unsorted/144d9a260.h"

void sub_1428c5e40(void)
{
    struct class_1462fe620 *v1;

    v1 = (struct class_1462fe620 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fe620_vtbl *)((void *)&g_1462fe620));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_1428c5e70(uint64_t a1, struct class_1462fe620 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fe620_vtbl *)((void *)&g_1462fe620));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1462fe620 *class_1462fe620::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fe620_vtbl *)((void *)&g_1462fe620));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
