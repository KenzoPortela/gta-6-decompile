#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c5c440.h"
#include "unsorted/140005a50.h"

uint128_t sub_145c5c440(struct s_145c5c440_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = as_u32(a4);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return 0;
}
