#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f87a00.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1412e0f50.h"

void sub_141f87a00(struct s_141f87a00_0 *a1, uint32_t a2)
{
    struct s_141f87a00_32 *v1;
    struct s_141f87a00_33 *v2;
    void *v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != 0) {
        v1 = (struct s_141f87a00_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = (struct s_141f87a00_33 *)v1->f0x8_64;
            local_18 = 0;
            local_28 = 0;
            v3 = (void *)sub_1412e1d30(v2->f0x20_64, v2->f0x28_16, a2, &local_28, &local_18);
            sub_1404832e0(a1->f0x20_64, v3); return;
        }
    }
    return;
}
