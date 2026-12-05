#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144520080.h"
#include "unsorted/14023cba0.h"

int8_t sub_144520080(uint8_t a1, uint8_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x310c);
    return (v1 <= a2) & (v1 >= a1);
}
