#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e08e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1414e5ca0.h"
#include "unsorted/1454579f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571d5b0.h"

void sub_1451e08e0(struct s_1451e08e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4;
    struct s_1451e08e0_34 *v2;
    uint8_t local_38[16];

    v1 = a1->f0x438_32;
    if ((uint8_t)((v1 & a2) == 0) != a4) {
        return;
    }
    a1->f0x438_32 = v1 ^ a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (a4 != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        v4 = ((uint64_t)(a4 ^ 1) << 2) + 7;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        if (a4 != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        v4 = ((uint64_t)(a4 ^ 1) << 2) + 7;
    }
    *(uint32_u *)local_38 = (a3 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_38[4] = v4;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[12] = v3;
    sub_14571d5b0((void *)a1 + 8, local_38);
    return;
}
