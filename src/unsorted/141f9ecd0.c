#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9ecd0.h"
#include "unsorted/14166a740.h"

void sub_141f9ecd0(struct s_141f9ecd0_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;

    if (a1 == NULL || (int8_t)a1->f0x160_8 >= 0) {
        return;
    }
    v1 = a1->f0x228_64;
    v2 = (void *)a1->f0x218_64;
    v3 = a1->f0x214_32;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + v4) == v1) {
                return;
            }
            v4 = v4 + 8;
            if ((uint64_t)v3 << 3 == v4) break;
        }
    }
    if (v3 != a1->f0x210_32) {
        v5 = v3;
    } else {
        sub_14166a740((void *)a1 + 528, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = a1->f0x214_32;
        v2 = (void *)a1->f0x218_64;
    }
    a1->f0x214_32 = (uint32_t)v5 + 1;
    *(uint64_u *)(v2 + (v5 << 3)) = v1;
    return;
}
