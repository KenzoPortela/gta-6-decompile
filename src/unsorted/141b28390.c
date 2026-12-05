#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b28390.h"
#include "unsorted/140068c00.h"
#include "unsorted/140301860.h"
#include "unsorted/142cb1410.h"

void sub_141b28390(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v18, v25;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_141b28390_33 *v9;
    uint32_t v13, v24, v31;
    struct s_141b28390_36 *v15;
    struct s_141b28390_37 *v16;
    struct s_141b28390_40 *v27;
    struct s_141b28390_32 *v30, *v33;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142cb29d0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141b28390(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141b28390(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v12 + 16) + 44) > *(uint32_u *)(*(uint64_u *)(v12 + 8) + 44)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v13 = v9->f0x2c_32;
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if (v15->f0x2c_32 <= v13) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b31;
                    }
                    v10 = v14;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v16 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = a1 + (v22 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v23 + 16) + 44) > *(uint32_u *)(*(uint64_u *)(v23 + 8) + 44)) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b52;
            v24 = v16->f0x2c_32;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(ptr_u *)(a1 + (v26 << 3));
                if (v27->f0x2c_32 <= v24) break;
                *(ptr_u *)(a1 + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b52:
            *(ptr_u *)(a1 + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = a1 + 8;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(ptr_u *)(v29 + 8);
        v31 = v30->f0x2c_32;
        if (v31 > *(uint32_u *)(*(uint64_u *)a1 + 44)) {
            sub_140301860(a1, v28, v29 + 16);
            v32 = a1;
        } else {
            v33 = *(ptr_u *)(v28 - 8);
            v32 = v28;
            while (v31 > v33->f0x2c_32) {
                *(ptr_u *)v32 = v33;
                v33 = *(ptr_u *)(v32 - 16);
                v32 = v32 - 8;
            }
        }
        v34 = v28 + 8;
        *(ptr_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}
