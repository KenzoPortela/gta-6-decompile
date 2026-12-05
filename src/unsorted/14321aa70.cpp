#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321aa70.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14055d480.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/1429ea0d0.h"
#include "unsorted/143211990.h"
#include "unsorted/14321be40.h"
#include "unsorted/144d9a260.h"

void sub_14321aa70(void *a1)
{
    struct s_14321aa70_32 *v1;
    uint64_t v2, v4, v5, v10, v11, v12;
    struct s_14321aa70_33 *v3;
    uint32_t v6, v8;
    void *v7;
    struct s_14321aa70_34 *v9;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[49];
    uint8_t local_48[56];

    v1 = ((struct s_14321aa70_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321aa70_33 *)v1->f0x0_64;
    local_90 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_90 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_90 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14321aa70_32 *)(*(ptr_u *)a1));
            v3 = (struct s_14321aa70_33 *)local_90;
        }
    }
    v6 = v1->f0x8_32;
    local_94 = v6;
    if (v6 == 0) {
        return;
    }
    ((struct class_146309c40 *)((struct class_146309c40 *)local_48))->ctor(v6, 3);
    v7 = (void *)sub_140a54d90();
    if (v7 == NULL) {
        return;
    }
    sub_140d3b910(v7, local_48);
    v8 = v3->f0x18_32;
    if (v8 != 0) {
        v9 = ((struct s_14321aa70_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v6 % v8) << 3))));
        for (; v9 != NULL; v9 = ((struct s_14321aa70_34 *)(v9->f0x40_64))) {
            if (v9->f0x0_32 == v6) goto L_b14;
        }
    }
    *(uint64_u *)&local_88[40] = 0;
    *(uint8_t *)&local_88[48] = 0;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_14321be40(((struct s_1400fb5b0_0 *)(((char *)((void *)v3)) + 16)), &local_94, ((struct s_14321be40_2 *)(local_88)));
    v10 = *(uint64_u *)&local_88[24];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = *(uint64_u *)&local_88[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
L_b14:
    v12 = ((uint64_t)(((char *)(sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)v3)) + 16)), &local_94))) + 48));
    *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
    return;
}
