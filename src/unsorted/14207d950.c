#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207d950.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080400.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/141551060.h"
#include "unsorted/1417ca7e0.h"
#include "unsorted/1452a2760.h"
#include "unsorted/1455db8cc.h"

void sub_14207d950(struct s_14207d950_0 *a1, struct s_1408b0940_2 *a2, struct s_1408b0940_1 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8, v11;
    struct s_14207d950_33 *v3;
    bool v7;
    void *v9, *v10, *v12;
    struct s_14207d950_36 *v13;

    v1 = a1->f0x194_32;
    if (v1 == a1->f0x190_32) {
        return;
    }
    a1->f0x194_32 = v1 + 1;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 408;
    *(uint64_u *)v2 = 0;
    v3 = *(ptr_u *)&g_14a02df88;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            *(uint64_u *)v10 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v11 == 0) {
                *(uint32_u *)(v10 + 8) = 0;
            }
            *(uint64_u *)(v10 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(v10 + 20) = 0x1ffff;
            v12 = v10 + 24;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
            *(ptr_u *)v2 = v10;
            sub_1452a29d0(v10, 1);
            v13 = *(ptr_u *)v2;
            if (v13 != NULL) {
                sub_1408b0940(v13, a3, a2, 2); return;
            }
            v13 = (struct s_14207d950_36 *)sub_141551060();
            if (v13 == NULL) {
                *(ptr_u *)v2 = v13;
                sub_1408b0940(v13, a3, a2, 2); return;
            }
            v13->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v11 == 0) {
                v13->f0x8_32 = 0;
            }
            v13->f0xc_64 = 0x1ffff0001ffff;
            v13->f0x14_32 = 0x1ffff;
            v13->f0x18_8 = v13->f0x18_8 & 0xfc;
            *(ptr_u *)v2 = v13;
            sub_1408b0940(v13, a3, a2, 2); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
