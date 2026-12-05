#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b37660.h"
#include "unsorted/142e80b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14554f9b0.h"

void sub_145b37660(struct s_145b37660_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v8;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    if (a1->f0x29a_16 != 0) {
        v5 = a1->f0x290_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x28a_16 != 0) {
        v6 = a1->f0x280_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x27a_16 != 0) {
        v7 = a1->f0x270_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_14554f9b0((void *)a1 + 88);
    sub_14554f9b0((void *)a1 + 64);
    sub_145b377d0(a1->f0x30_64, a1->f0x3a_16);
    sub_145b37820(a1->f0x20_64, a1->f0x2a_16);
    if (a1->f0x1a_16 != 0) {
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_145b37780(a1->f0x0_64, a1->f0xa_16); return;
}

void sub_145b37780(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        sub_142e80b30(*(uint64_u *)(v2 + 8), *(uint16_u *)(v2 + 18));
        v1 = v1 + 32;
    } while ((uint32_t)a2 << 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145b377d0(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_142e80c30(a1 + v1);
        v1 = v1 + 296;
    } while ((uint64_t)a2 * 296 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145b37820(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_142e80bd0(a1 + v1);
        v1 = v1 + 272;
    } while ((uint64_t)a2 * 272 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
