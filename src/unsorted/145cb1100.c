#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb1100.h"
#include "unsorted/140148d10.h"
#include "unsorted/144f97130.h"
#include "unsorted/145791040.h"

void sub_145cb1100(struct s_145cb1100_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_144f97130(2);
    v2 = a1->f0x7c_32;
    if (v2 != a1->f0x78_32) {
        v3 = v2;
    } else {
        sub_145791040((void *)a1 + 120, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x7c_32;
    }
    v4 = (void *)a1->f0x80_64;
    a1->f0x7c_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(uint16_u *)v1 = a1->f0x3c_16;
    return;
}
