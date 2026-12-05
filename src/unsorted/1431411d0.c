#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431411d0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140643e70.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/1415ba060.h"
#include "unsorted/1431413d0.h"
#include "unsorted/144d9a260.h"

void sub_1431411d0(struct s_1431411d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v13;
    void *v2, *v8, *v11, *v12;
    uint64_t v6, v10, v15, v16;
    struct s_1431411d0_32 *v7;
    struct s_1431411d0_33 *v14;
    struct s_1431411d0_35 *v17;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
    local_58 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    local_50 = local_58 + 192;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (void *)v7->f0x10_64;
            v9 = v7->f0xc_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = v8 + v10;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        sub_1431413d0(*(uint64_u *)v12);
                        sub_144d9c130(v12);
                    }
                    *(uint64_u *)v11 = 0;
                    v10 = v10 + 8;
                } while ((uint64_t)v9 << 3 != v10);
                v8 = (void *)v7->f0x10_64;
            }
            v7->f0xc_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v7->f0x10_64 = 0;
            v7->f0x8_32 = 0;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b24;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b24;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b24:
            v14 = (struct s_1431411d0_33 *)local_58;
            v15 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 24;
            v7 = (struct s_1431411d0_32 *)(v15 + 16);
            v4 = v13;
        } while (v15 != (uint64_t)(v14->f0xc0_32 & 0xfffffff) * 400 + v14->f0xc8_64);
    }
    sub_140c7bd70(local_50);
    v16 = *(uint64_u *)(local_58 + 200);
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = (struct s_1431411d0_35 *)local_58;
    v17->f0xc8_64 = 0;
    v17->f0xc0_32 = 0;
    sub_140644920(local_48);
    return;
}
