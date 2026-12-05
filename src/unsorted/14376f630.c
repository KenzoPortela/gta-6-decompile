#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376f630.h"
#include "unsorted/140049600.h"
#include "unsorted/140bd27e0.h"

uint64_t sub_14376f630(uint64_t a1, uint32_t a2)
{
    struct s_14376f630_32 *v1;
    int32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14;
    uint32_t v7, v8, v10, v11, v15;
    struct s_14376f630_33 *v9;

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14908f818;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a2) {
                if (v9 == NULL) {
                    return 0;
                }
                return v9->f0x19_8 != 0 ? (uint64_t)v9 : 0;
            }
            if (v10 > a2) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return 0;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v12 + v14);
        v9 = v13 + v15;
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a2) goto continue_14376f698;
        if (v9 == NULL) {
            return 0;
        }
        return v9->f0x19_8 != 0 ? (uint64_t)v9 : 0;
    continue_14376f698:
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    return 0;
}
