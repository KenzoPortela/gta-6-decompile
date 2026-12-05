#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145459260.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/142093220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f00e80.h"

void sub_145459260(struct s_145459260_0 *a1, struct s_145459260_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6, v9;
    void *v7, *v8, *v10, *v12;
    v256_t v11, v13;
    uint32_t v14, v15, v16, v17;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint64_t)((uint32_t)v2 << 5) * 5;
        v4 = sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                sub_144f00e80(v7);
            }
            v6 = v6 + 160;
        } while (v5 != v6);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = 0;
    for (;;) {
        v10 = v8 + v9;
        v11 = *(v256_u *)v10;
        v12 = (void *)(v4 + v9);
        *(v256_u *)(v12 + 24) = *(v256_u *)(v10 + 24);
        *(v256_u *)v12 = v11;
        *(uint64_u *)(v12 + 56) = *(uint64_u *)(v10 + 56);
        *(uint32_u *)(v12 + 64) = *(uint32_u *)(v10 + 64);
        v13 = *(v256_u *)(v10 + 88);
        *(v256_u *)(v12 + 68) = *(v256_u *)(v10 + 68);
        *(v256_u *)(v12 + 88) = v13;
        *(uint8_t *)(v12 + 120) = *(uint8_t *)(v10 + 120);
        v14 = *(uint32_u *)(v10 + 121);
        *(uint32_u *)(v12 + 124) = *(uint32_u *)(v10 + 124);
        *(uint32_u *)(v12 + 121) = v14;
        *(uint8_t *)(v12 + 128) = *(uint8_t *)(v10 + 128);
        v15 = *(uint32_u *)(v10 + 129);
        *(uint32_u *)(v12 + 132) = *(uint32_u *)(v10 + 132);
        *(uint32_u *)(v12 + 129) = v15;
        *(uint8_t *)(v12 + 136) = *(uint8_t *)(v10 + 136);
        v16 = *(uint32_u *)(v10 + 137);
        *(uint32_u *)(v12 + 140) = *(uint32_u *)(v10 + 140);
        *(uint32_u *)(v12 + 137) = v16;
        *(uint16_u *)(v12 + 144) = *(uint16_u *)(v10 + 144);
        *(uint8_t *)(v12 + 146) = *(uint8_t *)(v10 + 146);
        v17 = *(uint32_u *)(v10 + 150);
        *(uint32_u *)(v12 + 147) = *(uint32_u *)(v10 + 147);
        *(uint32_u *)(v12 + 150) = v17;
        if ((uint64_t)v10 + 160 == ((uint32_t)((uint64_t)v3 * 5) << 5) + (uint64_t)v8) {
            return;
        }
        v9 = v9 + 160;
    }
}
