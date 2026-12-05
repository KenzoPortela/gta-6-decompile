#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144161090.h"
#include "unsorted/140536990.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_144161090(struct s_144161090_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v10;
    void *v6, *v8, *v9, *v11;

    v1 = *(uint32_u *)&g_148012924;
    if (v1 != *(uint32_u *)&g_148012920) {
        v2 = v1;
        v3 = *(uint64_u *)&g_148012928;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_148012924;
        v6 = *(ptr_u *)&g_148012928;
        if (v5 != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v6 + v7;
                    *(uint8_t *)v8 = *(uint8_t *)v9;
                    *(uint32_u *)(v8 + 4) = *(uint32_u *)(v9 + 4);
                    *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 8);
                }
                v7 = v7 + 12;
            } while (((uint64_t)v5 << 2) + ((uint64_t)v5 << 3) != v7);
            v6 = *(ptr_u *)&g_148012928;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_148012928 = v3;
        *(uint32_u *)&g_148012920 = v4;
        v2 = *(uint32_u *)&g_148012924;
    }
    *(uint32_u *)&g_148012924 = v2 + 1;
    if (v3 != 0) {
        v10 = (uint32_t)v2;
        v11 = (void *)(v3 + v10 * 12);
        *(uint8_t *)v11 = a1->f0x0_8;
        *(uint32_u *)(v11 + 4) = a1->f0x4_32;
        *(uint32_u *)(v11 + 8) = a1->f0x8_32;
        v2 = v10 * 3;
    }
    return v2;
}
