#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d2200.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d074e0.h"
#include "unsorted/1419963a0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1454c8ab0.h"

void sub_1445d2200(void *a1, void *a2)
{
    struct s_1445d2200_32 *v1;
    uint64_t v2, v3, v5, v6, v10, v11, v12, v13, v15, v22;
    void *v4, *v7, *v9, *v16, *v20, *v24, *v25, *v27, *v28, *v29, *v30, *v32;
    struct s_1445d2200_33 *v8, *v18;
    struct s_1445d2200_34 *v14;
    struct s_14503e5c0_0 *v17, *v23;
    uint32_t v19, v26, v31;
    struct s_14503e5b0_0 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == NULL) {
        return;
    }
    sub_140d074e0(&local_48, a2);
    v1 = *(ptr_u *)a1;
    v2 = local_48;
    if (v1 != NULL) {
        v3 = v2 & 0xfffffffffffffffc;
        v4 = (void *)(v3 + 12);
        v5 = sub_1454c8ab0(v4, *(uint64_u *)v3 & 0x7fffffffffffffff);
        v6 = v5 & v1->f0x8_64;
        v7 = (void *)v1 + (v6 << 5);
        v8 = v7 + 16;
        if (v8->f0x0_64 != -2) {
            if (*(uint64_u *)(v7 + 24) == v6) {
                local_50 = v2;
                v9 = (void *)v1 + 16;
                local_58 = (uint64_t)a1;
                v10 = v6;
                v11 = v6;
                v12 = 0xffffffffffffffff;
                for (;;) {
                    if (v11 != v6) {
                        v13 = v8->f0x0_64;
                    } else {
                        v14 = (struct s_1445d2200_34 *)(v8->f0x10_64 & 0xfffffffffffffffc);
                        v15 = strcmp((void *)v14 + 12, v4);
                        v13 = v8->f0x0_64;
                        if ((uint32_t)v15 == 0) break;
                    }
                    if (v13 == -1) {
                        v2 = local_50;
                        goto L_b28;
                    }
                    v8 = v9 + (v13 << 5);
                    v11 = *(uint64_u *)((void *)v8 + 8);
                    v12 = v10;
                    v10 = v13;
                }
                if (v6 != v10) {
                    v16 = (void *)local_58;
                    *(uint64_u *)(v9 + (v12 << 5)) = v13;
                } else {
                    v16 = (void *)local_58;
                    if (v13 != -1) {
                        v17 = (struct s_14503e5c0_0 *)v8->f0x18_64;
                        if (v17 != NULL) {
                            sub_14503e5c0(v17);
                            v14 = (struct s_1445d2200_34 *)(v8->f0x10_64 & 0xfffffffffffffffc);
                        }
                        v18 = v9 + (v13 << 5);
                        v19 = v14->f0x8_32;
                        v14->f0x8_32 = v19 - 1;
                        if (v19 == 1) {
                            v20 = *(ptr_u *)&g_14abcc310;
                            VCALL(v20, 12)(v20, v14);
                        }
                        v8->f0x0_64 = 0xfffffffffffffffe;
                        *(uint128_u *)v8 = *(uint128_u *)v18;
                        sub_141996a30((void *)v8 + 16, (void *)v18 + 16);
                        v21 = (struct s_14503e5b0_0 *)v18->f0x18_64;
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            sub_14503e5b0(v21);
                            v22 = v18->f0x18_64;
                        }
                        v8->f0x18_64 = v22;
                        v8 = v18;
                    }
                }
                v23 = (struct s_14503e5c0_0 *)v8->f0x18_64;
                if (v23 != NULL) {
                    sub_14503e5c0(v23);
                }
                v24 = (void *)(v8->f0x10_64 & 0xfffffffffffffffc);
                v25 = v24 + 8;
                v26 = *(uint32_u *)v25;
                *(uint32_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)&g_14abcc310;
                    VCALL(v27, 12)(v27, v24);
                }
                v8->f0x0_64 = 0xfffffffffffffffe;
                v28 = *(ptr_u *)v16;
                *(uint64_u *)v28 = *(uint64_u *)v28 - 1;
                v2 = local_48;
            }
        }
    }
L_b28:
    v29 = (void *)(v2 & 0xfffffffffffffffc);
    v30 = v29 + 8;
    v31 = *(uint32_u *)v30;
    *(uint32_u *)v30 = v31 - 1;
    if (v31 == 1) {
        v32 = *(ptr_u *)&g_14abcc310;
        VCALL(v32, 12)(v32, v29);
    }
    return;
}
