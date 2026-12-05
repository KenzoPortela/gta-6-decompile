#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aab310.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140198500.h"
#include "unsorted/140300240.h"
#include "unsorted/140d35050.h"
#include "unsorted/1432dca00.h"
#include "unsorted/1432ea800.h"
#include "unsorted/1432ea8c0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"

uint64_t sub_144aab310(struct s_144aab310_0 *a1)
{
    uint64_t v1, v2, v5, v8, v12, v17, v18, v21, v26, v31, v32;
    struct s_144aab310_32 *v3;
    struct s_144e68240_0 *v4;
    struct s_144aab310_33 *v6;
    struct s_144aab310_34 *v7;
    uint32_t v9, v13, v19, v20, v23, v24, v27, v33, v34, v35;
    void *v10, *v11, *v16, *v25, *v30;
    struct s_144aab310_35 *v14;
    int32_t v15, v29;
    struct s_144aab310_37 *v22;
    struct s_144aab310_38 *v28;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aab310_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_50)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144e68240_0 *)sub_144e68150(v3->f0x9c_32);
    if (v4 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_69();
        if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_50))) != 0) {
            sub_1432ea8c0(((void *)(*(uint64_u *)&local_50[32])), &local_58);
            if (local_58 != 0) {
                sub_1432ea8c0(((void *)(*(uint64_u *)&local_50[32])), &local_58);
                v5 = (uint64_t)&local_58;
                return *(uint64_u *)v5;
            }
        }
    }
    v6 = (struct s_144aab310_33 *)v3->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6->f0x60_64;
    if (v8 == 0) {
        return 0;
    }
    if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
        v9 = v7->f0x14_32;
        if (v9 == 0) {
            return 0;
        }
        v10 = (void *)v7->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v10)) + v12);
            v14 = ((struct s_144aab310_35 *)(((char *)(v11)) + v13));
            if (*(uint64_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v8) break;
            v12 = v12 + 4;
            if ((uint64_t)v9 << 2 == v12) {
                return 0;
            }
        }
    } else {
        v15 = v7->f0x14_32 - 1;
        if (v15 < 0) {
            return 0;
        }
        v16 = (void *)v7->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v17 = 0;
        v18 = (uint32_t)v15;
        for (;;) {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v19 << 2));
            v14 = ((struct s_144aab310_35 *)(((char *)(v11)) + v20));
            v21 = *(uint64_u *)((v20 != 0 ? (uint64_t)v14 : (uint64_t)v20) + 32);
            if (v21 == v8) break;
            if (v21 > v8) {
                v18 = v19 - 1;
            } else {
                v17 = v19 + 1;
            }
            if ((int32_t)v17 > (int32_t)v18) {
                return 0;
            }
        }
    }
    if (v14 == NULL) {
        return 0;
    }
    if (v14->f0x19_8 != 1) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(v14->f0x10_64 + 180), &local_5c);
    v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f38));
    if (v22 == NULL) {
        return 0;
    }
    v23 = local_5c;
    if (v23 == 0) {
        return 0;
    }
    if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
        v24 = v22->f0x14_32;
        if (v24 == 0) {
            return 0;
        }
        v25 = (void *)v22->f0x18_64;
        v26 = 0;
        for (;;) {
            v27 = *(uint32_u *)(((char *)(v25)) + v26);
            v28 = ((struct s_144aab310_38 *)(((char *)(v11)) + v27));
            if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v23) break;
            v26 = v26 + 4;
            if ((uint64_t)v24 << 2 == v26) {
                return 0;
            }
        }
    } else {
        v29 = v22->f0x14_32 - 1;
        if (v29 < 0) {
            return 0;
        }
        v30 = (void *)v22->f0x18_64;
        v31 = 0;
        v32 = (uint32_t)v29;
        for (;;) {
            v33 = (uint32_t)(v31 + v32) >> 1;
            v34 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v33 << 2));
            v28 = ((struct s_144aab310_38 *)(((char *)(v11)) + v34));
            v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v28 : (uint64_t)v34) + 32);
            if (v35 == v23) break;
            if (v35 > v23) {
                v32 = v33 - 1;
            } else {
                v31 = v33 + 1;
            }
            if ((int32_t)v31 > (int32_t)v32) {
                return 0;
            }
        }
    }
    if (v28 != NULL && v28->f0x19_8 == 1) {
        sub_140198500(*(uint64_u *)(v28->f0x10_64 + 40), local_50);
        v5 = (uint64_t)local_50;
        return *(uint64_u *)v5;
    }
    return 0;
}
