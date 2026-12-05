#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0950.h"
#include "unsorted/140006c10.h"

void sub_1455c0950(struct s_1455c0950_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            *(uint64_u *)(v3 + 44) = 8;
            *(uint64_u *)(v3 + 20) = 2;
            v2 = v2 + 132;
            if (((uint64_t)v1 << 7) + ((uint64_t)v1 << 2) == v2) break;
        }
    }
    a1->f0xc_32 = 0;
    return;
}
