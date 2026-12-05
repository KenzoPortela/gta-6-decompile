#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7a5a0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140a299b0.h"
#include "unsorted/141fb1d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"

void sub_141b7a5a0(struct s_141b7a5a0_0 *a1, struct s_141b7a6a0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint16_t v5, v6;

    if ((void *)&a1->f0x360_32 == a2) {
        return;
    }
    v1 = (void *)a1->f0x368_64;
    v2 = a1->f0x364_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = *(uint16_u *)(v4 + 82);
            if (v5 != 0) {
                sub_140155dd0(*(uint64_u *)(v4 + 72), v5);
            }
            v6 = *(uint16_u *)(v4 + 58);
            if (v6 != 0) {
                sub_140155dd0(*(uint64_u *)(v4 + 48), v6);
            }
            sub_14512ab80(v1 + 8 + v3);
            v3 = v3 + 88;
        } while ((uint64_t)v2 * 88 != v3);
        v1 = (void *)a1->f0x368_64;
    }
    a1->f0x364_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x368_64 = 0;
    a1->f0x360_32 = 0;
    sub_141b7a6a0((void *)a1 + 864, a2); return;
}

int32_t sub_141b7a6a0(struct s_141b7a6a0_0 *a1, struct s_141b7a6a0_1 *a2)
{
    uint32_t v1, v2;
    struct s_140a299b0_1 *v3, *v6;
    uint64_t v4, v7, v8, v12;
    struct s_140a299b0_0 *v5;
    void *v9;
    uint16_t v10, v11;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_141fb1d50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_140a299b0_1 *)a2->f0x8_64;
            v4 = (uint64_t)v2 * 88;
            v5 = (struct s_140a299b0_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_140a299b0(v5, v6);
                }
                v5 = (void *)v5 + 88;
                v6 = (void *)v6 + 88;
                v7 = v7 - 88;
            } while (v7 != 0);
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                v10 = *(uint16_u *)(v9 + 82);
                if (v10 != 0) {
                    sub_140155dd0(*(uint64_u *)(v9 + 72), v10);
                }
                v11 = *(uint16_u *)(v9 + 58);
                if (v11 != 0) {
                    sub_140155dd0(*(uint64_u *)(v9 + 48), v11);
                }
                sub_14512ab80((void *)v3 + 8 + v8);
                v8 = v8 + 88;
            } while (v4 != v8);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
