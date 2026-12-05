#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143065140.h"
#include "unsorted/140001000.h"
#include "unsorted/1413124e0.h"

int32_t sub_143065140(void *a1)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v3, v5;
    struct s_141316830_0 *v6;
    struct s_143065140_32 *v7;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + (v3 << 2) + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = NULL;
                } else {
                    v8 = v7->f0x30_32;
                    v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0) {
                        v6 = (struct s_141316830_0 *)((uint32_t)v5 * v7->f0x8_32 + v7->f0x0_64);
                    } else {
                        v6 = NULL;
                    }
                }
            }
            v2 = sub_141316830(v6);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if ((uint64_t)v1 - 1 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}
