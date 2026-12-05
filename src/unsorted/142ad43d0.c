#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad43d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_142ad43d0(struct s_142ad43d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v3 + 8));
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
