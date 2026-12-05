#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142114c90.h"
#include "unsorted/140013e80.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/141a26380.h"
#include "unsorted/142114c30.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452f6e20.h"

void class_146336820__vf6(uint64_t a1, struct s_142114c90_1 *a2, struct s_142114c90_2 *a3)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    float v5;
    uint8_t local_58[48];

    if (a3->f0x0_8 == 1) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        v3 = a2->f0x28_64;
        v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(local_58, v1, v4, v3, v2);
        v5 = *(float_u *)sub_144fb42c0(&g_149e48c20, local_58);
        if (v5 >= 0.0f) {
            if (*(float_u *)(sub_145105480(a2) + 16) >= v5) {
                sub_141a26380(a2, 1);
                sub_140e9e6c0(a2, a3); return;
            }
        }
    }
    return;
}
