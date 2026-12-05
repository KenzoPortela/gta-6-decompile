#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14161dbe0.h"
#include "unsorted/140007210.h"
#include "unsorted/140067900.h"
#include "unsorted/1400feec0.h"
#include "unsorted/140369690.h"
#include "unsorted/14161db30.h"
#include "unsorted/1452d3dc0.h"
#include "unsorted/145791120.h"

int8_t sub_14161dbe0(struct s_14161dbe0_0 *a1, struct s_14161dbe0_1 *a2, struct s_14161dbe0_2 *a3)
{
    int32_t v1;
    uint8_t v2, v9, v12, v23;
    struct s_14161dbe0_2 *v3;
    uint64_t v4, v8, v13, v15, v16, v18, v24;
    void *v5, *v7, *v11, *v17, *v22;
    uint16_t v6, v10, v14, v21;
    struct s_14161dbe0_32 *v19, *v20;
    bool v25;
    uint8_t local_22;
    uint8_t local_21;

    if (a3 != NULL) {
        v1 = a3->f0x4_32;
        if (v1 != 0) {
            v2 = a1->f0x0_8;
            v3 = a3;
            v4 = v1;
            for (; v3->f0x0_8 != v2; v3 = (uint64_t)v3 + 1, v4 = v4 - 1) {
                if (v4 == 1) goto L_b4;
            }
        } else {
            v3 = a3;
        }
        if ((uint64_t)v3 != (uint64_t)a3 + v1) {
            if (a1->f0x30_16 == 0) {
                v5 = (void *)a1->f0x18_64;
                v6 = a1->f0x20_16;
                v7 = v5 + v6;
                if (v6 != 0) {
                    v8 = v6;
                    do {
                        if (*(uint8_t *)v5 == 0) {
                            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 != v7);
                        }
                        v5 = v5 + 1;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                    v5 = v7;
                }
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 != v7);
            }
        }
    }
L_b4:
    v9 = a1->f0x0_8;
    sub_1452d3dc0(a2, v9, &local_21, &local_22);
    v10 = a1->f0x20_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)a1->f0x18_64;
    v12 = local_21;
    v13 = 0;
    while (v12 != *(uint8_t *)(v11 + v13)) {
        v13 = v13 + 1;
        if (v10 == v13) {
            return 0;
        }
    }
    v14 = a1->f0x10_16;
    if (v14 == 0) {
        v15 = v10;
    } else {
        v16 = sub_140369690(a2, v9);
        v17 = (void *)a1->f0x8_64;
        v18 = 0;
        while ((uint8_t)v16 != *(uint8_t *)(v17 + v18)) {
            v18 = v18 + 1;
            if (v14 == v18) {
                return 0;
            }
        }
        v15 = 0;
    }
    v19 = (struct s_14161dbe0_32 *)a1->f0x38_64;
    v20 = (struct s_14161dbe0_32 *)((v15 & 0xffffffffffffff00) | 1);
    if (v19 == NULL || v19->f0x20_16 == 0) {
        return (uint64_t)v20;
    }
    sub_145791120(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156), v9, &local_22);
    v20 = (struct s_14161dbe0_32 *)a1->f0x38_64;
    v21 = v20->f0x20_16;
    if (v21 == 0) {
        return 0;
    }
    v22 = (void *)v20->f0x18_64;
    v23 = local_22;
    v24 = 0;
    for (;;) {
        v25 = v23 == *(uint8_t *)(v22 + v24);
        v20 = (struct s_14161dbe0_32 *)(((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v25);
        if (v25) {
            return (uint64_t)v20;
        }
        if ((uint64_t)v21 - 1 != v24) {
            v24 = v24 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v20;
}
