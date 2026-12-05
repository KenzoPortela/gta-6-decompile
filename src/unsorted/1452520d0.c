#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452520d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140140e40.h"
#include "unsorted/1403e0520.h"
#include "unsorted/142b97c20.h"
#include "unsorted/144d9a260.h"

void sub_1452520d0(struct s_1452520e0_0 *a1)
{
    sub_1452520e0(a1, (void *)a1 + 128); return;
}

void sub_1452520e0(struct s_1452520e0_0 *a1, struct s_1452520e0_1 *a2)
{
    void *v1, *v5, *v6, *v10, *v11, *v12;
    uint32_t v2, v8;
    uint64_t v3, v9;
    struct s_1403e0bc0_0 *v4, *v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (struct s_1403e0bc0_0 *)a1->f0xc0_64;
            v5 = v1 + v3;
            v6 = v5 + 52;
            sub_1403e0ba0(*(uint32_u *)v6, &local_50);
            sub_1403e0bc0(v4, local_50, 1);
            if (*(uint64_u *)(v5 + 88) != 0) {
                v7 = (struct s_1403e0bc0_0 *)a1->f0xc0_64;
                sub_142b97c20(*(uint32_u *)v6, &local_48);
                sub_1403e0bc0(v7, local_48, 1);
            }
            v3 = v3 + 96;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a2->f0x8_64;
        v8 = a2->f0x4_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                v10 = v1 + v9;
                v11 = *(ptr_u *)(v10 + 88);
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11);
                }
                v12 = *(ptr_u *)(v10 + 80);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
                v9 = v9 + 96;
            } while (((uint64_t)v8 << 5) + ((uint64_t)v8 << 6) != v9);
            v1 = (void *)a2->f0x8_64;
        }
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
