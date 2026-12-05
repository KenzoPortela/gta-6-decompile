#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a44d10.h"
#include "unsorted/14004bd60.h"
#include "unsorted/141616af0.h"

uint64_t sub_141a44d10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v12, v13, v18;
    void *v2, *v5, *v7, *v10, *v11, *v14, *v15, *v17;
    uint32_t v4, v8, v9, v16;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)a1 << 5) + 8);
    v2 = (void *)(v1 + ((uint64_t)a2 << 6));
    *(uint32_u *)(v2 + 52) = a3;
    *(uint8_t *)(v2 + 56) = 0;
    if (a3 == -1) {
        v3 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10);
        v4 = *(uint32_u *)(v2 + 20);
        if (v4 == 0) {
            v1 = 0;
        } else {
            v5 = *(ptr_u *)(v2 + 24);
            v6 = 0;
            v1 = 0;
            do {
                v7 = v5 + v6;
                v8 = (uint16_t)v3;
                if (*(uint32_u *)(v7 + 20) <= v8 && *(uint32_u *)(v7 + 24) > v8) break;
                v1 = (uint32_t)v1 + 1;
                v6 = v6 + 32;
            } while ((uint64_t)v4 << 5 != v6);
        }
        v9 = *(uint32_u *)(v2 + 36);
        if (v9 != 0) {
            v10 = *(ptr_u *)(v2 + 40);
            v11 = *(ptr_u *)&g_1475289b0;
            v12 = 0;
            do {
                v13 = v12 + 4;
                v14 = v11 + (uint64_t)*(uint32_u *)(v10 + v12) * 24;
                *(uint32_u *)(v14 + 12) = v1;
                v15 = v14 + 20;
                *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfd;
                v12 = v13;
            } while ((uint64_t)v9 << 2 != v12);
        }
    } else {
        v16 = *(uint32_u *)(v2 + 36);
        if (v16 != 0) {
            v17 = *(ptr_u *)(v2 + 40);
            v18 = 0;
            do {
                v1 = sub_141616af0(*(uint32_u *)(v17 + v18), a3);
                v18 = v18 + 4;
            } while ((uint64_t)v16 << 2 != v18);
        }
    }
    return v1;
}
