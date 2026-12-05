#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af73d0.h"
#include "unsorted/140113370.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140445800.h"
#include "unsorted/140cf02b0.h"
#include "unsorted/144f80120.h"
#include "unsorted/1450cc300.h"

void sub_145af73d0(void)
{
    uint16_t v1, v2;
    uint8_t v3;

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149c3d7e6;
    v3 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_149188b9a = 0;
    *(uint128_u *)&g_149188b88 = 0;
    *(uint16_u *)&g_149188b9c = v1;
    *(uint16_u *)&g_149188b9e = v2;
    *(uint8_t *)&g_149188ba0 = v3;
    *(uint8_t *)&g_149188ba1 = 0;
    *(uint64_u *)&g_149188bb0 = 127;
    *(uint64_u *)&g_149188ba8 = 0xffffffff00000000;
    *(uint32_u *)&g_149188bb8 = 0;
    *(uint32_u *)&g_149188bc4 = 1000;
    *(v256_u *)&g_149188bc8 = v256(0, 0, 0, 0);
    return;
}
