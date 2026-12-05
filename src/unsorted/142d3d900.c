#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3d900.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/1406294e0.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140c97860.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2ef0.h"
#include "unsorted/1452a2f40.h"

void sub_142d3d900(struct class_146369b70 *a1, struct s_142d3d900_1 *a2, struct s_142d3d900_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;
    struct s_140c988d0_0 *v5;
    uint8_t local_478[12];
    uint8_t local_438[392];
    uint8_t local_2b0[216];
    uint8_t local_1d8[148];
    uint8_t local_50[32];

    if (sub_144f200a0(a3->f0x28_32) == 0) {
        return;
    }
    if (sub_144f99170(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1452a2590(local_1d8);
    *(uint32_u *)&local_1d8[144] = 0x7a2075b7;
    sub_140fc3930(local_1d8, a3);
    v1 = *(uint32_u *)&g_14abbef40 + 1600;
    a1->f0x18_32 = v1;
    sub_1452a2ef0(local_478);
    *(uint32_u *)&local_478[8] = 1600;
    if (a1->f0x27_8 == 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.0030517578f);
        a1->f0x18_32 = (uint32_t)v4 + (uint64_t)v1 + 50;
        *(uint32_u *)&local_478[4] = v4 + 50;
    }
    sub_140ba5e90(local_438, 0, 19, local_478, local_1d8, 0, 0);
    v5 = (struct s_140c988d0_0 *)sub_144f99170(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_1452a2f40(v5, (void *)a1 + 48, local_438);
        sub_140c988d0(v5);
    }
    a1->f0x26_8 = 0;
    a1->f0x140_32 = *(uint32_u *)&g_14abbef40;
    sub_1452a2430(local_2b0);
    sub_1452a2430(local_50);
    return;
}
