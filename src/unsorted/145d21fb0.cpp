#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d21fb0.h"
#include "unsorted/14034f950.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/14130c350.h"
#include "unsorted/142f39b80.h"
#include "unsorted/145935690.h"

struct class_1463999d0 *class_1463999d0::ctor_2(uint32_t a2, uint64_t a3, struct class_146399040 *a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor(a2, a3, ((struct class_146398d60 *)(a4)), ((uint64_t)(&local_18)));
    this->vt = ((struct class_1463999d0_vtbl *)((void *)&g_1463999d0));
    return this;
}
