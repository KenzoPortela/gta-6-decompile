#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c9c30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_1456c9c30(struct s_1456c9c30_0 *a1, int32_t a2)
{
    void *v1, *v7;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1456c9c30_32 *v5, *v6;
    uint64_t local_30;

    sub_144fc9930(&local_30, 0);
    v1 = (void *)sub_144d9c140(8, (int64_t)a2 << 3);
    sub_144fd9d80(local_30);
    v2 = (uint32_t)a2;
    memset(v1, 0, v2 << 3);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a1->f0x0_64 + (v4 << 3));
            while (v5 != NULL) {
                v6 = (struct s_1456c9c30_32 *)v5->f0x10_64;
                v7 = v1 + (((((uint64_t)v5->f0x0_32 << 32) | v5->f0x4_32) % v2) << 3);
                v5->f0x10_64 = *(uint64_u *)v7;
                *(ptr_u *)v7 = v5;
                v5 = v6;
            }
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    a1->f0x8_32 = a2;
    sub_145507240(a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v1;
    return;
}
