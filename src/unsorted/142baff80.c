#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baff80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_142baff80(uint64_t a1, struct s_142baff80_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 20) = 0;
            v5 = v4 + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
