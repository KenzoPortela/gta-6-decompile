#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e36060.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/141c47940.h"
#include "unsorted/14231ecd0.h"
#include "unsorted/14239abd0.h"

int8_t sub_143e36060(uint64_t a1, uint32_t a2)
{
    v256_t v1;

    v1 = zext256_32(a2);
    return (*(uint32_u *)&g_1498d53a0 == a2) | ne1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498cbba0, *(uint32_u *)&g_1498d5380, 32, 32), *(uint32_u *)&g_1498d5374, 64, 32), *(uint32_u *)&g_1498d5368, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5348, *(uint32_u *)&g_1498d534c, 32, 32), *(uint32_u *)&g_1498d537c, 64, 32), *(uint32_u *)&g_1498d5378, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}
