#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab1050.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/140bfe220.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14526e340.h"

int32_t sub_144ab1050(struct s_144ab1050_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v9, v15, v16, v20, v21, v22;
    struct s_144ab1050_32 *v4;
    struct s_144ab1050_33 *v5, *v11;
    uint32_t v6, v10, v17, v18, v19;
    void *v7, *v8, *v13, *v14;
    int32_t v12;
    uint8_t local_1f0[424];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1f0 = v1;
    *(uint64_u *)&local_1f0[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14526e340(local_1f0);
    }
    v4 = *(ptr_u *)&g_14aae38b8;
    if (((a2 == 0) | (v4 == NULL)) != 0) {
        v5 = NULL;
    } else {
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) {
                v5 = NULL;
                goto L_b22;
            }
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v7 + v9);
                v11 = v8 + v10;
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == a2) break;
                v9 = v9 + 4;
                if ((uint64_t)v6 << 2 == v9) {
                    v5 = NULL;
                    goto L_b22;
                }
            }
        } else {
            v12 = v4->f0x14_32 - 1;
            if (v12 < 0) {
                v5 = NULL;
                goto L_b22;
            }
            v13 = (void *)v4->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                v11 = v14 + v18;
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                if (v19 == a2) break;
                if (v19 > a2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v5 = NULL;
                    goto L_b22;
                }
            }
        }
        if (v11 == NULL) {
            v5 = NULL;
        } else {
            v5 = v11->f0x19_8 != 0 ? v11 : NULL;
        }
    }
L_b22:
    sub_141899960(local_1f0, v5, v3);
    v20 = sub_140bff460(local_1f0);
    *(uint32_u *)&local_1f0[412] = 0;
    v21 = *(uint64_u *)&local_1f0[416];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_1f0[408] = 0;
    *(uint64_u *)&local_1f0[416] = 0;
    *(uint32_u *)&local_1f0[380] = 0;
    v22 = *(uint64_u *)&local_1f0[384];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return v20;
}
