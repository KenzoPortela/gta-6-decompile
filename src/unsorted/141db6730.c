#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db6730.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/141c02f00.h"
#include "unsorted/1429ee040.h"
#include "unsorted/144d9dab0.h"

void sub_141db6730(struct s_141db6730_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v12, v13, v16;
    void *v2;
    uint64_t v6, v7, v8, v14, v15;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    v2 = (void *)a1->f0x13078_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            if (*(uint64_u *)(v2 + v8 + 32) == (uint64_t)a3) {
                sub_1429ee040(a1, a2, *(uint32_u *)(v2 + v8));
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b17;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 1296 + (v9 & 0xf)))) goto continue_b17;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b17:
            v8 = (uint64_t)(v9 >> 4) * 1296 + (v9 & 0xf) * 80 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = a1->f0x13090_32;
    v2 = (void *)a1->f0x13098_64;
    v11 = v10 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 1040 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v10 & 0xfffffff) * 1040;
    v15 = (uint64_t)(v12 >> 4) * 1040 + ((v12 & 0xf) << 6);
    if (v15 == v14) {
        *(uint32_u *)a2 = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v8 = v15 + 16;
    do {
        if (*(uint64_u *)(v2 + v8 + 40) == (uint64_t)a3) {
            sub_1429ee040(a1, a2, *(uint32_u *)(v2 + v8));
            sub_144d9dab0(&g_149df78b0); return;
        }
        if (v12 == v11) {
            v16 = v11;
            goto continue_b35;
        }
        v16 = v12 + 1;
        for (;;) {
            if (v16 >= v11) {
                if (v16 == v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 1040 + (v16 & 0xf)))) goto continue_b35;
            v16 = v16 + 1;
        }
        v16 = v11;
    continue_b35:
        v8 = (uint64_t)(v16 >> 4) * 1040 + ((v16 & 0xf) << 6) + 16;
        v12 = v16;
    } while (v8 != v14 + 16);
    *(uint32_u *)a2 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}
