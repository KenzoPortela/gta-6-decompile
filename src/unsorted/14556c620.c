#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556c620.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/142b1d770.h"
#include "unsorted/144d9a260.h"

void sub_14556c620(struct s_14556c620_0 *a1, struct s_14556c620_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v15, *v16, *v17, *v20, *v22, *v24, *v26, *v27, *v29, *v33, *v34, *v37,
        *v41;
    uint32_t v2, v6, v10, v12, v13, v18, v28, v30, v31, v35, v38, v39;
    uint64_t v3, v5, v8, v14, v19, v21, v23, v25, v32, v36, v40;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1->f0x8_64;
        do {
            v2 = a2->f0x4_32;
            if (v2 == 0) {
                v3 = 0;
            } else {
                v4 = (void *)a2->f0x8_64;
                v5 = (uint64_t)v2 << 3;
                v6 = *(uint32_u *)(*(uint64_u *)v1 + 4);
                v7 = v4;
                v8 = v5;
                for (;;) {
                    v9 = v7 + 8;
                    if (*(uint32_u *)(*(uint64_u *)v7 + 4) == v6) {
                        memmove(v7, v9, v4 + v5 - (uint64_t)v9);
                        v10 = a2->f0x4_32 - 1;
                        a2->f0x4_32 = v10;
                        v3 = v10;
                        break;
                    }
                    if (v8 == 8) {
                        v3 = v2;
                        break;
                    }
                    v7 = v9;
                    v8 = v8 - 8;
                }
            }
            if ((uint32_t)v3 != a2->f0x0_32) {
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = ((uint32_t)v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, a2->f0x8_64, (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v3 = a2->f0x4_32;
            }
            a2->f0x4_32 = v3 + 1;
            v15 = v1 + 8;
            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)v1;
            v1 = v15;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64);
    }
    if (a1->f0x14_32 != 0) {
        v16 = (void *)a1->f0x18_64;
        for (;;) {
            v17 = (void *)a2->f0x18_64;
            v18 = a2->f0x14_32;
            if (v18 != 0) {
                v19 = (uint64_t)v18 << 3;
                v20 = v17;
                v21 = v19;
                for (;;) {
                    v22 = *(ptr_u *)v20;
                    v23 = VCALL(v22, 1)(v22);
                    v24 = *(ptr_u *)v16;
                    if (v23 == VCALL(v24, 1)(v24)) break;
                    if (v21 == 8) {
                        v20 = v17 + v19;
                        break;
                    }
                    v20 = v20 + 8;
                    v21 = v21 - 8;
                }
                v25 = a2->f0x14_32;
                v17 = (void *)a2->f0x18_64;
            } else {
                v25 = 0;
                v20 = v17;
            }
            v26 = v17 + ((uint64_t)(uint32_t)v25 << 3);
            if (v20 != v26) {
                v27 = v20 + 8;
                memmove(v20, v27, v26 - (uint64_t)v27);
                v28 = a2->f0x14_32 - 1;
                a2->f0x14_32 = v28;
                v25 = v28;
            }
            if ((uint32_t)v25 != a2->f0x10_32) {
                v29 = (void *)a2->f0x18_64;
            } else {
                v30 = ((uint32_t)v25 < 2 ? 1 : (uint32_t)v25 >> 1) + (uint32_t)v25;
                v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                v31 = a2->f0x14_32;
                if (v31 != 0) {
                    memcpy(v29, a2->f0x18_64, (uint64_t)v31 << 3);
                }
                v32 = a2->f0x18_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                a2->f0x18_64 = (uint64_t)v29;
                a2->f0x10_32 = v30;
                v25 = a2->f0x14_32;
            }
            a2->f0x14_32 = v25 + 1;
            v33 = v16 + 8;
            *(uint64_u *)(v29 + ((uint64_t)(uint32_t)v25 << 3)) = *(uint64_u *)v16;
            if ((uint64_t)v33 == ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64) break;
            v16 = v33;
        }
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v34 = (void *)a1->f0x28_64;
    do {
        v35 = a2->f0x24_32;
        if (v35 != a2->f0x20_32) {
            v36 = v35;
            v37 = (void *)a2->f0x28_64;
        } else {
            v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
            v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
            v39 = a2->f0x24_32;
            if (v39 != 0) {
                memcpy(v37, a2->f0x28_64, (uint64_t)v39 << 3);
            }
            v40 = a2->f0x28_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x28_64 = (uint64_t)v37;
            a2->f0x20_32 = v38;
            v36 = a2->f0x24_32;
        }
        a2->f0x24_32 = v36 + 1;
        v41 = v34 + 8;
        *(uint64_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = *(uint64_u *)v34;
        v34 = v41;
    } while ((uint64_t)v34 != ((uint64_t)a1->f0x24_32 << 3) + a1->f0x28_64);
    return;
}
