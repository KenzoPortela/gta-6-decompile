#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d4850.h"
#include "unsorted/144d9a260.h"

void sub_1432d4850(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_1432d4980(v1);
    }
    return;
}

void sub_1432d4880(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432d4980(a2); return;
}

void sub_1432d4890(uint64_t a1, struct s_1432d4890_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v10, *v11;
    uint32_t v2, v8;
    uint64_t v3, v6, v9, v12, v13;

    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v7 = (void *)a2->f0x20_64;
    v8 = a2->f0x1c_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = v7 + v9;
            *(uint32_u *)(v10 + 4) = 0;
            v11 = v10 + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 16;
        } while ((uint64_t)v8 << 4 != v9);
        v7 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v13 = a2->f0x10_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void *sub_1432d4980(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 28) = v256(0, 0, 0, 0);
    return a1;
}
