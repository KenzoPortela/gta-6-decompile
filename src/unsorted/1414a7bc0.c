#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a7bc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14041aa80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea5b80.h"

void sub_1414a7bc0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return;
    }
    sub_1414a7be0(*(uint64_u *)&g_14a9b3db8, a1); return;
}

void sub_1414a7be0(struct s_1414a7be0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v11, v15;
    void *v2, *v5, *v6, *v8, *v12, *v16;
    uint64_t v3, v13, v17;
    struct s_1414a7be0_32 *v4;
    struct s_1414a7be0_33 *v9, *v10;
    struct s_1414a7be0_35 *v14;
    struct s_1414a7be0_34 *v18;

    sub_140004b40(&g_149e40620);
    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = a2 % v1;
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        for (;;) {
            if (v4 == NULL) break;
            if (v4->f0x0_32 != a2) goto continue_1414a7c9a;
            v5 = (void *)v4->f0x8_64;
            VCALL(v5, 2)(v5, v3, v2);
            v6 = (void *)v4->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 0);
                sub_144ea5b80((void *)a1 + 48, v6);
            }
            v7 = a1->f0x78_32;
            if (v7 == 0) {
                sub_144d9dab0(&g_149e40620); return;
            }
            v8 = (void *)(a1->f0x70_64 + ((uint64_t)(a2 % v7) << 3));
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) {
                sub_144d9dab0(&g_149e40620); return;
            }
            if (v9->f0x0_32 != a2) {
                for (;;) {
                    v10 = (struct s_1414a7be0_33 *)v9->f0x10_64;
                    if (v10 == NULL) {
                        sub_144d9dab0(&g_149e40620); return;
                    }
                    if (v10->f0x0_32 != a2) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
                v8 = (void *)v9 + 16;
                v9 = v10;
            }
            *(uint64_u *)v8 = v9->f0x10_64;
            sub_144d9c130(v9);
            a1->f0x80_32 = a1->f0x80_32 - 1;
            sub_144d9dab0(&g_149e40620); return;
        continue_1414a7c9a:
            v4 = (struct s_1414a7be0_32 *)v4->f0x10_64;
        }
    }
    v11 = a1->f0x8_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x0_64;
        v13 = a2 % v11;
        v14 = *(ptr_u *)(v12 + (v13 << 3));
        for (; v14 != NULL; v14 = v14->f0xc8_64) {
            if (v14->f0x0_32 == a2) {
                VCALL(&v14->f0x8_64, 2)((void *)v14 + 8, v13, v12);
                break;
            }
        }
    }
    v15 = a1->f0x20_32;
    if (v15 == 0) {
        sub_144d9dab0(&g_149e40620); return;
    }
    v16 = (void *)a1->f0x18_64;
    v17 = a2 % v15;
    v18 = *(ptr_u *)(v16 + (v17 << 3));
    for (;;) {
        if (v18 == NULL) {
            sub_144d9dab0(&g_149e40620); return;
        }
        if (v18->f0x0_32 == a2) {
            VCALL(&v18->f0x8_64, 2)((void *)v18 + 8, v17, v16);
            sub_144d9dab0(&g_149e40620); return;
        }
        v18 = (struct s_1414a7be0_34 *)v18->f0x38_64;
    }
}
