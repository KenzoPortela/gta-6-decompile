#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142084bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140350170.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/1440b49d0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1451acce0.h"
#include "unsorted/145351a80.h"

int8_t sub_142084bb0(struct s_142084bb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v10, v15;
    struct s_142084bb0_32 *v3;
    struct s_142084bb0_33 *v4;
    struct s_142084bb0_34 *v5;
    uint32_t v6, v9, v12, v13;
    void *v7, *v8, *v14;
    struct s_142084bb0_35 *v11;
    int32_t v16;
    uint8_t local_58[16];
    uint8_t local_38[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142084bb0_32 *)sub_140350170(local_58);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)a2;
    v5 = (struct s_142084bb0_34 *)sub_144fc0920(v3->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x14_32;
    v7 = (void *)v5->f0x18_64;
    if (((v7 == NULL) | (v6 == 0)) != 0) {
        return 0;
    }
    v8 = v7 + (uint64_t)(v6 - 1) * 48;
    v9 = *(uint32_u *)(v8 + 16);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_1402a6520(v14 + (uint32_t)v10 * v11->f0x8_32, (void *)v4 + 8, 2);
                }
            }
        }
    }
    v4->f0x28_32 = *(uint32_u *)(v8 + 32);
    v4->f0x20_64 = *(uint64_u *)(v8 + 24);
    v4->f0x18_8 = *(uint8_t *)(v8 + 36);
    v4->f0x1c_32 = *(uint8_t *)(v8 + 37);
    sub_1451acce0(local_58);
    sub_140e4fdb0(local_58);
    v15 = sub_145351dc0(local_58, 1970);
    sub_1440b49d0(*(uint32_u *)(v8 + 20), local_38);
    v16 = (int32_t)((uint32_t)v15 - (uint32_t)sub_145351dc0(local_38, 1970)) / 60;
    v4->f0x30_32 = v16;
    return 1;
}
