#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fd7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140c7d420.h"
#include "unsorted/1414386e0.h"
#include "unsorted/141ae9640.h"
#include "unsorted/14205e880.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d4de0__vf1(uint64_t a1, struct s_1442fd7f0_1 *a2)
{
    struct s_1442fd7f0_32 *v1;
    struct s_1442fd7f0_33 *v2;
    float v3;
    struct s_1442fd7f0_34 *v4;
    struct s_1442fd7f0_35 *v5, *v17;
    struct s_1442fd7f0_38 *v6;
    struct s_1442fd7f0_39 *v7;
    uint32_t v8, v13;
    void *v9, *v14;
    uint64_t v10, v15;
    struct s_1442fd7f0_37 *v11;
    struct s_1442fd7f0_36 *v12;
    struct s_1442fd7f0_40 *v16;
    struct s_1442fd7f0_41 *v18;

    v1 = (struct s_1442fd7f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fd7f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x5ec_f32;
    if (v3 == 0.0f) {
        return;
    }
    v4 = (struct s_1442fd7f0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442fd7f0_35 *)v4->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1442fd7f0_38 *)v4->f0x10_64;
        if (v6 == NULL) goto L_b29;
        v7 = (struct s_1442fd7f0_39 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x5c496c1e)   != 0) goto break_b24;
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
            v7 = (struct s_1442fd7f0_39 *)v7->f0x28_64;
            if (v7 == NULL) goto L_b29;
        }
    } else {
        v12 = (struct s_1442fd7f0_36 *)v5->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v15);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x5c496c1e)   != 0) goto break_b24;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
            }
            v12 = (struct s_1442fd7f0_36 *)v12->f0x28_64;
            if (v12 == NULL) goto L_b29;
        }
    }
break_b24:
    v16 = (struct s_1442fd7f0_40 *)v11->f0x28_64;
    if (v16 != NULL && v16->f0x137_8 == 1) {
        if (((uint32_t)v16->f0x10_16 & 0xfffb) != 0 || (v16->f0x804_8 & 0x40) != 0) {
            sub_140c7d590(v16, v3);
        }
    }
L_b29:
    v17 = (struct s_1442fd7f0_35 *)v4->f0x18_64;
    if (v17 != NULL) {
        if ((uint8_t)VCALL(v17, 0)(v17, 0xa2e57123)   != 0) {
            v18 = (struct s_1442fd7f0_41 *)VCALL(v17, 31)(v17);
            if (v18->f0x50_64 != 0) {
                sub_14143a190(v18, &g_1465c9a58, v3); return;
            }
        }
    }
    return;
}
