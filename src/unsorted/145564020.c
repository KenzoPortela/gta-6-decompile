#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145564020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14005c700.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140ea1b00.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145247960.h"

void sub_145564020(struct s_145564020_0 *a1)
{
    struct s_145564020_33 *v1;
    struct s_145564020_34 *v2;
    uint32_t v3, v4, v5, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33,
        v35, v36;
    void *v6, *v7, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34;
    uint64_t v8, v9, v10;

    if ((a1->f0x96_8 & 0xf) == 0) {
        return;
    }
    v1 = (struct s_145564020_33 *)sub_145248630(*(uint32_u *)(a1->f0x20_64 + 92));
    if (v1 == NULL || v1->f0x24_8 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec948;
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    sub_140004b40(&g_147676650);
    v5 = *(uint32_u *)&g_1476766f4;
    if (v5 == 0) {
        sub_144d9dab0(&g_147676650); return;
    }
    v6 = *(ptr_u *)&g_1476766f8;
    v7 = v6;
    v8 = (uint64_t)v5 << 2;
    while (*(uint32_u *)v7 != (v4 | v3)) {
        if (v8 == 4) {
            sub_144d9dab0(&g_147676650); return;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    v9 = (uint64_t)v7 - (uint64_t)v6;
    if ((uint32_t)(v9 >> 2) == -1) {
        sub_144d9dab0(&g_147676650); return;
    }
    v10 = (uint32_t)(v9 >> 2);
    v11 = *(uint32_u *)&g_147676674 - 1;
    if (v11 == (uint32_t)(v9 >> 2)) {
        v12 = v10;
    } else {
        v13 = *(ptr_u *)&g_147676678;
        *(uint32_u *)(v13 + (v10 << 2)) = *(uint32_u *)(v13 + ((uint64_t)v11 << 2));
        v12 = v11;
    }
    *(uint32_u *)&g_147676674 = v12;
    v14 = *(uint32_u *)&g_147676684 - 1;
    if (v14 == (uint32_t)(v9 >> 2)) {
        v15 = v10;
    } else {
        v16 = *(ptr_u *)&g_147676688;
        *(uint32_u *)(v16 + (v10 << 2)) = *(uint32_u *)(v16 + ((uint64_t)v14 << 2));
        v15 = v14;
    }
    *(uint32_u *)&g_147676684 = v15;
    v17 = *(uint32_u *)&g_147676694 - 1;
    if (v17 == (uint32_t)(v9 >> 2)) {
        v18 = v10;
    } else {
        v19 = *(ptr_u *)&g_147676698;
        *(uint32_u *)(v19 + (v10 << 2)) = *(uint32_u *)(v19 + ((uint64_t)v17 << 2));
        v18 = v17;
    }
    *(uint32_u *)&g_147676694 = v18;
    v20 = *(uint32_u *)&g_1476766a4 - 1;
    if (v20 == (uint32_t)(v9 >> 2)) {
        v21 = v10;
    } else {
        v22 = *(ptr_u *)&g_1476766a8;
        *(uint32_u *)(v22 + (v10 << 2)) = *(uint32_u *)(v22 + ((uint64_t)v20 << 2));
        v21 = v20;
    }
    *(uint32_u *)&g_1476766a4 = v21;
    v23 = *(uint32_u *)&g_1476766b4 - 1;
    if (v23 == (uint32_t)(v9 >> 2)) {
        v24 = v10;
    } else {
        v25 = *(ptr_u *)&g_1476766b8;
        *(uint32_u *)(v25 + (v10 << 2)) = *(uint32_u *)(v25 + ((uint64_t)v23 << 2));
        v24 = v23;
    }
    *(uint32_u *)&g_1476766b4 = v24;
    v26 = *(uint32_u *)&g_1476766c4 - 1;
    if (v26 == (uint32_t)(v9 >> 2)) {
        v27 = v10;
    } else {
        v28 = *(ptr_u *)&g_1476766c8;
        *(uint32_u *)(v28 + (v10 << 2)) = *(uint32_u *)(v28 + ((uint64_t)v26 << 2));
        v27 = v26;
    }
    *(uint32_u *)&g_1476766c4 = v27;
    v29 = *(uint32_u *)&g_1476766d4 - 1;
    if (v29 == (uint32_t)(v9 >> 2)) {
        v30 = v10;
    } else {
        v31 = *(ptr_u *)&g_1476766d8;
        *(uint32_u *)(v31 + (v10 << 2)) = *(uint32_u *)(v31 + ((uint64_t)v29 << 2));
        v30 = v29;
    }
    *(uint32_u *)&g_1476766d4 = v30;
    v32 = *(uint32_u *)&g_1476766e4 - 1;
    if (v32 == (uint32_t)(v9 >> 2)) {
        v33 = v10;
    } else {
        v34 = *(ptr_u *)&g_1476766e8;
        *(uint32_u *)(v34 + (v10 << 2)) = *(uint32_u *)(v34 + ((uint64_t)v32 << 2));
        v33 = v32;
    }
    v35 = v5 - 1;
    *(uint32_u *)&g_1476766e4 = v33;
    if (v35 == (uint32_t)(v9 >> 2)) {
        v36 = v9 >> 2;
    } else {
        *(uint32_u *)(v6 + (v10 << 2)) = *(uint32_u *)(v6 + ((uint64_t)v35 << 2));
        v36 = v35;
    }
    *(uint32_u *)&g_1476766f4 = v36;
    sub_144d9dab0(&g_147676650); return;
}
