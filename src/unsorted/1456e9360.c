#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e9360.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/142ea6ea0.h"

int32_t sub_1456e9360(struct s_1456e9360_0 *a1, uint8_t a2)
{
    uint32_t v1;
    int32_t v2, v7;
    uint64_t v3, v4, v5, v8, v9;
    struct s_1456e9360_32 *v6;
    uint8_t v10;
    uint8_t local_108[264];

    a1->f0xa86_8 = (a1->f0xa86_8 & 0xef) | (a2 << 4);
    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x2c0000) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)(int32_t)v4 << 3)) = v5;
            v4 = (uint32_t)v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    for (;;) {
        v6 = *(ptr_u *)(local_108 + ((int64_t)(int32_t)v4 << 3) - 8);
        if ((v6->f0xd0_32 & 0x7ff) == 139) break;
        v7 = v6->f0x68_32;
        v4 = (uint32_t)v4 - 1;
        if (v7 < 1) goto continue_b15;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)(int32_t)v4 << 3)) = v9;
                v4 = (uint32_t)v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b15:
        if ((uint32_t)v4 == 0) {
            return v4;
        }
    }
    v10 = (v6->f0xa9a_8 & 0xfd) | (a2 << 1);
    v6->f0xa9a_8 = v10;
    return (v4 & 0xffffffffffffff00) | v10;
}
