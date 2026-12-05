#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426a1ca0.h"

void sub_1426a1ca0(struct s_1426a1ca0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = a1->f0x28_32;
    do {
        v5 = *(uint32_u *)(v2 + v3 + 16);
        if (v5 < v4) {
            a1->f0x28_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    return;
}
