#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da2940.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144da2980.h"

void sub_144da2940(struct s_144da2980_0 *a1, uint64_t a2, struct s_144da2940_2 *a3)
{
    a3->f0x10_64 = (a2 == 0 ? a2 : a2 + 32) - ((uint32_t)*(uint16_u *)(sub_144da2980(a1) + 116) << 1);
    a3->f0x18_64 = 0;
    return;
}
