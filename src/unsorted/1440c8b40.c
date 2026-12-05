#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c8b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14105c310.h"
#include "unsorted/141122990.h"
#include "unsorted/141fec1c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/145ebef80.h"

void sub_1440c8b40(struct s_1440c8b40_0 *a1, struct s_1440c8b40_1 *a2)
{
    uint64_t r9;
    struct s_140d0edd0_0 *v1;
    struct s_145ebef80_0 *v2;

    sub_141fec1c0(a1, 0, 31, r9);
    v1 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d0edd0(v1, 44);
    }
    if (a2 != NULL) {
        sub_141122990(a1, a2, 1);
        v2 = (struct s_145ebef80_0 *)sub_144eda820(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_145ebef80(v2); return;
        }
    }
    return;
}
