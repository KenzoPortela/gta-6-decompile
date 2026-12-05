#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0e00.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1401cd0d0.h"
#include "unsorted/1414b5950.h"

uint64_t sub_1455c0e00(struct s_1455c0e00_0 *a1, struct s_1455c0e00_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v15, v18, v21, v24;
    void *v10, *v13, *v16, *v19, *v22;
    struct s_1455c0e00_32 *v14;
    struct s_1455c0e00_38 *v17;
    struct s_1455c0e00_34 *v20;
    struct s_1455c0e00_36 *v23;

    v1 = a2->f0x18_16;
    v2 = ((uint64_t)a1 ^ 0xac3417b975ba105e) * 1025;
    v3 = (uint64_t)v1 - 1;
    v4 = (a1->f0x36_16 + ((v2 >> 6) ^ v2)) * 1025;
    v5 = ((v3 << 32) + (uint64_t)a2 + ((v4 >> 6) ^ v4)) * 1025;
    v6 = (v5 >> 6) ^ v5;
    if (v1 == 0) {
        v7 = v6 * 9;
        v8 = ((v7 >> 11) ^ v7) * 0x8001;
        v9 = (v8 >> 32) + v8;
        return v9 + (v9 == 0);
    }
    v10 = (void *)a2->f0x10_64;
    if (v1 >= 4) {
        v11 = (uint32_t)v3;
        v12 = v11 + 1;
        do {
            v13 = *(ptr_u *)(v10 + (v12 << 3) - 8);
            v12 = v12 - 1;
            v14 = *(ptr_u *)v13;
            v15 = ((((uint64_t)*(uint8_t *)(v14->f0x0_64 + 4) << 32) + (v6 + (uint64_t)v13)) ^ v14->f0xd08_64) * 1025;
            v6 = (v15 >> 6) ^ v15;
        } while (v12 > 3);
        v3 = (uint32_t)((uint32_t)v3 < 3 ? v11 : 3) - 1;
    }
    if ((uint32_t)v3 != 2) {
        if ((uint32_t)v3 != 1) {
            v16 = *(ptr_u *)v10;
            v17 = *(ptr_u *)v16;
            v18 = ((((uint64_t)*(uint8_t *)(v17->f0x0_64 + 4) << 32) + (uint64_t)v16 + v6) ^ v17->f0xd08_64) * 1025;
            v6 = (v18 >> 6) ^ v18;
            v7 = v6 * 9;
            v8 = ((v7 >> 11) ^ v7) * 0x8001;
            v9 = (v8 >> 32) + v8;
            return v9 + (v9 == 0);
        }
    } else {
        v19 = *(ptr_u *)(v10 + 16);
        v20 = *(ptr_u *)v19;
        v21 = ((v6 + (((uint64_t)*(uint8_t *)(v20->f0x0_64 + 4) << 32) + (uint64_t)v19)) ^ v20->f0xd08_64) * 1025;
        v6 = (v21 >> 6) ^ v21;
    }
    v22 = *(ptr_u *)(v10 + 8);
    v23 = *(ptr_u *)v22;
    v24 = ((((uint64_t)*(uint8_t *)(v23->f0x0_64 + 4) << 32) + (uint64_t)v22 + v6) ^ v23->f0xd08_64) * 1025;
    v6 = (v24 >> 6) ^ v24;
    v16 = *(ptr_u *)v10;
    v17 = *(ptr_u *)v16;
    v18 = ((((uint64_t)*(uint8_t *)(v17->f0x0_64 + 4) << 32) + (uint64_t)v16 + v6) ^ v17->f0xd08_64) * 1025;
    v6 = (v18 >> 6) ^ v18;
    v7 = v6 * 9;
    v8 = ((v7 >> 11) ^ v7) * 0x8001;
    v9 = (v8 >> 32) + v8;
    return v9 + (v9 == 0);
}
