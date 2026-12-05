#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c1c20.h"
#include "unsorted/143822890.h"
#include "unsorted/143824eb0.h"

void sub_1455c1c20(void)
{
    uint32_t v1, v7;
    uint64_t v2, v5, v8, v9, v11, v12, v13;
    void *v3, *v4, *v10;
    uint8_t v6, v15;
    bool v14;

    v1 = *(uint32_u *)&g_148fef37c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_148fef360;
        v2 = 0;
        while ((*(uint8_t *)(v3 + v2) & 1) == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    if ((uint32_t)v2 == v1) {
        return;
    }
    v4 = *(ptr_u *)&g_148fef360;
    v5 = (uint32_t)v2;
    v6 = *(uint8_t *)(v4 + v5);
    for (;;) {
        v7 = *(uint32_u *)&g_148fef378;
        v8 = *(uint64_u *)&g_148fef368;
        v9 = (v7 * (uint32_t)v2 + v8) & -(uint64_t)(v6 & 1);
        if (v9 != 0) {
            v10 = v4 + (uint32_t)((int64_t)(v9 - v8) / v7);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v11 = (uint32_t)((int64_t)(v9 - *(uint64_u *)&g_148fef368) / *(uint32_u *)&g_148fef378) & 0x1ffff;
            v12 = *(uint64_u *)&g_148fef370;
            for (;;) {
                *(uint32_u *)v9 = (uint32_t)v12 & 0x1ffff;
                v13 = *(uint64_u *)&g_148fef370;
                v14 = v12 == v13;
                *(uint64_u *)&g_148fef370 = v14 ? ((v12 & 0xfffffffc00000000) | 0x3fffe0000) + (((v12 + 0x3fffe0000) & 0x3fffe0000) | v11) + 0x20000 : v13;
                if (v12 != v13) {
                    v12 = v14 ? v12 : v13;
                } else {
                    break;
                }
            }
            v4 = *(ptr_u *)&g_148fef360;
        }
        do {
            if (v1 - 1 == (uint32_t)v2) {
                return;
            }
            v2 = (uint32_t)v2 + 1;
            v15 = *(uint8_t *)(v4 + v2);
        } while ((v15 & 1) == 0);
        v6 = v15;
    }
}
