#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3980.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1457a8c10.h"

void sub_1459d3980(uint64_t a1, struct class_14647bf10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647bf10 *)(a2))->ctor(); return;
}

struct class_14647bf10 *class_14647bf10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647bf10_vtbl *)((void *)&g_14647bf10));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
