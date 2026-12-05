#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3a230.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

uint64_t sub_143e3a230(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c589f0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c589f8;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d54f4;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c58a00;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c58a04;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c58a08;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c58a14 : 0;
    }
    return (uint64_t)&g_146c58a10;
}
