#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141becea0.h"
#include "unsorted/140091c80.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1458d5df0.h"

int8_t sub_141becea0(struct s_141becea0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_14054b210(a1->f0x90_64, (a2 & 0xffffffffffffff00) | a1->f0x98_8) != 0) {
        v1 = sub_1458d5df0(a1->f0x88_64);
        if ((uint8_t)v1 != 0) {
            return a1->f0xa0_32 < 4;
        }
    }
    return 0;
}
