#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c47290.h"
#include "unsorted/144f466b0.h"

void sub_141c47290(struct s_141c47290_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        sub_144f466b0(a1); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (*(uint8_t *)(v4 + 400) != 1) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)*(uint64_u *)(v4 + 352);
        }
        *(uint64_u *)(v4 + 380) = v5;
        *(uint32_u *)(v4 + 388) = (uint32_t)(v5 >> 64);
        v3 = v3 + 416;
        if ((uint64_t)v1 * 416 == v3) {
            sub_144f466b0(a1); return;
        }
    }
}
