#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144891dc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1437e1730.h"
#include "unsorted/143c3d8a0.h"

int32_t sub_144891dc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v7, v11;
    uint64_t v4, v5, v9, v10;
    struct s_144891dc0_32 *v6;
    void *v8;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 144 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 9;
    v5 = (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3);
    if (v5 != v4) {
        v6 = *(ptr_u *)&g_149fd6828;
        v7 = v6->f0x0_32;
        v8 = (void *)v6->f0x8_64;
        v9 = v5 + 16;
        for (;;) {
            v10 = sub_143c3df00(v7, v8, *(uint32_u *)(a2 + v9), a3);
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v2 == v1) {
                v11 = v1;
                goto continue_b18;
            }
            v11 = v2 + 1;
            for (;;) {
                if (v11 >= v1) {
                    if (v11 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v1;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
            if (v9 == v4 + 16) {
                return v10;
            }
            v2 = v11;
        }
    }
    return 0;
}
