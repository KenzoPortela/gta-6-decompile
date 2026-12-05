#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415ecb0.h"
#include "unsorted/144d9a260.h"

void sub_14415ecb0(void)
{
    struct class_1465b1fb8 *v1;

    v1 = (struct class_1465b1fb8 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1465b1fb8 *)(v1))->ctor();
    }
    return;
}

void sub_14415ece0(uint64_t a1, struct class_1465b1fb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465b1fb8 *)(a2))->ctor(); return;
}

struct class_1465b1fb8 *class_1465b1fb8::ctor()
{
    this->vt = ((struct class_1465b1fb8_vtbl *)((void *)&g_1465b1fb8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf80000042340000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbf800000;
    this->f0x30_32 = 0;
    return this;
}
