#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3f610.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e3f610(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5358;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c57600;
    }
    if (*(uint32_u *)&g_1498d5348 != a2) {
        return *(uint32_u *)&g_1498d534c == a2 ? (uint64_t)&g_146c5760c : 0;
    }
    return (uint64_t)&g_146c57604;
}
