#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec5080.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/142c16750.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1454aa3e0.h"

void sub_145ec5080(struct s_145ec5080_0 *a1, uint32_t a2)
{
    struct s_144ef3fe0_0 *v1;
    uint128_t local_28;

    if (a1->f0x27_8 != 0) {
        v1 = (struct s_144ef3fe0_0 *)sub_1454aa3e0(a1->f0x2c_32);
        if (v1 != NULL) {
            local_28 = 0;
            sub_1402a6520(v1, &local_28, 0);
            sub_142c17080(a1, &local_28, a2);
        }
    }
    return;
}
