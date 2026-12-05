#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/14010a590.h"
#include "unsorted/144f63f40.h"
#include "unsorted/144feb6a0.h"

struct s_144f63ee0_0 *sub_144f63ee0(struct s_144f63ee0_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1249) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 6;
    return a1;
}
