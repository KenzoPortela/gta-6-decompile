#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f87d50.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/144d9a260.h"

void sub_141f87d50(struct s_141f87d50_0 *a1)
{
    struct s_140e0d5e0_0 *v1;

    v1 = (struct s_140e0d5e0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140e0d5e0(v1);
        sub_144d9c130(v1, 96);
        a1->f0x20_64 = 0;
    }
    return;
}
