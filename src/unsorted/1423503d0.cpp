#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423503d0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void sub_1423503d0(struct s_1423503d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) - 32;
    if (a1->f0x1f2_16 != 0) {
        v2 = a1->f0x1e8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)a1 + 32)))->dtor();
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
