#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429eded0.h"
#include "unsorted/140001000.h"
#include "unsorted/140065fd0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140643e70.h"
#include "unsorted/141852b70.h"
#include "unsorted/142995040.h"
#include "unsorted/144ef36c0.h"

void sub_1429eded0(struct s_1402a6520_1 *a1, struct s_144ef3fe0_0 *a2)
{
    uint8_t local_90[8];
    uint128_t local_88;
    uint8_t local_78[97];

    *(uint128_u *)a1 = 0;
    sub_1402a6520(a2, a1, 2);
    sub_140644b10(local_90, 2);
    sub_14299baf0(local_78);
    local_88 = *(uint128_u *)a1;
    sub_141852b70(&local_88, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    if (*(uint8_t *)&local_78[96] == 1) {
        sub_140065fd0(local_78, __noarg);
    }
    sub_140644920(local_90);
    return;
}
