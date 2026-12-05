#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413dae60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1413daea0.h"

void sub_1413dae60(struct s_1413dae60_0 *a1, uint64_t a2)
{
    a1->f0xc7c_8 = a1->f0xc7c_8 | 8;
    a1->f0xcbc_32 = *(uint32_u *)&g_14abbef44;
    sub_1413daea0(a1, (a2 & 0xffffffffffffff00) | 1, 0);
    a1->f0xc7c_8 = a1->f0xc7c_8 & 0xfd;
    return;
}
