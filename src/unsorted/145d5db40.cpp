#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5db40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a82490.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145237d80.h"

struct class_14646e1d0 *class_14646e1d0::deleting_dtor(uint32_t a2)
{
    struct class_14646e1d0 *self = this;
    uint64_t v1;
    void *v2;

    self->vt = ((struct class_14646e1d0_vtbl *)((void *)&g_14646d210));
    v1 = self->f0x328_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v2 = (void *)self->f0x320_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
