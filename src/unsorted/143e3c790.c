#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3c790.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/141c47940.h"
#include "unsorted/14239abd0.h"
uint64_t g_146c581c0(FD_ANYARGS);
uint64_t g_146c581d8(FD_ANYARGS);

uint64_t sub_143e3c790(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5470;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c581b4;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c581b8;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c581c0;
    }
    if (*(uint32_u *)&g_1498d5440 == a2) {
        return (uint64_t)&g_146c581c8;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c581d0;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c581dc : 0;
    }
    return (uint64_t)&g_146c581d8;
}
