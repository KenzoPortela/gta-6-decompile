#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594ea40.h"
#include "unsorted/1431c4590.h"
#include "unsorted/1457a3960.h"

void sub_14594ea40(uint64_t a1, struct class_1463d5830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5830 *)(a2))->ctor(); return;
}

struct class_1463d5830 *class_1463d5830::ctor()
{
    this->vt = ((struct class_1463d5830_vtbl *)((void *)&g_1463d5830));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
