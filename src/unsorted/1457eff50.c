#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457eff50.h"
#include "unsorted/140a58480.h"
#include "unsorted/14198d350.h"
#include "unsorted/141b11230.h"

void sub_1457eff50(struct s_1457eff50_0 *a1)
{
    struct s_14198d350_0 *v1;

    v1 = (struct s_14198d350_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14198d350(v1, (float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72));
        sub_141b11410(v1);
        a1->f0x8_64 = 0;
    }
    return;
}
