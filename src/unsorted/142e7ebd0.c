#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7ebd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1409df920.h"
#include "unsorted/141285aa0.h"
#include "unsorted/1412d87c0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141795170.h"
#include "unsorted/142e62230.h"
#include "unsorted/142e63320.h"
#include "unsorted/144079490.h"
#include "unsorted/14550f720.h"
#include "unsorted/1455db8cc.h"

void sub_142e7ebd0(void *a1)
{
    struct s_140715f40_0 *v1;
    struct s_14056eb30_0 *v2;
    struct s_140715f40_0 *v3;
    void *v4;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_144079490_0 *v7;
    uint8_t local_b8[32];
    uint8_t local_98[128];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v1, &g_14678d1bb);
    sub_14550f720(local_98, "%s%s", &g_14678d1bb, a1);
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, local_98, "zmt") == 0) {
        sub_140704900(sub_140643cd0());
        v3 = (struct s_140715f40_0 *)sub_140643cd0();
        sub_140715f40(v3, &g_14678d1bb);
        sub_14550f720(local_98, "%s%s", &g_14678d1bb, a1);
        *(uint128_u *)&local_b8[8] = *(uint128_u *)&g_14a958660;
        *(ptr_u *)local_b8 = (void *)&g_14667d140;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4696;
            v6 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_b8[24] = *(uint64_u *)v5;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
            *(uint64_u *)&local_b8[24] = *(uint64_u *)v5;
        }
        v7 = *(ptr_u *)&g_14abcd240;
        *(uint8_t *)&local_b8[18] = *(uint8_t *)&local_b8[18] | 0x10;
        *(ptr_u *)v5 = local_b8;
        sub_142e7edd0(v7, local_98);
        sub_140704900(sub_140643cd0());
        *(ptr_u *)local_b8 = (void *)&g_14667d140;
        v8 = *(uint64_u *)&local_b8[24];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    } else {
        sub_142e7ed70(local_98);
        sub_140704900(sub_140643cd0());
    }
    return;
}

void sub_142e7ed70(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_142e7ee10(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147ed07c0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_142e7edd0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "xml", sub_142e64110(), &g_147ed07c0);
    return;
}

void sub_142e7ee10(struct s_142e7ee10_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a48ba0;
    return;
}
