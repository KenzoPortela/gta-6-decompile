#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3480.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140efbab0.h"
#include "unsorted/145049640.h"

void sub_144be3480(struct s_144be3480_0 *a1, float a2)
{
    struct s_144be3480_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3480_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_144be3480_32 *)sub_145049640(a1->f0x9c_32);
        }
        v1->f0x4d4_32 = as_u32(a2);
    }
    return;
}
