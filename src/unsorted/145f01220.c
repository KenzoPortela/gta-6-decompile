#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f01220.h"
#include "unsorted/14047c690.h"
#include "unsorted/1453896f0.h"

uint64_t sub_145f01220(struct s_145f01220_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_14656a440__vf2) {
        return ((fn_t)v1)(a1, 0);
    }
    return class_14656a440__vf2((struct class_14656a440 *)a1, 0);
}
