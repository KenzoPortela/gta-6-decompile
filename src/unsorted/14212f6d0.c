#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212f6d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1402a3650.h"
#include "unsorted/14161a650.h"
#include "unsorted/141b56280.h"

void sub_14212f6d0(struct s_1402a36e0_0 *a1, struct s_14212f6d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141b56280_0 *v1;
    uint64_t local_10;

    v1 = (struct s_141b56280_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1402a3650(a1, a3, a5, &local_10) != 0) {
            sub_141b56280(v1, local_10);
        }
    }
    return;
}
