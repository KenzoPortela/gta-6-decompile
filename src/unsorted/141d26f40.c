#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d26f40.h"
#include "unsorted/141ca8040.h"
#include "unsorted/144d9a260.h"

void sub_141d26f40(struct s_141d26f40_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 26) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
