#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3d040.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/141c47940.h"
#include "unsorted/14239abd0.h"

int8_t sub_143e3d040(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint32_u *)&g_1498d4ac0 != a2 && *(uint32_u *)&g_1498d4ac4 != a2 && *(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d541c != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d5378 != a2 && *(uint32_u *)&g_1498d537c != a2) {
        v1 = *(uint32_u *)&g_1498cbba0 == a2;
    }
    return v1;
}
