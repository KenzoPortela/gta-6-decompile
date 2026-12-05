#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a97ff0.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/142cc6f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145baa4c0.h"

struct s_141a97ff0_0 *sub_141a97ff0(struct s_141a97ff0_0 *a1, struct s_141a97ff0_1 *a2)
{
    uint32_t v1, v15;
    struct s_145baa4c0_0 *v2, *v17;
    uint64_t v3, v6, v8, v10, v12, v14, v18;
    void *v4, *v5, *v7, *v9, *v11, *v13;
    struct s_145baa4c0_1 *v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_145baa4c0_0 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            *(uint32_u *)(v4 + 204) = 0;
            v5 = v4 + 208;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 200) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 116) = 0;
            v7 = v4 + 120;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 112) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 100) = 0;
            v9 = v4 + 104;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 84) = 0;
            v11 = v4 + 88;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v13 = v4 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v3 = v3 + 272;
            if ((uint64_t)v1 * 272 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v15 = a2->f0x4_32;
    if (v15 == 0) {
        return a1;
    }
    v16 = (struct s_145baa4c0_1 *)a2->f0x8_64;
    sub_142cc6f80(a1, v15);
    v17 = (struct s_145baa4c0_0 *)a1->f0x8_64;
    v18 = (uint64_t)v15 * 272;
    do {
        if (v17 != NULL) {
            sub_145baa4c0(v17, v16);
        }
        v17 = (void *)v17 + 272;
        v16 = (void *)v16 + 272;
        v18 = v18 - 272;
    } while (v18 != 0);
    a1->f0x4_32 = v15;
    return a1;
}
