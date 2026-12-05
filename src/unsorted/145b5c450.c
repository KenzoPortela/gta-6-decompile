#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5c450.h"
#include "unsorted/1409f22f0.h"
#include "unsorted/141d5ee30.h"
#include "unsorted/141d75590.h"
#include "unsorted/143b16e60.h"
#include "unsorted/144d9a260.h"

void sub_145b5c450(struct s_145b5c450_0 *a1, struct class_146661e20 *a2)
{
    uint16_t v1, v2, v9, v17;
    struct s_145b5c450_32 *v3, *v8, *v26;
    v256_t v4, v5, v6, v7, v12, v13, v15, v16, v21, v22, v23, v24, v25, v27, v28;
    uint64_t v10, v11, v14, v19, v20;
    int64_t v18;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        v3 = (struct s_145b5c450_32 *)sub_141d75590(v2);
        v4 = *(v256_u *)((void *)a2 + 16);
        v5 = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)v3 + 80) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v3 + 48) = v5;
        *(v256_u *)((void *)v3 + 16) = v4;
        v6 = *(v256_u *)((void *)a2 + 128);
        v7 = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)v3 + 192) = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)((void *)v3 + 160) = v7;
        *(v256_u *)((void *)v3 + 128) = v6;
        v3->f0xe4_8 = a2->f0xe4_8;
        v3->f0xe0_32 = a2->f0xe0_32;
        v8 = (struct s_145b5c450_32 *)a1->f0x0_64;
        v9 = a1->f0x8_16;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = (uint64_t)v8 + 16 + v10;
                v12 = *(v256_u *)v11;
                v13 = *(v256_u *)(v11 + 32);
                v14 = (uint64_t)v3 + 256 + v10;
                *(v256_u *)(v14 + 64) = *(v256_u *)(v11 + 64);
                *(v256_u *)(v14 + 32) = v13;
                *(v256_u *)v14 = v12;
                v15 = *(v256_u *)(v11 + 144);
                v16 = *(v256_u *)(v11 + 176);
                *(v256_u *)(v14 + 112) = *(v256_u *)(v11 + 112);
                *(v256_u *)(v14 + 144) = v15;
                *(v256_u *)(v14 + 176) = v16;
                *(uint32_u *)(v14 + 208) = *(uint32_u *)(v11 + 208);
                *(uint8_t *)(v14 + 212) = *(uint8_t *)(v11 + 212);
                v10 = v10 + 240;
            } while ((uint64_t)v9 * 240 != v10);
            v8 = (struct s_145b5c450_32 *)a1->f0x0_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x8_16 = a1->f0x8_16 + 1;
    } else {
        if (v1 == 0) {
            v17 = 1;
        } else {
            v18 = (uint64_t)v1 + 1;
            v19 = (uint64_t)v1 * 240;
            do {
                v18 = v18 - 1;
                v20 = a1->f0x0_64 + v19;
                v21 = *(v256_u *)(v20 - 224);
                v22 = *(v256_u *)(v20 - 192);
                v23 = *(v256_u *)(v20 - 112);
                *(v256_u *)(v20 + 80) = *(v256_u *)(v20 - 160);
                *(v256_u *)(v20 + 48) = v22;
                *(v256_u *)(v20 + 16) = v21;
                *(v256_u *)(v20 + 128) = v23;
                *(v256_u *)(v20 + 160) = *(v256_u *)(v20 - 80);
                *(v256_u *)(v20 + 192) = *(v256_u *)(v20 - 48);
                *(uint32_u *)(v20 + 224) = *(uint32_u *)(v20 - 16);
                *(uint8_t *)(v20 + 228) = *(uint8_t *)(v20 - 12);
                v19 = v19 - 240;
            } while (v18 > 1);
            v17 = a1->f0x8_32 + 1;
        }
        a1->f0x8_16 = v17;
        v24 = *(v256_u *)((void *)a2 + 16);
        v25 = *(v256_u *)((void *)a2 + 48);
        v26 = (struct s_145b5c450_32 *)a1->f0x0_64;
        *(v256_u *)((void *)v26 + 80) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v26 + 48) = v25;
        *(v256_u *)((void *)v26 + 16) = v24;
        v27 = *(v256_u *)((void *)a2 + 160);
        v28 = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)((void *)v26 + 128) = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)v26 + 160) = v27;
        *(v256_u *)((void *)v26 + 192) = v28;
        v26->f0xe4_8 = a2->f0xe4_8;
        v26->f0xe0_32 = a2->f0xe0_32;
    }
    return;
}
