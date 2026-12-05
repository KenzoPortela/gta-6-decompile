#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a89040.h"
#include "unsorted/1408d82b0.h"
#include "unsorted/14571fe80.h"

void sub_145a89040(struct s_145a89040_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x2c_32;
    if (v1 != a1->f0x28_32) {
        v2 = v1;
    } else {
        sub_14571fe80((void *)a1 + 40, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x2c_32;
    }
    v3 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}
