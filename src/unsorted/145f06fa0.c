#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f06fa0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/141301850.h"
#include "unsorted/14190df50.h"

struct s_145f06fa0_0 *sub_145f06fa0(struct s_145f06fa0_0 *a1, struct class_1462e6510 *a2, void *a3, struct s_141302cd0_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14190df50_1 *v1;
    void *v2;
    struct s_145f06fa0_32 *v3, *v5;
    struct s_145f06fa0_33 *v4, *v6;
    uint32_t v7, v8;

    v1 = (struct s_14190df50_1 *)a5;
    v2 = (void *)a6;
    a1->f0x0_64 = (uint64_t)a2;
    sub_141302cd0((void *)a1 + 16, a4);
    a1->f0x60_32 = 0;
    sub_14190df50((void *)a1 + 104, v1);
    v3 = *(ptr_u *)a3;
    a1->f0xa8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x10_32 = v3->f0x10_32 + 1;
        v4 = (struct s_145f06fa0_33 *)v3->f0x18_64;
        if (v4 != NULL) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
        }
    }
    a1->f0xb0_32 = *(uint32_u *)v2;
    v5 = *(ptr_u *)a3;
    if (v5 == NULL) {
        return a1;
    }
    v6 = (struct s_145f06fa0_33 *)v5->f0x18_64;
    v7 = v5->f0x10_32;
    v5->f0x10_32 = v7 - 1;
    if (v7 == 1) {
        VCALL(v5, 0)(v5, 1);
    }
    if (v6 != NULL) {
        v8 = v6->f0x10_32;
        v6->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    return a1;
}
