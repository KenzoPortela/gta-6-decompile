#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417cb280.h"
#include "unsorted/140055dd0.h"
#include "unsorted/14011d520.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/1451c4240.h"

void sub_1417cb280(struct s_1417cb280_0 *a1)
{
    sub_1417cb320(a1);
    a1->f0x0_64 = 0;
    return;
}

int32_t sub_1417cb2a0(struct s_1417cb2a0_0 *a1)
{
    sub_1451c4240((void *)a1 + 8);
    a1->f0x30_64 = 0;
    a1->f0x0_64 = 0;
    return 0;
}

uint128_t sub_1417cb2c0(struct s_1417cb2c0_0 *a1)
{
    sub_1417cb300(a1);
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 14) = 0;
    a1->f0x1e_8 = a1->f0x1e_8 & 0xe0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    return 0;
}

uint128_t sub_1417cb300(struct s_1417cb300_0 *a1)
{
    a1->f0x48_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return 0;
}

void sub_1417cb320(struct s_1417cb320_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_14110a540(a1->f0x0_64, v1);
        a1->f0x8_64 = 0;
    }
    a1->f0x10_32 = 0;
    return;
}
