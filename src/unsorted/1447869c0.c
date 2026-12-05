#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447869c0.h"
#include "unsorted/140006000.h"
#include "unsorted/14002d460.h"
#include "unsorted/1448b6360.h"
#include "unsorted/144f9e6d0.h"

void sub_1447869c0(struct s_1447869c0_0 *a1, struct s_1447869c0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1447869c0_32 *v1;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (struct s_1447869c0_32 *)a2->f0x98_64;
    sub_1448b6360(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_1c);
    sub_144f9e6d0(a1->f0x10_64, a3, local_1c); return;
}
