#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d48800.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/141646c10.h"

void sub_143d48800(struct s_143d48800_0 *a1)
{
    uint64_t v1;

    v1 = sub_14079e3b0(a1->f0x9c_32);
    if (v1 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x30022, 1, 1, 1, 0, 5);
        v1 = sub_14079e3b0(a1->f0x9c_32);
        if (v1 == 0) {
            return;
        }
    }
    sub_141646c10(v1, 0); return;
}
