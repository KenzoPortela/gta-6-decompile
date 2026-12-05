#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141792100.h"
#include "unsorted/14074f330.h"

uint64_t sub_141792100(struct s_141792100_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4, *v7;

    a1->f0x128_64 = 0;
    a1->f0xe4_32 = 0xffffffff;
    a1->f0x118_64 = 0;
    a1->f0x135_16 = 0;
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 64);
            if (v4 != NULL) {
                v2 = VCALL(v4, 2)(v4, 0);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0xac_32;
    if (v5 == 0) {
        return v2;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)((void *)a1 + v6 + 176);
        if (v7 != NULL) {
            v2 = VCALL(v7, 2)(v7, 0);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v5 << 3 != v6);
    return v2;
}
