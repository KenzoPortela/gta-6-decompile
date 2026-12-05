#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b8ac0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057810.h"
#include "unsorted/14026bba0.h"
#include "unsorted/140428a80.h"
#include "unsorted/1417465d0.h"
#include "unsorted/1431c7ba0.h"

void sub_1431b8ac0(struct s_1431b8ac0_0 *a1, uint32_t a2, int8_t a3, struct s_1431b8ac0_3 *a4)
{
    uint32_t v1, v2, v4, v8, v10, v12, v14, v19, v22, v24;
    void *v3, *v5, *v9, *v11, *v15, *v20, *v23, *v25, *v26, *v27, *v28;
    uint64_t v6, v7;
    struct s_1431b8ac0_32 *v13;
    int32_t v16;
    struct s_1431b8ac0_33 *v17;
    struct s_1431b8ac0_34 *v18;
    struct s_1431b8ac0_35 *v21;
    uint32_t local_44;
    uint8_t local_40[12];

    sub_1404294a0(a1, &local_44, a2, (uint8_t)a3);
    v1 = local_44;
    if (v1 != 0) {
        v2 = a4->f0x4_32;
        v3 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = v1;
    }
    sub_140429570(a1, local_40, a2);
    v4 = *(uint32_u *)&local_40[8];
    if (v4 != 0) {
        v5 = *(ptr_u *)local_40;
        v6 = 0;
        do {
            v7 = (uint64_t)v5 + v6 + 8;
            if (*(uint32_u *)v7 != 0) {
                v8 = a4->f0x4_32;
                v9 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v8 + 1;
                *(uint32_u *)(v9 + ((uint64_t)v8 << 2)) = *(uint32_u *)v7;
            }
            v6 = v6 + 16;
        } while ((uint64_t)v4 << 4 != v6);
    }
    v10 = a3;
    v11 = (void *)sub_1404298a0(a1->f0x48_64, a1->f0x60_64, v10);
    if (v11 != NULL) {
        if ((int32_t)VCALL(v11, 4)(v11)   >= 1) {
            v12 = 0;
            for (;;) {
                v13 = (struct s_1431b8ac0_32 *)VCALL(v11, 5)(v11, v12);
                if (v13 == NULL) goto continue_b14;
                if ((uint8_t)VCALL(v13, 1)(v13, 0x1b1e222)   == 0) goto continue_b14;
                if (v13->f0xc_32 != 0) {
                    v14 = a4->f0x4_32;
                    v15 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v14 + 1;
                    *(uint32_u *)(v15 + ((uint64_t)v14 << 2)) = v13->f0xc_32;
                }
            continue_b14:
                v16 = v12 + 1;
                if (v16 < (int32_t)VCALL(v11, 4)(v11)) {
                    v12 = v16;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint8_t)VCALL(a1, 1)(a1, 0x1a1aeeb8)   != 0) {
        v17 = (struct s_1431b8ac0_33 *)sub_1404295d0(a1, v10);
        v18 = (struct s_1431b8ac0_34 *)v17->f0x20_64;
        if (v18 != NULL) {
            if ((uint8_t)VCALL(v18, 1)(v18, 0x1b1e222)   != 0) {
                if (v18->f0xc_32 != 0) {
                    v19 = a4->f0x4_32;
                    v20 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v19 + 1;
                    *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v18->f0xc_32;
                }
            }
        }
        v21 = (struct s_1431b8ac0_35 *)v17->f0x18_64;
        if (v21 != NULL) {
            if ((uint8_t)VCALL(v21, 1)(v21, 0x1b1e222)   != 0) {
                if (v21->f0xc_32 != 0) {
                    v22 = a4->f0x4_32;
                    v23 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v22 + 1;
                    *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = v21->f0xc_32;
                }
            }
        }
    }
    v24 = a4->f0x4_32;
    if (v24 >= 2) {
        v25 = (void *)a4->f0x8_64;
        sub_1417465d0(v25, v25 + ((uint64_t)v24 << 2), v24);
        v26 = (void *)a4->f0x8_64;
        v27 = v26 + ((uint64_t)a4->f0x4_32 << 2);
        v28 = (void *)sub_1431c7ba0(v26, v27);
        if (v28 != v27) {
            memmove(v28, v27, ((uint64_t)a4->f0x4_32 << 2) + a4->f0x8_64 - (uint64_t)v27);
            a4->f0x4_32 = a4->f0x4_32 - (uint32_t)(((uint64_t)v27 - (uint64_t)v28) >> 2);
        }
    }
    return;
}
