#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145990.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/144ef36c0.h"

void sub_142145990(struct s_1402a6520_1 *a1, struct s_142145990_1 *a2)
{
    struct s_144ef3fe0_0 *v1;

    *(uint128_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_144ef3fe0_0 *)sub_1409ebe80(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1402a6520(v1, a1, 2); return;
        }
    }
    return;
}
