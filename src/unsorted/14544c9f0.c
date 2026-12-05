#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544c9f0.h"
#include "unsorted/140307190.h"
#include "unsorted/143822890.h"
#include "unsorted/143824eb0.h"
#include "unsorted/1438a2e80.h"

uint64_t sub_14544c9f0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_14544c9f0_32 *v1, *v3;
    uint64_t v2, v4, v5, v7, v8, v9;
    uint8_t v6;
    bool v10;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_64;
    if (((v2 <= a2) & (v2 + 1280 > a2)) != 0) {
        v3 = v1;
        v1 = NULL;
    } else {
        for (;;) {
            v3 = (struct s_14544c9f0_32 *)v1->f0x18_64;
            if (v3 == NULL) {
                return 0;
            }
            v2 = v3->f0x0_64;
            if (((v2 + 1280 > a2) & (v2 <= a2)) != 1) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    v4 = ~(~((uint64_t)0xffffffffffffffff << ((uint8_t)((((uint8_t)a3 & 0x3f) != 0) + (a3 >> 6)) & 0x3f)) << ((uint8_t)(((uint32_t)a2 - (uint32_t)v2) >> 6) & 0x3f));
    v5 = v3->f0x8_64 & v4;
    v3->f0x8_64 = v5;
    if (v5 != 0) {
        return v4;
    }
    *(uint64_u *)(v1 == NULL ? (uint64_t)a1 : (uint64_t)&v1->f0x18_64) = v3->f0x18_64;
    v6 = v3->f0x10_8;
    if (v6 != 255) {
        return sub_1438a37e0(g_14908f0c0 + (uint64_t)v6 * 72, v3);
    }
    v7 = *(uint64_u *)&g_14908f090 + (uint32_t)((int64_t)((uint64_t)v3 - *(uint64_u *)&g_14908f098) / *(uint32_u *)&g_14908f0a8);
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
    v8 = (uint32_t)((int64_t)((uint64_t)v3 - *(uint64_u *)&g_14908f098) / *(uint32_u *)&g_14908f0a8) & 0x1ffff;
    v4 = *(uint64_u *)&g_14908f0a0;
    for (;;) {
        v3->f0x0_32 = (uint32_t)v4 & 0x1ffff;
        v9 = *(uint64_u *)&g_14908f0a0;
        v10 = v4 == v9;
        *(uint64_u *)&g_14908f0a0 = v10 ? ((v4 & 0xfffffffc00000000) | 0x3fffe0000) + (((v4 + 0x3fffe0000) & 0x3fffe0000) | v8) + 0x20000 : v9;
        v4 = v10 ? v4 : v9;
        if (v10) break;
    }
    return v4;
}
