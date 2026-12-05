#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246f930.h"
#include "unsorted/140094900.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140c25b30.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1452b3070.h"

void sub_14246f930(struct class_14662c270 *a1, uint64_t a2, struct s_1404a7310_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_3d8;
    uint8_t local_5e[29];

    if (sub_144da31b0(a3) == 0) {
        v1 = a5;
        sub_1452b3070(&local_3d8);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        *(uint8_t *)&local_5e[22] = 0;
        local_3d8 = *(uint128_t *)a4;
        if (v1 != 0xe38fcf16) {
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v1,   &v2);
            *(uint32_u *)&local_5e[18] = v2;
        }
        sub_1404a72c0(a1, a2, a3, &local_3d8, 1);
        sub_144de1380(local_5e);
    }
    return;
}
