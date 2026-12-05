#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14161a690.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/144366c50.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

uint64_t sub_14161a690(struct s_14161a690_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14161a690_32 *v3;
    struct s_144f62a80_2 *v4;
    void *v5;
    struct s_14161a690_33 *v6;
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    v1 = a1->f0x60_8;
    v2 = ((uint64_t)0x3b88 & 0xffffffffffffff00) | v1;
    if (v1 == 3) {
        return v2;
    }
    if ((a1->f0x1089_8 & 0x10) != 0) {
        return v2;
    }
    v3 = (struct s_14161a690_32 *)a1->f0x20_64;
    if (v3->f0x731_8 != 1) {
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        sub_144366c50(((struct s_141a276b0_0 *)(((char *)((void *)v3)) + 348)), ((struct class_1466998a0 *)(&local_3b78)), __noarg);
        local_3b78 = (uint64_t)&g_146696f80;
        v2 = sub_144e2aa90(local_3b68);
    } else if ((a1->f0xf7a_8 & 2) != 0) {
        v6 = (struct s_14161a690_33 *)a1->f0xf40_64;
    }
    return v2;
}
