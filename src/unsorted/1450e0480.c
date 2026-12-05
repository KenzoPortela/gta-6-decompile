#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e0480.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051f40.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/145f09a70.h"

void *class_14647c600__vf22(struct class_14647c600 *self, struct s_1450e0480_1 *a2)
{
    struct s_1450e0480_32 *v1;
    uint32_t v2, v15;
    void *v3, *v5, *v16;
    uint64_t v4, v6, v7, v8, v10, v12, v14, v17, v18, v19, v20;
    struct s_1450e0480_33 *v9, *v11, *v13;

    v1 = (struct s_1450e0480_32 *)self->f0x8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else if (v7 == (uint64_t)sub_14020c880) {
                if (v5 == NULL) goto L_b11;
                v9 = *(ptr_u *)v5;
                v10 = 0x17a6e3eb;
                v8 = ((fn_t)v9->f0x8_64)(v5, v10);
            } else if (v7 == (uint64_t)sub_14020fe20) {
                if (v5 == NULL) goto L_b11;
                v11 = *(ptr_u *)v5;
                v12 = 0x9a6f79ed;
                v8 = ((fn_t)v11->f0x8_64)(v5, v12);
            } else if (v7 == (uint64_t)sub_145f09a70) {
                if (v5 == NULL) goto L_b11;
                v13 = *(ptr_u *)v5;
                v14 = 0x49570713;
                v8 = ((fn_t)v13->f0x8_64)(v5, v14);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 != 0) {
                return v5;
            }
        L_b11:
            v4 = v4 + 8;
            if ((uint64_t)v2 << 3 == v4) break;
        }
    }
    v15 = self->f0x3c_32;
    if (v15 == 0) {
        return NULL;
    }
    v16 = (void *)self->f0x40_64;
    v17 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v16 + v17);
        v18 = a2->f0x0_64;
        v19 = a2->f0x8_64;
        if (v18 == 0) {
            v20 = ((fn_t)v19)(v5);
        } else {
            v20 = ((fn_t)v19)(v18, v5);
        }
        if ((uint8_t)v20 != 0) {
            return v5;
        }
        v17 = v17 + 8;
        if ((uint64_t)v15 << 3 == v17) {
            return NULL;
        }
    }
}
