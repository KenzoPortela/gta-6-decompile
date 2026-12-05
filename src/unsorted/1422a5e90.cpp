#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a5e90.h"
#include "unsorted/1401f6e60.h"
#include "unsorted/140669c40.h"
#include "unsorted/142261740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1457988c0.h"

void sub_1422a5e90(struct s_1422a5e90_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) - 16;
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 432)));
    v2 = a1->f0x1b8_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    a1->f0x1b8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
