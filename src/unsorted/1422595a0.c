#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422595a0.h"
#include "unsorted/140005970.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/141f68ed0.h"

uint64_t sub_1422595a0(struct s_1422595a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x10_8);
    if ((uint8_t)v1 != 0) {
        a1->f0x4_32 = *(uint32_u *)&g_146dd88f8;
        a1->f0x0_32 = a2;
        a1->f0x8_64 = 0x437a000000000000;
        v1 = 0x437a000000000000;
    }
    return v1;
}
