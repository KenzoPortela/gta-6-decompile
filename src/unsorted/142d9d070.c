#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9d070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/144f399e0.h"

int32_t sub_142d9d070(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v7;
    struct s_142d9d070_32 *v2;
    uint64_t v3;
    struct s_142d9d070_33 *v4;
    void *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        if ((*(uint8_t *)(v4->f0x10_64 + 21) & 6) == 0) goto continue_142d9d0f9;
        v5 = v4->f0xc0_32;
        if (v5 == 0x1ffff) {
            return 0;
        }
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v8 = (void *)v2->f0x0_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_144f399e0(*(uint32_u *)(v8 + v6 * v2->f0x8_32 + 156)) != 0) goto continue_142d9d0f9;
            }
        }
        return 0;
    continue_142d9d0f9:
        v3 = v3 + 8;
    } while ((uint64_t)a1 << 3 != v3);
    return v1;
}
