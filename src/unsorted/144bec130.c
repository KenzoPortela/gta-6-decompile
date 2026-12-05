#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bec130.h"
#include "unsorted/140001000.h"
#include "unsorted/140aeb590.h"
#include "unsorted/141d0ab20.h"
#include "unsorted/1437ff210.h"
#include "unsorted/1451e6790.h"

void sub_144bec130(struct s_144bec130_0 *a1, void *a2, uint32_t a3)
{
    struct s_1437ff210_0 *v1;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = sub_140aeb590(0, 10, &g_14abc47d8);
    }
    if (a1 != NULL) {
        v1 = (struct s_1437ff210_0 *)sub_1451e6790(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1437ff210(v1, a2, a3); return;
        }
    }
    return;
}
