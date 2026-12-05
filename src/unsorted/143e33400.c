#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e33400.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408d40.h"
#include "unsorted/141408da0.h"
#include "unsorted/14231ecd0.h"

uint64_t sub_143e33400(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d56c4;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c5a238;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5a23c;
    }
    if (*(uint32_u *)&g_1498d5550 == a2) {
        return (uint64_t)&g_1498d56c8;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56c9 : 0;
    }
    return (uint64_t)&g_146c5a244;
}
