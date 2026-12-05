#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2b4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1409ea760.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/141407eb0.h"
#include "unsorted/141408330.h"
#include "unsorted/141b2b700.h"
#include "unsorted/141b2bcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145791040.h"

void sub_141b2b4a0(struct s_141b2b4a0_0 *a1, struct s_141b2b700_0 *a2, struct s_141b2b700_0 *a3, struct s_141b2b4a0_3 *a4)
{
    uint32_t v1, v7, v10, v11, v14, v15, v17, v21;
    int32_t v2, v16;
    uint64_t v3, v6, v8, v13, v18, v22;
    int64_t v4, v19;
    struct s_1409ea7e0_0 *v5;
    void *v9, *v12, *v23;
    struct s_1409ea7e0_0 *v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 4);
        v4 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v5 = (struct s_1409ea7e0_0 *)sub_141408330((void *)a1 + 56, *(uint32_u *)(a1->f0x18_64 + v3 + 12));
            if (v5 == NULL) goto continue_b17;
            v6 = a1->f0x18_64;
            local_48 = (uint64_t)a3;
            if ((uint32_t)sub_141b2bcc0(a2, v5, 1, *(uint32_u *)(v6 + v3 + 16), 0) != 0) {
                sub_1409ea760(v5);
            } else {
                v7 = a4->f0x4_32;
                if (v7 != a4->f0x0_32) {
                    v8 = v7;
                    v9 = (void *)a4->f0x8_64;
                } else {
                    v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                    v11 = a4->f0x4_32;
                    if (v11 != 0) {
                        v12 = (void *)a4->f0x8_64;
                        local_50 = (uint64_t)v9;
                        memcpy(v9, v12, (uint64_t)v11 << 3);
                    }
                    v13 = a4->f0x8_64;
                    if (v13 != 0) {
                        local_50 = (uint64_t)v9;
                        sub_144d9c130(v13);
                    }
                    a4->f0x8_64 = (uint64_t)v9;
                    a4->f0x0_32 = v10;
                    v8 = a4->f0x4_32;
                }
                a4->f0x4_32 = v8 + 1;
                *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v5;
            }
        continue_b17:
            if (v4 > 1) {
                v3 = v3 - 20;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        v14 = a1->f0x14_32;
    } else {
        v14 = v1;
    }
    if (a2 != NULL && v14 != 0) {
        sub_141b2b700(a2, 0xffffffff);
    }
    v15 = a1->f0x24_32;
    v16 = v15 - 1;
    if (v16 <= -1) {
        v17 = v15;
        if (a3 == NULL || v17 == 0) {
            return;
        }
        sub_141b2b700(a3, 0xffffffff); return;
    }
    v18 = ((uint64_t)(uint32_t)v16 << 2) + ((uint64_t)(uint32_t)v16 << 4);
    v19 = (uint64_t)(uint32_t)v16 + 1;
    for (;;) {
        v20 = (struct s_1409ea7e0_0 *)sub_141408330((void *)a1 + 56, *(uint32_u *)(a1->f0x28_64 + v18 + 12));
        if (v20 == NULL) goto continue_b27;
        if (a3 != NULL) {
            if ((uint32_t)sub_141b2bcc0(a3, v20, 1, *(uint32_u *)(a1->f0x28_64 + v18 + 16), 0) == 0) {
                v21 = a4->f0x4_32;
                if (v21 != a4->f0x0_32) {
                    v22 = v21;
                } else {
                    sub_145791040(a4, (v21 < 2 ? 1 : v21 >> 1) + v21);
                    v22 = a4->f0x4_32;
                }
                v23 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v22 + 1;
                *(ptr_u *)(v23 + ((uint64_t)(uint32_t)v22 << 3)) = v20;
                goto continue_b27;
            }
        }
        sub_1409ea760(v20);
    continue_b27:
        if (v19 > 1) {
            v18 = v18 - 20;
            v19 = v19 - 1;
        } else {
            break;
        }
    }
    v17 = a1->f0x24_32;
    if (a3 == NULL || v17 == 0) {
        return;
    }
    sub_141b2b700(a3, 0xffffffff); return;
}
