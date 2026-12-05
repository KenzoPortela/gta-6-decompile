#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23760.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ebba50.h"

uint64_t sub_141a23760(struct s_141a23760_0 *a1)
{
    uint64_t v1, v3, v5, v8, v9, v13, v16;
    uint16_t v2;
    uint32_t v4, v7, v11, v14;
    void *v6, *v10;
    struct s_1403c9020_0 *v12;
    struct s_1403c9020_0 *v15;

    if (a1->f0x1f2_16 != 0) {
        v1 = a1->f0x1e8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020((void *)a1 + 456);
    sub_1403c9020((void *)a1 + 440);
    sub_1403c9020((void *)a1 + 424);
    sub_1403c9020((void *)a1 + 408);
    sub_1403c9020((void *)a1 + 384);
    v2 = a1->f0x162_16;
    if (v2 != 0) {
        sub_145ebba50(a1->f0x158_64, v2);
    }
    if (a1->f0x152_16 != 0) {
        v3 = a1->f0x148_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_1403c9020((void *)a1 + 304);
    sub_1403c9020((void *)a1 + 288);
    sub_1403c9020((void *)a1 + 272);
    a1->f0xf0_64 = 3;
    v4 = a1->f0xd4_32;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)((void *)a1 + v5 + 216);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
            if ((uint64_t)v4 << 3 == v5) break;
        }
    }
    a1->f0xd0_64 = 3;
    a1->f0xb0_64 = 3;
    a1->f0x90_64 = 3;
    v7 = a1->f0x74_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = 3;
        for (;;) {
            v10 = *(ptr_u *)((void *)a1 + v8 + 120);
            if (v10 != NULL) {
                v9 = VCALL(v10, 0)(v10, 1);
            }
            v8 = v8 + 8;
            if ((uint64_t)v7 << 3 == v8) break;
        }
    } else {
        v9 = 3;
    }
    a1->f0x70_64 = 3;
    v11 = a1->f0x3c_32;
    if (v11 != 0) {
        v12 = (void *)a1 + 64;
        v13 = (uint64_t)v11 << 4;
        for (;;) {
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v12,   &v9);
            if (v13 == 16) break;
            v12 = (void *)v12 + 16;
            v13 = v13 - 16;
        }
    }
    a1->f0x38_64 = 3;
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)a1 + 8;
        v16 = (uint64_t)v14 << 4;
        for (;;) {
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v15,   &v9);
            if (v16 == 16) break;
            v15 = (void *)v15 + 16;
            v16 = v16 - 16;
        }
    }
    a1->f0x0_64 = 3;
    return v9;
}
