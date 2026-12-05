#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241c9e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401cb460.h"

void sub_14241c9e0(struct s_14241c9e0_0 *a1, struct s_14241c9e0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 36;
    v1 = a1->f0x24_8;
    a2->f0x0_64 = (uint64_t)a1 + 40;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 37 : (uint64_t)a1 + (uint64_t)v1 * 12 + 40) - (uint64_t)a1;
    return;
}
