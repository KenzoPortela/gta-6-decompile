#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142533f10.h"
#include "unsorted/1410161a0.h"
#include "unsorted/142533ed0.h"

void sub_142533f10(struct s_142533f10_0 *a1, uint64_t a2)
{
    uint64_t local_18;

    if (a2 == 0) {
        sub_142533ed0(*(uint64_u *)(a1->f0x10_64 + 16), &local_18);
        a2 = local_18;
    }
    a1->f0x38_64 = a2;
    return;
}
