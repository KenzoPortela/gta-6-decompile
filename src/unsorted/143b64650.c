#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b64650.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bcdf0.h"
#include "unsorted/14031c540.h"
#include "unsorted/1414942d0.h"
#include "unsorted/141494c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_143b64650(struct class_14652bb90 *a1)
{
    struct s_143b64650_32 *v1;
    uint32_t v2, v3, v5, v23, v28, v32;
    struct s_1414942d0_0 *v4, *v6, *v18, *v33;
    uint64_t v7, v9, v10, v12, v16, v17, v30;
    void *v8, *v13, *v14, *v19, *v20, *v21, *v24, *v25, *v29, *v31, *v34;
    struct s_1450caf90_0 *v11;
    struct s_1452e2b10_0 *v15;
    struct s_143b64650_33 *v22;
    struct s_143b64650_34 *v26;
    struct s_143b64650_35 *v27;

    if (a1->f0xa4_32 != 0) {
        return;
    }
    v1 = (struct s_143b64650_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (a1->f0xa0_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (struct s_1414942d0_0 *)sub_144d9c140(8, (uint64_t)v2 << 5);
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            v6 = (struct s_1414942d0_0 *)a1->f0xa8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = (void *)v4 + 8;
            v9 = 8;
            for (;;) {
                if ((uint64_t)v8 == 8) goto continue_b34;
                v10 = (uint64_t)v6 + 8 + v9;
                v11 = *(ptr_u *)(v10 - 8);
                *(ptr_u *)v8 = v11;
                if (v11 != NULL) {
                    *(uint16_u *)(v8 - 8) = (uint16_t)sub_1450caf90(v11, v8);
                }
                *(uint128_u *)(v8 + 8) = *(uint128_u *)v10;
            continue_b34:
                if (v9 - v7 != -24) {
                    v8 = v8 + 32;
                    v9 = v9 + 32;
                } else {
                    break;
                }
            }
            v12 = 0;
            do {
                v13 = (void *)v6 + v12;
                v14 = v13 + 8;
                v15 = *(ptr_u *)v14;
                if (v15 != NULL) {
                    sub_1452e2b10(v15, *(uint16_u *)v13);
                }
                *(uint64_u *)v14 = 0;
                v12 = v12 + 32;
            } while (v7 != v12);
        }
        v16 = a1->f0xa8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0xa8_64 = (uint64_t)v4;
        a1->f0xa0_32 = v2;
        v1 = (struct s_143b64650_32 *)a1->f0x8_64;
        v3 = v1->f0x4c_32;
    }
    if (v3 == 0) {
        v17 = a1->f0xa4_32;
        v18 = (struct s_1414942d0_0 *)a1->f0xa8_64;
        sub_1414942d0(v18, (void *)v18 + (v17 << 5), v17); return;
    }
    v19 = (void *)v1->f0x50_64;
    v20 = v19;
    do {
        v21 = v20 + 8;
        v22 = *(ptr_u *)v21;
        if (v22 == NULL) goto continue_b27;
        v23 = v22->f0x24_32;
        if (v23 == 0) goto continue_b27;
        v24 = (void *)v22->f0x28_64;
        v25 = v24;
        do {
            v26 = *(ptr_u *)v25;
            if (v26 == NULL) goto continue_b19;
            v27 = (struct s_143b64650_35 *)v26->f0x50_64;
            if (v27 == NULL) goto continue_b19;
            v28 = v27->f0x34_32;
            if (v28 == 0) goto continue_b19;
            v29 = (void *)v27->f0x38_64;
            v30 = 0;
            do {
                v31 = *(ptr_u *)(v29 + v30);
                if (v31 == NULL) goto continue_b18;
                if ((uint8_t)VCALL(v31, 1)(v31, 0x95de60a9)   == 0) goto continue_b18;
                v32 = a1->f0xa4_32;
                v33 = (struct s_1414942d0_0 *)a1->f0xa8_64;
                v34 = (void *)v33 + ((uint64_t)v32 << 5);
                a1->f0xa4_32 = v32 + 1;
                if (v33 != NULL) {
                    *(uint128_u *)(v34 + 8) = 0;
                    *(uint64_u *)(v34 + 24) = 0;
                }
                if (v34 != v20) {
                    sub_141494c20(v34, *(uint64_u *)v21);
                }
                *(ptr_u *)(v34 + 16) = v26;
                *(ptr_u *)(v34 + 24) = v31;
                if (a1->f0x1d8_8 != 0) goto continue_b27;
                a1->f0x1d8_8 = v26->f0x60_64 != 0;
                goto continue_b27;
            continue_b18:
                v30 = v30 + 8;
            } while ((uint64_t)v28 << 3 != v30);
        continue_b19:
            v25 = v25 + 8;
        } while ((uint64_t)v25 != (uint64_t)v24 + ((uint64_t)v23 << 3));
    continue_b27:
        v20 = v20 + 16;
    } while ((uint64_t)v20 != ((uint64_t)v3 << 4) + (uint64_t)v19);
    v17 = a1->f0xa4_32;
    v18 = (struct s_1414942d0_0 *)a1->f0xa8_64;
    sub_1414942d0(v18, (void *)v18 + (v17 << 5), v17); return;
}
