#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157a570.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406ca840.h"
#include "unsorted/14084bd50.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/145953540.h"
#include "unsorted/145a0c5f0.h"

void sub_14157a570(struct s_14157a570_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v10, *v11;
    uint32_t v2, v5, v7;
    uint64_t v3, v9, v12, v13;
    int32_t v6;
    int64_t v8;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[32];

    if (a2 == 0) {
        a1->f0x101_8 = a1->f0x101_8 | 2;
    }
    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = (uint32_t)sub_1406ca840(a1->f0x88_32, v1, a2);
    if (v2 == -1) {
        return;
    }
    sub_140644b10(local_68, 2);
    v3 = (uint64_t)v1 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24;
    v4 = (void *)(v3 + 28);
    v5 = *(uint32_u *)v4;
    v6 = v5 - 1;
    if (v6 < 0) {
        v7 = v5;
    } else {
        v8 = (uint64_t)(uint32_t)v6 + 1;
        v9 = ~(uint64_t)(uint32_t)v6 << 3;
        for (;;) {
            v10 = (void *)(*(uint64_u *)(v3 + 32) + (v8 << 3));
            v11 = v10 - 8;
            v12 = *(uint64_u *)v11;
            if (v12 == 0) {
                memmove(v11, v10, v9 + ((uint64_t)*(uint32_u *)v4 << 3));
                *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            } else {
                local_70 = v12;
                *(ptr_u *)local_60 = &local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_145a0c5f0;
                *(ptr_u *)&local_60[16] = (void *)sub_1456bdf20;
                *(ptr_u *)&local_60[24] = (void *)sub_145955790;
                sub_140242550(local_60);
            }
            if (v8 > 1) {
                v8 = v8 - 1;
                v9 = v9 + 8;
            } else {
                break;
            }
        }
        v7 = *(uint32_u *)v4;
    }
    if (v7 == 0) {
        v13 = sub_1406ca840(a1->f0x88_32, a1->f0x90_64, a2);
        if ((uint32_t)v13 != -1) {
            sub_14084bd50((void *)a1 + 136, (uint32_t)v13);
        }
    }
    sub_140644920(local_68);
    return;
}
