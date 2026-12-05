#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a8240.h"
#include "unsorted/140066af0.h"
#include "unsorted/1457a3bb0.h"

void sub_1459a8240(uint64_t a1, struct class_14647bd90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647bd90 *)(a2))->ctor(); return;
}

struct class_14647bd90 *class_14647bd90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647bd90_vtbl *)((void *)&g_14647bd90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
