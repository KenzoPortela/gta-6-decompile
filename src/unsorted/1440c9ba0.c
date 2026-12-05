#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c9ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c7e870.h"

int8_t sub_1440c9ba0(struct s_1440c9ba0_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v8, v9;
    uint64_t v2, v4, v5;
    struct s_1440c9ba0_32 *v6;
    bool v10;
    uint8_t v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x99c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + v2 + 2468);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v8 = v6->f0x30_32;
                v9 = ((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8);
                v5 = v9 != 0 ? 0 : v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64;
            }
        }
        v10 = v5 == (uint64_t)a2;
        v11 = v10;
        if (v10) {
            return v11;
        }
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - 40 == v2) {
            return v11;
        }
        v2 = v2 + 40;
    }
}
