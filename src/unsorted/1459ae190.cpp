#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae190.h"
#include "unsorted/142d3adb0.h"
#include "unsorted/1457a38c0.h"

void sub_1459ae190(uint64_t a1, struct class_146369bd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146369bd0 *)(a2))->ctor(); return;
}

struct class_146369bd0 *class_146369bd0::ctor()
{
    this->f0xc_64 = 0;
    this->vt = ((struct class_146369bd0_vtbl *)((void *)&g_146369bd0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
