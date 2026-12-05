#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c8580.h"

void sub_1420c8580(struct s_1420c8580_0 *a1, uint64_t a2)
{
    while (a1 != NULL) {
        VCALL(a1, 7)(a1, a2);
        a1 = (struct s_1420c8580_0 *)a1->f0x20_64;
    }
    return;
}
