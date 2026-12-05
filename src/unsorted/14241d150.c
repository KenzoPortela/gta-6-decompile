#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241d150.h"
#include "unsorted/140032130.h"
#include "unsorted/1401cb460.h"

void sub_14241d150(struct s_14241d150_0 *a1, struct s_14241d150_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = 8;
    v1 = a1->f0x8_16;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 10 : (uint64_t)a1 + (uint64_t)v1 * 12 + 12) - (uint64_t)a1;
    return;
}
