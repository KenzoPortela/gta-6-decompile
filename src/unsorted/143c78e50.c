#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c78e50.h"
#include "unsorted/1414749d0.h"
#include "unsorted/143c6c790.h"
#include "unsorted/143c78d80.h"
#include "unsorted/143c78dd0.h"

uint128_t sub_143c78e50(uint32_t a1)
{
    uint128_t xmm0;

    if (*(uint32_u *)&g_1492dcd58 == a1) {
        *(uint32_u *)&g_1492dcd58 = 0;
        *(uint64_u *)&g_1492dcd5c = 0xbf800000bf800000;
        xmm0 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    if (*(uint32_u *)&g_1492dcd64 == a1) {
        *(uint32_u *)&g_1492dcd64 = 0;
        *(uint64_u *)&g_1492dcd68 = 0xbf800000bf800000;
        xmm0 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    if (*(uint32_u *)&g_1492dcd70 == a1) {
        *(uint32_u *)&g_1492dcd70 = 0;
        *(uint8_t *)&g_1492dcd74 = 1;
    }
    return xmm0;
}
