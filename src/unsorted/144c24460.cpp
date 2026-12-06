#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c24460.h"
#include "unsorted/1400053d0.h"
#include "unsorted/141237fc0.h"
#include "unsorted/141423720.h"

uint32_t class_14670bb00::vf41(struct class_1463cd830 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a2->f0x43c_32 - 6;
    if (v1 > 3 || (a2->f0x495_8 & 2) != 0) {
        return v1;
    }
    return sub_141423720(this, a2, (a3 & 0xffffffffffff0000) | 1, (a4 & 0xffffffffffff0000) | 514);
}
