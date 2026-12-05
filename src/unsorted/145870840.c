#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145870840.h"
#include "unsorted/1408b2780.h"
#include "unsorted/141b0fc40.h"
#include "unsorted/141b6f320.h"

void sub_145870840(void)
{
    struct s_145870880_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_147efff38;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_145870880(v1);
        v2 = *(ptr_u *)&g_147efff38;
    }
    sub_145870890(v2);
    *(uint64_u *)&g_147efff38 = 0;
    return;
}

uint64_t sub_145870880(struct s_145870880_0 *a1)
{
    a1->f0xc_8 = 1;
    return VCALL(a1, 4)(a1);
}

void sub_145870890(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 0)(a1, 0);
    sub_141b0fc40(a1, __noarg, __noarg); return;
}
