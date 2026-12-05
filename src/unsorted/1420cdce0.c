#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cdce0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/144d9a260.h"

void sub_1420cdce0(struct s_1420cdce0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v10;
    uint64_t v2, v4, v5;
    uint32_t v3;
    v256_t v8, v9;

    if (a2 < 7) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x10_64 + 128;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                v8 = *(v256_u *)(v7 - 128);
                *(v256_u *)(v6 + 32) = *(v256_u *)(v7 - 96);
                *(v256_u *)v6 = v8;
                v9 = *(v256_u *)(v7 - 64);
                *(v256_u *)(v6 + 96) = *(v256_u *)(v7 - 32);
                *(v256_u *)(v6 + 64) = v9;
                *(uint16_u *)(v6 + 128) = *(uint16_u *)v7;
                *(uint8_t *)(v6 + 130) = *(uint8_t *)(v7 + 2);
            }
            v5 = v5 + 144;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
    }
    v10 = (void *)a1->f0x10_64;
    if (((v10 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v10)) == 0) {
        sub_144d9c130(v10);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
