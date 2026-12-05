#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e8e40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14191f160.h"
#include "unsorted/144d9a260.h"

void sub_1438e8e40(struct s_1438e8e40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v14, v16;
    void *v2, *v7, *v12;
    v256_t v9, v10, v11, v13;
    struct s_1438e8e40_32 *v15;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v2 + 144 + v6;
                v9 = *(v256_u *)(v8 - 144);
                v10 = *(v256_u *)(v8 - 112);
                v11 = *(v256_u *)(v8 - 80);
                *(v256_u *)(v7 + 80) = *(v256_u *)(v8 - 64);
                *(v256_u *)(v7 + 64) = v11;
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
                *(uint128_t *)(v7 + 112) = *(uint128_t *)(v8 - 32);
                *(uint128_t *)(v7 + 128) = *(uint128_t *)(v8 - 16);
                v12 = v7 + 144;
                *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfe) | (*(uint8_t *)v8 & 1);
            }
            v6 = v6 + 160;
        } while ((v5 << 5) + (v5 << 7) != v6);
    }
    if (a3 != a2) {
        v13 = *(v256_t *)&g_1461746a0;
        v14 = (v5 << 5) + (v5 << 7);
        v15 = (struct s_1438e8e40_32 *)(v4 + v14);
        v16 = v3 - v14;
        do {
            if (v15 != NULL) {
                v15->f0x0_64 = 0;
                v15->f0x8_32 = 0xffffffff;
                *(v256_u *)((void *)v15 + 12) = v13;
                v15->f0x2c_8 = 0;
                v15->f0x30_64 = 0x3f8000003f800000;
                v15->f0x38_32 = 0;
                v15->f0x54_32 = 0;
                v15->f0x58_8 = 0;
                *(uint128_t *)((void *)v15 + 64) = 0;
                v15->f0x5c_32 = 0xcadd9676;
                *(uint128_t *)((void *)v15 + 96) = 0;
                *(uint64_u *)((void *)v15 + 112) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v15 + 120) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v15 + 128) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v15 + 136) = 0xff7fffffff7fffff;
                v15->f0x90_8 = v15->f0x90_8 & 0xfe;
            }
            v15 = (void *)v15 + 160;
            v16 = v16 - 160;
        } while (v16 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
