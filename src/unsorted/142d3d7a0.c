#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3d7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/1406294e0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140c97860.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2f40.h"

void sub_142d3d7a0(struct class_146369b70 *a1, struct s_142d3d7a0_1 *a2, struct s_142d3d7a0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_140c988d0_0 *v5;
    uint8_t local_428[392];
    uint8_t local_2a0[216];
    uint8_t local_1c8[148];
    uint8_t local_40[24];

    if (sub_144f200a0(a3->f0x28_32) == 0) {
        return;
    }
    if (sub_144f99170(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1452a2590(local_1c8);
    *(uint32_u *)&local_1c8[144] = 0x831f2eb8;
    sub_140fc3930(local_1c8, a3);
    v1 = a1->f0x60_32 == 2 ? 1600 : (a4 != 0 ? (uint32_t)1600 : 1200);
    v2 = *(uint32_u *)&g_14abbef40 + v1;
    a1->f0x18_32 = v2;
    if (a1->f0x27_8 == 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x18_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.0030517578f) + (uint64_t)v2 + 50;
    }
    sub_140908a10(local_428, 0, 19, v1, local_1c8, 0, 1);
    v5 = (struct s_140c988d0_0 *)sub_144f99170(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_1452a2f40(v5, (void *)a1 + 48, local_428);
        sub_140c988d0(v5);
    }
    a1->f0x26_8 = 0;
    a1->f0x140_32 = *(uint32_u *)&g_14abbef40;
    sub_1452a2430(local_2a0);
    sub_1452a2430(local_40);
    return;
}
