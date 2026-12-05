#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3f530.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e3f530(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5360;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c57628;
    }
    if (*(uint32_u *)&g_1498d5348 != a2) {
        return *(uint32_u *)&g_1498d534c == a2 ? (uint64_t)&g_146c57634 : 0;
    }
    return (uint64_t)&g_146c5762c;
}
