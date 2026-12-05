#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23400.h"
#include "unsorted/141a23710.h"
#include "unsorted/141a23760.h"
#include "unsorted/141a23950.h"
#include "unsorted/141a23e70.h"
#include "unsorted/142754990.h"

void sub_141a23400(struct s_141a23710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v15, v16;
    struct s_141a23710_0 *v4, *v10, *v11, *v12, *v13, *v14, *v17, *v18, *v19;
    struct s_141a23950_1 *v6;
    int64_t v8;
    struct s_141a23950_1 *v9;
    uint64_t local_248;
    uint8_t local_240[16];

    local_248 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 16384) {
        if ((int64_t)a3 >= 1) {
            v2 = local_248;
            do {
                sub_142758b00(local_240, a1, local_248);
                v3 = *(uint64_u *)local_240;
                v4 = *(ptr_u *)&local_240[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141a23400(v4, local_248, a3);
                    local_248 = v3;
                    v2 = v3;
                } else {
                    sub_141a23400(a1, v3, a3);
                    v2 = local_248;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 < 16385) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 10;
        v6 = (void *)a1 + (v5 << 9) - 512;
        v7 = v5 + 1;
        do {
            sub_141a23950(local_240, v6);
            sub_1427589e0(a1, v7 - 2, v1 >> 9, local_240);
            sub_141a23760(local_240);
            v7 = v7 - 1;
            v6 = (void *)v6 - 512;
        } while (v7 > 1);
        v8 = local_248 - (uint64_t)a1;
        if (v8 < 513) {
            return;
        }
        local_248 = local_248 - 512;
        do {
            v9 = (struct s_141a23950_1 *)local_248;
            sub_141a23950(local_240, v9);
            sub_141a23e70(v9, a1);
            v8 = v8 - 512;
            sub_1427589e0(a1, 0, v8 >> 9, local_240);
            sub_141a23760(local_240);
            local_248 = (uint64_t)v9 - 512;
        } while (v8 > 512);
        return;
    }
L_b1:
    if ((uint64_t)a1 == local_248) {
        return;
    }
    v10 = (void *)a1 + 512;
    if ((uint64_t)v10 == local_248) {
        return;
    }
    if ((void *)local_240 == a1) {
        do {
            sub_141a23950(local_240, v10);
            v11 = (void *)v10 - 512;
            if ((void *)v11 == local_240) {
                v11 = v10;
                goto continue_b32;
            }
            for (;;) {
                v12 = (void *)v11 + 512;
                if ((uint8_t)sub_141a23710(local_240, v11) == 0) {
                    v11 = v12;
                    break;
                }
                sub_141a23e70(v12, v11);
                v13 = (void *)v11 - 512;
                if ((void *)v13 == local_240) break;
                v11 = v13;
            }
        continue_b32:
            sub_141a23e70(v11, local_240);
            sub_141a23760(local_240);
            v10 = (void *)v10 + 512;
        } while ((uint64_t)v10 != local_248);
        return;
    }
    v14 = a1;
    v15 = 0xfffffffffffffe00;
    for (;;) {
        sub_141a23950(local_240, v10);
        if ((uint8_t)sub_141a23710(local_240, a1) != 0) {
            v16 = 0;
            do {
                sub_141a23e70((void *)v10 + v16, (void *)v14 + v16);
                v16 = v16 - 512;
            } while (v15 != v16);
            v17 = a1;
        } else {
            v18 = (void *)v10 - 512;
            if ((void *)local_240 == v18) {
                v17 = v10;
                goto continue_b8;
            }
            for (;;) {
                v17 = (void *)v18 + 512;
                if ((uint8_t)sub_141a23710(local_240, v18) == 0) break;
                sub_141a23e70(v17, v18);
                v19 = (void *)v18 - 512;
                if ((void *)v19 == local_240) {
                    v17 = v18;
                    break;
                }
                v18 = v19;
            }
        }
    continue_b8:
        sub_141a23e70(v17, local_240);
        sub_141a23760(local_240);
        v10 = (void *)v10 + 512;
        if ((uint64_t)v10 == local_248) {
            return;
        }
        v14 = (void *)v14 + 512;
        v15 = v15 - 512;
    }
}
