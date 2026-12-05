#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454d560.h"
#include "unsorted/140007d70.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140ed27e0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

void sub_14454d560(struct class_14662aab0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    struct s_14454d560_34 *v4;
    uint8_t local_3f8[890];
    uint8_t local_7e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(sub_14506c3d0(v1),   &v2);
    if (as_f32((uint32_t)v2) >= 1.0f) {
        if ((uint8_t)sub_144e6bf20() == 0) {
            return;
        }
    }
    v3 = (void *)a1 + 120;
    if (sub_144da31b0(v3) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v4 == NULL) {
        return;
    }
    sub_1452b3070(local_3f8);
    *(uint8_t *)&local_7e[22] = 0;
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 0x80;
    sub_14544b920(local_3f8, 0x75277538, a3, 1);
    sub_14544b920(local_3f8, 0xf225307e, a4, 1);
    sub_14544b920(local_3f8, 0x75c7d0b6, a2, 1);
    sub_1404a72c0(a1, v4->f0x48_64, v3, local_3f8, 1);
    sub_144de1380(local_7e);
    return;
}
