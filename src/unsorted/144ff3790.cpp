#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff3790.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140137be0.h"
#include "unsorted/140137c30.h"
#include "unsorted/140137c80.h"
#include "unsorted/14256fa00.h"
#include "unsorted/144770b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3e40.h"

void *sub_144ff3790(struct class_1466768c0 *a1, struct s_144ff3790_1 *a2, uint8_t a3)
{
    struct s_144ff3790_32 *v1;
    uint32_t v2, v6, v9;
    void *v3, *v8, *v10, *v11, *v14, *v15, *v27, *v28, *v29, *v30, *v31, *v32, *v34;
    uint64_t v4, v5, v7, v12, v13, v16, v17, v20, v23, v33;
    int32_t v18, v19, v22;
    struct s_144ea31c0_0 *v21;
    struct class_146675920 *v24;
    struct class_146675950 *v25;
    struct s_144ff2930_0 *v26;
    uint64_t local_a50;
    uint8_t local_a48[40];
    uint8_t local_a20[16];
    uint8_t local_a10[16];
    uint8_t local_9f0[16];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[128];
    uint8_t local_118[16];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    *(uint64_u *)&local_a48[16] = 0;
    *(ptr_u *)&local_a20[8] = local_a10;
    *(uint64_u *)local_a20 = 4;
    *(ptr_u *)&local_9f0[8] = local_9e0;
    *(uint64_u *)local_9f0 = 4;
    *(ptr_u *)&local_9e0[48] = local_9a8;
    *(uint64_u *)&local_9e0[40] = 128;
    *(ptr_u *)&local_9a8[2056] = local_198;
    *(uint64_u *)&local_9a8[2048] = 8;
    *(ptr_u *)&local_118[8] = local_108;
    *(uint64_u *)local_118 = 8;
    *(ptr_u *)&local_108[72] = local_b8;
    *(uint64_u *)&local_108[64] = 2;
    *(ptr_u *)&local_b8[16] = local_a0;
    *(uint64_u *)&local_b8[8] = 2;
    *(ptr_u *)&local_a0[24] = local_80;
    *(uint64_u *)&local_a0[16] = 8;
    *(uint64_u *)local_a48 = a1->f0x38_64;
    v1 = (struct s_144ff3790_32 *)a1->f0x48_64;
    *(ptr_u *)&local_a48[8] = v1;
    *(uint64_u *)&local_a48[32] = a1->f0x40_64;
    *(ptr_u *)&local_9e0[32] = ((char *)((void *)v1)) + (uint64_t)v1->f0x648_32 * 48 + 1616;
    v2 = a1->f0x5c_32;
    v3 = (void *)a1->f0x60_64;
    v4 = (uint64_t)v2 << 3;
    if (v2 > 4) {
        *(uint32_u *)&local_a20[4] = 0;
        sub_14256fa00(((struct s_1401b6070_0 *)(local_a20)), v2);
        memcpy(((void *)(*(uint64_u *)&local_a20[8])), v3, v4);
        v5 = a1->f0x5c_32;
        v6 = v5;
        v3 = (void *)a1->f0x60_64;
    } else if (v2 != 1) {
        if (v2 != 0) {
            if (v2 != 2) {
                memcpy(local_a10, v3, v4);
                v5 = v2;
                v6 = v2;
            } else {
                *(uint128_u *)local_a10 = *(uint128_u *)v3;
                v5 = 2;
                v6 = 2;
            }
        } else {
            v5 = v2;
            v6 = v2;
        }
    } else {
        *(uint64_u *)local_a10 = *(uint64_u *)v3;
        v5 = 1;
        v6 = 1;
    }
    *(uint32_u *)&local_a20[4] = v2;
    v7 = v5 << 3;
    if (*(uint32_u *)local_9f0 < v6) {
        *(uint32_u *)&local_9f0[4] = 0;
        sub_14256fa00(((struct s_1401b6070_0 *)(local_9f0)), v6);
        v8 = *(ptr_u *)&local_9f0[8];
        memcpy(v8, v3, v7);
    } else {
        v9 = *(uint32_u *)&local_9f0[4];
        if (v9 >= v6) {
            if (v6 != 0) {
                v10 = *(ptr_u *)&local_9f0[8];
                memcpy(v10, v3, v7);
            }
        } else {
            v11 = *(ptr_u *)&local_9f0[8];
            if (v9 != 0) {
                memcpy(v11, v3, (uint64_t)v9 << 3);
                v11 = *(ptr_u *)&local_9f0[8];
                v12 = *(uint32_u *)&local_9f0[4];
            } else {
                v12 = 0;
            }
            v13 = v12 << 3;
            v14 = ((char *)(v11)) + v13;
            v15 = ((char *)(v3)) + v13;
            v16 = v5 - v12;
            if (v16 != 1) {
                if (v16 != 2) {
                    v17 = v16 << 3;
                    memcpy(v14, v15, v17);
                } else {
                    *(uint128_u *)v14 = *(uint128_u *)v15;
                }
            } else {
                *(uint64_u *)v14 = *(uint64_u *)v15;
            }
        }
    }
    *(uint32_u *)&local_9f0[4] = v6;
    v18 = *(uint32_u *)&local_118[4];
    if (v18 < (int32_t)v6) {
        if (*(int32_u *)local_118 < (int32_t)v6) {
            sub_144770b30(((struct s_140003fc0_0 *)(local_118)), v6);
            v19 = *(uint32_u *)&local_118[4];
        } else {
            v19 = v18;
        }
        if ((uint32_t)v19 != v6) {
            v20 = (int64_t)v19 << 3;
            memset(((void *)(*(uint64_u *)&local_118[8] + v20)), 0, ((int64_t)(int32_t)v6 << 3) - v20);
        }
    }
    *(uint32_u *)&local_118[4] = v6;
    sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a48)));
    v21 = (struct s_144ea31c0_0 *)sub_144ff1d80(((struct s_1409f8970_34 *)(a2)), ((struct s_144ff1d80_1 *)(local_a48)));
    v22 = *(uint32_u *)&local_a0[20];
    if (v22 != 0) {
        local_a50 = *(uint64_u *)&local_a0[24];
        v23 = 0;
        for (;;) {
            sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0x48_64)), ((struct s_14145c9d0_34 *)(*(uint64_u *)(local_a50 + v23))));
            v23 = v23 + 8;
            if ((uint64_t)((int64_t)v22 << 3) == v23) break;
        }
    }
    if (a2->f0x10_8 != 0) {
        v24 = (struct class_146675920 *)sub_1401379f0(56);
        ((struct class_146675920 *)(v24))->ctor(((struct class_14633ce90 *)(a1->f0x48_64)), a2->f0x14_32, 0);
        sub_144ea3190(((struct class_146675d60 *)(v24)), v21);
    }
    if (a2->f0x11_8 != 0) {
        v25 = (struct class_146675950 *)sub_1401379f0(56);
        ((struct class_146675950 *)(v25))->ctor(((struct class_14633ce90 *)(a1->f0x48_64)), a2->f0x18_32, 0);
        sub_144ea3190(((struct class_146675d60 *)(v25)), v21);
    }
    a1->f0xb4_32 = 0;
    a1->f0x90_64 = (uint64_t)a2;
    a1->f0xbb_8 = a3;
    if (a2->f0x1c_32 == 1) {
        v26 = (struct s_144ff2930_0 *)sub_140137e10(a2->f0x20_32, ((struct s_140db7710_0 *)(local_a48)));
        sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0x48_64)), ((struct s_14145c9d0_34 *)(v26)));
        sub_144ff2930(v26, v21, 1);
        v21 = (struct s_144ea31c0_0 *)v26;
    }
    *(uint32_u *)&local_a0[20] = 0;
    v27 = *(ptr_u *)&local_a0[24];
    if ((void *)local_80 != v27) {
        sub_140018ce0(v27);
    }
    *(uint32_u *)&local_a0[16] = 8;
    *(uint64_u *)&local_a0[24] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[24] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v28 = *(ptr_u *)&local_b8[16];
    if ((void *)local_a0 != v28) {
        sub_140018ce0(v28);
    }
    *(uint32_u *)&local_b8[8] = 2;
    *(uint64_u *)&local_b8[16] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_108[68] = 0;
    v29 = *(ptr_u *)&local_108[72];
    if ((void *)local_b8 != v29) {
        sub_140018ce0(v29);
    }
    *(uint32_u *)&local_108[64] = 2;
    *(uint64_u *)&local_108[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_108[72] = 0;
    *(uint32_u *)&local_118[4] = 0;
    v30 = *(ptr_u *)&local_118[8];
    if ((void *)local_108 != v30) {
        sub_140018ce0(v30);
    }
    *(uint32_u *)local_118 = 8;
    *(uint64_u *)&local_118[8] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)&local_9a8[2052] = 0;
    v31 = *(ptr_u *)&local_9a8[2056];
    if ((void *)local_198 != v31) {
        sub_140018ce0(v31);
    }
    *(uint32_u *)&local_9a8[2048] = 8;
    *(uint64_u *)&local_9a8[2056] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9a8[2056] = 0;
    *(uint32_u *)&local_9e0[44] = 0;
    v32 = *(ptr_u *)&local_9e0[48];
    if ((void *)local_9a8 != v32) {
        sub_140018ce0(v32);
    }
    *(uint32_u *)&local_9e0[40] = 128;
    *(uint64_u *)&local_9e0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9e0[48] = 0;
    *(uint32_u *)&local_9f0[4] = 0;
    v33 = *(uint64_u *)&local_9f0[8];
    if ((uint64_t)local_9e0 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)local_9f0 = 4;
    *(uint64_u *)&local_9f0[8] = 0;
    *(uint32_u *)&local_a20[4] = 0;
    v34 = *(ptr_u *)&local_a20[8];
    if ((void *)local_a10 != v34 && v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    return (void *)v21;
}
