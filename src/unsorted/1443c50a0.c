#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c50a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140035d60.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecc4f0.h"
#include "unsorted/1455cc180.h"

int32_t sub_1443c50a0(struct s_1443c50a0_0 *a1)
{
    struct s_1443c50a0_32 *v1, *v16;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v39, v42, v46, v47;
    void *v6, *v18, *v20, *v21, *v22, *v23, *v25, *v26, *v31, *v35, *v37, *v41, *v48;
    int32_t v12;
    uint8_t v17, v28, v29, v33, v43, v44;
    uint64_t v19, v24, v27, v30, v32, v34, v36, v38, v45;
    uint16_t v40;
    uint32_t local_4c;
    uint64_t local_48;

    sub_140004b40(&g_149c3e040);
    v1 = (struct s_1443c50a0_32 *)a1->f0x60_64;
    v2 = v1->f0xc_32;
    a1->f0x6c_32 = v2;
    v3 = a1->f0x68_32;
    if (v3 == v2) {
        v4 = 0xffffffff;
        sub_144d9dab0(&g_149c3e040);
        return v4;
    }
    v5 = v1->f0x10_32;
    v6 = (void *)v1->f0x0_64;
    local_48 = (uint64_t)a1;
    v7 = v3;
    v8 = 0;
    do {
        v9 = v8 + (*(uint16_u *)((*(uint64_u *)(v6 + ((uint64_t)v7 << 4)) & 0x1ffffffffffffff8) + 6) == 0);
        v10 = v7 + 1;
        v11 = v10 == v5 ? 0 : v10;
        v7 = v11;
        v8 = v9;
    } while (v2 != v7);
    if (v9 + *(uint32_u *)&g_149c3e118 > *(uint32_u *)&g_149c3e11c) {
        v4 = 0xffffffff;
        sub_144d9dab0(&g_149c3e040);
        return v4;
    }
    v12 = a1->f0x7c_32;
    if (v12 < 1) {
        v13 = v2;
        v14 = v3;
        v15 = v5;
    } else {
        if ((uint8_t)sub_14221c0c0((int64_t)(v12 << 16)) == 0) {
            v4 = 0xffffffff;
            sub_144d9dab0(&g_149c3e040);
            return v4;
        }
        v16 = (struct s_1443c50a0_32 *)a1->f0x60_64;
        v13 = a1->f0x6c_32;
        v14 = a1->f0x68_32;
        v6 = (void *)v16->f0x0_64;
        v15 = v16->f0x10_32;
    }
    local_4c = 0;
    if (v13 == v14) {
        v17 = 0;
    } else {
        local_4c = 0;
        v17 = 0;
        do {
            v18 = v6 + ((uint64_t)v14 << 4);
            v19 = *(uint64_u *)v18;
            v20 = (void *)g_149c3d840 + ((uint64_t)((uint32_t)v19 & 0x1f8) << 2);
            v21 = (void *)(v19 & 0x1ffffffffffffff8);
            sub_140004b40(v20);
            v22 = v21 + 6;
            if (*(uint16_u *)v22 == 0) {
                sub_1455cc180(v21);
            }
            sub_144d9dab0(v20);
            v23 = *(ptr_u *)&g_149c3e108;
            v24 = *(uint64_u *)v18;
            v25 = v23 + ((uint32_t)*(uint16_u *)v22 << 4);
            v26 = v25 + 13;
            *(uint64_u *)v18 = (v24 & 0xfffffffffffffff8) | ((uint32_t)*(uint8_t *)v26 & 7);
            *(uint8_t *)v26 = v24 >> 61;
            v27 = *(uint64_u *)v18;
            v28 = (uint8_t)v27 & 7;
            v29 = v27 >> 61;
            if (v28 > v29) {
                v30 = 11;
                v31 = v25 + v30;
                *(uint8_t *)v31 = *(uint8_t *)v31 + 1;
                v32 = *(uint64_u *)v18;
                v33 = (uint8_t)v32 & 7;
                v29 = v32 >> 61;
            } else if (v28 >= v29) {
                v33 = v28;
            } else {
                v34 = 10;
                v35 = v25 + v34;
                *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
                v36 = *(uint64_u *)v18;
                v33 = (uint8_t)v36 & 7;
                v29 = v36 >> 61;
            }
            if (v33 <= v29) goto continue_b21;
            v37 = v25 + 14;
            if (*(uint8_t *)v37 <= v29) goto continue_b21;
            *(uint8_t *)v37 = v29;
            v38 = (uint64_t)(*(uint32_u *)v21 & 0xfff) * 56;
            v39 = *(uint32_u *)(g_149c3e1d4 + v38);
            local_4c = 0x49c3e101;
            if ((v39 >> 27) & 1) {
                v17 = 1;
                goto continue_b21;
            }
            v40 = *(uint16_u *)v22;
            v41 = v23 + ((uint32_t)v40 << 4);
            v42 = *(uint32_u *)(v41 + 12);
            v43 = *(uint8_t *)(v41 + 14);
            v44 = v43 < (uint8_t)v42 ? (uint32_t)v43 : v42;
            if (v44 == 0) {
                v45 = 15;
            } else {
                v45 = (v39 & 7) - v44 + 1 - (*(uint32_u *)(g_149c3e1d0 + v38) < 0x10000000);
            }
            sub_144ecc4f0(v40, v45);
            v17 = 1;
        continue_b21:
            v46 = v14 + 1;
            v47 = v46 == v15 ? 0 : v46;
            v14 = v47;
        } while (v13 != v14);
    }
    *(uint64_u *)&g_149c3e120 = *(uint64_u *)&g_149c3e120 + ((int64_t)(int32_t)a1->f0x28_32 << 12);
    if (*(int64_u *)&g_149c3e120 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e128 = *(uint64_u *)&g_149c3e128 + ((int64_t)(int32_t)a1->f0x2c_32 << 12);
    if (*(int64_u *)&g_149c3e128 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e130 = *(uint64_u *)&g_149c3e130 + ((int64_t)(int32_t)a1->f0x30_32 << 12);
    if (*(int64_u *)&g_149c3e130 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e138 = *(uint64_u *)&g_149c3e138 + ((int64_t)(int32_t)a1->f0x34_32 << 12);
    if (*(int64_u *)&g_149c3e138 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e140 = *(uint64_u *)&g_149c3e140 + ((int64_t)(int32_t)a1->f0x38_32 << 12);
    if (*(int64_u *)&g_149c3e140 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e148 = *(uint64_u *)&g_149c3e148 + ((int64_t)(int32_t)a1->f0x3c_32 << 12);
    if (*(int64_u *)&g_149c3e148 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e150 = *(uint64_u *)&g_149c3e150 + ((int64_t)(int32_t)a1->f0x40_32 << 12);
    if (*(int64_u *)&g_149c3e150 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e158 = *(uint64_u *)&g_149c3e158 + ((int64_t)(int32_t)a1->f0x44_32 << 12);
    if (*(int64_u *)&g_149c3e158 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e160 = *(uint64_u *)&g_149c3e160 + ((int64_t)(int32_t)a1->f0x48_32 << 12);
    if (*(int64_u *)&g_149c3e160 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_149c3e168 = *(uint64_u *)&g_149c3e168 + ((int64_t)(int32_t)a1->f0x4c_32 << 12);
    if (*(int64_u *)&g_149c3e168 <= -1) {
        __trap("bp");
    }
    a1->f0x0_64 = 0;
    if (*(uint64_u *)&g_149c3d808 == 0) {
        v48 = (void *)&g_149c3d808;
    } else {
        v48 = *(ptr_u *)&g_149c3d810;
    }
    *(ptr_u *)v48 = a1;
    *(ptr_u *)&g_149c3d810 = a1;
    a1->f0x88_32 = (v17 & 1) == 0 ? 0 : *(uint32_u *)&g_14a9437ac + 2;
    v4 = 0;
    sub_144d9dab0(&g_149c3e040);
    return v4;
}
