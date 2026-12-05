#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455183b0.h"
#include "unsorted/140048c30.h"
#include "unsorted/1457bdfd0.h"

void *class_1462fc810__vf39(struct class_1462fc810 *self)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)self->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 312);
    if (v2 != (uint64_t)class_1462fcaa0__vf39) {
        return ((fn_t)v2)(v1);
    }
    return v1;
}
