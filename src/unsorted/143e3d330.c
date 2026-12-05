#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3d330.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e3d330(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5418;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c57e8c;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57e90;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c57e98;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57ea0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57ea8;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c57eb8 : 0;
    }
    return (uint64_t)&g_146c57eb0;
}
