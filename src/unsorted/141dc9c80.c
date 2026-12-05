#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc9c80.h"
#include "unsorted/1424a1860.h"
#include "unsorted/144d9a260.h"

void sub_141dc9c80(void)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v9;
    uint64_t v4, v6, v11;
    struct s_1424a1bf0_0 *v8;

    v1 = *(uint32_u *)&g_147bb9f58;
    if (v1 == 0) {
        *(uint32_u *)&g_147bb9f5c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bb9f60;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 112;
            v7 = (void *)(v6 + 104);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 100);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 5;
                do {
                    sub_1424a1bf0(v8);
                    v8 = (void *)v8 + 32;
                    v11 = v11 - 32;
                } while (v11 != 0);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 96) = 0;
            *(uint64_u *)v7 = 0;
            sub_1424a1bf0(v6 + 64);
        continue_b11:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 1808;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1808 + (uint64_t)v2);
    *(uint32_u *)&g_147bb9f5c = 0;
    return;
}
