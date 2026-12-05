#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145726df0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14016c040.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14054f830.h"
#include "unsorted/140be4f10.h"
#include "unsorted/140f1a0c0.h"
#include "unsorted/141158110.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141312040.h"
#include "unsorted/141460120.h"
#include "unsorted/14195f600.h"
#include "unsorted/141b5a8a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fcdf50.h"
#include "unsorted/145299740.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452fe1a0.h"

void sub_145726df0(struct class_1466abb60 *a1)
{
    struct s_145726df0_32 *v1;
    struct s_1452dfc40_1 *v2;
    uint64_t v3;
    struct s_145726df0_36 *v4;
    struct s_145726df0_37 *v5;
    uint8_t v6;
    struct s_145726df0_33 *v7;
    struct s_145726df0_34 *v8;
    struct s_145726df0_35 *v9;
    uint32_t local_24;

    v1 = (struct s_145726df0_32 *)a1->f0x10_64;
    v2 = (struct s_1452dfc40_1 *)sub_145726f60(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 608)));
    if ((a1->f0x2d0_8 & 1) != 0) {
        v3 = sub_144eb3780(v1->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_145726df0_36 *)sub_144eb37f0(((void *)(v3 + 64)));
            if (v4 != NULL) {
                if ((uint8_t)sub_1403f47a0(v4, v1->f0xfa_8) != 0) {
                    v5 = (struct s_145726df0_37 *)sub_141460980(v4->f0x9c_32);
                    if (v5 != NULL) {
                        sub_14195f600(v5->f0x14_32, 0, 0);
                    }
                }
            }
        }
    }
    v6 = a1->f0x2d0_8;
    if ((v6 & 1) != 0) {
        a1->f0x2d0_8 = v6 & 0xfe;
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), v2, 0);
    v7 = (struct s_145726df0_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if (sub_144fcdf50(v7) == 0) {
        return;
    }
    v8 = (struct s_145726df0_34 *)sub_144da10f0(v7->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_145726df0_35 *)sub_144eb7510(((struct s_14019bd30_0 *)(v8->f0x650_64)), 402);
        if (v9 != NULL && (v9->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            local_24 = 0;
            sub_141312040(v9, &local_24, 0, 0);
        }
    }
    return;
}

struct class_1466aadb0 *sub_145726f60(struct s_145726f60_0 *a1, struct s_144fa06b0_0 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    struct class_1466aadb0 *v5;
    struct s_145726f60_32 *v6;
    uint128_t local_208;
    uint128_t local_1f8;
    uint32_t local_1e8;
    uint8_t local_1d8[8];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[216];

    *(uint128_t *)local_1b8 = 0;
    sub_144fa06b0(a2, ((uint64_t)(local_1b8)));
    ((struct class_146714218 *)((struct class_146714218 *)local_1a8))->ctor();
    *(uint32_u *)&local_1a8[212] = 0x420c0000;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_1f8 = v1;
    sub_144dc3790(&local_1f8, local_1d8);
    v2 = (uint32_t)-(int32_t)(*(float_u *)&local_1d8[4] < *(float_u *)&local_1b8[4]);
    local_208 = v1;
    sub_144dc3790(&local_208, &local_1e8);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_1e8) < *(float_u *)local_1b8), 0xc6f33333, 0x46f33333);
    local_1c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v_select32x4(v2, 0xc6f33333, 0x46f33333), 0, 4, 1, 5), 0x42200000, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    sub_1452fe1a0(local_1a8, &local_1c8);
    v4 = *(uint32_u *)&local_1a8[64];
    if (!((v4 >> 23) & 1)) {
        *(uint32_u *)&local_1a8[64] = v4 | 0x800000;
    }
    v5 = (struct class_1466aadb0 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_1466aadb0 *)(v5))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 0, -1.0f, 0xbf800000);
    }
    v6 = (struct s_145726f60_32 *)sub_145299740(a1->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x22c_32 = 40;
    }
    return v5;
}
