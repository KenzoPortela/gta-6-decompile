#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2cc0.h"
#include "unsorted/140057970.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/1444d3710.h"

void sub_1444d2cc0(struct s_1407cd3d0_1 *a1, struct s_1444d2cc0_1 *a2, struct s_1444d2cc0_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_40;
    uint8_t local_38[18];

    *(uint32_u *)&local_38[8] = 0;
    if ((uint8_t)sub_1444d3710((void *)a2 + 16, local_38) == 0) {
        return;
    }
    *(uint64_u *)&local_38[8] = a2->f0x20_64;
    *(uint8_t *)&local_38[16] = a2->f0x28_8;
    *(uint8_t *)&local_38[17] = a2->f0x29_8;
    sub_1407cd3d0(&local_40, a1, local_38);
    v1 = local_40;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x53c3b40a;
    return;
}
