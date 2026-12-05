#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdf2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1412b3860.h"

void sub_144bdf2b0(struct s_144bdf2b0_0 *a1, float a2)
{
    struct s_144bdf2b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdf2b0_32 *)sub_1412b3d10(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v1 = (struct s_144bdf2b0_32 *)sub_1412b3d10(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v1->f0xec_32 = as_u32(a2);
    }
    return;
}
