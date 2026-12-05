#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a2c30.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14480ed50.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f99480.h"

int32_t sub_1451a2c30(struct s_1451a2c30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_1451a2c30_32 *v3;
    struct s_1451a2cd0_0 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1451a2c30_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v4 = (v2 << 3) + (v2 << 6);
    while (v3->f0x40_32 != 0x6f8ef1cc) {
        if (v4 == 72) {
            return 0;
        }
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    }
    sub_144debac0(&local_20, sub_144d9e2f0(v3, 0x2e88ed58));
    v5 = (struct s_1451a2cd0_0 *)sub_144f99560(local_20);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_1451a2cc0(v5, a2);
        if (v7 == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)v7;
        }
    }
    return v6;
}

uint64_t sub_1451a2cc0(struct s_1451a2cd0_0 *a1, uint32_t a2)
{
    return sub_1451a2cd0(a1, a2);
}

void *sub_1451a2cd0(struct s_1451a2cd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v12, v13, v16, v17, v18;
    uint64_t v6, v7, v8, v9, v14, v15, v19;
    void *v10, *v11;

    v1 = a1->f0x14_32 & 0x7fffffff;
    v2 = a1->f0x24_32 & 0x7fffffff;
    if (v2 + v1 <= a2) {
        return NULL;
    }
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x18_64;
        if (v6 == 1) {
            v7 = 0;
        } else {
            v7 = v6 + (uint64_t)a1 + 24;
        }
        v8 = a1->f0x28_64;
        if (v8 == 1) {
            v9 = 0;
        } else {
            v9 = v8 + (uint64_t)a1 + 40;
        }
        v3 = 0;
        v5 = 0;
        v4 = 0;
        for (;;) {
            v10 = (void *)(v7 + (uint64_t)v3 * 12);
            v11 = (void *)(v9 + ((uint64_t)v5 << 5));
            if (*(uint32_u *)v10 >= *(uint32_u *)v11) {
                if (a2 == v4) {
                    return v11;
                }
                v5 = v5 + 1;
            } else {
                if (a2 == v4) {
                    return v10;
                }
                v3 = v3 + 1;
            }
            v4 = v4 + 1;
            if (((v3 < v1) & (v5 < v2)) == 0) break;
        }
    }
    if (v3 < v1) {
        v12 = a2 - v4;
        v13 = v3;
        do {
            if (v12 != 0) goto continue_1451a2db5;
            v14 = a1->f0x18_64;
            if (v14 == 1) {
                v15 = 0;
            } else {
                v15 = v14 + (uint64_t)a1 + 24;
            }
            return (void *)(v15 + (uint64_t)v13 * 12);
        continue_1451a2db5:
            v16 = v13 + 1;
            v12 = v12 - 1;
            v13 = v16;
        } while (v1 != v13);
    }
    if (v5 >= v2) {
        v11 = NULL;
    } else {
        v17 = a2 + v3 - v4 - (v3 > v1 ? v3 : v1);
        for (;;) {
            if (v17 == 0) break;
            v18 = v5 + 1;
            if (v2 == v18) {
                return NULL;
            }
            v17 = v17 - 1;
            v5 = v18;
        }
        v19 = a1->f0x28_64;
        v11 = (void *)(((uint64_t)v5 << 5) + (v19 != 1 ? v19 + (uint64_t)a1 + 40 : 0));
    }
    return v11;
}
