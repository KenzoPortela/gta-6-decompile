#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b625e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_143b625e0(uint64_t a1, struct s_143b625e0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 24;
        } while ((uint64_t)v2 * 24 != v3);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
