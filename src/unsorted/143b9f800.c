#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9f800.h"
#include "unsorted/144d9a260.h"

void sub_143b9f800(uint64_t a1, struct s_143b9f800_1 *a2)
{
    uint64_t v1, v2, v6, v8, v9;
    uint16_t v3, v4;
    void *v5, *v7;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v2 = a2->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x2a_16;
    if (v3 == 0) {
        v4 = a2->f0x12_16;
        if (v4 == 0) {
            return;
        }
        sub_143b9f8c0(a2->f0x8_64, v4); return;
    }
    v5 = (void *)a2->f0x20_64;
    v6 = 0;
    do {
        v7 = v5 + v6;
        if (*(uint16_u *)(v7 + 34) != 0) {
            v8 = *(uint64_u *)(v7 + 24);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        if (*(uint16_u *)(v7 + 18) == 0) goto continue_b14;
        v9 = *(uint64_u *)(v7 + 8);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b14:
        v6 = v6 + 40;
    } while ((uint64_t)v3 * 40 != v6);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v4 = a2->f0x12_16;
    if (v4 == 0) {
        return;
    }
    sub_143b9f8c0(a2->f0x8_64, v4); return;
}

void sub_143b9f8c0(struct s_143b9f8c0_0 *a1, uint32_t a2)
{
    struct s_143b9f8c0_0 *v1;
    uint64_t v2, v3, v6, v8, v9;
    uint16_t v4;
    void *v5, *v7;

    v1 = a1;
    do {
        if (v1->f0x3a_16 != 0) {
            v2 = v1->f0x30_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        if (v1->f0x2a_16 != 0) {
            v3 = v1->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = v1->f0x1a_16;
        if (v4 == 0) goto continue_b18;
        v5 = (void *)v1->f0x10_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (*(uint16_u *)(v7 + 34) != 0) {
                v8 = *(uint64_u *)(v7 + 24);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(v7 + 18) == 0) goto continue_b15;
            v9 = *(uint64_u *)(v7 + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b15:
            v6 = v6 + 40;
        } while ((uint64_t)((uint32_t)v4 << 3) * 5 != v6);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b18:
        v1 = (void *)v1 + 64;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 6) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
