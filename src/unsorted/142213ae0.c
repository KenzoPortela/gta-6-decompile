#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142213ae0.h"
#include "unsorted/140066af0.h"

void sub_142213ae0(struct s_142213ae0_0 *a1)
{
    struct s_142213ae0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142213ae0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            ((fn_t)v2)(v1); return;
        }
    }
    return;
}
