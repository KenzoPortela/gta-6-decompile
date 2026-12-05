#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452853e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140450a80.h"

void sub_1452853e0(struct s_1452853e0_0 *a1)
{
    struct s_1452853e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1452853e0_32 *)a1->f0x0_64;
    v2 = sub_145285410(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

uint64_t sub_145285410(uint64_t a1, uint64_t a2)
{
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a1;
    *(uint64_u *)&local_18[8] = a2;
    return sub_140450a80(local_18, 2);
}
