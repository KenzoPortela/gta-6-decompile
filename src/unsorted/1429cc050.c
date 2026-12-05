#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429cc050.h"
#include "unsorted/1411e2ba0.h"

void class_146308330__ctor(struct class_146308330 *self)
{
    if (self == NULL) {
        return;
    }
    self->vt = (void *)&g_146308330;
    *(uint128_u *)((void *)self + 8) = 0;
    *(v256_u *)((void *)self + 32) = v256(0, 0, 0, 0);
    self->f0x40_32 = 1;
    self->f0x48_64 = 0;
    __trap("bp");
}
