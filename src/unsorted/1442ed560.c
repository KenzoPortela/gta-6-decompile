#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ed560.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1442ed6a0.h"

uint64_t class_1465d59b0__vf1(uint64_t a1, struct s_1442ed560_1 *a2, struct s_1442ed560_2 *a3)
{
    struct s_1442ed560_32 *v1;
    struct s_1442ed560_33 *v2;
    uint32_t v3, v8, v12;
    void *v4, *v6, *v9, *v10, *v13, *v16;
    uint64_t v5, v14, v15;
    struct s_1442ed560_34 *v7;
    struct s_1442ed560_35 *v11;

    v1 = (struct s_1442ed560_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v1 = (struct s_1442ed560_32 *)a2->f0x38_64;
        if (v1 == NULL) goto L_b8;
    }
    v2 = (struct s_1442ed560_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 0)(v6, 0x287804cb)   != 0) goto L_b20;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1442ed560_33 *)v2->f0x28_64;
    } while (v2 != NULL);
L_b8:
    v7 = (struct s_1442ed560_34 *)a2->f0x30_64;
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x4_32;
    if (v8 == 0) {
        return (uint64_t)v7;
    }
    v9 = (void *)v7->f0x8_64;
    v10 = v9;
    for (;;) {
        v11 = *(ptr_u *)v10;
        do {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b17;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v6 = *(ptr_u *)(v13 + v14);
                if (v6 != NULL) {
                    v7 = (struct s_1442ed560_34 *)VCALL(v6, 0)(v6, 0x287804cb);
                    if ((uint8_t)(uint64_t)v7 != 0) goto L_b20;
                }
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b17:
            v11 = (struct s_1442ed560_35 *)v11->f0x28_64;
        } while (v11 != NULL);
        v10 = v10 + 8;
        if ((uint64_t)v10 == (uint64_t)v9 + ((uint64_t)v8 << 3)) {
            return (uint64_t)v7;
        }
    }
L_b20:
    v15 = a3->f0x60_64;
    v16 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    if (v15 != 0) {
        ((fn_t)v15)(v16);
    }
    if (v16 != NULL) {
        *(ptr_u *)v16 = v6;
    }
    a3->f0x50_64 = (uint64_t)sub_1442ed6a0;
    a3->f0x58_64 = (uint64_t)sub_1401167b0;
    a3->f0x60_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_1442ed6a0;
}
