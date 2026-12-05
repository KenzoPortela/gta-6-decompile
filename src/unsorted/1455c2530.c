#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c2530.h"
#include "unsorted/1401edba0.h"

void *class_146622660__vf36(struct class_146622660 *self, void *a2)
{
    uint128_t v1;

    v1 = self->f0x28_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}
