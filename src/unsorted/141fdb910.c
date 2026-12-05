#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdb910.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140421850.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/145334830.h"

void sub_141fdb910(struct s_141fdb910_0 *a1, struct s_145334830_0 *a2)
{
    uint8_t local_60[24];
    uint8_t local_48[36];

    a1->f0x1848_32 = *(uint32_u *)&g_14abbef40;
    sub_1405fd8f0(local_60, 0x4e3ebbd2);
    *(uint64_u *)&local_48[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_48[16] = 0;
    *(ptr_u *)local_48 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_48[32] = 0;
    sub_145334830(a2, local_60, local_48);
    a1->f0x184c_32 = *(uint32_u *)&local_48[32];
    return;
}
