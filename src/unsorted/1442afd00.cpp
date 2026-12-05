#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442afd00.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140067900.h"
#include "unsorted/140ac2080.h"
#include "unsorted/1419aabd0.h"
#include "unsorted/1419f1bd0.h"
#include "unsorted/141a70400.h"
#include "unsorted/1442afb90.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144eda0b0.h"

void class_1465d0a80::vf4()
{
    sub_1442afe10(this); return;
}

void class_1465d0a80::vf6()
{
    struct s_1442afd10_32 *v1;

    v1 = (struct s_1442afd10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    sub_1442afd50(((struct s_140067900_33 *)(this->f0x8_64)), this->f0x18_32, v1->f0x9c_32); return;
}

void sub_1442afd50(struct s_1442afd50_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v13;
    struct s_1442afd50_32 *v2;
    uint16_t v3, v6;
    uint64_t v7, v10, v12;
    struct s_1442afd50_33 *v8, *v11;
    uint32_t v9, v14;

    v1 = (void *)sub_144eda700(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442afd50_32 *)sub_140ac2080(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = v4;
    do {
        v6 = v2->f0x10_16;
        if (v6 == 0) {
            v7 = 0;
            goto continue_b10;
        }
        v8 = (struct s_1442afd50_33 *)v2->f0x8_64;
        v9 = *(uint32_u *)v5;
        v10 = v6;
        v11 = v8;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 3);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_1442afd50_33 *)(v14 < v9 ? (uint64_t)v13 + 8 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == (uint64_t)v8 + ((uint64_t)v6 << 3) || v11->f0x0_32 != v9) {
            v7 = 0;
        } else {
            v7 = v11->f0x4_32;
        }
    continue_b10:
        sub_1419f1bd0(v1, v7, ((char *)((void *)a1)) + 16);
        v5 = ((char *)(v5)) + 4;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 2));
    return;
}

void sub_1442afe10(struct class_1465d0a80 *a1)
{
    struct s_1442afe10_32 *v1;
    uint32_t v2, v4, v14, v20, v21;
    void *v3, *v10, *v12, *v19;
    struct s_1442afe10_33 *v5;
    struct s_1442afe10_34 *v6;
    uint16_t v7, v8, v11;
    uint64_t v9, v15, v16, v18;
    struct s_1442afe10_35 *v13, *v17;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1442afe10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144eda700(v2);
    if (v3 == NULL) {
        return;
    }
    sub_141a71740(&local_44, v2);
    v4 = local_44;
    v5 = (struct s_1442afe10_33 *)sub_140ac2080(v4);
    if (v5 == NULL) {
        a1->f0x18_32 = v4;
        return;
    }
    v6 = (struct s_1442afe10_34 *)a1->f0x8_64;
    v7 = v6->f0x20_16;
    if (v7 == 0) {
        a1->f0x18_32 = v4;
        return;
    }
    v8 = v5->f0x10_16;
    if (v8 == 0) {
        v9 = (uint32_t)v7 << 2;
        for (;;) {
            if (v9 == 4) {
                a1->f0x18_32 = v4;
                return;
            }
            v9 = v9 - 4;
        }
    }
    v10 = (void *)v6->f0x18_64;
    v11 = v8;
    v12 = v10;
    for (;;) {
        if (v11 != 0) {
            v13 = (struct s_1442afe10_35 *)v5->f0x8_64;
            v14 = *(uint32_u *)v12;
            v15 = v11;
            v16 = v15;
            v17 = v13;
            do {
                v18 = v16 >> 1;
                v19 = ((char *)((void *)v17)) + (v18 << 3);
                v20 = *(uint32_u *)v19;
                v16 = v20 >= v14 ? v18 : ~v18 + v16;
                v17 = (struct s_1442afe10_35 *)(v20 < v14 ? (uint64_t)v19 + 8 : (uint64_t)v17);
            } while ((int64_t)v16 > 0);
            if ((uint64_t)v17 != (uint64_t)v13 + (v15 << 3) && v17->f0x0_32 == v14) {
                v21 = v17->f0x4_32;
                local_48 = v21;
                if (v21 != 0) {
                    sub_1419aabd0(v3, &local_48, ((char *)((void *)v6)) + 16);
                }
            }
        }
        v12 = ((char *)(v12)) + 4;
        if ((uint64_t)v12 == (uint64_t)v10 + ((uint64_t)v7 << 2)) break;
        v11 = v5->f0x10_16;
    }
    a1->f0x18_32 = v4;
    return;
}
