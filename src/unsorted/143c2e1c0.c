#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2e1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140113b30.h"
#include "unsorted/1402a6520.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144fc0620.h"

void sub_143c2e1c0(struct s_1402a6520_1 *a1, struct s_143c2e1c0_1 *a2)
{
    struct s_143c2e1c0_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_143c2e1c0_32 *)sub_144fc0920(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144ef3fe0_0 *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
            if (v2 != NULL) {
                sub_1402a6520(v2, a1, 2); return;
            }
        }
    }
    return;
}
