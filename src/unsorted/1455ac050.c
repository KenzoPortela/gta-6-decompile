#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ac050.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"

int32_t sub_1455ac050(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6;
    bool v2;
    struct s_1455ac050_32 *v3;

    if (a1 != 0) {
        v1 = a2 & 0x1ffff;
        v2 = v1 == 0x1ffff;
        if (v2) {
            return (a1 & 0xffffffffffffff00) | (uint8_t)v2;
        }
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v4 >> 17) & 0x3ff) == a2 >> 22) {
                v5 = v3->f0x30_32;
                v6 = v4 & v5;
                if (v6 == v5) {
                    if (v3->f0x0_64 != 0) {
                        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        return (a1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    return 0;
}
