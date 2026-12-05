#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145524f60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14052f6a0.h"

int32_t sub_145524f60(struct s_145524f60_0 *a1)
{
    uint32_t v1, v4, v7;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = 0;
        do {
            *(uint64_u *)(v2 + v3) = 0xff7fffffff7fffff;
            *(uint64_u *)(v2 + v3 + 8) = 0xff7fffffff7fffff;
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v4 = a1->f0x6c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x70_64;
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0xff7fffffff7fffff;
            *(uint64_u *)(v5 + v6 + 8) = 0xff7fffffff7fffff;
            v6 = v6 + 16;
        } while ((uint64_t)v4 << 4 != v6);
    }
    v7 = *(uint32_u *)&g_14abbef44;
    a1->f0xa4_32 = v7;
    return v7;
}
