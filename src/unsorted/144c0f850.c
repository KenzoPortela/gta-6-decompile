#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0f850.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/141c8b2f0.h"
#include "unsorted/1421468b0.h"
#include "unsorted/144864cd0.h"

uint64_t sub_144c0f850(uint32_t a1)
{
    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_144864cd0)(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490);
}
