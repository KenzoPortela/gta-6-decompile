#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edc340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/1414c5330.h"
#include "unsorted/1416d23b0.h"
#include "unsorted/14282d550.h"
#include "unsorted/14290e690.h"
#include "unsorted/144d9a260.h"

struct s_145edc340_0 *sub_145edc340(struct s_145edc340_0 *a1, struct s_145edc340_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v10;
    struct s_145edc340_32 *v8;
    struct s_14282d550_1 *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 26) != 0) {
                v5 = *(uint64_u *)(v4 + 16);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 32;
            if ((uint64_t)v1 << 5 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x8_64;
    sub_14290f6d0(a1, v6);
    v8 = (struct s_145edc340_32 *)(a1->f0x8_64 + 16);
    v9 = v7 + 16;
    v10 = (uint64_t)v6 << 5;
    do {
        if ((uint64_t)v8 != 16) {
            *(uint32_u *)((void *)v8 - 16) = *(uint32_u *)((void *)v9 - 16);
            *(uint8_t *)((void *)v8 - 8) = *(uint8_t *)((void *)v9 - 8);
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_14282d550(v8, v9);
        }
        v8 = (void *)v8 + 32;
        v9 = (void *)v9 + 32;
        v10 = v10 - 32;
    } while (v10 != 0);
    a1->f0x4_32 = v6;
    return a1;
}
