#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544c450.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140a0e140.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"

void *sub_14544c450(struct s_14544c450_0 *a1, struct s_14544c450_1 *a2)
{
    struct s_14544c450_32 *v1;
    struct s_14544c450_33 *v2;
    uint32_t v3, v5, v7, v10, v11, v15, v22, v23, v24;
    uint64_t v4, v14, v20, v21;
    struct s_14544c450_34 *v6;
    struct s_140a0e140_0 *v8;
    struct s_14544c450_35 *v9;
    void *v12, *v13, *v18, *v19;
    struct s_14544c450_36 *v16;
    int32_t v17;

    if (a1 == NULL || a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_14544c450_32 *)sub_144e34680(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14544c450_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(v2->f0x10_64 + (v4 << 3));
        if (v6 == NULL) goto continue_b8;
        if (v6->f0x96_8 != 1) goto continue_b8;
        v7 = v6->f0x7c_32;
        v8 = (struct s_140a0e140_0 *)sub_144e258f0(a1);
        if ((uint8_t)sub_140a0e140(v8, a2->f0x170_64, v7, 0) != 0) {
            v9 = *(ptr_u *)&g_14ab83eb8;
            if (v9 == NULL) {
                return NULL;
            }
            v10 = v6->f0x80_32;
            if (v10 == 0) {
                return NULL;
            }
            if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                v11 = v9->f0x14_32;
                if (v11 == 0) {
                    return NULL;
                }
                v12 = (void *)v9->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(v12 + v14);
                    v16 = v13 + v15;
                    if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) != v10) goto continue_14544c55c;
                    if (v16 == NULL) {
                        return NULL;
                    }
                    return v16->f0x19_8 != 0 ? (void *)v16 : NULL;
                continue_14544c55c:
                    v14 = v14 + 4;
                } while ((uint64_t)v11 << 2 != v14);
                return NULL;
            }
            v17 = v9->f0x14_32 - 1;
            if (v17 < 0) {
                return NULL;
            }
            v18 = (void *)v9->f0x18_64;
            v19 = *(ptr_u *)&g_14ab83ec0;
            v20 = 0;
            v21 = (uint32_t)v17;
            do {
                v22 = (uint32_t)(v20 + v21) >> 1;
                v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
                v16 = v19 + v23;
                v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
                if (v24 == v10) {
                    if (v16 == NULL) {
                        return NULL;
                    }
                    return v16->f0x19_8 != 0 ? (void *)v16 : NULL;
                }
                if (v24 > v10) {
                    v21 = v22 - 1;
                } else {
                    v20 = v22 + 1;
                }
            } while ((int32_t)v20 <= (int32_t)v21);
            return NULL;
        }
        v5 = v2->f0xc_32;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    return NULL;
}
