#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca7840.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/145a8a310.h"

uint64_t sub_141ca7840(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11;
    void *v6;

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = a2 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % v1) << 2));
    if (v3 == -1) {
        v4 = 0x3fffff;
        *(uint32_u *)a1 = v4;
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab42f08;
    v5 = v3;
    for (;;) {
        v6 = (void *)(v2 + ((uint64_t)v5 << 4));
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 == -1) {
            v4 = 0x3fffff;
            *(uint32_u *)a1 = v4;
            return v2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 8);
    if (v8 == -1) {
        v2 = v8;
    } else {
        v9 = v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            v2 = v9;
        } else {
            v10 = *(uint32_u *)&g_14ab42e94;
            v11 = ((v10 & 0x3f) << 22) | v9;
            v2 = sub_145a8a310(v11, v10);
            if ((uint8_t)v2 != 0) {
                v4 = v11;
                *(uint32_u *)a1 = v4;
                return v2;
            }
        }
    }
    v4 = 0x3fffff;
    *(uint32_u *)a1 = v4;
    return v2;
}
