#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423339f0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/14225fe60.h"
#include "unsorted/144d9a260.h"

void sub_1423339f0(uint64_t a1, struct s_142333a00_0 *a2)
{
    sub_142333a00(a2); return;
}

void sub_142333a00(struct s_142333a00_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor(); return;
}

void sub_142333a40(void *a1, uint32_t a2)
{
    ((struct class_1461b9510 *)((struct class_1461b9510 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461b9510 *class_1461b9510::deleting_dtor(uint32_t a2)
{
    sub_142333a00(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
