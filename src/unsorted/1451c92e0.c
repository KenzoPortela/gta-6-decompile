#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c92e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/144e929d0.h"

uint64_t sub_1451c92e0(uint32_t a1)
{
    return sub_144e929d0((a1 & 0x3fffff) | ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 12) & 0x3f) << 22));
}
