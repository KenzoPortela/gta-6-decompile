#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bec5a0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_142bec5a0(uint64_t a1, struct s_142bec5a0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v3 + 8));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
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
