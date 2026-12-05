#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554fad0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144f90330.h"
#include "unsorted/14588f860.h"

void *sub_14554fad0(struct s_14554fad0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14588f860(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    if (v3 != NULL) {
        *(uint64_u *)v4 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v4 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v4 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(v4 + 24) = 0xff7fffffff7fffff;
    }
    return v4;
}
