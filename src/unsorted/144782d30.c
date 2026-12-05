#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144782d30.h"
#include "unsorted/14002d460.h"
#include "unsorted/144817610.h"
#include "unsorted/1451a3940.h"

void sub_144782d30(struct s_144782d30_0 *a1, struct s_144782d30_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_144817610_0 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_144817610_0 *)a2->f0x40_64;
    local_1c = 0;
    if ((uint8_t)sub_144817610(v1, a4, &local_1c) == 0) {
        v2 = 0;
    } else {
        v2 = local_1c;
    }
    sub_1451a3940(a1->f0x10_64, a3, v2); return;
}
