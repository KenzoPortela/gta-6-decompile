#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e34b60.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/1423981d0.h"

uint64_t sub_143e34b60(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_1498d5618;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c59ce4;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c59ce8;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59cec;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59cf4;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c59d04 : 0;
    }
    return (uint64_t)&g_146c59cfc;
}
