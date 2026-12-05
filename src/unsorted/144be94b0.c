#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be94b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef36c0.h"

void sub_144be94b0(struct s_1402a6520_1 *a1, struct s_144be94b0_1 *a2)
{
    struct s_144be94b0_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_144be94b0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144ef3fe0_0 *)v1->f0x588_64;
            if (v2 != NULL) {
                sub_1402a6520(v2, a1, 2); return;
            }
        }
    }
    return;
}
