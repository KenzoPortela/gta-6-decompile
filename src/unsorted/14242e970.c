#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242e970.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1407c38a0.h"

void sub_14242e970(struct s_14242e970_0 *a1)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint16_u *)&local_28[32] = 512;
    *(uint64_u *)&local_28[16] = a1->f0x0_64;
    *(uint32_u *)local_28 = 2;
    *(uint32_u *)&local_28[4] = a1->f0x8_32;
    *(uint32_u *)&local_28[12] = 0;
    sub_1407c38a0(local_28, 0);
    return;
}
