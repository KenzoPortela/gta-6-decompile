#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab1c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003a170.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401da430.h"
#include "unsorted/140770b10.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145b97b30.h"

uint64_t sub_141ab1c10(void *a1, void *a2)
{
    uint32_t v1, v13;
    uint64_t v2, v4, v5, v6, v8;
    struct s_141ab1c10_32 *v3;
    bool v7, v11;
    void *v9, *v10, *v14, *v17, *v18;
    struct s_141ab1c10_33 *v12;
    v256_t v15, v16;
    uint32_t local_24;

    sub_140004b40(&g_147128880);
    sub_144f61e80(&local_24);
    v1 = local_24;
    if (v1 != 0) {
        if (sub_145b97b30() >= 4) {
            v2 = 0;
            sub_144d9dab0(&g_147128880);
            return v2;
        }
    }
    v3 = *(ptr_u *)&g_14712b5f0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) {
            v2 = 0;
            sub_144d9dab0(&g_147128880);
            return v2;
        }
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 != v6) {
            v4 = v7 ? v4 : v6;
        } else {
            break;
        }
    }
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v8 = v3->f0x28_64 + v5;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
    v9 = (void *)v3->f0x0_64;
    v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
    v11 = v9 == NULL;
    if (v11 || v3->f0x18_64 == 0) {
        if (v11) {
            v2 = 0;
            sub_144d9dab0(&g_147128880);
            return v2;
        }
    } else {
        sub_14004c030(v3, v10);
    }
    memset(v10, 0, 3152);
    sub_1421bf5e0(v10);
    v12 = *(ptr_u *)&g_14712b5f0;
    v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
    v14 = v10 + 3096;
    *(uint64_u *)v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13;
    v15 = *(v256_u *)a2;
    v16 = *(v256_u *)(a2 + 32);
    *(v256_u *)(v10 + 48) = *(v256_u *)(a2 + 48);
    *(v256_u *)v10 = v15;
    v17 = v10 + 32;
    *(v256_u *)v17 = v16;
    *(uint32_u *)v17 = *(uint32_u *)&g_14684984c;
    v18 = v10 + 56;
    if (*(uint16_u *)v18 == 0) {
        *(uint16_u *)v18 = 500;
    }
    *(uint32_u *)(v10 + 3104) = v1;
    sub_140770b10(v10, a1);
    v2 = *(uint64_u *)v14;
    sub_144d9dab0(&g_147128880);
    return v2;
}
