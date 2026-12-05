#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031630.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013900.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145237d80.h"

struct class_14646d6d0 *class_14646d6d0__deleting_dtor(struct class_14646d6d0 *self, uint32_t a2)
{
    *(v256_u *)(((char *)((void *)self)) + 736) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14646d6d0_vtbl *)((void *)&g_14646d530));
    sub_144fb0750(((void *)(self->f0x268_64)));
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
