#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145870f70.h"
#include "unsorted/1402e5170.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/141c8b2f0.h"
#include "unsorted/1421468b0.h"

uint64_t sub_145870f70(uint32_t a1)
{
    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_145870fb0)(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490);
}

void sub_145870fb0(struct s_145870fb0_0 *a1)
{
    a1->f0x33_8 = 1;
    return;
}
