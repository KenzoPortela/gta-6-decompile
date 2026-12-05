#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424292b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140952420.h"
#include "unsorted/14542ba00.h"

void sub_1424292b0(struct s_1424292b0_0 *a1)
{
    uint8_t local_d0[176];

    sub_14542ba00(local_d0);
    *(uint64_u *)&local_d0[168] = a1->f0x0_64;
    *(uint32_u *)&local_d0[72] = 1;
    *(uint32_u *)&local_d0[76] = a1->f0x8_32;
    *(uint16_u *)&local_d0[86] = 2;
    *(uint64_u *)&local_d0[88] = 0;
    sub_140952e10(local_d0, 0);
    return;
}
