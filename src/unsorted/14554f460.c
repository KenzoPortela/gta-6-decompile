#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554f460.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140cde4f0.h"
#include "unsorted/141d44e40.h"
#include "unsorted/143250400.h"
#include "unsorted/143253de0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/145647140.h"

void sub_14554f460(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v10, v18, v20;
    void *v2, *v12, *v23;
    uint32_t v3, v6, v9, v11, v13, v16, v19, v21, v22;
    uint8_t v7, v15;
    bool v8, v14, v17;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (*(uint32_u *)&g_148420894 == 0) {
        return;
    }
    v1 = (((uint64_t)*(uint32_u *)&g_148420894 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_68[32] = (void *)local_68 - v1;
    v2 = *(ptr_u *)&g_148420898;
    v3 = *(uint32_u *)&g_148420894;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_68[24] = v2 + ((uint64_t)v3 << 3);
        v4 = 0;
        do {
            v5 = *(uint64_u *)v2;
            *(uint32_u *)(*(uint64_u *)&local_68[32] + (v4 << 2)) = v5;
            *(uint64_u *)&local_68[16] = v4 + 1;
            v6 = (uint32_t)v5 & 0xfffffff;
            v7 = v6 != 0xfffffff;
            v8 = v6 == 0xfffffff;
            for (;;) {
                v9 = *(uint32_u *)&g_1484208a0;
                if (v9 == 0) goto continue_b17;
                v10 = *(uint64_u *)&g_1484208a8;
                v11 = v9 - 1;
                v12 = (void *)(v10 + ((uint64_t)(v11 & (v8 ? 0xffffffff : v6)) << 3));
                v13 = *(uint32_u *)v12 & 0xfffffff;
                v14 = v13 == 0xfffffff;
                if ((uint8_t)(v14 ? (uint32_t)v8 : (uint32_t)((v6 == v13) & v7)) != 0) break;
                v15 = v14;
                while ((v15 & 1) == 0) {
                    v12 = (void *)(v10 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v10 + 8) >> 3) & v11) << 3));
                    v16 = *(uint32_u *)v12 & 0xfffffff;
                    v17 = v16 == 0xfffffff;
                    if ((uint8_t)(v17 ? (uint32_t)v8 : (uint32_t)((v6 == v16) & v7)) != 0) goto break_b15;
                    v15 = v17;
                }
                if (*(uint32_u *)&g_1484208a4 == v9 * 75 / 100) goto continue_b17;
                *(uint32_u *)v12 = v5;
                *(uint32_u *)&g_1484208a4 = *(uint32_u *)&g_1484208a4 + 1;
                v18 = *(uint64_u *)&g_1484208a8;
                v19 = *(uint32_u *)&g_1484208a0;
                v20 = (uint64_t)v12 - v18;
                v21 = v20 >> 3;
                if (v19 != (uint32_t)(v20 >> 3)) {
                    for (;;) {
                        if ((~*(uint32_u *)(v18 + ((uint64_t)v21 << 3)) & 0xfffffff) != 0) break;
                        v22 = v21 + 1;
                        if (v19 == v22) {
                            v21 = v19;
                            break;
                        }
                        v21 = v22;
                    }
                }
                *(uint32_u *)(v18 + ((uint64_t)v21 << 3) + 4) = (uint32_t)(v5 >> 32);
                break;
            continue_b17:
                sub_141d44e40(&g_1484208a0, v9 << 1);
            }
        break_b15:
            v4 = *(uint64_u *)&local_68[16];
            v2 = v2 + 8;
        } while ((uint64_t)v2 != *(uint64_u *)&local_68[24]);
    }
    v23 = (void *)sub_144d9eda0();
    *(uint64_u *)local_68 = *(uint64_u *)&local_68[32];
    *(uint32_u *)&local_68[8] = v4;
    sub_140004ce0(v23, local_68, 11, 0);
    return;
}
