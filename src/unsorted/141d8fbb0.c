#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8fbb0.h"
#include "unsorted/140040120.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b789c0.h"

struct s_141d8fbb0_0 *sub_141d8fbb0(struct s_141d8fbb0_0 *a1, struct s_141d8fbb0_1 *a2)
{
    uint32_t v1, v6;
    struct s_141d8fbb0_33 *v2, *v8;
    uint64_t v3, v5, v11, v14;
    void *v4, *v13;
    struct s_141d8fbb0_32 *v7, *v9;
    uint16_t v10, v12;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_141d8fbb0_33 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            if (*(uint16_u *)(v4 + 10) != 0) {
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (struct s_141d8fbb0_32 *)a2->f0x8_64;
    sub_145b789c0(a1, v6);
    v8 = (struct s_141d8fbb0_33 *)a1->f0x8_64;
    v9 = v7;
    do {
        if (v8 == NULL) goto continue_b9;
        v8->f0x0_64 = 0;
        v8->f0x8_32 = 0;
        v10 = v9->f0x8_16;
        if (v10 == 0) goto continue_b9;
        v8->f0x8_16 = v10;
        v8->f0xa_16 = v10;
        v11 = sub_144d9c140(16, (uint32_t)v10 << 4);
        v8->f0x0_64 = v11;
        v12 = v8->f0x8_16;
        if (v12 == 0) goto continue_b9;
        v13 = (void *)v9->f0x0_64;
        v14 = 0;
        do {
            *(uint128_t *)(v11 + v14) = *(uint128_t *)(v13 + v14);
            v14 = v14 + 16;
        } while ((uint32_t)v12 << 4 != v14);
    continue_b9:
        v9 = (void *)v9 + 16;
        v8 = (void *)v8 + 16;
    } while ((uint64_t)v9 != ((uint64_t)v6 << 4) + (uint64_t)v7);
    a1->f0x4_32 = v6;
    return a1;
}
