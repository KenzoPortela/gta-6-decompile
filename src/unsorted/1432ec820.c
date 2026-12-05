#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ec820.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144d9a260.h"

void sub_1432ec820(struct s_1432ec820_0 *a1, struct s_1432ec820_1 *a2)
{
    struct s_1432ec820_32 *v1;
    uint32_t v2, v7, v11, v12, v15, v17, v27, v30, v32, v35, v36;
    void *v3, *v8, *v9, *v13, *v14, *v18, *v19, *v23, *v25, *v28, *v29, *v31;
    uint64_t v4, v5, v6, v10, v20, v21, v22, v24, v33, v34, v37;
    struct s_1432ec820_33 *v16;
    struct s_1432ec820_35 *v26;

    v1 = (struct s_1432ec820_32 *)a1->f0x10_64;
    if ((uint64_t)v1 + 40 != (uint64_t)a2) {
        a2->f0x4_32 = 0;
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = (uint64_t)v2 << 2;
            if (a2->f0x0_32 < v2) {
                v5 = a2->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a2->f0x8_64 = 0;
                a2->f0x0_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a2->f0x8_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a2->f0x0_32 = v2;
            }
            memcpy(a2->f0x8_64, v3, v4);
            a2->f0x4_32 = v2;
        }
    }
    v7 = a1->f0x5c_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)a1->f0x60_64;
        v10 = (uint64_t)v7 << 3;
        v8 = (void *)sub_144d9c140(8, v10);
        if (v8 == NULL) {
            __trap("bp");
        }
        memcpy(v8, v9, v10);
    }
    v11 = a1->f0x4c_32;
    if (v11 == 0) {
        v12 = v7;
    } else {
        v13 = (void *)a1->f0x50_64;
        v14 = v13;
        v12 = v7;
        v15 = v7;
        do {
            v16 = (struct s_1432ec820_33 *)sub_1409672d0(*(uint64_u *)v14);
            v17 = v16->f0x4_32;
            if (v17 == 0) goto continue_b29;
            v18 = (void *)v16->f0x8_64;
            v19 = v18;
            do {
                v20 = *(uint64_u *)v19;
                v21 = v12;
                if (v12 != 0) {
                    v22 = 0;
                    do {
                        if (*(uint64_u *)(v8 + v22) == v20) goto continue_b28;
                        v22 = v22 + 8;
                    } while (v21 << 3 != v22);
                }
                if (v12 != v15) {
                    v23 = v8;
                    v24 = v15;
                } else {
                    v24 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v23 = (void *)sub_144d9c140(8, v24 << 3);
                    if (v15 != 0) {
                        memcpy(v23, v8, v21 << 3);
                    }
                    if (v8 != NULL) {
                        sub_144d9c130(v8);
                    }
                }
                *(uint64_u *)(v23 + (v21 << 3)) = v20;
                v12 = v12 + 1;
                v8 = v23;
                v15 = v24;
            continue_b28:
                v19 = v19 + 8;
            } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 3));
        continue_b29:
            v14 = v14 + 8;
        } while ((uint64_t)v14 != (uint64_t)v13 + ((uint64_t)v11 << 3));
    }
    if (v12 == 0) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(v8); return;
    }
    v25 = v8;
    do {
        v26 = (struct s_1432ec820_35 *)sub_1403744e0(*(uint64_u *)(*(uint64_u *)v25 + 16));
        v27 = v26->f0x4_32;
        if (v27 == 0) goto continue_b49;
        v28 = (void *)v26->f0x8_64;
        v29 = v28;
        do {
            v30 = *(uint32_u *)v29;
            v31 = (void *)a2->f0x8_64;
            v32 = a2->f0x4_32;
            if (v32 != 0) {
                v33 = 0;
                do {
                    if (*(uint32_u *)(v31 + v33) == v30) goto continue_b45;
                    v33 = v33 + 4;
                } while ((uint64_t)v32 << 2 != v33);
            }
            if (v32 != a2->f0x0_32) {
                v34 = v32;
            } else {
                v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                v31 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
                v36 = a2->f0x4_32;
                if (v36 != 0) {
                    memcpy(v31, a2->f0x8_64, (uint64_t)v36 << 2);
                }
                v37 = a2->f0x8_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a2->f0x8_64 = (uint64_t)v31;
                a2->f0x0_32 = v35;
                v34 = a2->f0x4_32;
            }
            a2->f0x4_32 = (uint32_t)v34 + 1;
            *(uint32_u *)(v31 + (v34 << 2)) = v30;
        continue_b45:
            v29 = v29 + 4;
        } while ((uint64_t)v29 != (uint64_t)v28 + ((uint64_t)v27 << 2));
    continue_b49:
        v25 = v25 + 8;
    } while ((uint64_t)v25 != (uint64_t)v8 + ((uint64_t)v12 << 3));
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(v8); return;
}
