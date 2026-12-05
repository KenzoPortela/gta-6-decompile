#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142015610.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/1405249a0.h"
#include "unsorted/144decea0.h"
#include "unsorted/144f2aa50.h"

float sub_142015610(void)
{
    uint32_t v1;
    float v2;
    uint8_t local_50[24];
    uint8_t local_38[16];
    uint8_t local_28[24];

    sub_144f2b0e0(local_28);
    sub_144decea0(local_50, local_28, 1);
    v1 = *(uint32_u *)local_50;
    *(uint64_u *)&local_50[8] = 0x10001;
    *(uint32_u *)&g_14856e514 = v1;
    *(uint64_u *)local_50 = 0x3f8000003f800000;
    *(uint64_u *)&local_50[16] = 0;
    sub_1400fe7d0(local_38, local_28, &g_14856e51c, local_50);
    v2 = *(float_u *)&g_14856e51c;
    *(uint8_t *)&g_14856e518 = v2 > *(float_u *)&g_14a01ad54;
    return v2;
}
