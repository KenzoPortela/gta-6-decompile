#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd13e0.h"
#include "unsorted/140004810.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ea7c0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140692440.h"
#include "unsorted/142524630.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/145750940.h"

void sub_141fd13e0(struct class_1463445a0 *a1, struct s_141fd13e0_1 *a2, struct s_141fd13e0_2 *a3, struct s_141fd13e0_3 *a4)
{
    struct s_141fd13e0_2 *v1, *v3, *v8, *v9, *v10, *v12, *v15;
    uint8_t v2, v6, v11, v21;
    uint64_t v4, v5, v7, v16, v18, v22, v23;
    uint32_t v13, v14, v17;
    struct s_140692b50_0 *v19;
    void *v20;
    uint8_t local_55;
    uint8_t local_54[4];
    uint64_t local_50;
    uint8_t local_41[1];

    v1 = (struct s_141fd13e0_2 *)a3->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141fd13e0_2 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (*(uint8_t *)(v3->f0x10_64 + 865) & 4) >> 2;
        }
    }
    v4 = a1->f0x10_64;
    v5 = sub_1405fdc00(a2->f0x10_64);
    v6 = 1;
    v7 = 1 - (int64_t)(int32_t)a1->f0x384_32;
    if ((uint8_t)v5 != 0) {
        local_55 = v5;
        v8 = (struct s_141fd13e0_2 *)sub_1404e8910(a1, (uint32_t)v7);
        if (v8 != NULL) {
            v9 = (struct s_141fd13e0_2 *)v8->f0x28_64;
            if (v9 != NULL) {
                v9 = (struct s_141fd13e0_2 *)v9->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_141fd13e0_2 *)v9->f0x10_64;
                    v11 = (v10->f0x361_8 & 4) >> 2;
                    v6 = 0;
                    v5 = ((uint64_t)v10 & 0xffffffffffffff00) | local_55;
                    v12 = v8;
                    goto L_b5;
                }
            }
            v6 = 0;
            v11 = 0;
            v12 = v8;
            v8 = v9;
        } else {
            v12 = NULL;
            v11 = 0;
        }
        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | local_55;
    } else {
        v11 = 0;
        v12 = NULL;
    }
L_b5:
    if (v2 != 0) {
        local_55 = v5;
        if (v11 == 0) {
            local_50 = 0;
            v13 = (v5 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_54 = v13;
            goto L_b27;
        }
        v14 = a1->f0x384_32;
        v15 = v14 == 0 ? v12 : a3;
        local_50 = (uint64_t)v15;
        v5 = ((uint64_t)v15 & 0xffffffffffffff00) | local_55;
        if (v14 == 0) goto L_b16;
    } else {
        if (v11 == 0) {
            a4->f0x32_16 = 0;
            return;
        }
        local_50 = 0;
    }
    if (v12 == NULL) {
        a4->f0x32_16 = 0;
        return;
    }
    a3 = v12;
L_b16:
    v16 = local_50;
    local_55 = v5;
    if (v16 == 0) {
        local_50 = 0;
        v17 = (v5 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_54 = v17;
    } else {
        *(uint8_t *)local_54 = (uint8_t)sub_140004810();
        v18 = sub_140004810();
        if (*(uint8_t *)local_54 != (uint8_t)v18) {
            v19 = (struct s_140692b50_0 *)local_50;
            local_50 = (uint64_t)v19;
            sub_140692b50(v19);
            sub_145750940(local_50, v4);
            sub_142524eb0(local_50, v4);
        }
        *(uint32_u *)local_54 = 0;
    }
L_b27:
    if ((uint8_t)sub_142c3bef0(a1, local_41) != 0) {
        if (a4->f0x10_8 == 1) {
            v20 = (void *)a3->f0x348_64;
            if (v20 != NULL) {
                VCALL(v20, 11)(v20);
            }
            v21 = local_55 | ((int8_t)a3->f0x11c9_8 < 0);
            local_55 = v21;
            if (v21 == 0) {
                sub_140692b50(a3);
                sub_145750940(a3, v4);
            }
        }
        sub_142524eb0(a3, v4);
        if (*(uint8_t *)local_54 == 0) {
            sub_142524eb0(local_50, v4);
        }
    }
    v22 = sub_140004810();
    *(uint8_t *)((void *)a4 + (int32_t)a1->f0x384_32 + 50) = v22;
    if (v6 == 0) {
        v23 = sub_140004810();
    } else {
        v23 = 0;
    }
    *(uint8_t *)((void *)a4 + v7 + 50) = v23;
    return;
}
