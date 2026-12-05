#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925440.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1415073c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"

int32_t sub_145925440(uint32_t a1)
{
    uint64_t v1, v6, v8, v9, v11;
    struct s_145925440_32 *v2;
    uint32_t v3, v5, v7, v10, v13;
    void *v4;
    struct s_145925440_33 *v12;
    uint128_t local_58;

    v1 = sub_144fc04a0(a1);
    if (v1 == 0) {
        return 0;
    }
    sub_140004b40(&g_1492c73e8);
    v2 = (struct s_145925440_32 *)sub_144e28f80(v1);
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v6 >> 4) * 272 + ((uint32_t)v6 & 0xf)))) break;
            v7 = (uint32_t)v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)((uint32_t)v6 >> 4) * 272 + (uint8_t)((uint32_t)v6 << 4);
    if (v9 == v8) {
        v10 = 0;
        sub_144d9dab0(&g_1492c73e8);
        return v10;
    }
    v11 = v9 + 16;
    do {
        v12 = *(ptr_u *)(v4 + v11 + 8);
        if (v12 != NULL) {
            local_58 = 0;
            if ((uint8_t)sub_1415077b0(v12->f0x0_32, v12->f0x8_64, &local_58) != 0) {
                v10 = (v6 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_1492c73e8);
                return v10;
            }
        }
        if ((uint32_t)v6 == v5) {
            v13 = v5;
            goto continue_b14;
        }
        v13 = (uint32_t)v6 + 1;
        for (;;) {
            if (v13 >= v5) {
                if (v13 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b14;
            v13 = v13 + 1;
        }
        v13 = v5;
    continue_b14:
        v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
        v6 = v13;
    } while (v11 != v8 + 16);
    v10 = 0;
    sub_144d9dab0(&g_1492c73e8);
    return v10;
}
