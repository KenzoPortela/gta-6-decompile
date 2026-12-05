#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db3cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005c700.h"
#include "unsorted/14020c490.h"
#include "unsorted/140445590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141a53340.h"
#include "unsorted/141b93070.h"
#include "unsorted/141bf4540.h"
#include "unsorted/1436003b0.h"
#include "unsorted/144ae6e90.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144fdec90.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1452efd90.h"

uint64_t sub_142db3cc0(struct s_142db3cc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v7, v9, v10, v11, v13, v20, v21, v22, v24, v27, v30, v31, v32, v34;
    uint32_t v2, v17;
    struct s_142db3cc0_32 *v3;
    uint8_t v5;
    struct s_142db3cc0_37 *v6;
    struct s_142db3cc0_38 *v8;
    bool v12, v23, v33;
    void *v14, *v15, *v25, *v28, *v35;
    struct s_142db3cc0_33 *v16;
    struct s_142db3cc0_34 *v18;
    struct s_142db3cc0_39 *v19;
    struct s_142db3cc0_35 *v26;
    struct s_142db3cc0_36 *v29;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_142db3cc0_32 *)sub_144e59150(v2);
    v4 = ((uint64_t)(sub_144e23bb0(v2)));
    v5 = v3->f0x2b_8;
    if (((((v5 & 2) == 0) | v5) & 1) != 0) {
        if ((uint8_t)sub_144e725b0(v2) != 0) {
            if ((uint8_t)sub_1436003b0(v2, 1) == 0) {
                if (v4 == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_142db3cc0_37 *)sub_141b93180(((struct class_146377630 *)(v4)));
                    if (v6 != NULL) {
                        v7 = v6->f0x598_64;
                        if (!((v7 >> 55) & 1)) {
                            v6->f0x598_64 = v7 | 0x80000000000000;
                        }
                    }
                }
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v9 = v8->f0x20_64;
                for (;;) {
                    if ((uint32_t)v9 == 0x1fffe) {
                        __trap("bp");
                    }
                    v10 = (uint64_t)(uint32_t)v9 << 2;
                    v11 = v8->f0x20_64;
                    v12 = v9 == v11;
                    v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
                    if (v9 != v11) {
                        v9 = v12 ? v9 : v11;
                    } else {
                        break;
                    }
                }
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v15);
                }
                ((struct class_1466d3810 *)((struct class_1466d3810 *)v15))->ctor(((struct s_1400016d0_33 *)(v6)));
                return (uint64_t)v15;
            }
        }
        v16 = (struct s_142db3cc0_33 *)sub_144e23c00(v2);
        if (v16 == NULL) {
            return 0;
        }
        v17 = v16->f0x48_32;
        if ((uint8_t)sub_144e23d10(v17) == 0) {
            return 0;
        }
        v18 = (struct s_142db3cc0_34 *)sub_1452efd90(v17);
        if (v18 == NULL) {
            return 0;
        }
        if (((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v18->f0x38_64))))) == v1) {
            return ((uint64_t)(sub_141b93070(v18)));
        }
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = v19->f0x20_64;
            v23 = v20 == v22;
            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
            if (v20 != v22) {
                v20 = v23 ? v20 : v22;
            } else {
                break;
            }
        }
        v19->f0x10_32 = v19->f0x10_32 + 1;
        v24 = v19->f0x28_64 + v21;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
        v25 = (void *)v19->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v15);
        }
        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v15))->ctor(0xffffffff, 0, 1, 0);
        return (uint64_t)v15;
    }
    if (v4 == 0) {
        v26 = NULL;
    } else {
        v26 = (struct s_142db3cc0_35 *)sub_141b93180(((struct class_146377630 *)(v4)));
        if (v26 != NULL) {
            v27 = v26->f0x598_64;
            if (!((v27 >> 55) & 1)) {
                v26->f0x598_64 = v27 | 0x80000000000000;
            }
        }
    }
    v28 = (void *)sub_14501ee50(a1);
    if (v28 != NULL) {
        return VCALL(v28, 139)(v28, v26);
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) {
            __trap("bp");
        }
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = v29->f0x20_64;
        v33 = v30 == v32;
        v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
        if (v30 != v32) {
            v30 = v33 ? v30 : v32;
        } else {
            break;
        }
    }
    v29->f0x10_32 = v29->f0x10_32 + 1;
    v34 = v29->f0x28_64 + v31;
    *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
    v35 = (void *)v29->f0x0_64;
    if (v35 == NULL) {
        __trap("bp");
    }
    v15 = ((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30;
    if (v29->f0x18_64 != 0) {
        sub_14004c030(v29, v15);
    }
    ((struct class_146517f10 *)((struct class_146517f10 *)v15))->ctor(((struct s_1400016d0_33 *)(v26)));
    return (uint64_t)v15;
}
