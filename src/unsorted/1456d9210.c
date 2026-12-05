#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d9210.h"
#include "unsorted/1400c1000.h"
#include "unsorted/144d9a260.h"

uint128_t sub_1456d9210(struct s_1456d9210_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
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
