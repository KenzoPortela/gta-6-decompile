#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14428b0f0.h"
#include "unsorted/1407e8f20.h"
#include "unsorted/144d9a260.h"

void sub_14428b0f0(struct s_14428b0f0_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    sub_1407e8f20(a1);
    v1 = (void *)a1->f0xa8_64;
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 96;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    return;
}
