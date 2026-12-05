#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143222490.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/14050ffb0.h"
#include "unsorted/143222620.h"

void sub_143222490(struct s_143222490_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    if ((uint8_t)sub_143222620(a2) == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x20_32;
            v3 = v1 == v2;
            a1->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_140465670((void *)a1 + 32); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x20_32;
            v6 = v1 == v5;
            a1->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v8 = a1->f0x30_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x30_64;
                } else {
                    v10 = a1->f0x30_64;
                    v11 = v8 == v10;
                    a1->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x30_64;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_38) != 0) goto L_b17;
                }
                v14 = a1->f0x30_64;
                v15 = v13 == v14;
                a1->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
