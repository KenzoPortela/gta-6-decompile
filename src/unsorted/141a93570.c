#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a93570.h"
#include "unsorted/1408260b0.h"
#include "unsorted/145820130.h"

void sub_141a93570(struct s_141a93570_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 == 0) {
        sub_1408260b0((void *)a1 + 16);
        sub_145820190(a1); return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x18_64;
        v4 = v3 != 1 ? v3 + (uint64_t)&a1->f0x18_64 : 0;
        v5 = *(uint64_u *)(v4 + v2);
        if (v5 == 1) goto continue_b5;
        v6 = v5 + v4;
        if (-v6 != v2) {
            v7 = (void *)(v6 + v2);
            VCALL(v7, 2)(v7, 1);
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 << 3 != v2);
    sub_1408260b0((void *)a1 + 16);
    sub_145820190(a1); return;
}
