#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9f150.h"
#include "unsorted/140057650.h"
#include "unsorted/141191630.h"
#include "unsorted/143b9f130.h"
#include "unsorted/144d9a260.h"

struct class_1465308d0 *class_1465308d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465308d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0x6475d7c4);
}

void *class_1465308d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6475d7c4;
    return a2;
}

struct class_14659e650 *class_1465308d0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1c498));
}

void class_1465308d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465308d0_vtbl *)((void *)&g_1465308d0));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
