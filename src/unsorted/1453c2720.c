#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c2720.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/14354c7b0.h"

void sub_1453c2720(int16_t a1)
{
    struct s_1453c2720_32 *v1;
    uint32_t v2, v6, v8;
    void *v3;
    uint64_t v4, v5, v7, v10;
    bool v9;

    if (a1 < 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)(uint16_t)a1 << 3));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = (uint64_t)v3 + v4 + 1;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
            v4 = v4 + 2;
        } while ((uint64_t)v2 << 1 != v4);
    }
    v6 = *(uint32_u *)&g_1489821e0;
    v7 = *(uint32_u *)&g_1489821e4;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = *(uint32_u *)&g_1489821e4;
        v9 = (uint32_t)v7 == v8;
        *(uint32_u *)&g_1489821e4 = v9 ? (uint32_t)(v7 + 1) : v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    *(uint16_u *)(*(uint64_u *)&g_1489821e8 + ((uint64_t)(uint32_t)v10 << 1)) = a1;
    return;
}
