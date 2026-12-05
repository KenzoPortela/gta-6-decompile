#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a1290.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/1450e0d10.h"

int8_t sub_1420a1290(void *a1, struct s_1420a1290_1 *a2)
{
    struct s_1420a1290_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v11, v13, v21, v22, v24, v25, v26, v27, v28, v29, v30;
    struct s_1420a1290_33 *v3, *v8, *v10, *v15;
    uint8_t v12, v17, v18, v19;
    bool v14;
    uint16_t v16;
    void *v20;
    uint64_t v23, v31, v32;
    struct s_1420a1290_34 *v33;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_32;
    if (v2 != -1) {
        v3 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (*(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0) != v2) {
            return 0;
        }
    }
    v4 = v1->f0x4_32;
    if (v4 != -1 && a2->f0x40_32 != v4) {
        return 0;
    }
    v5 = v1->f0x8_32;
    if (v5 != -1) {
        if ((uint8_t)sub_1404e2f40(a2->f0x38_64, v5) == 0) {
            return 0;
        }
    }
    v6 = v1->f0xc_32;
    if (v6 != -1) {
        if ((uint8_t)sub_141aab280(a2->f0x38_64, v6) == 0) {
            return 0;
        }
    }
    v7 = v1->f0x10_32;
    if (v7 != -1) {
        v8 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v8 == NULL || v8->f0xc_32 != v7) {
            return 0;
        }
    }
    v9 = v1->f0x20_32;
    if (v9 != -1) {
        v10 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v10 == NULL || v10->f0x10_32 != v9) {
            return 0;
        }
    }
    v11 = v1->f0x34_32;
    if (v11 != -1) {
        v12 = (uint8_t)sub_144da4370(((uint64_t)v9 & 0xffffffffffffff00) | a2->f0x44_8);
        if ((((v11 != 1) | ~v12) & ((v11 != 0) | v12)) != 0) {
            return 0;
        }
    }
    v13 = v1->f0x14_32;
    v14 = v13 == -1;
    if (!v14 || v1->f0x18_32 != -1 || v1->f0x1c_32 != -1) {
        v15 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v15 == NULL) {
            return 0;
        }
        v16 = v15->f0x38_16;
        if (v16 == 0) {
            v17 = 0;
            v18 = 0;
            v19 = 0;
        } else {
            v20 = (void *)v15->f0x30_64;
            v21 = v1->f0x18_32;
            v22 = v1->f0x1c_32;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(v20 + (v23 << 3));
                v28 = v13 == v27 ? 1 : v24;
                v29 = v21 == v27 ? 1 : v25;
                v30 = v22 == v27 ? 1 : v26;
                v23 = v23 + 1;
                v24 = v28;
                v25 = v29;
                v26 = v30;
            } while (v16 != v23);
            v17 = v28 != 0;
            v18 = v29 != 0;
            v19 = v30 != 0;
        }
        if (!v14 && v17 == 0) {
            return 0;
        }
        if ((((v1->f0x18_32 == -1) | v18) & 1) == 0 || (((v1->f0x1c_32 == -1) | v19) & 1) == 0) {
            return 0;
        }
    }
    sub_1450e1440(local_48, 0);
    sub_1410ff7b0(*(uint64_u *)a1 + 36, local_48);
    v31 = *(uint64_u *)local_48;
    if (v31 == 0) {
        return 1;
    }
    v32 = *(uint64_u *)&local_48[8];
    if (v32 != 0) {
        v33 = (struct s_1420a1290_34 *)a2->f0x30_64;
        if (v33 == NULL || v33->f0x28_64 != v32 || v33->f0x20_64 != v31) {
            return 0;
        }
    }
    return 1;
}
