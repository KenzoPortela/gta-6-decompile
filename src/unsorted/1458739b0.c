#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458739b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1458739b0(struct s_1458739b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145873a10(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(v256_u *)(v3 + ((uint64_t)(uint32_t)v2 << 5)) = *(v256_u *)a2;
    }
    return;
}

void sub_145873a10(struct s_145873a10_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(v256_u *)v5 = *(v256_u *)(v3 + v4);
            }
            v4 = v4 + 32;
        } while ((uint64_t)v2 << 5 != v4);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
