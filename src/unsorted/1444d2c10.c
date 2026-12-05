#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2c10.h"
#include "unsorted/140057970.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/140e5efb0.h"

void sub_1444d2c10(struct s_1407cd3d0_1 *a1, void *a2, struct s_1444d2c10_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_38;
    uint8_t local_30[10];

    if ((uint8_t)sub_140e5efb0(a2 + 16, local_30) == 0) {
        return;
    }
    *(uint8_t *)&local_30[8] = *(uint8_t *)(a2 + 32);
    *(uint8_t *)&local_30[9] = *(uint8_t *)(a2 + 33);
    sub_1407cd3d0(&local_38, a1, local_30);
    v1 = local_38;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0xcc8de51f;
    return;
}
