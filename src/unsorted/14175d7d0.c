#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175d7d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140057960.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140314900.h"
#include "unsorted/140325270.h"
#include "unsorted/14080eda0.h"
#include "unsorted/14175ce30.h"
#include "unsorted/142efefe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457bce10.h"
#include "unsorted/1457bce20.h"
#include "unsorted/1457bce30.h"

void sub_14175d7d0(struct s_14175d7d0_0 *a1, struct s_14175d7d0_1 *a2, struct s_14175d7d0_2 *a3)
{
    void *v1, *v5, *v7, *v9, *v10, *v12, *v14, *v24, *v29, *v31, *v32, *v34, *v37, *v38, *v40, *v42, *v43,
        *v45;
    uint64_t v2, v4, v8, v11, v13, v17, v23, v26, v30, v33, v35, v36, v41, v44, v46;
    struct s_14175d7d0_32 *v3, *v27;
    uint32_t v6, v15, v21, v25, v28, v39;
    struct s_14175d7d0_35 *v16;
    struct s_14175d7d0_36 *v18;
    struct s_14175d7d0_37 *v19;
    struct s_14175d7d0_33 *v20;
    struct s_14175d7d0_34 *v22;
    uint8_t local_54[20];

    v1 = (void *)a2->f0x60_64;
    if (v1 != NULL) {
        if (a3->f0x4c_32 != 0) {
            v2 = 0;
            do {
                v3 = (struct s_14175d7d0_32 *)a3->f0x50_64;
                v4 = v2 << 6;
                v5 = (void *)v3 + v4;
                v6 = *(uint32_u *)(v5 + 4);
                if (v6 == 0) goto continue_b10;
                v7 = *(ptr_u *)(v5 + 8);
                *(uint64_u *)&local_54[4] = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                v8 = 0;
                for (;;) {
                    v9 = v7 + v8;
                    *(uint32_u *)(v9 + 20) = 0;
                    *(ptr_u *)&local_54[12] = v3;
                    v10 = v9 + 24;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 16) = 0;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)(v9 + 4) = 0;
                    v12 = v9 + 8;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    v3 = *(ptr_u *)&local_54[12];
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)v12 = 0;
                    v8 = v8 + 40;
                    if (*(uint64_u *)&local_54[4] == v8) break;
                }
            continue_b10:
                v14 = (void *)v3 + v4;
                *(uint32_u *)(v14 + 4) = 0;
                *(uint64_u *)(v14 + 16) = 0;
                sub_14175db40(v14);
                v2 = v2 + 1;
            } while (v2 < a3->f0x4c_32);
        }
        v15 = a3->f0x94_32;
        if (v15 != 0) {
            v16 = (struct s_14175d7d0_35 *)a3->f0x98_64;
            v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
            for (;;) {
                v18 = (struct s_14175d7d0_36 *)sub_142eff2e0(a2, v16->f0x24_32);
                if (v18 != NULL) {
                    v19 = (struct s_14175d7d0_37 *)sub_142eff3b0(a2->f0x38_64, v18->f0x10_32);
                    if (v19 != NULL) {
                        sub_142eff3d0(v19, v16);
                        v19->f0x10_64 = sub_142eff5f0(a1->f0x454_32, a1->f0x458_64, v19->f0x4_32, v19->f0x8_64);
                    }
                }
                if (v17 == 40) break;
                v16 = (void *)v16 + 40;
                v17 = v17 - 40;
            }
        }
        v20 = (struct s_14175d7d0_33 *)sub_1457bce20(a2->f0x58_64);
        v21 = v20->f0x4_32;
        if (v21 == 0) {
            return;
        }
        v22 = (struct s_14175d7d0_34 *)v20->f0x8_64;
        v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
        do {
            *(uint32_u *)local_54 = 0;
            if ((uint8_t)sub_14175db50(v22, *(uint32_u *)v1, local_54) == 0) goto continue_b18;
            if ((uint8_t)sub_1457bce30(a2->f0x20_32, a2->f0x28_64, v22->f0x8_32) != 0) goto continue_b18;
            v24 = (void *)(a3->f0x50_64 + ((uint64_t)v22->f0x10_32 << 6));
            if (*(uint64_u *)(v24 + 16) == 0) {
                v25 = v22->f0xc_32;
                if (((uint8_t)v25 & 8) != 0) goto continue_b18;
                v26 = sub_142eff2e0(a2, *(uint32_u *)local_54);
                if ((v25 & 6) == 2 && (uint64_t)v22 != v26) goto continue_b18;
            }
            sub_1457bce10(v24);
        continue_b18:
            v22 = (void *)v22 + 24;
            v23 = v23 - 24;
        } while (v23 != 0);
    } else {
        v27 = (struct s_14175d7d0_32 *)a3->f0x50_64;
        v28 = v27->f0x4_32;
        if (v28 != 0) {
            v29 = (void *)v27->f0x8_64;
            v30 = 0;
            for (;;) {
                v31 = v29 + v30;
                *(uint32_u *)(v31 + 20) = 0;
                v32 = v31 + 24;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v31 + 16) = 0;
                *(uint64_u *)v32 = 0;
                *(uint32_u *)(v31 + 4) = 0;
                v34 = v31 + 8;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v34 = 0;
                v30 = v30 + 40;
                if (((uint64_t)v28 << 3) + ((uint64_t)v28 << 5) == v30) break;
            }
        }
        v27->f0x4_32 = 0;
        v27->f0x10_64 = 0;
        sub_1457bce10(v27);
        if (a3->f0x4c_32 < 2) {
            return;
        }
        v36 = 1;
        do {
            v37 = (void *)(a3->f0x50_64 + (v36 << 6));
            v38 = v37 + 4;
            v39 = *(uint32_u *)v38;
            if (v39 == 0) goto continue_b5;
            v40 = *(ptr_u *)(v37 + 8);
            v41 = 0;
            for (;;) {
                v42 = v40 + v41;
                *(uint32_u *)(v42 + 20) = 0;
                v43 = v42 + 24;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v42 + 16) = 0;
                *(uint64_u *)v43 = 0;
                *(uint32_u *)(v42 + 4) = 0;
                v45 = v42 + 8;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v45 = 0;
                v41 = v41 + 40;
                if (((uint64_t)v39 << 3) + ((uint64_t)v39 << 5) == v41) break;
            }
        continue_b5:
            *(uint32_u *)v38 = 0;
            *(uint64_u *)(v37 + 16) = 0;
            sub_14175db40(v37);
            v36 = v36 + 1;
        } while (v36 < a3->f0x4c_32);
    }
    return;
}

void sub_14175db40(struct s_14175db40_0 *a1)
{
    a1->f0x34_8 = 1;
    return;
}

int8_t sub_14175db50(struct s_14175db50_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (v1 != a2) {
        if ((a1->f0xc_8 & 1) != 0 || a1->f0x4_32 != a2) {
            return 0;
        }
        rax = 0;
        v2 = v1;
    } else {
        v2 = a1->f0x4_32;
    }
    *(uint32_u *)a3 = v2;
    return 1;
}
