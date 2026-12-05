#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e5e30.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140d5fa20.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_1416e5e30(struct s_1416e5e30_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint8_t local_25;
    uint32_t local_24;

    sub_140d3fc30(a1, &local_25, &local_24);
    v1 = local_25;
    if (v1 != 1) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x0_32;
    v3 = local_24;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 2;
    a1->f0x10_32 = v3;
    *(uint8_t *)a2 = v1;
    return;
}
