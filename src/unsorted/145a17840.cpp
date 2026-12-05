#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a17840.h"
#include "unsorted/14363dcc0.h"
#include "unsorted/1457a3ac0.h"

void sub_145a17840(uint64_t a1, struct class_14647ea70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ea70 *)(a2))->ctor(); return;
}

struct class_14647ea70 *class_14647ea70::ctor()
{
    this->vt = ((struct class_14647ea70_vtbl *)((void *)&g_14647ea70));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_16 = 257;
    this->f0x22_8 = 0;
    return this;
}
