#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e81640.h"
#include "unsorted/1402b5780.h"
#include "unsorted/1404ab570.h"
#include "unsorted/1420a02a0.h"
#include "unsorted/145180cd0.h"

void class_14655cec0::sub_143e81640(struct s_1402b5780_2 *a2)
{
    struct class_14655cec0 *self = this;
    uint32_t v1;

    if (self->f0x7cc_8 == 1) {
        sub_145180cd0(self->f0x468_64, 2, 0, a2);
        v1 = atomic_add32((uint64_t)&self->f0x7c8_32, 0xffffffff);
        if (v1 == 1) {
            sub_1420a02a0(self->f0x468_64, a2); return;
        }
    }
    return;
}
