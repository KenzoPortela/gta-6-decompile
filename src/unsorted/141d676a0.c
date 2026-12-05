#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d676a0.h"
#include "unsorted/140ad09d0.h"

void sub_141d676a0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_30[37];

    *(uint64_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = a4 * a3;
    *(uint128_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[29] = 0;
    *(uint64_u *)a1 = sub_140ad0ad0(a4, (uint16_t)a3, 0, local_30, 8, 0, 45, 0, *(uint64_u *)a1);
    return;
}
