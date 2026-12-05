#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145757840.h"
#include "unsorted/140661a20.h"
#include "unsorted/14131c000.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/144d9a260.h"

uint128_t sub_145757840(struct s_145757840_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_32 = 0x1ffff;
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_14131d9d0(v5);
                sub_144d9c130(v5);
            }
            *(uint64_u *)v4 = 0;
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)((void *)a1 + 8) = 0;
    return 0;
}
