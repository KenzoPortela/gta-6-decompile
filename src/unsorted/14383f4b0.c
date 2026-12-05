#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383f4b0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/1417e3380.h"

int32_t sub_14383f4b0(struct s_14383f4b0_0 *a1, int32_t a2, struct s_14383f4b0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v8, v13, v14, v16, v17;
    uint32_t v3, v6, v9, v10, v12, v15, v19;
    struct s_14383f4b0_34 *v5;
    struct s_14383f4b0_32 *v11;
    struct s_14383f4b0_33 *v18;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 2) + 556;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 2;
    }
    if (a2 != 1) {
        if (a2 != 3) {
            v4 = 0;
            do {
                v5 = *(ptr_u *)((void *)a1 + v1 * 80 + 600 + (v4 << 3));
                if (v5 == NULL) goto continue_14383f65e;
                v6 = v5->f0x20_32;
                if ((uint8_t)sub_1417e4470(v6, (uint32_t)a2) == 0 || v6 == 3) {
                    return 3;
                }
            continue_14383f65e:
                v4 = v4 + 1;
            } while (v3 != v4);
            return 2;
        }
        local_50 = v1;
        local_54 = 2;
        v7 = v1 * 80 + ((uint64_t)a1 + 600);
        local_48 = v7;
        v8 = 0;
        v9 = v3;
        v10 = 2;
        do {
            v11 = *(ptr_u *)(v7 + (v8 << 3));
            if (v11 == NULL) goto continue_b14;
            v12 = v11->f0x20_32;
            if ((uint8_t)sub_1417e4470(v12, 3) == 0 || v12 == 3) {
                return 3;
            }
            if (a1->f0x18a_8 == 0) goto continue_b14;
            if (v11->f0x1e_16 == 0) {
                a3->f0xe0_32 = v8;
                return 2;
            }
            v13 = 0;
            v14 = 0;
            for (;;) {
                if ((uint32_t)sub_1417e7410(a1->f0x90_64, a1->f0xa8_64, v11->f0x0_64 + v13, 3, a3->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 1) != 2) break;
                v14 = v14 + 1;
                if (v14 >= v11->f0x1e_16) {
                    a3->f0xe0_32 = v8;
                    return 2;
                }
                v13 = v13 + 64;
            }
            a1->f0x20c_32 = v14;
            local_54 = 1;
            v15 = *(uint32_u *)v2;
            if (v8 != v15 - 1) {
                v9 = v15;
                v10 = 1;
                goto continue_b14;
            }
            v16 = 53;
            sub_1414dfc00(a3, v16, 1);
            return 1;
        continue_b14:
            v8 = v8 + 1;
        } while (v8 < v9);
        return v10;
    }
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)((void *)a1 + v1 * 80 + 600 + (v17 << 3));
        if (v18 != NULL) break;
        v17 = v17 + 1;
        if (v3 == v17) {
            return 2;
        }
    }
    v19 = v18->f0x20_32;
    if (((uint8_t)sub_1417e4470(v19, 1) & (v19 != 3)) == 0) {
        return 3;
    }
    if (a1->f0x18a_8 != 1) {
        return 2;
    }
    if (a3->f0xec_32 != 0) {
        return 2;
    }
    v16 = 133;
    sub_1414dfc00(a3, v16, 1);
    return 1;
}
