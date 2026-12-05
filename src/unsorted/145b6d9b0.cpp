#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6d9b0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14011f640.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145432060.h"
#include "unsorted/145b6d3f0.h"
#include "unsorted/145b6da70.h"
#include "unsorted/145b6da90.h"

void class_146186410::vf1()
{
    float v1, v2;
    struct s_1451d1b40_0 *v3;
    uint8_t local_50[24];

    ((struct class_1463da810 *)((struct class_1463da810 *)this))->vf1();
    v1 = (float)*(int32_u *)&g_1492d7924;
    v2 = (float)*(int32_u *)&g_1492d7928;
    v3 = (struct s_1451d1b40_0 *)sub_14073b020(this);
    *(uint64_u *)local_50 = 0;
    *(float_u *)&local_50[8] = v1;
    *(float_u *)&local_50[12] = v2;
    *(uint64_u *)&local_50[16] = 0x3f80000000000000;
    sub_1451d1b40(v3, ((struct s_140001830_35 *)(local_50)));
    sub_145432060(v3, 0.0, 1.0f, 1.0f, 0, 0, 0x3f800000);
    this->f0x8a0_8 = this->f0x8a0_8 | 1;
    this->f0x894_32 = 1000;
    sub_145b6da90(20); return;
}
