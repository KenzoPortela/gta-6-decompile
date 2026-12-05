#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d00c0.h"
#include "unsorted/140014c20.h"

void sub_1458d00c0(struct s_1458d00c0_0 *a1)
{
    sub_1458d00d0((uint8_t)a1->f0x8_32); return;
}

uint64_t sub_1458d00d0(uint8_t a1)
{
    return ((uint64_t)((a1 & 3) != 0) << 2) + 12;
}
