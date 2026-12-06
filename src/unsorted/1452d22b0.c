#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d22b0.h"
#include "unsorted/140004430.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/1452d22e0.h"

void sub_1452d22b0(struct s_144fa8620_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464);
    v2 = (uint32_t)(v1 == 1) ^ 0x31;
    sub_1452d22e0(a1, v1 != 0 ? v2 : 47, v2); return;
}
