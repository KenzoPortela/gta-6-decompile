#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e5c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14087d240.h"
#include "unsorted/141d12a40.h"
#include "unsorted/14234e2b0.h"
#include "unsorted/144d9a260.h"

void sub_14234e5c0(struct s_14234e5c0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) - 8;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 392)));
    v2 = a1->f0x190_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x190_64 = 0;
    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
