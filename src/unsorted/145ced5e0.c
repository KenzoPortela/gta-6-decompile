#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ced5e0.h"
#include "unsorted/140003730.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141907680.h"
#include "unsorted/145258940.h"
#include "unsorted/145535110.h"

void sub_145ced5e0(void *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_145ced5e0_32 *v2;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_145258940(&local_38, &local_40);
    v1 = (uint32_t)sub_145535110(local_40);
    if (v1 != -1) {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14a922c10) + 24);
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (v3 != 0) {
                local_28 = *(uint128_u *)v2;
                sub_141907680(v3, &local_28, a2);
            }
        }
    }
    return;
}
