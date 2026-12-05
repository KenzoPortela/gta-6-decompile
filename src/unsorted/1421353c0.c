#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421353c0.h"
#include "unsorted/140007210.h"
#include "unsorted/144e68450.h"

int8_t sub_1421353c0(struct s_1421353c0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    if ((((uint32_t)a2 == 0) & (uint8_t)sub_144e68450(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32))) == 1) {
        v1 = (a2 == 0xa20456f100000000) | (a2 == 0x2071354c00000000);
    } else {
        v1 = 0;
    }
    return v1;
}
