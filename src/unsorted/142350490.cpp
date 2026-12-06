#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350490.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_1461a9ca0 *sub_142350490(struct s_142350490_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint64_t v2;

    v1 = (void *)a1 - 16;
    if (a1->f0x202_16 != 0) {
        v2 = a1->f0x1f8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)a1 + 48)))->dtor();
    sub_14232d3e0(v1);
    if (a2 != 0) {
        sub_144d9c130(v1, 32);
    }
    return v1;
}
