#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b95830.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

void sub_145b95830(struct s_145b95830_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5, v7, v9;
    struct s_145b95830_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)a2 << 4;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b14;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b14:
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
        } else {
            sub_145b958e0(a1, a2);
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v7 = (uint64_t)v6 << 4;
        v8 = (struct s_145b95830_32 *)(a1->f0x8_64 + v7);
        v9 = ((uint64_t)a2 << 4) - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_64 = 0;
                v8->f0x8_32 = 0;
            }
            v8 = (void *)v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_145b958e0(struct s_145b958e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9, v11, v12;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = v3 + v9;
            if (*(uint16_u *)(v10 + 10) == 0) goto continue_b9;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b9:
            v9 = v9 + 16;
        } while (v4 != v9);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
