#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144077560.h"
#include "unsorted/140004b40.h"
#include "unsorted/14005a2c0.h"
#include "unsorted/140072420.h"
#include "unsorted/14405b890.h"
#include "unsorted/1440654c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_144077560(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v10;
    struct s_144077560_32 *v9;

    sub_140004b40(&g_1499a6af8);
    v1 = *(uint32_u *)&g_1499a6ae8;
    v2 = *(ptr_u *)&g_1499a6af0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        sub_1440654c0();
        sub_144d9dab0(&g_1499a6af8); return;
    }
    v8 = v7 + 16;
    do {
        v9 = *(ptr_u *)(v2 + v8 + 8);
        if (v9 != NULL) {
            v9->f0x4_32 = 0;
            v10 = v9->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            sub_144d9c130(v9);
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b20;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b20;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b20:
        v8 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v4 = v11;
    } while (v8 != v6 + 16);
    sub_1440654c0();
    sub_144d9dab0(&g_1499a6af8); return;
}
