#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141745bf0.h"

int8_t sub_141745bf0(struct s_141745bf0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        if (a1->f0x34_32 != 0) {
            return 1;
        }
        return a1->f0x44_32 != 0;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    for (;;) {
        if ((~*(uint32_u *)(*(uint64_u *)(v2 + v3) + 72) & 0x3fffff) == 0) {
            return 1;
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    if (a1->f0x34_32 != 0) {
        return 1;
    }
    return a1->f0x44_32 != 0;
}
