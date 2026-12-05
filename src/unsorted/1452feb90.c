#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452feb90.h"
#include "unsorted/140076200.h"

void sub_1452feb90(struct s_1452feb90_0 *a1, uint16_t a2)
{
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a1->f0x14_32 - 1;
    a1->f0x14_16 = v1;
    v2 = (void *)a1->f0x28_64;
    *(uint16_u *)(v2 + ((uint32_t)v1 << 4) + 10) = a2;
    v3 = a1->f0x10_32;
    if (v3 != a2) {
        return;
    }
    v4 = v3;
    for (;;) {
        if ((int32_t)v4 < 2) {
            v5 = (uint32_t)-(int32_t)(v3 == 0);
            break;
        }
        v4 = v4 - 1;
        v5 = (uint32_t)v4;
        if (*(uint64_u *)(v2 + (v5 << 4)) != 0) break;
    }
    a1->f0x10_32 = v5;
    return;
}
