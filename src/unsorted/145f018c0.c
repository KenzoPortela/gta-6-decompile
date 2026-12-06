#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f018c0.h"
#include "unsorted/1419bd3c0.h"
#include "unsorted/1453896f0.h"

void class_14656b7a0__vf1(struct class_14656b7a0 *self, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 6) {
        return;
    }
    v1 = (uint64_t)self->vt->vf4;
    if (v1 == (uint64_t)class_14656b7a0__vf4) {
        class_14656b7a0__vf4(self, 64); return;
    }
    ((fn_t)v1)(self, class_14656b7a0__vf4); return;
}
