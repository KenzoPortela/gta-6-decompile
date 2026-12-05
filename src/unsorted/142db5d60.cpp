#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db5d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140076f40.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140118560.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140485c60.h"
#include "unsorted/140604160.h"
#include "unsorted/1406041c0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a34c60.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140cdd440.h"
#include "unsorted/140d34500.h"
#include "unsorted/1411a0ed0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141bf2860.h"
#include "unsorted/141bf4540.h"
#include "unsorted/142d9c6c0.h"
#include "unsorted/143c9a3c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1451db530.h"

void sub_142db5d60(struct s_142db5d60_0 *a1)
{
    void *v1, *v2, *v17, *v18, *v26, *v27, *v35;
    uint32_t v3, v5;
    struct s_142d9c6c0_0 *v4;
    struct s_1411a0ed0_0 *v6;
    struct s_142db5d60_32 *v7;
    uint8_t v8;
    struct s_142db5d60_33 *v9, *v19, *v37;
    uint64_t v10, v12, v13, v14, v16, v21, v22, v23, v25, v36;
    struct s_142db5d60_34 *v11;
    bool v15, v24, v30;
    struct s_142db5d60_36 *v20;
    struct s_142db5d60_35 *v28;
    struct s_142db5d60_37 *v29;
    struct s_140a71f30_1 *v31, *v33;
    struct s_142db5d60_38 *v32;
    struct s_140d34590_0 *v34;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140483540(a1);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142d9c6c0_0 *)sub_144e23bb0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_142d9c6c0(v4);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_1411a0ed0_0 *)sub_144e591d0(v5);
    if (v6 != NULL) {
        sub_1411a0ed0(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_142db5d60_32 *)sub_140cdd440(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else if ((uint8_t)sub_144e23d10(v7->f0x48_32) == 0) {
        v8 = 0;
    } else {
        sub_143c9a3c0(v7);
        v8 = 1;
    }
    v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
    if (v9->f0x38_64 == 0) {
        v10 = sub_142db60d0(a1->f0x8_64);
        v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
        if (v10 != 0) {
            VCALL(v9, 8)(v9, v10, 3);
            VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
            v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
        }
    }
    if (v9->f0x48_64 == 0) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 == v14) {
                v11->f0x10_32 = v11->f0x10_32 + 1;
                v16 = v11->f0x28_64 + v13;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                v17 = (void *)v11->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v18);
                }
                ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v18))->ctor(0xffffffff, 0, 1, 1);
                v19 = (struct s_142db5d60_33 *)a1->f0x650_64;
                VCALL(v19, 8)(v19, v18, 5);
                VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
                goto L_b20;
            }
            v12 = v15 ? v12 : v14;
        }
        __trap("bp");
    }
L_b20:
    if (*(uint64_u *)(a1->f0x660_64 + 40) == 0) {
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v21 = v20->f0x20_64;
        for (;;) {
            if ((uint32_t)v21 == 0x1fffe) break;
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = v20->f0x20_64;
            v24 = v21 == v23;
            v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
            if (v21 == v23) {
                v20->f0x10_32 = v20->f0x10_32 + 1;
                v25 = v20->f0x28_64 + v22;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
                v26 = (void *)v20->f0x0_64;
                if (v26 == NULL) break;
                v27 = ((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v27);
                }
                ((struct class_1466d9ae0 *)((struct class_1466d9ae0 *)v27))->ctor();
                v28 = (struct s_142db5d60_35 *)a1->f0x660_64;
                VCALL(v28, 8)(v28, v27, 1);
                VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
                goto L_b29;
            }
            v21 = v24 ? v21 : v23;
        }
        __trap("bp");
    }
L_b29:
    v29 = (struct s_142db5d60_37 *)sub_14501d0a0(*(uint32_u *)v2);
    v30 = v29 == NULL;
    if (v30) {
        if (v8 != 0) {
            return;
        }
    } else if ((v8 | (uint8_t)sub_1406041c0(v29->f0x154_32, v29->f0x158_8)) != 0) goto L_b36;
    v31 = (struct s_140a71f30_1 *)sub_1451db530(*(uint32_u *)v2);
    if (v31 == NULL) {
        v32 = (struct s_142db5d60_38 *)sub_144dd7540(*(uint32_u *)v2);
        if (v32 != NULL) {
            v33 = (struct s_140a71f30_1 *)v32->f0x898_64;
            if (((v33 == NULL) | ((v32->f0x10_8 & 0x20) == 0)) == 0) {
                sub_142db61e0(a1, v33, 0);
            }
        }
    } else {
        sub_142db61e0(a1, v31, 0);
    }
    if (v30) {
        return;
    }
L_b36:
    if ((uint8_t)sub_1406041c0(v29->f0x154_32, v29->f0x158_8) != 0) {
        return;
    }
    v34 = (struct s_140d34590_0 *)sub_144ef6310(*(uint32_u *)v2);
    if (v34 == NULL) {
        return;
    }
    v35 = (void *)sub_140d34590(v34);
    if (v35 == NULL) {
        return;
    }
    v36 = VCALL(v35, 54)(v35, v1);
    if (v36 == 0) {
        return;
    }
    v37 = (struct s_142db5d60_33 *)a1->f0x650_64;
    VCALL(v37, 8)(v37, v36, 3);
    VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600); return;
}

uint64_t sub_142db60d0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v6, v7, v8, v10;
    struct s_142db60d0_32 *v3;
    struct s_142db60d0_33 *v4;
    uint8_t v5;
    bool v9;
    void *v11, *v12;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144e59150(v1);
    if (*(uint8_t *)(v2 + 42) == 29) {
        return 0;
    }
    v3 = (struct s_142db60d0_32 *)sub_144e23bb0(v1);
    if (v3 != NULL && (v3->f0x13_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e23950(v1) != 6) {
        return 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = *(uint8_t *)(v2 + 43);
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v4->f0x20_64;
        v9 = v6 == v8;
        v4->f0x20_64 = v9 ? (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v10 = v4->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v4->f0x30_32;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v12);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v12))->ctor((v5 & 0x10) != 0 ? ((v5 & 0x20) == 0 ? (uint64_t)0x2010080102 : 0x2010080106) : 0x80102, 0);
            return (uint64_t)v12;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

void sub_142db61e0(struct s_142db61e0_0 *a1, struct s_140a71f30_1 *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if ((a3 & 8) != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_140a71f30(a1, a2)));
    v2 = (void *)a1->f0x650_64;
    VCALL(v2, 8)(v2, v1, 5);
    VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600); return;
}
