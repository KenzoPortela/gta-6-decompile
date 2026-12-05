#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230f950.h"
#include "unsorted/140005030.h"
#include "unsorted/141bdf820.h"

uint128_t class_1461abc90::vf17(struct s_140005030_32 *a2)
{
    uint128_t v1;

    v1 = (uint128_t)a2->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    this->f0x2e4_32 = a2->f0x0_32;
    this->f0x2e8_32 = v1;
    return v1;
}
