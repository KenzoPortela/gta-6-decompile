#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e33eb0.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"
uint64_t g_146c5a020(FD_ANYARGS);

uint64_t sub_143e33eb0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5660;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c5a014;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5a018;
    }
    if (*(uint32_u *)&g_1498d534c != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c5a028 : 0;
    }
    return (uint64_t)&g_146c5a020;
}

uint64_t sub_143e33f10(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_146c5a004;
    }
    if (*(uint32_u *)&g_1498d4abc != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c5a00c : 0;
    }
    return (uint64_t)&g_146c5a008;
}
