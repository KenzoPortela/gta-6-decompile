#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230acb0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141482200.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/141d82410.h"
#include "unsorted/144d9a260.h"

void sub_14230acb0(struct s_14230acb0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 32;
    sub_141d82410(((void *)(a1->f0x20_64)), a1->f0x2a_16);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
