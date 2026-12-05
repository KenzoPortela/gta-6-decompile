#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb500.h"
#include "unsorted/140f32870.h"
#include "unsorted/1454b5490.h"

int8_t sub_145edb500(void *a1)
{
    uint64_t r8;
    uint16_t v1, v2, v3, v6, v8, v12, v13;
    void *v4, *v7;
    uint32_t v5;
    uint64_t v9;
    v256_t v10, v11;

    v1 = *(uint16_u *)&g_1497df8da;
    if (v1 != 0xffff) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_1497df8d8;
        *(uint16_u *)&g_1497df8d8 = 0xffff;
        if (v3 == 0xffff) {
            return 0;
        }
        v4 = *(ptr_u *)&g_1497df8e0;
        v5 = (r8 & 0xffffffffffff0000) | v3;
        v6 = 0xffff;
        for (;;) {
            v2 = v5;
            v7 = v4 + ((uint64_t)(uint16_t)v5 << 1);
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v6;
            if (v8 != 0xffff) {
                v5 = v8;
                v6 = v2;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1497df8da = v5;
    }
    v9 = *(uint64_u *)&g_1497df8c8 + v2 * *(uint32_u *)&g_1497df8d4;
    v10 = *(v256_u *)v9;
    v11 = *(v256_u *)(v9 + 32);
    *(v256_u *)(a1 + 48) = *(v256_u *)(v9 + 48);
    *(v256_u *)(a1 + 32) = v11;
    *(v256_u *)a1 = v10;
    v12 = *(uint16_u *)&g_1497df8da;
    v13 = *(uint16_u *)(*(uint64_u *)&g_1497df8e0 + ((uint64_t)v12 << 1));
    sub_1454b5490(&g_1497df8c0, v12);
    *(uint16_u *)&g_1497df8da = v13;
    return 1;
}
