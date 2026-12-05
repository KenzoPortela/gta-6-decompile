#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456eb3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"

void sub_1456eb3f0(struct s_1456eb3f0_0 *a1, struct class_1462e6510 *a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v9, v15, v19, v23, v27, v29, v30;
    void *v2, *v5, *v13, *v14, *v17, *v18, *v21, *v22, *v25, *v26, *v31;
    uint64_t v4, v8, v10, v12, v16, v20, v24, v28;
    bool v11;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = 0xffffffff;
        v4 = 0;
        v5 = (void *)a1 + 16;
        v6 = 0xffffffff;
        do {
            if (v3 == -1) {
                v7 = *(uint32_u *)(v2 + ((v4 << 7) + (v4 << 3)) + 4);
                if (v7 == 0) {
                    v3 = 0xffffffff;
                } else {
                    v8 = 0;
                    for (;;) {
                        if (*(uint64_u *)(v5 + v8) == (uint64_t)a2) {
                            v3 = v4;
                            break;
                        }
                        v8 = v8 + 8;
                        if ((uint64_t)v7 << 3 == v8) {
                            v3 = 0xffffffff;
                            break;
                        }
                    }
                }
            }
            if (v6 != -1) goto continue_b12;
            v9 = *(uint32_u *)(v2 + ((v4 << 7) + (v4 << 3)) + 4);
            if (v9 == 0) {
                v6 = 0xffffffff;
                goto continue_b12;
            }
            v10 = 0;
            for (;;) {
                if (*(uint64_u *)(v5 + v10) == a3) {
                    v6 = v4;
                    break;
                }
                v10 = v10 + 8;
                if ((uint64_t)v9 << 3 == v10) {
                    v6 = 0xffffffff;
                    break;
                }
            }
        continue_b12:
            v4 = v4 + 1;
            v5 = v5 + 136;
        } while (v4 != v1);
        v11 = v3 != -1;
        if (v11 || v6 != -1) {
            if ((v11 & (v6 == -1)) == 1) {
                v12 = v3;
                v13 = v2 + ((v12 << 7) + (v12 << 3));
                v14 = v13 + 4;
                v15 = *(uint32_u *)v14;
                if (v15 > 15) {
                    return;
                }
                *(uint32_u *)v14 = v15 + 1;
                *(uint64_u *)(v13 + ((uint64_t)v15 << 3) + 8) = a3;
                return;
            }
            if (((v6 != -1) & (v3 == -1)) == 1) {
                v16 = v6;
                v17 = v2 + ((v16 << 7) + (v16 << 3));
                v18 = v17 + 4;
                v19 = *(uint32_u *)v18;
                if (v19 > 15) {
                    return;
                }
                *(uint32_u *)v18 = v19 + 1;
                *(ptr_u *)(v17 + ((uint64_t)v19 << 3) + 8) = a2;
                return;
            }
            if (v3 == v6) {
                return;
            }
            v20 = v6;
            v21 = v2 + ((v20 << 7) + (v20 << 3));
            v22 = v21 + 4;
            v23 = *(uint32_u *)v22;
            if (v23 == 0) {
                *(uint32_u *)v22 = 0;
                return;
            }
            v24 = v3;
            v25 = v2 + ((v24 << 7) + (v24 << 3));
            v26 = v25 + 4;
            v27 = *(uint32_u *)v26;
            v28 = 0;
            v29 = v23;
            do {
                if (v27 <= 15) {
                    v30 = v27 + 1;
                    *(uint32_u *)v26 = v30;
                    *(uint64_u *)(v25 + ((uint64_t)v27 << 3) + 8) = *(uint64_u *)(v21 + (v28 << 3) + 8);
                    v29 = *(uint32_u *)v22;
                    v27 = v30;
                }
                v28 = v28 + 1;
            } while (v28 < v29);
            *(uint32_u *)v22 = 0;
            return;
        }
        if (v1 > 39) {
            return;
        }
    }
    a1->f0x4_32 = v1 + 1;
    v31 = (void *)a1 + (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3));
    *(uint64_u *)(v31 + 8) = 0x200000010;
    *(ptr_u *)(v31 + 16) = a2;
    *(uint64_u *)(v31 + 24) = a3;
    return;
}
