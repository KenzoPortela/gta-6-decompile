#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d6180.h"
#include "unsorted/144d9a260.h"

void sub_1448d6180(void)
{
    struct class_146693338 *v1;

    v1 = (struct class_146693338 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693338_vtbl *)((void *)&g_146693338));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_1448d61b0(uint64_t a1, struct class_146693338 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146693338_vtbl *)((void *)&g_146693338));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_146693338 *class_146693338::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146693338_vtbl *)((void *)&g_146693338));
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
