#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571a130.h"
#include "unsorted/140321750.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14571a150.h"

void sub_14571a130(struct s_14571a130_0 *a1, uint128_t a2)
{
    struct s_14571a150_0 *v1;

    a1->f0x7ac_32 = a2;
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14571a150_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_14571a150(v1, a2); return;
        }
    }
    return;
}
