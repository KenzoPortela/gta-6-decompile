#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c24b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038650.h"
#include "unsorted/141e11a50.h"
#include "unsorted/144e4c850.h"

int8_t sub_145c24b70(struct class_1462e68f0 *a1, struct s_145c24b70_1 *a2, void *a3)
{
    struct s_145c24b70_32 *v1;
    struct s_145c24b70_33 *v2;
    struct s_145c24b70_34 *v3;
    uint32_t v4, v9, v14, v30;
    void *v5, *v10, *v12, *v26, *v28;
    uint8_t v6;
    uint64_t v7, v8, v11, v13, v15, v18, v19, v20, v21, v29, v31;
    struct s_145c24b70_35 *v16;
    struct s_145c24b70_36 *v17;
    struct s_145c24b70_37 *v22;
    struct s_145c24b70_38 *v23;
    struct s_145c24b70_39 *v24;
    struct s_145c24b70_40 *v25;
    uint16_t v27;

    v1 = (struct s_145c24b70_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145c24b70_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((v1->f0x99_8 & 7) != 5) {
            v3 = (struct s_145c24b70_34 *)v2->f0x20_64;
            if (v3 == NULL) {
                return 0;
            }
            if (v3->f0x10_8 != 6) {
                v4 = a2->f0x4_32;
                a2->f0x4_32 = v4 + 1;
                v5 = (void *)a2 + (uint64_t)v4 * 24;
                *(ptr_u *)(v5 + 8) = v3;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint8_t *)(v5 + 24) = 0;
                return 1;
            }
            *(ptr_u *)a3 = v3;
            v6 = 1;
            if (v3->f0x9a_16 == 0) {
                return v6;
            }
            v7 = 8;
            v8 = 0;
            v9 = a2->f0x4_32;
            for (;;) {
                v10 = (void *)v3->f0x88_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = v10 + v7;
                    v11 = *(uint64_u *)v12 | *(uint64_u *)(v12 - 8);
                }
                v13 = *(uint64_u *)(v3->f0x70_64 + (v8 << 3));
                if (v13 != 0) {
                    v14 = v9 + 1;
                    a2->f0x4_32 = v14;
                    v15 = (uint64_t)a2 + 8 + (uint64_t)v9 * 24;
                    *(uint64_u *)v15 = v13;
                    *(uint64_u *)(v15 + 8) = v11;
                    *(uint8_t *)(v15 + 16) = !((v11 >> 21) & 1);
                    v3 = *(ptr_u *)a3;
                    v9 = v14;
                }
                v8 = v8 + 1;
                if (v8 >= v3->f0x9a_16) {
                    return v6;
                }
                v7 = v7 + 16;
            }
        }
    }
    v16 = (struct s_145c24b70_35 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_145c24b70_36 *)v16->f0x10_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x20_64;
    *(uint64_u *)a3 = v18;
    if (v16->f0x36_16 == 0) {
        return 1;
    }
    v19 = 48;
    v20 = a2->f0x4_32;
    v21 = 0;
    for (;;) {
        v22 = *(ptr_u *)(v16->f0x28_64 + v19);
        v23 = (struct s_145c24b70_38 *)a1->f0x38_64;
        if (v23 != NULL) {
            v24 = (struct s_145c24b70_39 *)v23->f0x8_64;
            if (v24 != NULL) {
                v25 = (struct s_145c24b70_40 *)v24->f0x20_64;
                if (v25 != NULL && v25->f0x10_8 == 6) {
                    v26 = (void *)v25->f0x88_64;
                    if (v26 != NULL) {
                        v27 = (uint16_t)sub_141e11a50(v25, v22->f0x18_32);
                        if (v27 != 0xffff) {
                            v28 = v26 + ((uint32_t)v27 << 4);
                            v29 = *(uint64_u *)(v28 + 8) | *(uint64_u *)v28;
                            goto continue_b24;
                        }
                    }
                }
            }
        }
        v29 = 0;
    continue_b24:
        v30 = v20 + 1;
        a2->f0x4_32 = v30;
        v31 = (uint64_t)a2 + 8 + (uint64_t)(uint32_t)v20 * 24;
        *(ptr_u *)v31 = v22;
        *(uint64_u *)(v31 + 8) = v29;
        *(uint8_t *)(v31 + 16) = !((v29 >> 21) & 1);
        v21 = v21 + 1;
        v1 = (struct s_145c24b70_32 *)(uint64_t)v16->f0x36_16;
        if (v21 >= (uint64_t)v1) {
            return 1;
        }
        v19 = v19 + 80;
        v20 = v30;
    }
}
