#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aab580.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/1432dca00.h"

int8_t sub_144aab580(uint64_t a1, void *a2, void *a3)
{
    struct s_144aab580_32 *v1;
    uint32_t v2, v6, v12, v13, v16, v17, v20, v26, v27, v28, v29;
    void *v3, *v4, *v9, *v18, *v23;
    uint64_t v5, v10, v11, v14, v19, v24, v25;
    struct s_144aab580_33 *v7;
    int32_t v8, v22;
    struct s_144aab580_35 *v15;
    struct s_144aab580_36 *v21;
    uint32_t local_2c;
    uint8_t local_28[8];

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = (uint32_t)v8;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(v9 + ((uint64_t)v12 << 2));
            v7 = v4 + v13;
            v14 = *(uint64_u *)((v13 != 0 ? (uint64_t)v7 : (uint64_t)v13) + 32);
            if (v14 == a1) break;
            if (v14 > a1) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
            if ((int32_t)v10 > (int32_t)v11) {
                return 0;
            }
        }
    }
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x19_8 != 1) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 180), &local_2c);
    v15 = *(ptr_u *)&g_14a922f38;
    if (v15 == NULL) {
        return 0;
    }
    v16 = local_2c;
    if (v16 == 0) {
        return 0;
    }
    if (v15->f0x20_8 != 1 || v15->f0x21_8 == 1) {
        v17 = v15->f0x14_32;
        if (v17 == 0) {
            return 0;
        }
        v18 = (void *)v15->f0x18_64;
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(v18 + v19);
            v21 = v4 + v20;
            if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == v16) break;
            v19 = v19 + 4;
            if ((uint64_t)v17 << 2 == v19) {
                return 0;
            }
        }
    } else {
        v22 = v15->f0x14_32 - 1;
        if (v22 < 0) {
            return 0;
        }
        v23 = (void *)v15->f0x18_64;
        v24 = 0;
        v25 = (uint32_t)v22;
        for (;;) {
            v26 = (uint32_t)(v24 + v25) >> 1;
            v27 = *(uint32_u *)(v23 + ((uint64_t)v26 << 2));
            v21 = v4 + v27;
            v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v21 : (uint64_t)v27) + 32);
            if (v28 == v16) break;
            if (v28 > v16) {
                v25 = v26 - 1;
            } else {
                v24 = v26 + 1;
            }
            if ((int32_t)v24 > (int32_t)v25) {
                return 0;
            }
        }
    }
    if (v21 != NULL && v21->f0x19_8 == 1) {
        sub_140198500(*(uint64_u *)(v21->f0x10_64 + 16), local_28);
        *(uint64_u *)a2 = *(uint64_u *)local_28;
        sub_140019da0(*(uint32_u *)(v21->f0x10_64 + 24), local_28);
        v29 = *(uint32_u *)local_28;
        *(uint32_u *)a3 = v29;
        return 1;
    }
    return 0;
}
