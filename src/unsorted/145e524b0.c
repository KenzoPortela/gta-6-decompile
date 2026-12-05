#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e524b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090e10.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14074a300.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f917a0.h"

void sub_145e524b0(struct s_1402a6520_1 *a1, uint64_t a2)
{
    struct s_145e524b0_32 *v1;
    struct s_145e524b0_33 *v2;
    struct s_144ef3fe0_0 *v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    *(uint128_u *)a1 = 0;
    v2 = (struct s_145e524b0_33 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
        if (v3 != NULL) {
            sub_1402a6520(v3, a1, 2); return;
        }
    }
    return;
}
