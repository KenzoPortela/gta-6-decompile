#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef8f40.h"
#include "unsorted/140004870.h"
#include "unsorted/140071eb0.h"

uint64_t class_14652b870__vf7(struct class_14652b870 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf6;
    if (v1 != (uint64_t)sub_140004870) {
        return ((fn_t)v1)(self, sub_140004870);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
