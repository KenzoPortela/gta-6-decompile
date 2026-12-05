#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2c5a0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14181bc40.h"
#include "unsorted/142ad0500.h"

void sub_141d2c5a0(struct s_141d2c5a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v12;
    uint64_t v9, v10, v11, v13, v15;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x80_32;
            v3 = v1 == v2;
            a1->f0x80_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x60_32;
            v5 = (void *)a1->f0x68_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 400;
            v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v10 == v9) {
                sub_140323580((void *)a1 + 128); return;
            }
            v11 = v10 + 16;
            do {
                v12 = v5 + v11;
                v13 = sub_142ad1940(*(uint32_u *)v12);
                sub_142ad1bd0(*(uint32_u *)v12, (uint8_t)v13);
                if (v7 == v6) {
                    v14 = v6;
                    goto continue_b32;
                }
                v14 = v7 + 1;
                for (;;) {
                    if (v14 >= v6) {
                        if (v14 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto continue_b32;
                    v14 = v14 + 1;
                }
                v14 = v6;
            continue_b32:
                v11 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24 + 16;
                v7 = v14;
            } while (v11 != v9 + 16);
            sub_140323580((void *)a1 + 128); return;
        }
        v15 = v1;
        v16 = a1->f0x80_32;
        v17 = v1 == v16;
        a1->f0x80_32 = v17 ? v1 + 256 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        v19 = a1->f0x88_64;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = a1->f0x88_64;
            } else {
                v21 = a1->f0x88_64;
                v22 = v19 == v21;
                a1->f0x88_64 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b16;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = a1->f0x88_64;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, &local_48) != 0) goto L_b16;
            }
            v25 = a1->f0x88_64;
            v26 = v24 == v25;
            a1->f0x88_64 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b16:
        v1 = v15;
    }
}
