#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142470850.h"
#include "unsorted/140176630.h"
#include "unsorted/1404177a0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140890e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14502b7d0.h"

void sub_142470850(struct s_14502ca00_0 *a1, struct s_1407ad8e0_0 *a2)
{
    void *v1, *v4, *v5, *v9;
    uint32_t v2, v6, v10;
    uint64_t v3, v7, v8, v11, v12;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[24];
    uint8_t local_58[16];

    sub_14502ca00(a1);
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_98 = 0;
    sub_1407ad8e0(a2, local_58, local_88, local_98);
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 8), 255);
            if (v4 != NULL) {
                sub_14502ca00(local_70);
                sub_140176630(v4, local_70);
                sub_14502ca20(a1, local_70);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v5 = *(ptr_u *)&local_88[8];
    v6 = *(uint32_u *)&local_88[4];
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v5 + v7);
            sub_14502ca00(local_70);
            sub_14502ca90(v8, local_70);
            sub_14502ca20(a1, local_70);
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
    }
    v9 = *(ptr_u *)&local_98[8];
    v10 = *(uint32_u *)&local_98[4];
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v9 + v11);
            sub_14502ca00(local_70);
            sub_14502ca90(v12, local_70);
            sub_14502ca20(a1, local_70);
            v11 = v11 + 8;
        } while ((uint64_t)v10 << 3 != v11);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
