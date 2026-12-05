#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/140067d10.h"
#include "unsorted/144ffa0e0.h"

void sub_144ffa0a0(struct s_144ffa0a0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)sub_144ffa0e0(a1->f0x50_32, a1->f0xb0_32) == 0 ? (uint64_t)a1 + 16 : (uint64_t)a1 + 128);
    return;
}
