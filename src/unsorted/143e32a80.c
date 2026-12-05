#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e32a80.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408d40.h"
#include "unsorted/14231ecd0.h"

uint64_t sub_143e32a80(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c5a36c;
    }
    if (*(uint32_u *)&g_1498d5550 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56eb : 0;
    }
    return (uint64_t)&g_1498d56ea;
}

int8_t sub_143e32ac0(uint64_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_1498d5380 == a2) | (*(uint32_u *)&g_1498d5374 == a2);
}

uint64_t sub_143e32ae0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c5a364 : 0) : (uint64_t)&g_146c5a35c;
}
