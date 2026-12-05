#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b87eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/141b94670.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

struct s_143b87eb0_0 *sub_143b87eb0(struct s_143b87eb0_0 *a1, struct s_143b87eb0_1 *a2)
{
    uint32_t v1, v14;
    uint64_t v2, v17;
    void *v3, *v4, *v6, *v8, *v10, *v12, *v15, *v16, *v19;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1450caf90_0 *v18;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 232;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_1452e2b10(v5, *(uint16_u *)(v3 + 224));
            }
            *(uint64_u *)v4 = 0;
            v6 = v3 + 136;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(v3 + 128));
            }
            *(uint64_u *)v6 = 0;
            v8 = v3 + 56;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(v3 + 48));
            }
            *(uint64_u *)v8 = 0;
            v10 = v3 + 40;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1452e2b10(v11, *(uint16_u *)(v3 + 32));
            }
            *(uint64_u *)v10 = 0;
            v12 = v3 + 24;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                sub_1452e2b10(v13, *(uint16_u *)(v3 + 16));
            }
            *(uint64_u *)v12 = 0;
            v2 = v2 + 240;
        } while ((uint64_t)v1 * 240 != v2);
    }
    a1->f0x4_32 = 0;
    v14 = a2->f0x4_32;
    if (v14 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v14) {
        a1->f0x0_32 = v14;
    }
    v15 = (void *)a2 + 240;
    v16 = (void *)a1 + 240;
    v17 = (uint64_t)v14 * 240;
    do {
        sub_141b94c20(v16 - 224, v15 - 224);
        v18 = *(ptr_u *)(v15 - 8);
        v19 = v16 - 8;
        *(ptr_u *)v19 = v18;
        if (v18 != NULL) {
            *(uint16_u *)(v16 - 16) = (uint16_t)sub_1450caf90(v18, v19);
        }
        *(uint32_u *)v16 = *(uint32_u *)v15;
        v15 = v15 + 240;
        v16 = v16 + 240;
        v17 = v17 - 240;
    } while (v17 != 0);
    a1->f0x4_32 = v14;
    return a1;
}
