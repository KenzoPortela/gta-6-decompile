#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c4430.h"
#include "unsorted/1403930b0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/141c8b2f0.h"
#include "unsorted/1421468b0.h"

uint64_t sub_1458c4430(uint32_t a1)
{
    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_1458c4470)(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490);
}

void sub_1458c4470(struct s_1458c4470_0 *a1)
{
    a1->f0x32_8 = 1;
    return;
}
