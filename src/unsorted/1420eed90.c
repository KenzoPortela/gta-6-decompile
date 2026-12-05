#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eed90.h"
#include "unsorted/1400602c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1420eed90(struct s_1420eed90_0 *a1, struct s_1420eed90_1 *a2)
{
    void *v1, *v2, *v7, *v13, *v19;
    uint16_t v3, v4, v5, v9, v10, v11, v15, v16, v17;
    uint64_t v6, v8, v12, v14, v18, v20;
    uint8_t v21;

    v1 = (void *)a1 + 88;
    v2 = (void *)BinkGetFrameBuffersInfo(a1->f0x50_64, v1);
    if (a2 == NULL) {
        if (a1->f0x48_8 == 0) {
            v2 = (void *)((fn_t)*(uint64_u *)&g_149dd6ec0)(&g_149dd6ea8, 0, v1, (void *)a1 + 352, a1->f0x20_32, 0xffff, 0);
        } else {
            a1->f0x198_8 = 1;
        }
    } else {
        if ((void *)&a1->f0x160_64 != a2) {
            v3 = a1->f0x168_16;
            v4 = a2->f0x8_16;
            if (v3 == v4 || a1->f0x16a_16 == 0) {
                v2 = (void *)(uint64_t)v3;
                v5 = v4;
            } else {
                v6 = a1->f0x160_64;
                if (v6 == 0) {
                    v2 = (void *)(uint64_t)v3;
                    v5 = v4;
                } else {
                    sub_144d9c130(v6);
                    v2 = (void *)(uint64_t)a1->f0x168_16;
                    v5 = a2->f0x8_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v5) {
                v2 = (void *)a1->f0x160_64;
            } else {
                a1->f0x168_16 = v5;
                a1->f0x16a_16 = v5;
                if (v5 == 0) {
                    a1->f0x160_64 = 0;
                    goto L_b10;
                }
                v2 = (void *)sub_144d9c140(8, (uint32_t)v5 << 3);
                a1->f0x160_64 = (uint64_t)v2;
                v5 = a1->f0x168_16;
            }
            if (v5 != 0) {
                v7 = (void *)a2->f0x0_64;
                v8 = 0;
                do {
                    *(uint64_u *)(v2 + v8) = *(uint64_u *)(v7 + v8);
                    v8 = v8 + 8;
                } while ((uint32_t)v5 << 3 != v8);
            }
        }
    L_b10:
        if ((void *)&a1->f0x170_64 != &a2->f0x10_64) {
            v9 = a1->f0x178_16;
            v10 = a2->f0x18_16;
            if (v9 == v10 || a1->f0x17a_16 == 0) {
                v2 = (void *)(uint64_t)v9;
                v11 = v10;
            } else {
                v12 = a1->f0x170_64;
                if (v12 == 0) {
                    v2 = (void *)(uint64_t)v9;
                    v11 = v10;
                } else {
                    sub_144d9c130(v12);
                    v2 = (void *)(uint64_t)a1->f0x178_16;
                    v11 = a2->f0x18_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v11) {
                v2 = (void *)a1->f0x170_64;
            } else {
                a1->f0x178_16 = v11;
                a1->f0x17a_16 = v11;
                if (v11 == 0) {
                    a1->f0x170_64 = 0;
                    goto L_b19;
                }
                v2 = (void *)sub_144d9c140(8, (uint32_t)v11 << 3);
                a1->f0x170_64 = (uint64_t)v2;
                v11 = a1->f0x178_16;
            }
            if (v11 != 0) {
                v13 = (void *)a2->f0x10_64;
                v14 = 0;
                do {
                    *(uint64_u *)(v2 + v14) = *(uint64_u *)(v13 + v14);
                    v14 = v14 + 8;
                } while ((uint32_t)v11 << 3 != v14);
            }
        }
    L_b19:
        if ((void *)&a1->f0x180_64 != &a2->f0x20_64) {
            v15 = a1->f0x188_16;
            v16 = a2->f0x28_16;
            if (v15 == v16 || a1->f0x18a_16 == 0) {
                v2 = (void *)(uint64_t)v15;
                v17 = v16;
            } else {
                v18 = a1->f0x180_64;
                if (v18 == 0) {
                    v2 = (void *)(uint64_t)v15;
                    v17 = v16;
                } else {
                    sub_144d9c130(v18);
                    v2 = (void *)(uint64_t)a1->f0x188_16;
                    v17 = a2->f0x28_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v17) {
                v2 = (void *)a1->f0x180_64;
            } else {
                a1->f0x188_16 = v17;
                a1->f0x18a_16 = v17;
                if (v17 == 0) {
                    a1->f0x180_64 = 0;
                    goto L_b29;
                }
                v2 = (void *)sub_144d9c140(4, (uint32_t)v17 << 2);
                a1->f0x180_64 = (uint64_t)v2;
                v17 = a1->f0x188_16;
            }
            if (v17 != 0) {
                v19 = (void *)a2->f0x20_64;
                v20 = 0;
                do {
                    *(uint32_u *)(v2 + v20) = *(uint32_u *)(v19 + v20);
                    v20 = v20 + 4;
                } while ((uint32_t)v17 << 2 != v20);
            }
        }
    L_b29:
        v21 = a2->f0x30_8 != 0;
        a1->f0x190_8 = v21;
        a1->f0x198_8 = 0;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v21);
    }
    return (uint64_t)v2;
}
