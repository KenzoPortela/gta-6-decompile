#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b86a0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14040bde0.h"
#include "unsorted/140be4f10.h"
#include "unsorted/141b5a8a0.h"
#include "unsorted/141ca7730.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1459b8970.h"

void sub_1459b86a0(struct class_1466c1120 *a1, struct s_1459b86a0_1 *a2)
{
    uint8_t local_17c[4];
    uint8_t local_178[16];
    uint8_t local_168[216];

    sub_1459b8970(a1, ((struct class_1462e6510 *)(a2)), ((struct s_14001b020_1 *)(local_178)), local_17c);
    ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    sub_1452fe1a0(local_168, local_178);
    *(uint32_u *)&local_168[92] = 0;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_168)), 0))), 0);
    return;
}
