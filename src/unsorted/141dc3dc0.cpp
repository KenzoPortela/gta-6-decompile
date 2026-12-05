#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc3dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1408cf5d0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141dff300.h"
#include "unsorted/144e73670.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503d800.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457f7180.h"
#include "unsorted/145946ed0.h"
#include "unsorted/145a7f460.h"
#include "unsorted/145b81150.h"
#include "unsorted/145f19df0.h"

void sub_141dc3dc0(struct s_141dc3dc0_0 *a1)
{
    struct s_141dc3dc0_33 *v1;
    struct class_14658fcd0 *v2;
    void *v3, *v10;
    struct class_146568df0 *v4;
    uint64_t v5, v6, v12, v13;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v8;
    struct class_14658fcd0 *v9;
    struct class_146568df0 *v11;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    uint8_t local_78[65];

    v1 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct class_14658fcd0 *)sub_144f97130(56);
    if (v2 != NULL) {
        v2->vt = ((struct class_14658fcd0_vtbl *)((void *)&g_14658fcd0));
        *(uint128_u *)&v2->f0x8_64 = 0;
        v2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 32) = 0;
        v2->f0x30_64 = sub_144e73670();
        sub_141dff300(((struct s_141ad8370_0 *)(((char *)((void *)v2)) + 16)));
    }
    v3 = *(ptr_u *)&g_14abcc310;
    v4 = (struct class_146568df0 *)VCALL(v3, 10)(v3, 0xa0d0, 0);
    ((struct class_146568df0 *)(v4))->ctor(v2);
    sub_145946ed0(((char *)((void *)a1)) + 208, v4);
    v2->f0x8_64 = a1->f0xd0_64;
    a1->f0x98_64 = (uint64_t)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v1->f0x12a8_64;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[40] = 256;
    *(ptr_u *)&local_78[48] = v2;
    *(uint64_u *)&local_78[56] = v5;
    *(uint8_t *)&local_78[64] = 87;
    *(uint32_u *)&local_78[8] = 0x46400000;
    v6 = ((uint64_t)(sub_141723230(a1, 0)));
    sub_145f19df0(v4, ((void *)(v6 + 208)));
    sub_145b81150(v4, ((void *)(v6 + 136)));
    sub_145a7f460(v4, ((void *)(v6 + 80)));
    VCALL(a1, 4)(a1, local_78, 0);
    v4->vt->vf7(v4, local_78);
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[32]));
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[24]));
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    sub_14503e5c0(v4);
    v9 = (struct class_14658fcd0 *)sub_144f97130(56);
    if (v9 != NULL) {
        v9->vt = ((struct class_14658fcd0_vtbl *)((void *)&g_14658fcd0));
        *(uint128_u *)&v9->f0x8_64 = 0;
        v9->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 32) = 0;
        v9->f0x30_64 = sub_144e73670();
        sub_141dff300(((struct s_141ad8370_0 *)(((char *)((void *)v9)) + 16)));
    }
    v10 = *(ptr_u *)&g_14abcc310;
    v11 = (struct class_146568df0 *)VCALL(v10, 10)(v10, 0xa0d0, 0);
    ((struct class_146568df0 *)(v11))->ctor(v9);
    sub_145946ed0(((char *)((void *)a1)) + 216, v11);
    v9->f0x8_64 = a1->f0xd8_64;
    a1->f0xa0_64 = (uint64_t)v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v1->f0x12a8_64;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[40] = 256;
    *(ptr_u *)&local_78[48] = v9;
    *(uint64_u *)&local_78[56] = v12;
    *(uint8_t *)&local_78[64] = 87;
    *(uint32_u *)&local_78[8] = 0x46400000;
    v13 = ((uint64_t)(sub_141723230(a1, 1)));
    sub_145f19df0(v11, ((void *)(v13 + 208)));
    sub_145b81150(v11, ((void *)(v13 + 136)));
    sub_145a7f460(v11, ((void *)(v13 + 80)));
    VCALL(a1, 4)(a1, local_78, 1);
    v11->vt->vf7(v11, local_78);
    v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[32]));
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[24]));
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    sub_14503e5c0(v11);
    return;
}
