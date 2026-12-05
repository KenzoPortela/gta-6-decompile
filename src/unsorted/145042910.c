#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145042910.h"
#include "unsorted/140188d30.h"
#include "unsorted/141ffa370.h"

int32_t sub_145042910(struct s_145042910_0 *a1)
{
    uint32_t v1, v4, v6;
    void *v2, *v7;
    uint64_t v3, v5, v8, v9;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = sub_140189780(a1, *(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
            v4 = v4 + (uint32_t)v5;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    } else {
        v4 = 0;
    }
    v6 = a1->f0x4c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x50_64;
        v8 = 0;
        for (;;) {
            v9 = sub_140189780(a1, *(uint64_u *)(v7 + v8));
            v8 = v8 + 8;
            v4 = v4 + (uint32_t)v9;
            if ((uint64_t)v6 << 3 == v8) break;
        }
    }
    return v4;
}
