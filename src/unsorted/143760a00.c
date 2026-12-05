#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143760a00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_143760a00(uint64_t a1, struct s_143760a10_0 *a2)
{
    sub_143760a10(a2); return;
}

void sub_143760a10(struct s_143760a10_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 76) = 0;
            v5 = v4 + 80;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 52) = 0;
            v7 = v4 + 56;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 48) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 36) = 0;
            v9 = v4 + 40;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 32) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 20) = 0;
            v11 = v4 + 24;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v11 = 0;
            v3 = v3 + 88;
        } while ((uint64_t)v2 * 88 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
