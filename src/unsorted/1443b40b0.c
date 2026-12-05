#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b40b0.h"
#include "unsorted/14032a8a0.h"
#include "unsorted/14032a990.h"
#include "unsorted/140c40d90.h"
#include "unsorted/140c40e20.h"
#include "unsorted/144da4560.h"
#include "unsorted/145026720.h"
#include "unsorted/1451d3c80.h"

struct s_1443b40b0_0 *sub_1443b40b0(struct s_1443b40b0_0 *a1)
{
    sub_140c40e20(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0xffff;
    a1->f0x0_32 = (a1->f0x0_32 & 0x3fffff) | 0x6000000;
    a1->f0x4_32 = 3;
    return a1;
}

uint64_t sub_1443b40f0(struct s_1443b40f0_0 *a1, uint16_t a2, uint128_t a3)
{
    struct s_1443b40f0_32 *v1;

    v1 = (struct s_1443b40f0_32 *)sub_1451d3c80(sub_144da4590(), a2);
    if (v1 != NULL) {
        sub_145026b20((void *)a1 + 1096);
        v1 = (struct s_1443b40f0_32 *)((sub_140c40d90(v1->f0x45e_16, a1->f0x448_16, a3) & 0xffffffffffffff00) | 1);
        a1->f0x461_8 = 1;
        a1->f0x463_8 = 1;
    }
    return (uint64_t)v1;
}

void sub_1443b4160(uint32_t a1, uint16_t a2, double a3)
{
    uint8_t local_40[18];

    sub_1443b40b0(local_40);
    *(uint16_u *)&local_40[16] = a2;
    *(double_u *)&local_40[8] = a3;
    sub_14032a990(a1, local_40);
    return;
}
