#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145985f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140073030.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141c90d30.h"

void sub_145985f80(struct s_145985f80_0 *a1, struct s_141c90d30_2 *a2)
{
    struct s_141c90d30_3 *v1;

    v1 = (struct s_141c90d30_3 *)a1->f0x10_64;
    sub_145985fa0(v1, a1->f0x250_64, a2); return;
}

void sub_145985fa0(struct s_141c90d30_3 *a1, struct s_145985fa0_1 *a2, struct s_141c90d30_2 *a3)
{
    if (a1 == NULL || a2 == NULL) {
        return;
    }
    sub_141c90d30(a2->f0x10_64, a2->f0x18_16, a3, a1); return;
}
