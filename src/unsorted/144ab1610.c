#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab1610.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1420f4b40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef36c0.h"

void sub_144ab1610(struct s_1402a6520_1 *a1)
{
    struct s_144ab1610_32 *v1;
    struct s_144ab1610_33 *v2;
    struct s_144ef3fe0_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint128_u *)a1 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ab1610_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)v2->f0x898_64;
        if (((v2->f0x10_8 >> 5) & (v3 != NULL)) == 0) {
            v3 = (struct s_144ef3fe0_0 *)v2->f0x8a8_64;
            if (v3 == NULL) {
                return;
            }
        }
        sub_1402a6520(v3, a1, 2); return;
    }
    return;
}
