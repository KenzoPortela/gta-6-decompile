#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be3a00.h"
#include "unsorted/140001000.h"

int8_t sub_143be3a00(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_143be3a00_32 *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a2 + v2);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                        if ((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a3) {
                            return 1;
                        }
                    }
                }
            }
            v2 = v2 + 12;
            if ((v1 << 2) + (v1 << 3) == v2) {
                return 0;
            }
        }
    }
    return 0;
}
