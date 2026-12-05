#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7d4a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e7d4e0.h"
#include "unsorted/144f2aa50.h"

void *class_1462e6510__vf69(struct class_1462e6510 *self, void *a2)
{
    uint64_t v1;

    v1 = sub_144f2b2d0(self->f0x9c_32);
    if (v1 == 0) {
        class_1462e68f0__vf69((struct class_1462e68f0 *)self, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 64);
    }
    return a2;
}
