#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b97fe0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/141045650.h"
#include "unsorted/14274bf20.h"

void sub_145b97fe0(struct s_145b97fe0_0 *a1)
{
    void *v1;
    struct s_141045810_1 *v2;

    v1 = (void *)a1 + 40;
    v2 = (struct s_141045810_1 *)a1->f0x20_64;
    while (v2 != v1) {
        sub_141045810(a1, v2);
        v2 = (struct s_141045810_1 *)a1->f0x20_64;
    }
    return;
}
