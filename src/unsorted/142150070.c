#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142150070.h"
#include "unsorted/14002d460.h"
#include "unsorted/140066200.h"
#include "unsorted/14013d470.h"
#include "unsorted/1451a3940.h"

void sub_142150070(struct s_142150070_0 *a1, struct s_142150070_1 *a2, uint32_t a3)
{
    struct s_142150070_32 *v1;
    uint64_t v2;

    v1 = (struct s_142150070_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14013d470(v1->f0x9fc_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
