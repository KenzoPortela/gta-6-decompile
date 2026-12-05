#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f011a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14529bf60.h"
#include "unsorted/1453896f0.h"

struct class_146632ec0 *class_146632ec0__deleting_dtor(struct class_146632ec0 *self, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v3;

    self->vt = ((struct class_146632ec0_vtbl *)((void *)&g_146632ec0));
    v1 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    self->vt = ((struct class_146632ec0_vtbl *)((void *)&g_146632e80));
    v2 = (void *)self->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        self->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, self);
    }
    return self;
}
