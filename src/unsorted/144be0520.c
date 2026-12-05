#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0520.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1458a9110.h"

void sub_144be0520(struct s_1458a9110_1 *a1, float a2)
{
    struct s_144be0520_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be0520_32 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 != NULL) {
            v1->f0xf86c_32 = as_u32(a2);
        }
    }
    return;
}
