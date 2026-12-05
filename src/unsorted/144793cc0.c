#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144793cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/144377f70.h"

void sub_144793cc0(void *a1, struct s_144793cc0_1 *a2, struct s_144793cc0_2 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v16;
    void *v2, *v3, *v17;
    uint64_t v6, v11, v18;
    uint16_t v7, v12, v14;
    uint8_t v13;
    v256_t v15;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1 + 8;
    v3 = (void *)a2 + 16;
    v4 = a3->f0x4_32;
    do {
        v5 = *(uint32_u *)a1;
        if (v5 == 0) {
            v6 = 0xffffffffffffffff;
            goto continue_b8;
        }
        v7 = *(uint32_u *)v3;
        if (v7 == 0) {
            v6 = 0xffffffffffffffff;
            goto continue_b8;
        }
        v8 = v5 - 1;
        v9 = (uint32_t)v7 * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = ((v10 >> 16) ^ v10) & v8;
        v12 = *(uint16_u *)(v2 + (v11 << 2));
        v13 = v12 != 0;
        if (v12 != 0 && v12 != v7) {
            for (;;) {
                v11 = (uint32_t)(((uint64_t)a1 + 12 + (v11 << 2) - (uint64_t)v2) >> 2) & v8;
                v14 = *(uint16_u *)(v2 + (v11 << 2));
                v13 = v14 != 0;
                if (v14 == 0 || v14 == v7) break;
            }
        }
        if (v13 == 0) {
            v6 = 0xffffffffffffffff;
        } else {
            v6 = *(uint8_t *)(v2 + (v11 << 2) + 2);
        }
    continue_b8:
        v15 = *(v256_u *)(a1 + 272 + (v6 << 5));
        v16 = v4 + 1;
        a3->f0x4_32 = v16;
        v17 = v3 + 48;
        v18 = (uint64_t)a3 + 16 + (uint64_t)v4 * 48;
        *(uint32_u *)v18 = *(uint32_u *)v3;
        *(v256_u *)(v18 + 16) = v15;
        v3 = v17;
        v4 = v16;
    } while ((uint64_t)v3 != (uint64_t)a2 + (uint64_t)v1 * 48 + 16);
    return;
}
