#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e91e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1410433e0.h"
#include "unsorted/141043870.h"
#include "unsorted/141310a80.h"
#include "unsorted/1413afe20.h"
#include "unsorted/142e8ad20.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1450f80c0.h"
#include "unsorted/1455db8cc.h"

void sub_142e91e50(struct s_142e91e50_0 *a1)
{
    struct s_142e91e50_33 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11;
    bool v5;
    void *v7;
    struct class_1465283f0 *v8;
    uint8_t local_90[120];

    if (a1->f0x0_64 != 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    a1->f0x0_64 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465283f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465283f0 *)(v8))->ctor_5();
            *(uint32_u *)(((char *)((void *)v8)) + 32) = 1;
            *(uint64_u *)(((char *)((void *)v8)) + 40) = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 48) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 36) = 1;
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466dfc30));
            a1->f0x0_64 = (uint64_t)v8;
            sub_142e8ad20(a1);
            v9 = ((uint64_t)(sub_1450f80c0(0xb905d604)));
            *(uint32_u *)local_90 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v11 = *(uint64_u *)v10;
            if (v11 == 0) {
                *(uint32_u *)local_90 = 0;
            }
            *(uint32_u *)&local_90[4] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint64_u *)v10;
            }
            if (v11 == 0) {
                *(uint32_u *)&local_90[4] = 0;
            }
            *(uint32_u *)&local_90[8] = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint32_u *)&local_90[32] = 0;
            *(uint64_u *)&local_90[104] = 0;
            *(v256_u *)&local_90[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_90[72] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_90[112] = v9;
            sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(a1->f0x0_64)), ((struct s_141043640_1 *)(local_90)), 0, 0, 0, 0, 0, 0))), 0);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
