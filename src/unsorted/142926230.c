#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142926230.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"

void sub_142926230(struct s_142926230_0 *a1, struct s_142926230_1 *a2, struct s_142926230_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7;

    a1->f0x0_64 = 0x100000002;
    a1->f0x88_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            *(uint64_u *)((void *)a1 + v3 + 8) = *(uint64_u *)((void *)a2 + v3 + 8);
            v2 = v2 + 1;
        } while ((v1 < 16 ? v1 : 16) != v2);
        a1->f0x88_32 = v2;
    }
    a1->f0x110_32 = 0;
    v4 = a3->f0x80_32;
    v5 = v4 < 16 ? v4 : 16;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = v6 << 3;
            v6 = v6 + 1;
            *(uint64_u *)((void *)a1 + v7 + 144) = *(uint64_u *)((void *)a3 + v7);
        } while (v5 != v6);
        a1->f0x110_32 = v5;
    }
    return;
}
