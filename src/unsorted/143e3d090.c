#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3d090.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/141c47940.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e3d090(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5424;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57f08;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57f0c;
    }
    if (*(uint32_u *)&g_1498d541c == a2) {
        return (uint64_t)&g_146c57f14;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57f18;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c57f20;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c57f2c : 0;
    }
    return (uint64_t)&g_146c57f28;
}
