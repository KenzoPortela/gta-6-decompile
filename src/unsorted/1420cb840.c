#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cb840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb7730.h"

void sub_1420cb840(struct s_1420cb840_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v9, *v11, *v13;
    uint64_t v3, v6, v8, v10, v12, v14;

    v1 = a1->f0x2b4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2b8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 76) = 0;
            v5 = v4 + 80;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 60) = 0;
            v7 = v4 + 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 56) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 44) = 0;
            v9 = v4 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 40) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 28) = 0;
            v11 = v4 + 32;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v13 = v4 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v3 = v3 + 88;
            if ((uint64_t)v1 * 88 == v3) break;
        }
    }
    a1->f0x2b4_32 = 0;
    sub_144eb7840((void *)a1 + 16);
    *(uint128_t *)((void *)a1 + 2176) = 0;
    return;
}
