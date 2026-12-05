#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a66ea0.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"

void sub_141a66ea0(struct s_141a66ea0_0 *a1)
{
    struct s_141a66ea0_32 *v1, *v3, *v6, *v8;
    uint32_t v2, v7, v9;
    uint64_t v4, v10;
    void *v5;
    struct s_141a66ea0_33 *v11;

    v1 = (struct s_141a66ea0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_141a66ea0_32 *)sub_144d9c140(8, 0x8000);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = 2048;
    v4 = 0;
    v5 = (void *)v3 + 112;
    do {
        if (v4 <= 2047) {
            *(uint32_u *)(v5 - 112) = 0;
            *(uint32_u *)(v5 - 96) = 0;
            *(uint32_u *)(v5 - 80) = 0;
            *(uint32_u *)(v5 - 64) = 0;
            *(uint32_u *)(v5 - 48) = 0;
            *(uint32_u *)(v5 - 32) = 0;
            *(uint32_u *)(v5 - 16) = 0;
            *(uint32_u *)v5 = 0;
        }
        v4 = v4 + 8;
        v5 = v5 + 128;
    } while (v4 != 2048);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v6 = v1;
    do {
        v7 = v6->f0x0_32;
        if (v7 == 0) goto continue_b13;
        v8 = (struct s_141a66ea0_32 *)a1->f0x8_64;
        v9 = a1->f0x0_32 - 1;
        v10 = v9 & v7;
        v11 = (void *)v8 + (v10 << 4);
        if (v11->f0x0_32 != 0) {
            do {
                v10 = (uint32_t)(((v10 << 4) + ((uint64_t)v8 + 16) - (uint64_t)v8) >> 4) & v9;
                v11 = (void *)v8 + (v10 << 4);
            } while (v11->f0x0_32 != 0);
        }
        v11->f0x0_32 = v7;
        v11->f0x8_64 = v6->f0x8_64;
        v6->f0x0_32 = 0;
    continue_b13:
        v6 = (void *)v6 + 16;
    } while ((uint64_t)v6 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
