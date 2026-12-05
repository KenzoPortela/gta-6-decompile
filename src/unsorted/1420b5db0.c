#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b5db0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140196350.h"
#include "unsorted/144d9a260.h"

void sub_1420b5db0(struct s_1420b5db0_0 *a1, void *a2, struct s_1420b5db0_2 *a3, void *a4)
{
    int64_t v1;
    void *v2, *v6, *v7, *v9, *v10, *v14, *v16, *v19, *v21, *v22, *v30, *v32, *v33;
    uint64_t v3, v8, v13, v15, v18, v20, v23, v26, v27, v28, v29, v31;
    uint32_t v4, v5, v11, v12, v17;
    struct s_1420b5db0_2 *v24;
    bool v25;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = v3 + (v1 >> 3);
    if (v4 > a1->f0x0_32) {
        if (v4 < 2) {
            v5 = v3;
            v6 = (void *)a1 + 16;
            v7 = v2;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
            v7 = (void *)a1->f0x8_64;
        }
        if (v5 != 0) {
            v8 = 0;
            do {
                v9 = v6 + v8;
                if (v9 != NULL) {
                    v10 = v7 + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
                }
                v8 = v8 + 8;
            } while ((uint64_t)v5 << 3 != v8);
            v7 = (void *)a1->f0x8_64;
        }
        if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
    } else {
        v6 = v2;
    }
    if ((uint64_t)v2 + (v3 << 3) != (uint64_t)a2) {
        v11 = a1->f0x4_32;
        v12 = (uint32_t)(((uint64_t)a2 - (uint64_t)v2) >> 3);
        v13 = (uint64_t)v11 << 3;
        v14 = v6 + v13;
        v15 = (uint64_t)v12 << 3;
        v16 = v6 + v15;
        v17 = v11 - v12;
        if (v17 >= (uint32_t)((uint64_t)v1 >> 3)) {
            v18 = (uint64_t)(uint32_t)((uint64_t)v1 >> 3) << 3;
            if ((uint32_t)((uint64_t)v1 >> 3) != 0) {
                v19 = v14;
                v20 = 0;
                do {
                    if (v19 != NULL) {
                        v21 = v19 - v18;
                        *(uint32_u *)v19 = *(uint32_u *)v21;
                        *(uint32_u *)(v19 + 4) = *(uint32_u *)(v21 + 4);
                    }
                    v20 = v20 - 8;
                    v19 = v19 + 8;
                } while (-v18 != v20);
            }
            if ((uint64_t)v14 - v18 != (uint64_t)v16) {
                v22 = v14 - 8;
                v23 = v15 - v13;
                do {
                    v23 = v23 + 8;
                    *(uint64_u *)v22 = *(uint64_u *)(v22 - v18);
                    v22 = v22 - 8;
                } while (-v18 != v23);
            }
            while (a3 != a4) {
                v24 = (void *)a3 + 8;
                *(uint64_u *)v16 = a3->f0x0_64;
                a3 = v24;
                v16 = v16 + 8;
            }
        } else {
            v25 = v12 == v11;
            if (!v25) {
                v26 = 0;
                do {
                    v27 = (uint64_t)v14 + ((uint64_t)(uint32_t)((uint64_t)v1 >> 3) << 3) - ((uint64_t)v17 << 3) + v26;
                    if (v27 != 0) {
                        v28 = (uint64_t)v16 + 4 + v26;
                        *(uint32_u *)v27 = *(uint32_u *)(v28 - 4);
                        *(uint32_u *)(v27 + 4) = *(uint32_u *)v28;
                    }
                    v26 = v26 + 8;
                } while (v13 - v15 != v26);
            }
            v29 = (uint64_t)v17 << 3;
            v30 = (void *)a3 + v29;
            if (!v25) {
                v31 = 0;
                do {
                    *(uint64_u *)(v16 + v31) = *(uint64_u *)((void *)a3 + v31);
                    v31 = v31 + 8;
                } while (v29 != v31);
            }
            if (v30 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
                return;
            }
            v32 = v16 + v29;
            do {
                if (v32 != NULL) {
                    *(uint32_u *)v32 = *(uint32_u *)v30;
                    *(uint32_u *)(v32 + 4) = *(uint32_u *)(v30 + 4);
                }
                v30 = v30 + 8;
                v32 = v32 + 8;
            } while (v30 != a4);
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
            return;
        }
        v33 = v6 + ((uint64_t)a1->f0x4_32 << 3);
        do {
            if (v33 != NULL) {
                *(uint32_u *)v33 = a3->f0x0_32;
                *(uint32_u *)(v33 + 4) = a3->f0x4_32;
            }
            a3 = (void *)a3 + 8;
            v33 = v33 + 8;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
    return;
}
