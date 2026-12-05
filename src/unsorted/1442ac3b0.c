#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ac3b0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/143b57190.h"
#include "unsorted/144f96a30.h"

void *class_1465d9920__vf1(uint64_t a1, void *a2, struct s_1442ac3b0_2 *a3)
{
    struct s_1442ac3b0_32 *v1;
    uint32_t v2, v6, v11;
    struct s_1442ac3b0_33 *v3;
    struct s_1442ac3b0_36 *v4;
    struct s_1442ac3b0_37 *v5;
    void *v7, *v12;
    uint64_t v8, v13;
    struct s_1442ac3b0_38 *v9;
    struct s_1442ac3b0_34 *v10;
    struct s_1442ac3b0_35 *v14;

    v1 = (struct s_1442ac3b0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1442ac3b0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442ac3b0_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0xe4df46d5;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v5 = (struct s_1442ac3b0_37 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b18;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 == NULL) goto continue_b17;
                if ((uint8_t)VCALL(v9, 0)(v9, 0xb29ebe07)   != 0) {
                    v2 = v9->f0x44_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            continue_b17:
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b18:
            v5 = (struct s_1442ac3b0_37 *)v5->f0x28_64;
        } while (v5 != NULL);
        v2 = 0xe4df46d5;
    } else {
        v10 = (struct s_1442ac3b0_34 *)v3->f0x20_64;
        do {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + v13);
                if (v14 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v14, 0)(v14, 0xb29ebe07)   != 0) {
                    v2 = v14->f0x40_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            continue_b7:
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        continue_b8:
            v10 = (struct s_1442ac3b0_34 *)v10->f0x28_64;
        } while (v10 != NULL);
        v2 = 0xe4df46d5;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
