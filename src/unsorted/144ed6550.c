#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed6550.h"
#include "unsorted/14003ef50.h"

void sub_144ed6550(struct s_144ed6550_0 *a1, struct s_144ed6550_1 *a2)
{
    uint8_t v1, v3, v6, v9, v12, v15, v18;
    uint64_t v2, v4, v5, v7, v8, v10, v11, v13, v16, v17, v19;
    void *v14;
    uint32_t v20, v21, v22, v23, v24, v25;

    a2->f0x70_64 = 176;
    v1 = a1->f0xb0_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 177 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 180;
    v3 = *(uint8_t *)v2;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 3);
    v6 = *(uint8_t *)v5;
    v7 = (v5 + 4) & 0xfffffffffffffffc;
    v8 = v6 == 0 ? v5 + 1 : v7 + (uint64_t)v6 * 12;
    v9 = *(uint8_t *)v8;
    v10 = (v8 + 4) & 0xfffffffffffffffc;
    v11 = v9 == 0 ? v8 + 1 : v10 + ((uint64_t)v9 << 2);
    v12 = *(uint8_t *)v11;
    v13 = (v11 + 4) & 0xfffffffffffffffc;
    if (v12 != 0) {
        v14 = (void *)(v13 + ((uint64_t)v12 << 2));
    } else {
        v14 = (void *)(v11 + 1);
    }
    v15 = *(uint8_t *)v14;
    v16 = ((uint64_t)v14 + 4) & 0xfffffffffffffffc;
    v17 = v15 == 0 ? (uint64_t)v14 + 1 : ((uint32_t)v15 << 4) + v16;
    v18 = *(uint8_t *)v17;
    v19 = (v17 + 4) & 0xfffffffffffffffc;
    a2->f0x0_64 = (uint64_t)a1 + 180;
    a2->f0x8_32 = v1;
    v20 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v20;
    v21 = *(uint8_t *)v5;
    a2->f0x20_64 = v7;
    a2->f0x28_32 = v21;
    v22 = *(uint8_t *)v8;
    a2->f0x30_64 = v10;
    a2->f0x38_32 = v22;
    v23 = *(uint8_t *)v11;
    a2->f0x40_64 = v13;
    a2->f0x48_32 = v23;
    v24 = *(uint8_t *)v14;
    a2->f0x50_64 = v16;
    a2->f0x58_32 = v24;
    v25 = *(uint8_t *)v17;
    a2->f0x60_64 = v19;
    a2->f0x68_32 = v25;
    a2->f0x78_64 = (v18 == 0 ? v17 + 1 : v19 + (uint64_t)v18 * 20) - (uint64_t)a1;
    return;
}
