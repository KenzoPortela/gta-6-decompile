#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213c540.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/14038b000.h"
#include "unsorted/141275680.h"

int32_t sub_14213c540(uint32_t a1)
{
    struct s_14213c540_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v16, v18;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12;
    struct s_14213c540_33 *v7;
    int32_t v8;
    struct s_14213c540_34 *v17;
    struct s_141275680_0 *v19;
    struct s_14213c540_35 *v20;
    uint32_t local_24;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_14a922f20;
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
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x19_8 != 1) {
        v16 = 0;
    } else {
        v17 = (struct s_14213c540_34 *)v7->f0x10_64;
        v18 = v17->f0xc_32;
        sub_140019da0(v18, &local_24);
        if (local_24 == 0) {
            sub_140198500(v17->f0x18_64, &local_20);
            v19 = *(ptr_u *)&g_14a922f30;
            if (v19 == NULL) {
                v16 = 0;
            } else {
                v20 = (struct s_14213c540_35 *)sub_141275680(v19, local_20);
                if (v20 == NULL) {
                    v16 = 0;
                } else if (v20->f0x19_8 != 1) {
                    v16 = 0;
                } else {
                    sub_140019da0(*(uint32_u *)(v20->f0x10_64 + 176), &local_24);
                    v16 = local_24;
                }
            }
        } else {
            sub_140019da0(v18, &local_24);
            v16 = local_24;
        }
    }
    return v16;
}
