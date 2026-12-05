#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0f690.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/144862c30.h"
#include "unsorted/144862c40.h"
#include "unsorted/1448634d0.h"

uint64_t sub_144c0f690(uint32_t a1, uint32_t a2)
{
    *(uint64_u *)&g_14aad3d00 = sub_141ade3c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_144862c30)(a1 < 16 ? ((uint64_t)a1 << 7) + (uint64_t)g_14aa52808 : (uint64_t)&g_14aa4d4f0, a2);
}
