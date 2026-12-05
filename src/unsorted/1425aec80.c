#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425aec80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1425aec80(struct s_1425aec80_0 *a1)
{
    uint32_t v1, v2, v4, v11;
    uint64_t v3, v6, v10, v12;
    void *v5, *v7, *v8, *v13;
    v256_t v9;

    v1 = a1->f0x4_32;
    if (v1 > 3) {
        a1->f0x4_32 = 4;
        return;
    }
    if (a1->f0x0_32 > 3) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v3 = sub_144d9c140(16, 256);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                v7 = (void *)(v3 + v6);
                if (v7 != NULL) {
                    v8 = v5 + v6;
                    v9 = *(v256_u *)v8;
                    *(v256_u *)(v7 + 32) = *(v256_u *)(v8 + 32);
                    *(v256_u *)v7 = v9;
                }
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = 4;
        v11 = a1->f0x4_32;
        if (v11 == 4) {
            a1->f0x4_32 = 4;
            return;
        }
        v2 = v11;
    }
    v12 = (uint64_t)v2 << 6;
    do {
        if (v3 != 0) {
            v13 = (void *)(v3 + v12);
            *(v256_u *)(v13 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
        }
        v12 = v12 + 64;
    } while (v12 != 256);
    a1->f0x4_32 = 4;
    return;
}
