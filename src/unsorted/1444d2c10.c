#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2c10.h"
#include "unsorted/140057970.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/140e5efb0.h"

int32_t sub_1444d2c10(struct s_1407cd3d0_1 *a1, void *a2, struct s_1444d2c10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_38;
    uint8_t local_30[10];

    v1 = sub_140e5efb0(a2 + 16, local_30);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint8_t *)&local_30[8] = *(uint8_t *)(a2 + 32);
    *(uint8_t *)&local_30[9] = *(uint8_t *)(a2 + 33);
    sub_1407cd3d0(&local_38, a1, local_30);
    v2 = local_38;
    a3->f0x8_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a3->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0xcc8de51f;
    return (uint64_t)(uint32_t)v1;
}
