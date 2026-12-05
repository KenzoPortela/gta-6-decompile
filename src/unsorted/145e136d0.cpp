#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e136d0.h"
#include "unsorted/140048330.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee95f0.h"
#include "unsorted/144f20630.h"

struct class_1465f4730 *class_1465f4730__deleting_dtor(struct class_1465f4730 *self, uint32_t a2)
{
    void *v1;

    self->vt = ((struct class_1465f4730_vtbl *)((void *)&g_1465f4730));
    self->f0x134_32 = 0;
    v1 = (void *)self->f0x138_64;
    if ((uint64_t)self + 320 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x130_32 = 1;
    self->f0x138_64 = 0;
    ((struct class_1465f45d0 *)((struct class_1465f45d0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
