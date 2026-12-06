#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a92680.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140654190.h"

void class_14668ad08::sub_145a92680()
{
    struct class_14668ad08 *self = this;
    if (self->f0x1c_32 != 0) {
        for (;;) {
            sub_140654190(self, *(uint16_u *)self->f0x20_64);
            if (self->f0x1c_32 == 0) break;
        }
    }
    (void)(atomic_xchg32((uint64_t)&self->f0x3c_32, 0));
    return;
}
