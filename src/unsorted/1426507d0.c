#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426507d0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/14045f460.h"

void sub_1426507d0(struct s_1426507d0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0xc0_32;
    if (v1 <= 16) {
        if (((uint32_t)0x12910 >> (v1 & 0x1f)) & 1) {
            *(uint32_u *)a2 = (uint32_t)sub_14045f460(0x12910);
        }
    }
    return;
}
