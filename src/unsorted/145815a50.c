#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145815a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140938190.h"

void sub_145815a50(struct s_145815a50_0 *a1)
{
    if (a1->f0x18_8 == 1) {
        a1->f0x19_8 = 1;
        a1->f0x14_32 = a1->f0x14_32 - *(uint32_u *)&g_14abbef40 + a1->f0x10_32;
        a1->f0x18_8 = 0;
    }
    return;
}
