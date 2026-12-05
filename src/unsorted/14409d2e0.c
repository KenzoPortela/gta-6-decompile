#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409d2e0.h"
#include "unsorted/14044fe00.h"
#include "unsorted/142aea6f0.h"
#include "unsorted/14409b920.h"
#include "unsorted/14409ba30.h"

void sub_14409d2e0(struct s_14409d2e0_0 *a1, void *a2)
{
    struct s_14409d2e0_33 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_48;

    v1 = *(ptr_u *)(sub_14044fe00(a2, "Items", 0) + 72);
    if (v1 == NULL) {
        return;
    }
    do {
        sub_14409ba30(&local_48, v1->f0x50_64, v1->f0x58_32);
        v2 = a1->f0x1c_32;
        if (v2 != a1->f0x18_32) {
            v3 = v2;
        } else {
            sub_14409b920((void *)a1 + 24, (v2 < 2 ? 1 : v2 >> 1) + v2);
            v3 = a1->f0x1c_32;
        }
        v4 = a1->f0x20_64;
        a1->f0x1c_32 = v3 + 1;
        *(uint128_u *)((v4 == 1 ? 0 : v4 + (uint64_t)&a1->f0x20_64) + ((uint64_t)(uint32_t)v3 << 4)) = local_48;
        v1 = (struct s_14409d2e0_33 *)v1->f0x30_64;
    } while (v1 != NULL);
    return;
}
