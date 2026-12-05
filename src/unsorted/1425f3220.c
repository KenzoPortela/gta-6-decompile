#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f3220.h"
#include "unsorted/140038430.h"
#include "unsorted/14011f640.h"
#include "unsorted/140d3bee0.h"
#include "unsorted/14162dda0.h"
#include "unsorted/1425bef70.h"

float sub_1425f3220(struct s_1425f3220_0 *a1)
{
    uint32_t v1;
    float v2;

    if ((uint8_t)sub_1425f32b0() == 0 || *(uint8_t *)&g_147659990 != 1 || *(uint64_u *)&g_148fcfc48 == 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_64 = (uint64_t)v_ashr32x4(v_shl32x4(v_zext8to32x4((uint32_t)*(uint16_u *)&g_147659991), 31), 31) & 0x3f8000003f800000;
    v2 = 1.0f / (float)*(int32_u *)&g_14765998c;
    a1->f0xc_f32 = v2;
    return v2;
}

int8_t sub_1425f32b0(void)
{
    return *(uint8_t *)(g_14765a53c + *(int32_u *)&g_14a210d14) ^ 1;
}
