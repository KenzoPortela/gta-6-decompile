#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a02d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140b44d50.h"
#include "unsorted/141457d00.h"
#include "unsorted/144ef36c0.h"

void sub_1420a02d0(struct s_1402a6520_1 *a1, uint32_t a2)
{
    struct s_1420a02d0_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_1420a02d0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a2);
    if (v1 != NULL) {
        v2 = (struct s_144ef3fe0_0 *)v1->f0x130_64;
        if (v2 != NULL) {
            sub_1402a6520(v2, a1, 2); return;
        }
    }
    return;
}
