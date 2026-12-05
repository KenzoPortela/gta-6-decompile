#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212d000.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1418d6e70.h"
#include "unsorted/1418d6f40.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

uint64_t sub_14212d000(void *a1, struct s_14212d000_1 *a2)
{
    struct s_14212d000_32 *v1;
    uint64_t v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v5;
    uint128_t local_3b88;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = (struct s_14212d000_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0x3b90;
    } else {
        v1->f0x150_8 = (v1->f0x150_8 & 0xfd) | (*(uint8_t *)a1 << 1);
        *(uint64_u *)&local_3b78[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152));
        v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152);
        sub_144f626a0(local_3b78, *(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v3, 0);
        v2 = sub_1418d6f40(v1, &local_3b88, local_3b78);
        *(uint128_t *)((void *)v1 + 224) = local_3b88;
        v5 = *(ptr_u *)&local_3b78[15184];
        if (v5 != NULL) {
            v2 = VCALL(v5, 0)(v5, 0);
        }
    }
    return v2;
}
