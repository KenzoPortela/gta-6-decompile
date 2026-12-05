#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9210.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14308a050.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/14526e340.h"
#include "unsorted/145311e80.h"

int32_t sub_144be9210(struct s_144be9210_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144be9210_32 *v3;
    struct s_144be9210_33 *v4;
    void *v5;
    uint8_t local_88[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144be9210_32 *)sub_14526e340(local_88);
    if (v3 != NULL) {
        v4 = (struct s_144be9210_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
        if (v4 == NULL) {
            return 0;
        }
        sub_145071840(local_88);
        v5 = (void *)v4->f0x650_64;
        local_48 = *(uint128_t *)((void *)v3 + 112);
        sub_14308a050(v5, local_88, &local_48, a3);
        if ((uint8_t)sub_145311e80(local_88) != 0) {
            sub_144fa06a0(local_88, &local_38);
            *(uint128_t *)a2 = local_38;
            return ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
