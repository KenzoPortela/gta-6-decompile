#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d6500.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1406ca320.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450021b0.h"

int8_t sub_1457d6500(uint64_t a1, uint32_t a2)
{
    struct s_1457d6500_32 *v1;
    struct s_1457d6500_33 *v2;
    struct s_1457d6500_34 *v3;
    uint64_t v4, v5;
    uint8_t local_40[36];

    if ((a2 >> 20) & 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1457d6500_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1457d6500_34 *)sub_1450021b0(v2->f0x688_64);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 == 2 && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
        v4 = a1 & 0xfffffffffffffff0;
        if (sub_1406ca320(v3) == v4) {
            *(ptr_u *)local_40 = v3;
            *(ptr_u *)&local_40[8] = v1;
            *(uint64_u *)&local_40[16] = 0;
            *(uint32_u *)&local_40[32] = 0x10000;
            *(uint64_u *)&local_40[24] = 0x3e19999a3f800000;
            v5 = sub_143d5e280(local_40);
            return (uint32_t)v5 != -1;
        }
    }
    return 0;
}
