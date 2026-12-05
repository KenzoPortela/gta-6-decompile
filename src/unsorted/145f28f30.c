#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f28f30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ece240.h"

void sub_145f28f30(struct s_145f28f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v14;
    uint32_t v3;
    void *v6, *v7;
    v256_t v8, v9, v10, v11, v12, v13;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 224;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                v8 = *(v256_u *)(v7 - 224);
                v9 = *(v256_u *)(v7 - 192);
                *(v256_u *)(v6 + 64) = *(v256_u *)(v7 - 160);
                *(v256_u *)(v6 + 32) = v9;
                *(v256_u *)v6 = v8;
                v10 = *(v256_u *)(v7 - 128);
                v11 = *(v256_u *)(v7 - 96);
                v12 = *(v256_u *)(v7 - 64);
                *(v256_u *)(v6 + 188) = *(v256_u *)(v7 - 36);
                *(v256_u *)(v6 + 160) = v12;
                *(v256_u *)(v6 + 128) = v11;
                *(v256_u *)(v6 + 96) = v10;
                *(uint32_u *)(v6 + 220) = *(uint32_u *)(v7 - 4);
                v13 = *(v256_u *)v7;
                *(v256_u *)(v6 + 245) = *(v256_u *)(v7 + 21);
                *(v256_u *)(v6 + 224) = v13;
            }
            v5 = v5 + 288;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 8) != v5);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
