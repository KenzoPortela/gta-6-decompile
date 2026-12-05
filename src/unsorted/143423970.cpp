#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143423970.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f8c10.h"
#include "unsorted/14012d480.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/143423b30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455db8cc.h"

void class_146402600::vf4(void *a2)
{
    struct s_143423970_33 *v1;
    struct s_143423970_34 *v2;
    struct s_143423970_35 *v3;
    void *v4;
    uint64_t v5, v7, v8;
    struct s_143423970_37 *v6;
    uint8_t local_368[16];
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = (struct s_143423970_34 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143423970_35 *)sub_144f1f810(v2->f0x1b0_32);
        if (v3 != NULL) {
            local_348 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_348, local_368);
            v4 = (void *)v3->f0x18_64;
            if (v4 != NULL) {
                if ((uint8_t)VCALL(v4, 8)(v4, local_368)   != 0) {
                    this->f0x320_32 = v3->f0x14_32;
                    return;
                }
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
            }
        }
    }
    local_358 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_358, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab773b8;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[44] = 1024;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v5;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_309[65] = (void *)sub_1434249e0;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v6 = ((struct s_140050480_35 *)(*(ptr_u *)&local_330[8]));
    if (v6 != NULL) {
        this->f0x320_32 = v6->f0x14_32;
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    v7 = *(uint64_u *)&local_2a1[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_309[81];
    if (v8 == 0) {
        return;
    }
    ((fn_t)v8)((uint64_t)local_309 & 0xfffffffffffffff0);
    return;
}
