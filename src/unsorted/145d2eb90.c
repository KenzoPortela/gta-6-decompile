#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2eb90.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403db170.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406ca840.h"
#include "unsorted/14084bd50.h"
#include "unsorted/14131c000.h"
#include "unsorted/144d9a260.h"

void sub_145d2eb90(struct s_145d2eb90_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v4, *v6, *v13, *v14, *v15, *v16;
    uint32_t v2, v17;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v12, v18;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    if (a3 == 0) {
        sub_140644920(local_48);
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = (uint32_t)sub_1406ca840(a1->f0x88_32, v1, a2);
    if (v2 == -1) {
        sub_140644920(local_48);
        return;
    }
    *(ptr_u *)&local_60[8] = (void *)a1 + 136;
    v3 = (uint64_t)v1 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24;
    v4 = (void *)(v3 + 28);
    v5 = (uint64_t)*(uint32_u *)v4 - 1;
    do {
        if ((int32_t)v5 < 0) {
            sub_140644920(local_48);
            return;
        }
        v6 = (void *)(v3 + 32);
        v7 = (uint64_t)((uint32_t)v5 & 0x7fffffff) << 3;
        v8 = *(uint64_u *)v6 + v7;
        sub_1403db170(*(uint32_u *)*(uint64_u *)v8, &local_50);
        v9 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_60 = a3;
        if (((v9 + 0x1fffff >= a3) & (v9 <= a3)) != 1) {
            v10 = a3;
            goto continue_b8;
        }
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)local_60 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)local_60 < v11)) != 0) {
            v10 = a3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = *(uint64_u *)local_60;
        }
    continue_b8:
        v5 = v5 - 1;
    } while (local_50 != v10);
    v13 = *(ptr_u *)v8;
    if (v13 != NULL) {
        sub_14131d9d0(v13);
        sub_144d9c130(v13);
    }
    *(uint64_u *)v8 = 0;
    v14 = *(ptr_u *)v6;
    v15 = v14 + v7;
    v16 = v15 + 8;
    memmove(v15, v16, v14 + ((uint64_t)*(uint32_u *)v4 << 3) - (uint64_t)v16);
    v17 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v17 - 1;
    if (v17 == 1) {
        v18 = sub_1406ca840(a1->f0x88_32, a1->f0x90_64, *(uint32_u *)(v3 + 16));
        if ((uint32_t)v18 != -1) {
            sub_14084bd50(*(uint64_u *)&local_60[8], (uint32_t)v18);
        }
    }
    sub_140644920(local_48);
    return;
}
