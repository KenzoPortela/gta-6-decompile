#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145352040.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1405e5ed0.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/1406438b0.h"
#include "unsorted/140ca4c70.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144f47310.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14527f5c0.h"

void sub_145352040(struct s_145352040_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1401d89d0_1 *v5;
    struct s_145352040_32 *v6;
    struct s_145352040_33 *v7;

    if ((uint8_t)sub_144dacd70() == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    if ((uint8_t)sub_1406438b0(a1->f0x8_64 & 0xfffffffffffffff0) == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    v1 = a1->f0x1490_16;
    if (v1 == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    v2 = (void *)a1->f0x1488_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = (struct s_145352040_32 *)sub_1401d89d0(v4 + 128, v5);
            if (v6 != NULL) {
                v7 = (struct s_145352040_33 *)sub_1405e5f00(v6->f0x9c_32);
                if (v7 != NULL) {
                    v7->f0x1da_8 = v7->f0x1da_8 | 1;
                }
            }
        }
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) break;
    }
    sub_1453520d0(a1->f0x8_64, 0); return;
}

void sub_1453520d0(uint64_t a1, uint8_t a2)
{
    void *v1, *v2, *v15, *v25, *v35;
    uint32_t v3, v4, v8, v10, v11, v12, v13, v14, v18, v20, v21, v22, v23, v24, v28, v30, v31, v32, v33,
        v34;
    uint64_t v5;
    struct s_1453520d0_32 *v6;
    struct s_1453520d0_33 *v7;
    struct s_1453520d0_40 *v9;
    struct s_1453520d0_41 *v16;
    struct s_1453520d0_34 *v17;
    struct s_1453520d0_38 *v19;
    struct s_1453520d0_39 *v26;
    struct s_1453520d0_35 *v27;
    struct s_1453520d0_36 *v29;
    struct s_1453520d0_37 *v36;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_144f47310(v3, 0) != 0) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            v4 = v3;
        } else {
            v5 = sub_140ca4c70(v3) + 16;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            v4 = *(uint32_u *)v2;
        }
    } else {
        v4 = v3;
    }
    v6 = (struct s_1453520d0_32 *)sub_1450e1520(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1453520d0_33 *)v6->f0x88_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe2e8;
            v10 = v8 & 0xfffe0000;
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = ~v12 & v9->f0x30_32;
            v14 = v12 & 0x7fe0000;
            if ((v13 == 0 && v14 == v10) || ((v13 == 0) & (v14 == v10)) == 1) {
                v15 = (void *)v9->f0x0_64;
                if (v15 != NULL) {
                    v16 = (struct s_1453520d0_41 *)sub_140ca4c70(*(uint32_u *)(v15 + v11 * v9->f0x8_32 + 156));
                    if (v16 != NULL) {
                        v16->f0x10_32 = (v16->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
                    }
                }
            }
        }
    }
    v17 = (struct s_1453520d0_34 *)v6->f0x128_64;
    if (v17 != NULL) {
        v18 = v17->f0x18_32;
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)&g_14abbe2e8;
            v20 = v18 & 0xfffe0000;
            v21 = v18 & 0x1ffff;
            v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2));
            v23 = ~v22 & v19->f0x30_32;
            v24 = v22 & 0x7fe0000;
            if ((v23 == 0 && v24 == v20) || ((v23 == 0) & (v24 == v20)) == 1) {
                v25 = (void *)v19->f0x0_64;
                if (v25 != NULL) {
                    v26 = (struct s_1453520d0_39 *)sub_140ca4c70(*(uint32_u *)(v25 + v21 * v19->f0x8_32 + 156));
                    if (v26 != NULL) {
                        v26->f0x10_32 = (v26->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
                    }
                }
            }
        }
    }
    v27 = (struct s_1453520d0_35 *)v6->f0x150_64;
    if (v27 == NULL) {
        return;
    }
    v28 = v27->f0x18_32;
    if (v28 == 0x1ffff) {
        return;
    }
    v29 = *(ptr_u *)&g_14abbe2e8;
    v30 = v28 & 0xfffe0000;
    v31 = v28 & 0x1ffff;
    v32 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2));
    v33 = ~v32 & v29->f0x30_32;
    v34 = v32 & 0x7fe0000;
    if ((v33 == 0 && v34 == v30) || ((v33 == 0) & (v34 == v30)) == 1) {
        v35 = (void *)v29->f0x0_64;
        if (v35 != NULL) {
            v36 = (struct s_1453520d0_37 *)sub_140ca4c70(*(uint32_u *)(v35 + v31 * v29->f0x8_32 + 156));
            if (v36 != NULL) {
                v36->f0x10_32 = (v36->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
            }
        }
    }
    return;
}
