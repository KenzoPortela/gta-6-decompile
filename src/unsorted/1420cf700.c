#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cf700.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/142080860.h"
#include "unsorted/144d9dab0.h"

struct s_1420cf700_16 *sub_1420cf700(uint64_t a1)
{
    struct s_1420cf700_16 *v1;

    sub_140004b40(&g_149c3e040);
    v1 = *(ptr_u *)&g_149c3e110;
    if (v1 != NULL) {
        *(uint64_u *)&g_149c3e110 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = (uint64_t)&g_149c3e1a0;
        v1->f0x68_32 = *(uint32_u *)&g_149c3e1ac;
        v1->f0x6c_64 = 0xffffffff;
        v1->f0x24_32 = (uint32_t)(a1 >> 16);
        v1->f0x8c_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 52) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 116) = 0;
        v1->f0x84_32 = 0;
    }
    sub_144d9dab0(&g_149c3e040);
    return v1;
}
