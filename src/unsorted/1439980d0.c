#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439980d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14153c960.h"
#include "unsorted/141fcaa70.h"
#include "unsorted/142bdc110.h"

void sub_1439980d0(uint64_t a1, struct s_14153c960_0 *a2, void *a3)
{
    struct s_1439980d0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5, *v8, *v9;
    uint64_t v4;
    struct s_1439980d0_33 *v6;

    v1 = (struct s_1439980d0_32 *)sub_142bdec40(*(uint32_u *)a3);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                VCALL(v5, 2)(v5, a1 + 168);
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
    }
    if (a2 == NULL) {
        return;
    }
    v6 = (struct s_1439980d0_33 *)sub_142bded10(*(uint32_u *)a3);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x8_64;
            v9 = v8;
            do {
                sub_141fcaa70(*(uint32_u *)v9, *(uint32_u *)(v9 + 4), a2);
                v9 = v9 + 32;
            } while ((uint64_t)v9 != ((uint64_t)v7 << 5) + (uint64_t)v8);
        }
    }
    return;
}
