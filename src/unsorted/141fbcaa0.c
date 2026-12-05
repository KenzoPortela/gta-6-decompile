#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbcaa0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/14038b000.h"
#include "unsorted/140450d10.h"

int8_t sub_141fbcaa0(uint32_t a1)
{
    struct s_141fbcaa0_32 *v1;
    uint32_t v2, v6, v12, v13, v14, v16, v17, v20, v27, v28, v29;
    void *v3, *v4, *v9, *v18, *v24;
    uint64_t v5, v10, v11, v19, v25, v26;
    struct s_141fbcaa0_33 *v7;
    int32_t v8, v23;
    struct s_141fbcaa0_35 *v15;
    struct s_141fbcaa0_36 *v21, *v22;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14a922f18;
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
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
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
            v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v7 : (uint64_t)v13) + 32);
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
    sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 16), &local_c);
    v15 = *(ptr_u *)&g_14a922f20;
    if (v15 == NULL) {
        return 0;
    }
    v16 = local_c;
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
        do {
            v20 = *(uint32_u *)(v18 + v19);
            v21 = v4 + v20;
            v22 = (struct s_141fbcaa0_36 *)(v20 != 0 ? (uint64_t)v21 : (uint64_t)v20);
            if (v22->f0x20_32 != v16) goto continue_141fbcbd1;
            if (v21 == NULL) {
                return 0;
            }
            return v21->f0x19_8;
        continue_141fbcbd1:
            v19 = v19 + 4;
        } while ((uint64_t)v17 << 2 != v19);
        return 0;
    }
    v23 = v15->f0x14_32 - 1;
    if (v23 < 0) {
        return 0;
    }
    v24 = (void *)v15->f0x18_64;
    v25 = 0;
    v26 = (uint32_t)v23;
    do {
        v27 = (uint32_t)(v25 + v26) >> 1;
        v28 = *(uint32_u *)(v24 + ((uint64_t)v27 << 2));
        v21 = v4 + v28;
        v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
        if (v29 == v16) {
            v22 = (struct s_141fbcaa0_36 *)(uint64_t)v27;
            if (v21 == NULL) {
                return 0;
            }
            return v21->f0x19_8;
        }
        if (v29 > v16) {
            v26 = v27 - 1;
        } else {
            v25 = v27 + 1;
        }
    } while ((int32_t)v25 <= (int32_t)v26);
    return 0;
}
