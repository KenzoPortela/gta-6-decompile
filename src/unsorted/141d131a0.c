#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d131a0.h"
#include "unsorted/140067d10.h"
#include "unsorted/140844220.h"
#include "unsorted/14113d760.h"
#include "unsorted/14168b940.h"
#include "unsorted/143b92c10.h"

void sub_141d131a0(struct s_141d131a0_0 *a1, uint32_t a2)
{
    struct s_141d131a0_32 *v1;
    struct s_143b94fe0_1 *v2;

    if (a1->f0x1db0_32 != a2) {
        v1 = *(ptr_u *)&g_149298170;
        v2 = (struct s_143b94fe0_1 *)sub_143b94f90(v1->f0x28_64, v1->f0x30_16, a2);
        a1->f0x1db0_32 = a2;
        sub_143b94fe0(a1, v2); return;
    }
    return;
}
