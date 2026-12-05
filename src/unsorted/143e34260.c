#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e34260.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e34260(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d564c;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c59f40;
    }
    if (*(uint32_u *)&g_1498d5348 != a2) {
        return *(uint32_u *)&g_1498d534c == a2 ? (uint64_t)&g_146c59f4c : 0;
    }
    return (uint64_t)&g_146c59f44;
}
