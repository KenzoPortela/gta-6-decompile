#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156af90.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140a868e0.h"
#include "unsorted/141333930.h"
#include "unsorted/141333a00.h"

struct s_14156af90_0 *sub_14156af90(struct s_14156af90_0 *a1, struct s_141333a00_1 *a2, struct s_14156af90_2 *a3, uint64_t a4)
{
    uint32_t v1;

    sub_141333a00(a1, a2, a3, a4);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x80_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}
