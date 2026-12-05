#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142122c80.h"
#include "unsorted/140005030.h"
#include "unsorted/140073530.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140521ee0.h"

void sub_142122c80(struct s_142122c80_0 *a1, struct s_142122c80_1 *a2)
{
    uint8_t local_20[16];

    a1->f0x20_8 = a1->f0x20_8 | 1;
    sub_140073530(local_20, a2->f0x0_32, a2->f0x4_32);
    a1->f0x30_64 = *(uint64_u *)&local_20[8];
    sub_140522190((void *)a1 + 40);
    sub_14023e4d0(a1);
    return;
}
