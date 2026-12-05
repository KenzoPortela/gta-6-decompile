#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb31a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140759c40.h"
#include "unsorted/1427717f0.h"

void sub_143eb31a0(struct s_143eb31a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint16_t)a2 != 0xffff) {
        sub_142778aa0(a1, a2); return;
    }
    v1 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0x0_64 = v1;
    return;
}
