#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a99500.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14020a340.h"
#include "unsorted/140333c90.h"
#include "unsorted/141907f60.h"
#include "unsorted/1457d1ec0.h"

void sub_144a99500(struct s_144a99500_0 *a1, struct s_144a99500_1 *a2)
{
    uint32_t v1, v3, v4;
    int32_t v2;

    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x40_32;
        if (v2 == 16) {
            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
        } else {
            v3 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v1 + 40);
            a1->f0x40_32 = v2 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2)) = v3;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < a2->f0x8_32);
    return;
}
