#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d80e00.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/1407b64d0.h"

void sub_141d80e00(struct s_141d80e00_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    uint64_t v4, v6;
    uint8_t v9;

    v1 = *(uint32_u *)&g_14908f724;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = v2 & v3;
    v5 = *(uint32_u *)(g_14908f72c + v4 * 12);
    if (v5 != v2) {
        if (v5 == 0) {
            v6 = v4 * 3;
        } else {
            do {
                v4 = v3 & ((uint32_t)((v4 * 12 + 12) >> 2) * 0xaaaaaaab);
                v7 = *(uint32_u *)(g_14908f72c + v4 * 12);
                if (v7 == v2) goto L_b10;
            } while (v7 != 0);
            v6 = v4 * 3;
        }
        v8 = *(uint32_u *)&g_14908f728;
        if (v8 == v1 * 75 / 100) {
            __trap("bp");
        }
        v9 = 1;
        *(uint32_u *)(g_14908f72c + (v6 << 2)) = v2;
        *(uint32_u *)&g_14908f728 = v8 + 1;
        for (;;) {
            if (v1 == (uint32_t)v4) {
                v4 = v1;
                goto L_b14;
            }
            if (*(uint32_u *)(g_14908f72c + (uint64_t)(uint32_t)v4 * 12) != 0) goto L_b14;
            v4 = (uint32_t)v4 + 1;
        }
    }
    for (;;) {
    L_b10:
        if (v1 == (uint32_t)v4) break;
        if (*(uint32_u *)(g_14908f72c + (uint64_t)(uint32_t)v4 * 12) != 0) {
            v9 = 0;
            goto L_b14;
        }
        v4 = (uint32_t)v4 + 1;
    }
    v9 = 0;
    v4 = v1;
L_b14:
    a1->f0x0_64 = (uint64_t)g_14908f72c;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v4;
    a1->f0x10_8 = v9;
    return;
}
