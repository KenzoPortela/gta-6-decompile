#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a86040.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140531240.h"
#include "unsorted/1416b6b50.h"
#include "unsorted/141a86550.h"
#include "unsorted/144fc2ca0.h"

void sub_141a86040(struct s_141a86040_0 *a1, struct s_141a86040_1 *a2, void *a3, uint64_t a4)
{
    struct s_141a86040_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v10, v12, v14, v16, v17, v19, v21, v23, v24, v26, v28, v30, v31, v33,
        v35, v37, v38, v40;
    uint32_t v4, v6, v11, v13, v18, v20, v25, v27, v32, v34, v39, v41;
    struct s_141a86040_33 *v8;
    struct s_141a86040_34 *v15;
    struct s_141a86040_35 *v22;
    struct s_141a86040_36 *v29;
    struct s_141a86040_37 *v36;
    struct s_141a86550_1 *v42;

    v1 = (struct s_141a86040_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                if (v3 != a2->f0x8_64 || v2 != a2->f0x0_64) goto L_b50;
                sub_141a86550(a1, (void *)a1 + 48, a3, a4); return;
            }
        }
        v4 = v1->f0x10_32;
        v5 = sub_144fc2ca0(v4);
        a4 = (uint32_t)a4;
        if ((uint8_t)v5 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                sub_141a86550(a1, (void *)a1 + 48, a3, a4); return;
            }
        }
    L_b50:
        v6 = v1->f0x10_32;
        v7 = sub_144fc2ca0(v6);
        a4 = (uint32_t)a4;
        if ((uint8_t)v7 == 0 && v6 == a2->f0x10_32) {
            sub_141a86550(a1, (void *)a1 + 48, a3, a4); return;
        }
    }
    v8 = (struct s_141a86040_33 *)a1->f0x58_64;
    if (v8 != NULL) {
        v9 = v8->f0x0_64;
        if (v9 != 0) {
            v10 = v8->f0x8_64;
            if (v10 != 0) {
                if (v10 != a2->f0x8_64 || v9 != a2->f0x0_64) goto L_b16;
                sub_141a86550(a1, (void *)a1 + 88, a3, a4); return;
            }
        }
        v11 = v8->f0x10_32;
        v12 = sub_144fc2ca0(v11);
        a4 = (uint32_t)a4;
        if ((uint8_t)v12 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                sub_141a86550(a1, (void *)a1 + 88, a3, a4); return;
            }
        }
    L_b16:
        v13 = v8->f0x10_32;
        v14 = sub_144fc2ca0(v13);
        a4 = (uint32_t)a4;
        if ((uint8_t)v14 == 0 && v13 == a2->f0x10_32) {
            sub_141a86550(a1, (void *)a1 + 88, a3, a4); return;
        }
    }
    v15 = (struct s_141a86040_34 *)a1->f0x80_64;
    if (v15 != NULL) {
        v16 = v15->f0x0_64;
        if (v16 != 0) {
            v17 = v15->f0x8_64;
            if (v17 != 0) {
                if (v17 != a2->f0x8_64 || v16 != a2->f0x0_64) goto L_b23;
                sub_141a86550(a1, (void *)a1 + 128, a3, a4); return;
            }
        }
        v18 = v15->f0x10_32;
        v19 = sub_144fc2ca0(v18);
        a4 = (uint32_t)a4;
        if ((uint8_t)v19 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                sub_141a86550(a1, (void *)a1 + 128, a3, a4); return;
            }
        }
    L_b23:
        v20 = v15->f0x10_32;
        v21 = sub_144fc2ca0(v20);
        a4 = (uint32_t)a4;
        if ((uint8_t)v21 == 0 && v20 == a2->f0x10_32) {
            sub_141a86550(a1, (void *)a1 + 128, a3, a4); return;
        }
    }
    v22 = (struct s_141a86040_35 *)a1->f0xa8_64;
    if (v22 != NULL) {
        v23 = v22->f0x0_64;
        if (v23 != 0) {
            v24 = v22->f0x8_64;
            if (v24 != 0) {
                if (v24 != a2->f0x8_64 || v23 != a2->f0x0_64) goto L_b30;
                sub_141a86550(a1, (void *)a1 + 168, a3, a4); return;
            }
        }
        v25 = v22->f0x10_32;
        v26 = sub_144fc2ca0(v25);
        a4 = (uint32_t)a4;
        if ((uint8_t)v26 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                sub_141a86550(a1, (void *)a1 + 168, a3, a4); return;
            }
        }
    L_b30:
        v27 = v22->f0x10_32;
        v28 = sub_144fc2ca0(v27);
        a4 = (uint32_t)a4;
        if ((uint8_t)v28 == 0 && v27 == a2->f0x10_32) {
            sub_141a86550(a1, (void *)a1 + 168, a3, a4); return;
        }
    }
    v29 = (struct s_141a86040_36 *)a1->f0xd0_64;
    if (v29 != NULL) {
        v30 = v29->f0x0_64;
        if (v30 != 0) {
            v31 = v29->f0x8_64;
            if (v31 != 0) {
                if (v31 != a2->f0x8_64 || v30 != a2->f0x0_64) goto L_b37;
                sub_141a86550(a1, (void *)a1 + 208, a3, a4); return;
            }
        }
        v32 = v29->f0x10_32;
        v33 = sub_144fc2ca0(v32);
        a4 = (uint32_t)a4;
        if ((uint8_t)v33 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                sub_141a86550(a1, (void *)a1 + 208, a3, a4); return;
            }
        }
    L_b37:
        v34 = v29->f0x10_32;
        v35 = sub_144fc2ca0(v34);
        a4 = (uint32_t)a4;
        if ((uint8_t)v35 == 0 && v34 == a2->f0x10_32) {
            sub_141a86550(a1, (void *)a1 + 208, a3, a4); return;
        }
    }
    v36 = (struct s_141a86040_37 *)a1->f0xf8_64;
    if (v36 == NULL) {
        return;
    }
    v37 = v36->f0x0_64;
    if (v37 != 0) {
        v38 = v36->f0x8_64;
        if (v38 != 0) {
            if (v38 != a2->f0x8_64 || v37 != a2->f0x0_64) goto L_b44;
            sub_141a86550(a1, (void *)a1 + 248, a3, a4); return;
        }
    }
    v39 = v36->f0x10_32;
    v40 = sub_144fc2ca0(v39);
    a4 = (uint32_t)a4;
    if ((uint8_t)v40 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            sub_141a86550(a1, (void *)a1 + 248, a3, a4); return;
        }
    }
L_b44:
    v41 = v36->f0x10_32;
    if ((uint8_t)sub_144fc2ca0(v41) == 0) {
        if (v41 == a2->f0x10_32) {
            v42 = (void *)a1 + 248;
            a4 = (uint32_t)a4;
            sub_141a86550(a1, v42, a3, a4); return;
        }
    }
    return;
}
