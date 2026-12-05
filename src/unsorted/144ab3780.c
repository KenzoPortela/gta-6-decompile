#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab3780.h"
#include "unsorted/140001000.h"
#include "unsorted/1400725c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/144aad3a0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

uint64_t sub_144ab3780(struct s_144ab3780_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6;
    struct s_1400f70b0_0 *v2;
    int32_t v3;
    uint64_t v4, v5, v7, v9;
    float v8, v10;
    struct s_144aad3a0_0 *v11;
    uint8_t local_40b8[60];
    uint32_t local_407c;
    uint8_t local_4078[16];
    uint128_t local_4068;
    uint8_t local_4058[16384];

    __chkstk();
    local_407c = 0x3fffff;
    *(uint128_t *)local_4078 = 0;
    if (a4 != 0) {
        sub_1400bf810(a4, &local_407c, 0);
        v1 = ~local_407c;
        if ((v1 & 0x3fffff) == 0) {
            *(uint128_u *)a1 = 0;
            return v1;
        }
    }
    v2 = *(ptr_u *)&g_14a9ec940;
    local_4068 = *(uint128_t *)a2;
    v3 = (uint32_t)sub_144f8d270(v2, &local_4068, a3, local_4058, 1024, 0);
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a5;
        v7 = 0;
        v8 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
        do {
            v9 = (uint64_t)local_40b8 + v7;
            v10 = *(float_u *)(v9 + 104);
            if (!(v8 > v10)) goto continue_b7;
            v11 = (struct s_144aad3a0_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v9 + 96) - 1780));
            if ((uint8_t)sub_144aad3a0(v11, local_407c, v6) != 0) {
                sub_141fbbac0(v11, local_4078, 2);
                v8 = v10;
            }
        continue_b7:
            v7 = v7 + 16;
        } while ((uint64_t)(uint32_t)v3 << 4 != v7);
        v4 = *(uint64_u *)local_4078;
        v5 = *(uint64_u *)&local_4078[8];
    }
    a1->f0x0_32 = v4;
    a1->f0x4_32 = (uint32_t)(v4 >> 32);
    a1->f0x8_32 = v5;
    a1->f0xc_32 = (uint32_t)(v5 >> 32);
    return v5 >> 32;
}
