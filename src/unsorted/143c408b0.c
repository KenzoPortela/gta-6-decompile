#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c408b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140299090.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140341f70.h"
#include "unsorted/1405d88b0.h"
#include "unsorted/140952140.h"

void sub_143c408b0(struct s_143c408b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = sub_140241960((uint8_t)a1->f0x8_32, a1->f0x10_64, 0, a3);
    v2 = (uint16_t)sub_140341f70(a1->f0x10_64);
    sub_1402d8d00((void *)a1 + 24, a2, (uint32_t)v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, v2);
    if ((uint8_t)sub_140299090(a1->f0x18_64) == 0) {
        return;
    }
    sub_140952140(a1); return;
}
