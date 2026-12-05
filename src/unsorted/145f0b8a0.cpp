#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0b8a0.h"
#include "unsorted/140077f80.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee95f0.h"
#include "unsorted/144f20630.h"

struct class_1465f4fc0 *class_1465f4fc0__deleting_dtor(struct class_1465f4fc0 *self, uint32_t a2)
{
    void *v1;

    self->vt = ((struct class_1465f4fc0_vtbl *)((void *)&g_1465f4fc0));
    self->f0x44_32 = 0;
    v1 = (void *)self->f0x48_64;
    if ((uint64_t)self + 80 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x40_32 = 1;
    self->f0x48_64 = 0;
    ((struct class_1465f45d0 *)((struct class_1465f45d0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
