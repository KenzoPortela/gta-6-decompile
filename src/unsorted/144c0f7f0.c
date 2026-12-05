#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0f7f0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/141c8b2f0.h"
#include "unsorted/1421468b0.h"
#include "unsorted/144864d20.h"

void sub_144c0f7f0(uint32_t a1, void *a2)
{
    uint128_t local_28;

    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    local_28 = *(uint128_t *)a2;
    sub_144864d20(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490, &local_28);
    return;
}
