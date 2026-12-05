#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11bd0.h"
#include "unsorted/14457fee0.h"
#include "unsorted/14503d800.h"

void sub_145a11bd0(struct s_145a11bd0_0 *a1)
{
    struct s_14457fee0_0 *v1;

    v1 = (struct s_14457fee0_0 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    if (v1 != NULL) {
        sub_14457fee0(v1, a1);
        sub_14503e5c0(v1); return;
    }
    return;
}
