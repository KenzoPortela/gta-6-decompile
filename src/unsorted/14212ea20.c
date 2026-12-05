#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212ea20.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/141371a30.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

void sub_14212ea20(struct class_14669bcd0 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v3;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 != 1) {
        return;
    }
    *(uint64_u *)&local_3b78[15184] = 0;
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(local_3b78, *(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v1, 0);
    if ((uint8_t)sub_141372160(a1, local_3b78) == 0) {
        if ((uint8_t)sub_14069fd50(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)) != 0) {
            sub_1413722c0(a1, local_3b78);
        }
    }
    v3 = *(ptr_u *)&local_3b78[15184];
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 0);
    }
    return;
}
