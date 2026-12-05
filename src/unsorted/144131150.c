#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144131150.h"
#include "unsorted/140001000.h"
#include "unsorted/140ad6430.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"

void sub_144131150(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_144131150_32 *v2;
    uint64_t v3, v5, v8;
    uint32_t v4, v6, v7, v9, v11;
    struct s_144131150_33 *v10;

    if (a2 == 0) {
        return;
    }
    if (sub_144e7e0f0(sub_144ddb100(0), a2, 149) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1499fb400;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_1499fb100 + v3);
            if (v4 == 0x1ffff) {
                v5 = 0;
            } else {
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v2->f0x30_32) != 0) {
                    v5 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v5 = 0;
                } else {
                    v5 = v6 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
            if (v5 == (uint64_t)a1 && *(uint32_u *)(g_1499fb104 + v3) == a2) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v3);
        if (v1 == 48) {
            return;
        }
    }
    v8 = (int64_t)v1 << 4;
    *(uint32_u *)&g_1499fb400 = v1 + 1;
    if (a1 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)(g_1499fb100 + v8) = v9;
    *(uint32_u *)(g_1499fb104 + v8) = a2;
    *(uint64_u *)(g_1499fb108 + v8) = 0;
    return;
}
