#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14245c4f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140fcdb60.h"
#include "unsorted/141622d20.h"

void sub_14245c4f0(struct class_1461d9010 *a1, struct s_14245c4f0_1 *a2)
{
    uint8_t local_18[20];

    *(uint32_u *)&local_18[16] = a2->f0x10_32;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_141622d20((void *)a1 + 768, local_18, 0);
    return;
}
