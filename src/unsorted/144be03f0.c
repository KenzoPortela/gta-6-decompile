#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be03f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14333c930.h"
#include "unsorted/144eda820.h"

uint64_t sub_144be03f0(struct s_144be03f0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144be03f0_32 *v2;

    v1 = a1 == NULL;
    if (((a2 < 0) | v1) != 0) {
        v2 = (struct s_144be03f0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_144be03f0_32 *)sub_144eda820(a1->f0x9c_32);
        v2->f0x54_16 = a2;
        v2->f0x56_8 = 1;
    }
    return (uint64_t)v2;
}
