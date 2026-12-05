#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145414af0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402169a0.h"
#include "unsorted/14519f120.h"
#include "unsorted/14519fd90.h"

void sub_145414af0(struct s_145414af0_0 *a1, struct s_145414af0_1 *a2, struct s_145414af0_2 *a3)
{
    struct s_145414af0_32 *v1, *v6, *v11, *v17;
    uint32_t v2, v7, v12, v16, v18, v22, v23, v27;
    void *v3, *v8, *v13, *v19, *v24, *v28;
    uint64_t v4, v9, v14, v20, v25;
    struct s_145414af0_33 *v5;
    struct s_145414af0_34 *v10;
    struct s_145414af0_35 *v15;
    struct s_145414af0_36 *v21;
    struct class_14647c950 *v26;
    uint32_t local_5c;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_145414af0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b45;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b44;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b44;
            v6 = (struct s_145414af0_32 *)a1->f0x8_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xa89cbb7d)   != 0) break;
                    }
                    v9 = v9 + 8;
                    if ((uint64_t)v7 << 3 == v9) goto continue_b11;
                }
            L_b13:
                v11 = (struct s_145414af0_32 *)a1->f0x8_64;
                for (;;) {
                    v12 = v11->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v11->f0x10_64;
                        v14 = 0;
                        do {
                            v15 = *(ptr_u *)(v13 + v14);
                            if (v15 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v15, 0)(v15, 0x645ca269)   != 0) {
                                v16 = v15->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v14 = v14 + 8;
                        } while ((uint64_t)v12 << 3 != v14);
                    }
                    v11 = (struct s_145414af0_32 *)v11->f0x28_64;
                    local_5c = 0;
                    if (v11 == NULL) {
                        v16 = 0;
                        break;
                    }
                }
            break_b22:
                v17 = (struct s_145414af0_32 *)a1->f0x8_64;
                for (;;) {
                    v18 = v17->f0xc_32;
                    if (v18 != 0) {
                        v19 = (void *)v17->f0x10_64;
                        v20 = 0;
                        do {
                            v21 = *(ptr_u *)(v19 + v20);
                            if (v21 == NULL) goto continue_b27;
                            if ((uint8_t)VCALL(v21, 0)(v21, 0x40b0f13b)   != 0) {
                                v22 = v21->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v20 = v20 + 8;
                        } while ((uint64_t)v18 << 3 != v20);
                    }
                    v17 = (struct s_145414af0_32 *)v17->f0x28_64;
                    if (v17 == NULL) {
                        v22 = 0;
                        break;
                    }
                }
            break_b31:
                v23 = a3->f0x4_32;
                if (v23 == 0) {
                    return;
                }
                v24 = (void *)a3->f0x8_64;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + v25 + 16);
                    if (v26 == NULL) goto continue_b37;
                    v27 = (uint32_t)sub_14519fa20(a1->f0x10_64, v26);
                    if (v27 == -1) goto continue_b37;
                    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v27 >> 5) << 2) + 72) >> (v27 & 0x1f)) & 1)) goto continue_b37;
                    if ((uint8_t)sub_14519fa60(v26, v5->f0x20_64, v16, v22) == 0) goto continue_b37;
                    v28 = (void *)v26->vt->vf4(v26);
                    if (v28 == NULL) {
                        if ((uint8_t)v26->vt->vf9(v26)   == 0) goto continue_b37;
                        v28 = NULL;
                    } else if (v10 != NULL) {
                        if ((uint8_t)sub_14519fd90(v10, v28) != 0) goto continue_b37;
                    }
                    a2->f0x0_64 = (uint64_t)v26;
                    a2->f0x8_64 = (uint64_t)v28;
                    return;
                continue_b37:
                    v25 = v25 + 32;
                } while ((uint64_t)v23 << 5 != v25);
                return;
            continue_b11:
                v6 = (struct s_145414af0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v10 = NULL;
                    goto L_b13;
                }
            }
        continue_b44:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b45:
        v1 = (struct s_145414af0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}
