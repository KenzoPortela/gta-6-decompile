#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142837580.h"

int8_t sub_142837580(struct s_142837580_0 *a1, struct s_142837580_1 *a2)
{
    uint8_t v1;

    a2->f0x0_32 = a1->f0x0_32;
    a2->f0xc_32 = a1->f0x8_32;
    a2->f0x24_8 = a1->f0xc_8;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 16);
    a2->f0x25_8 = a1->f0x21_8;
    a2->f0x26_8 = a1->f0x23_8;
    v1 = a1->f0x24_8;
    a2->f0x27_8 = v1;
    return v1;
}
