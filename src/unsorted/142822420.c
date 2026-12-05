#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142822420.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/14074f330.h"
#include "unsorted/141fae4f0.h"

uint64_t sub_142822420(struct s_142822420_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v14;
    struct s_142822420_32 *v2;
    uint8_t v3, v7, v10;
    uint32_t v4, v11, v13;
    struct s_142822420_33 *v6;
    struct s_142822420_34 *v9;
    void *v12;
    struct s_142822420_35 *v15;
    uint64_t local_48;
    uint8_t local_40[8];

    local_48 = 0;
    v1 = sub_141fae4f0(a1, &local_48, local_40);
    v2 = (struct s_142822420_32 *)local_48;
    if (v2 == NULL) {
        return v1;
    }
    v3 = a3 == 1;
    if ((v3 & a2) == 0) {
        v1 = sub_142822580(a1, a3, v2, a2 ^ 1);
        v4 = v2->f0x4_32 - 1;
        if ((uint32_t)v1 >= v4) {
            return v1;
        }
        if (a2 != 0) {
            v5 = (uint32_t)v1;
            v6 = *(ptr_u *)((void *)v2 + (v5 << 3) + 8);
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 5)(v6)   == 0) {
                    v1 = v5;
                } else {
                    v6->f0x28_8 = 1;
                    v7 = v6->f0x8_8;
                    v6->f0x29_8 = v7;
                    a1->f0x136_8 = v7;
                    v1 = v5;
                }
            }
            if ((int32_t)v1 < 1) {
                return v1;
            }
            v8 = v5 + 1;
            do {
                v9 = *(ptr_u *)((void *)v2 + (v8 << 3) - 8);
                if (v9 == NULL) goto continue_b15;
                v1 = VCALL(v9, 5)(v9);
                if ((uint8_t)v1 != 0 && (v9->f0x2b_8 & 4) != 0) {
                    v9->f0x28_8 = 1;
                    v10 = v9->f0x8_8;
                    v9->f0x29_8 = v10;
                    v1 = (v1 & 0xffffffffffffff00) | v10;
                }
            continue_b15:
                v8 = v8 - 1;
            } while (v8 > 1);
            return v1;
        }
        v11 = v4;
        v12 = (void *)v2 + 4;
    } else {
        v13 = v2->f0x4_32;
        if (v13 == 1) {
            return (v1 & 0xffffffffffffff00) | v3;
        }
        v1 = 0;
        v11 = v13 - 1;
        v12 = (void *)v2 + 4;
    }
    a1->f0x136_8 = a3 == 0 ? 0 : (uint32_t)(uint8_t)(a3 - 1);
    if ((uint32_t)v1 >= v11) {
        return v1;
    }
    v14 = (uint32_t)v1;
    do {
        v15 = *(ptr_u *)((void *)v2 + (v14 << 3) + 8);
        if (v15 == NULL) goto continue_b24;
        if ((uint8_t)VCALL(v15, 5)(v15)   != 0 && v15->f0x8_8 >= a3) {
            VCALL(v15, 2)(v15, a1->f0x136_8);
        }
    continue_b24:
        v14 = v14 + 1;
        v1 = *(uint32_u *)v12 - 1;
    } while (v14 < v1);
    return v1;
}

int32_t sub_142822580(struct s_142822580_0 *a1, uint8_t a2, struct s_142822580_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142822580_32 *v3;

    if (a3->f0x4_32 == 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0xffffffff;
    do {
        v3 = *(ptr_u *)((void *)a3 + (v1 << 3) + 8);
        if (v3 == NULL) goto continue_b6;
        if ((uint8_t)VCALL(v3, 5)(v3)   != 0 && v3->f0x8_8 <= a2) {
            v2 = (uint8_t)VCALL(v3, 1)(v3, a1->f0x110_64)   == a4 ? (uint32_t)v1 : v2;
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a3->f0x4_32 - 1);
    return v2;
}
