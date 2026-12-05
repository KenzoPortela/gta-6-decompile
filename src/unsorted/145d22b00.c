#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d22b00.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140a7bec0.h"
#include "unsorted/145458010.h"

uint64_t sub_145d22b00(struct s_145458010_0 *a1, struct s_145d22b00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_145458010(a1, local_10, a3, (uint64_t)a4 | 0x100000000);
}
