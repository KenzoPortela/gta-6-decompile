#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef5450.h"
#include "unsorted/14025f740.h"
#include "unsorted/1406387e0.h"
#include "unsorted/1409ad2f0.h"
#include "unsorted/1411ad110.h"
#include "unsorted/1415dd550.h"
#include "unsorted/143a25780.h"

uint128_t sub_145ef5450(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146175c00;
    *(v256_u *)&g_14ab56388 = v1;
    *(uint64_u *)&g_14ab563a8 = 0x3f4000003e800000;
    *(uint32_u *)&g_14ab563b0 = 0x45800000;
    *(uint64_u *)&g_14ab563b4 = 0x29000;
    *(uint64_u *)((void *)&g_14ab563b4 + 8) = 0x100000021;
    *(uint64_u *)&g_14ab563c4 = 0x3f3333333f000000;
    *(uint32_u *)&g_14ab563cc = 0x3f4ccccd;
    *(uint16_u *)&g_14ab563d0 = 256;
    return trunc128_256(v1);
}
