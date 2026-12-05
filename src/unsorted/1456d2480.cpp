#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d2480.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14047c690.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14529c080.h"
#include "unsorted/1453896f0.h"

struct class_14656a520 *class_14656a520__vf0(struct class_14656a520 *self, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_1456d2480_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_14503e5c0_0 *)self->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    self->vt = ((struct class_14656a520_vtbl *)((void *)&g_146632e80));
    v2 = (struct s_1456d2480_32 *)self->f0x20_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)v2->f0x0_64;
        if (v3 != (uint64_t)class_14656a440__vf0) {
            ((fn_t)v3)(v2, 1);
        } else {
            class_14656a440__vf0((struct class_14656a440 *)v2, 1);
        }
        self->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, self);
    }
    return self;
}
