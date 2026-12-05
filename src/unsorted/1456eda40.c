#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456eda40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140b205c0.h"
#include "unsorted/144d9a260.h"

void sub_1456eda40(struct s_1456eda40_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v9;
    uint32_t v2;
    void *v3, *v6;
    v256_t v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146544d00;
                v7 = (uint64_t)v3 + 80 + v5;
                v8 = *(v256_u *)(v7 - 40);
                *(v256_u *)(v6 + 8) = *(v256_u *)(v7 - 72);
                *(v256_u *)(v6 + 40) = v8;
                *(uint8_t *)(v6 + 72) = *(uint8_t *)(v7 - 8);
                *(ptr_u *)v6 = (void *)&g_146544e10;
                *(uint32_u *)(v6 + 80) = *(uint32_u *)v7;
            }
            v5 = v5 + 88;
        } while (v4 != v5);
        do {
            VCALL(v3, 33)(v3, 0);
            v3 = v3 + 88;
            v4 = v4 - 88;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
