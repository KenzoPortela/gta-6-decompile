#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb6b10.h"
#include "unsorted/1400bb520.h"
#include "unsorted/140178600.h"
#include "unsorted/141c47130.h"
#include "unsorted/141c47290.h"

void sub_144bb6b10(struct s_144bb6b10_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    if (a1->f0x0_8 != 1) {
        sub_141c47290((void *)a1 + 32); return;
    }
    sub_144bb6b30(a1, __noarg, a3, a4); return;
}

void sub_144bb6b30(struct s_144bb6b30_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5;

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        sub_1400bbc00(a1, __noarg, a3, a4); return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint8_t *)(v4 + 400) != 1) {
            v5 = 0;
        } else {
            a4 = *(ptr_u *)(v4 + 352);
            v5 = *(uint128_t *)a4;
        }
        *(uint64_u *)(v4 + 380) = v5;
        *(uint32_u *)(v4 + 388) = (uint32_t)(v5 >> 64);
        v3 = v3 + 416;
    } while ((uint64_t)v1 * 416 != v3);
    sub_1400bbc00(a1, __noarg, v3, a4); return;
}
