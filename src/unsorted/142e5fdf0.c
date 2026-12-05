#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5fdf0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/142e5fce0.h"

void sub_142e5fdf0(struct s_142e5fdf0_0 *a1, void *a2, struct s_142e5fdf0_2 *a3)
{
    struct s_140140130_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint32_t local_14;

    v1 = (struct s_140140130_0 *)sub_142e5fce0(a1->f0xc_32, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = a1->f0x8_32;
        local_14 = 0;
        v4 = (uint64_t)&local_14;
    } else {
        if (v2 != 1) {
            return;
        }
        v5 = a1->f0x8_32;
        local_14 = 0;
        v3 = v5 | 0x100000000;
        v4 = (uint64_t)&local_14;
    }
    if ((uint8_t)sub_140140130(v1, v3, v4) != 0) {
        sub_14112fcd0(a3->f0x50_64, a1->f0x8_32, local_14);
    }
    return;
}
