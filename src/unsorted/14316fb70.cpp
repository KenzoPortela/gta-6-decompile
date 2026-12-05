#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14316fb70.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/143169a00.h"
#include "unsorted/14316fb50.h"
#include "unsorted/144f97130.h"

void class_1463d1050::vf2()
{
    struct class_1463d1050 *self = this;
    struct class_1463d1050 *v1;
    void *v2;

    v1 = (struct class_1463d1050 *)sub_144f97130(40);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_1463d1050_vtbl *)((void *)&g_1463d1050));
    return;
}
