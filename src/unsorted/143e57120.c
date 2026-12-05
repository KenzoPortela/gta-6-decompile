#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e57120.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140d80680.h"
#include "unsorted/140f09090.h"
#include "unsorted/141df5040.h"
#include "unsorted/142628060.h"
#include "unsorted/144f857b0.h"

void sub_143e57120(void)
{
    uint8_t v1;
    void *v2;

    v1 = ((*(uint8_t *)&g_14a15e238 & 0x20) >> 5) | *(uint8_t *)&g_1498d77d0 | *(uint8_t *)&g_1498d7816;
    *(uint8_t *)&g_149df7334 = ~((uint8_t)sub_144f862f0() | v1) & 1;
    if (*(uint8_t *)&g_149df7335 == 1) {
        if ((*(uint8_t *)&g_14a15e238 & 0x20) == 0) {
            *(uint8_t *)&g_149df7334 = 1;
        }
        *(uint8_t *)&g_149df7335 = 0;
    }
    v2 = *(ptr_u *)&g_14a02cf00;
    *(uint32_u *)&g_149df7330 = 0;
    *(uint128_t *)&g_149df7320 = *(uint128_t *)(v2 + 1920);
    if (*(uint8_t *)&g_149df7360 != 1) {
        if (*(uint8_t *)&g_149df735c == 1 && *(uint32_u *)&g_149df7354 == 1) {
            *(uint8_t *)&g_149df735c = 0;
        }
    } else {
        *(uint64_u *)&g_149df7354 = 0x2100000001;
        *(uint8_t *)&g_149df735c = 1;
        *(uint8_t *)&g_149df7360 = 0;
    }
    return;
}
