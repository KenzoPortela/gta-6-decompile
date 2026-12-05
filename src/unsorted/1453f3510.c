#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f3510.h"
#include "unsorted/140014c20.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/14082fee0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143345820.h"
#include "unsorted/1453d3ce0.h"

int32_t sub_1453f3510(struct s_1453f3510_0 *a1, uint32_t a2, struct s_1453f3510_2 *a3, uint64_t a4)
{
    struct s_1453f3510_32 *v1;
    uint32_t v2, v11, v15, v18, v20, v21, v26, v28, v29, v34;
    bool v3;
    uint16_t v4, v35;
    void *v5, *v14, *v25;
    uint64_t v6, v9, v12, v13, v16, v19, v23, v24, v27, v31, v33, v36;
    int32_t v7, v30;
    struct s_1453f3510_35 *v8;
    struct s_1453f3510_33 *v10;
    struct s_1453f3510_36 *v17;
    struct s_1453f3510_37 *v22;
    struct s_1453f3510_38 *v32;

    v1 = (struct s_1453f3510_32 *)a1->f0x50_64;
    v2 = a2;
    v3 = (int32_t)a2 < 0;
    if (!v3 && (void *)v1 == a3) {
        v4 = a1->f0x80_16;
        if (v4 == 0) goto L_1453f355b;
        v5 = (void *)a1->f0x60_64;
        v6 = (uint32_t)v4 << 3;
        do {
            if (*(uint32_u *)v5 == a2) {
                a4 = (uint32_t)a4 + *(uint32_u *)(v5 + 4);
                return a4;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (sub_overflow_s32(0, a2)) {
        return a4;
    }
L_1453f355b:
    v7 = a1->f0x1c_32;
    if ((((void *)v1 != a3) & (v1 != NULL)) == 0 && (uint32_t)v7 == a2) {
        return a4;
    }
    if (v3) {
        if ((a2 >> 30) & 1) {
            v8 = (struct s_1453f3510_35 *)sub_1414a2270(a2);
            a4 = (uint32_t)a4;
        } else {
            v9 = a2 & 0x3fffffff;
            v8 = (void *)&g_14abc3cb0 + ((v9 << 7) + (v9 << 3));
        }
    } else {
        v10 = (struct s_1453f3510_33 *)a3->f0x148_64;
        v11 = a3->f0x144_32;
        if (v11 != 0) {
            v12 = v11;
            do {
                v13 = v12 >> 1;
                v14 = (void *)v10 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                v15 = *(uint32_u *)(v14 + 20);
                v12 = v15 > a2 ? v13 : ~v13 + v12;
                v10 = (struct s_1453f3510_33 *)(v15 <= a2 ? (uint64_t)v14 + 24 : (uint64_t)v10);
            } while ((int64_t)v12 > 0);
        }
        v16 = a2 - v10->f0x10_32;
        v8 = (struct s_1453f3510_35 *)(*(uint64_u *)(v10->f0x0_64 + 48) + ((v16 << 7) + (v16 << 3)));
        if ((int32_t)v8->f0x6c_32 < 0) {
            v8 = *(ptr_u *)(sub_143345820(v8) + 8);
            a4 = (uint32_t)a4;
        }
        if ((void *)v8 == a1) {
            return a4;
        }
        v17 = (struct s_1453f3510_36 *)v8->f0x50_64;
        v18 = v8->f0x1c_32;
        if ((((void *)v17 == v1) | (v1 == NULL)) != 0) {
            v2 = v18;
        } else {
            v19 = v1->f0x148_64;
            v20 = v17->f0x10_32;
            v21 = v1->f0x144_32;
            v22 = (struct s_1453f3510_37 *)(v19 + 24);
            if (v21 >= 2) {
                v23 = (uint64_t)v21 - 1;
                do {
                    v24 = v23 >> 1;
                    v25 = (void *)v22 + ((v24 + (v23 & 0xfffffffffffffffe)) << 3);
                    v26 = *(uint32_u *)(v25 + 8);
                    v23 = v26 >= v20 ? v24 : ~v24 + v23;
                    v22 = (struct s_1453f3510_37 *)(v26 < v20 ? (uint64_t)v25 + 24 : (uint64_t)v22);
                } while ((int64_t)v23 > 0);
            }
            if ((uint64_t)v22 == v19 + (uint64_t)v21 * 24 || v22->f0x8_32 != v20) {
                return 0xffffffff;
            }
            v27 = mulhi_s64((uint64_t)v22 - v19, 0x2aaaaaaaaaaaaaab);
            v28 = (((uint32_t)v27 >> 2) + (uint32_t)(v27 >> 63)) & 0xff;
            if (v28 == 255) {
                return 0xffffffff;
            }
            if (v19 == 0) {
                return 0xffffffff;
            }
            v29 = *(uint32_u *)(v19 + (uint64_t)v28 * 24 + 16);
            if (v29 == -1) {
                return 0xffffffff;
            }
            v2 = (v29 != -1 ? v29 : 0) + v18;
        }
    }
    if (v7 < 0) {
        v30 = v8->f0x34_32;
        if (v30 <= -2) {
            if (((uint32_t)v30 >> 30) & 1) {
                v8 = (struct s_1453f3510_35 *)sub_1414a2270((uint32_t)v30);
                v2 = v30;
                a4 = (uint32_t)a4;
                goto L_b39;
            }
            v31 = (uint32_t)v30 & 0x3fffffff;
            v2 = v30;
            v8 = (void *)&g_14abc3cb0 + ((v31 << 7) + (v31 << 3));
            goto L_b39;
        }
    }
    if ((int32_t)v2 < 0) {
    L_b39:
        if ((v2 >> 30) & 1) {
            v32 = (struct s_1453f3510_38 *)sub_1414a2270(v2);
            a4 = (uint32_t)a4;
        } else {
            v33 = v2 & 0x3fffffff;
            v32 = (void *)&g_14abc3cb0 + ((v33 << 7) + (v33 << 3));
        }
        if ((v32->f0x6c_8 & 0x20) != 0 && v32->f0x68_32 == 0) {
            v34 = (uint32_t)sub_1453d3ce0(a1, v8, 0);
            return v34 == -1 ? v34 : (uint32_t)a4 + v34;
        }
    }
    v35 = a1->f0x80_16;
    if (v35 == 0) {
        v34 = (uint32_t)sub_1453d3ce0(a1, v8, 0);
        return v34 == -1 ? v34 : (uint32_t)a4 + v34;
    }
    v5 = (void *)a1->f0x60_64;
    v36 = (uint32_t)v35 << 3;
    do {
        if (*(uint32_u *)v5 == v2) {
            a4 = (uint32_t)a4 + *(uint32_u *)(v5 + 4);
            return a4;
        }
        v5 = v5 + 8;
        v36 = v36 - 8;
    } while (v36 != 0);
    v34 = (uint32_t)sub_1453d3ce0(a1, v8, 0);
    return v34 == -1 ? v34 : (uint32_t)a4 + v34;
}
