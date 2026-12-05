#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436dd0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14015dbd0.h"

int32_t sub_1436dd0e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v7, v8;
    uint64_t v2, v11;
    struct s_1436dd0e0_32 *v4;
    void *v9, *v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + v2);
        if (v3 == 0x1ffff) goto continue_b13;
        v4 = *(ptr_u *)&g_14a9b3f48;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b13;
        v7 = v4->f0x30_32;
        v8 = v6 & v7;
        if (v8 != v7) goto continue_b13;
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v10 = v9 + v5 * v4->f0x8_32;
        if (*(uint64_u *)(v10 + 144) == 0 || (*(uint8_t *)(v10 + 223) & 4) == 0) {
            v11 = 0;
        } else {
            v11 = VCALL(v10, 25)(v10, v4, v8);
        }
        if (v10 != a3 || (uint8_t)v11 != 0) {
            if ((uint8_t)VCALL(v10, 27)(v10, a3)   != 0) goto continue_b13;
        }
        return 0;
    continue_b13:
        v2 = v2 + 4;
    } while ((uint64_t)a1 << 2 != v2);
    return v1;
}
