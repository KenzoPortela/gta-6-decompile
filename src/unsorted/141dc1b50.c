#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc1b50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1418432d0.h"
#include "unsorted/141c122d0.h"
#include "unsorted/145eb4ef0.h"

void sub_141dc1b50(struct s_141dc1b50_0 *a1)
{
    struct s_141dc1b50_32 *v1;
    uint32_t v2, v6, v8, v10, v11, v12, v15;
    void *v3, *v5, *v7, *v9, *v14;
    uint64_t v4, v13, v16;

    v1 = (struct s_141dc1b50_32 *)sub_145eb4ef0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        v5 = *(ptr_u *)&g_14ab83ec0;
        do {
            v6 = *(uint32_u *)(v3 + v4);
            v7 = (void *)(v6 == 0 ? (uint64_t)v6 : (uint64_t)v5 + v6);
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 40) + 16) + 44) != 0) {
                sub_141843410(a1, v7);
                v5 = *(ptr_u *)&g_14ab83ec0;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v8 = a1->f0x0_32;
    v9 = (void *)a1->f0x8_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 2448 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v11 >> 4) * 2448 + (v11 & 0xf) * 152;
    if (v13 == (uint64_t)(v8 & 0xfffffff) * 2448) {
        return;
    }
    v14 = v9 + (v13 + 16);
    do {
        sub_141c122d0(v14 + 8);
        if (v11 == v10) {
            v15 = v10;
            goto continue_b21;
        }
        v15 = v11 + 1;
        for (;;) {
            if (v15 >= v10) {
                if (v15 == v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v15 >> 4) * 2448 + (v15 & 0xf)))) goto continue_b21;
            v15 = v15 + 1;
        }
        v15 = v10;
    continue_b21:
        v16 = (uint64_t)(v15 & 0xf) * 152 + ((uint64_t)(v15 >> 4) * 2448 + (uint64_t)v9);
        v14 = (void *)(v16 + 16);
        v11 = v15;
    } while (v16 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 2448 + a1->f0x8_64);
    return;
}
