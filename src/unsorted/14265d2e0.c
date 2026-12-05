#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14265d2e0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405909f0.h"
#include "unsorted/140590a60.h"
#include "unsorted/140af4350.h"
#include "unsorted/14100dad0.h"
#include "unsorted/141482200.h"
#include "unsorted/1414826c0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

void sub_14265d2e0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_14265d490();
    *(uint32_u *)&g_1476d4ec4 = 0;
    if (a1 != 8) {
        v1 = *(uint64_u *)&g_1476d4ec8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_1476d4ec8 = 0;
        *(uint32_u *)&g_14856269c = 0;
        *(uint32_u *)&g_1476d4ec0 = 0;
        v2 = *(uint64_u *)&g_1485626a0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint32_u *)&g_148d7aa04 = 0;
        *(uint64_u *)&g_1485626a0 = 0;
        *(uint32_u *)&g_148562698 = 0;
        v3 = *(uint64_u *)&g_148d7aa08;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_148d7aa08 = 0;
        *(uint32_u *)&g_148d7aa00 = 0;
        *(uint32_u *)&g_1476d4ef4 = 0;
        v4 = *(uint64_u *)&g_1476d4ef8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_1476d4ef8 = 0;
        *(uint32_u *)&g_1476d4ef0 = 0;
        *(uint32_u *)&g_1476d4f04 = 0;
        v5 = *(uint64_u *)&g_1476d4f08;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&g_1476d4f08 = 0;
        *(uint32_u *)&g_1476d4f00 = 0;
        *(uint32_u *)&g_1476d4ed4 = 0;
        v6 = *(uint64_u *)&g_1476d4ed8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1476d4ed8 = 0;
        *(uint32_u *)&g_1476d4ed0 = 0;
        *(uint32_u *)&g_1476d4ee4 = 0;
        v7 = *(uint64_u *)&g_1476d4ee8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_1476d4ee8 = 0;
        *(uint32_u *)&g_1476d4ee0 = 0;
    } else {
        *(uint32_u *)&g_14856269c = 0;
        *(uint32_u *)&g_148d7aa04 = 0;
        *(uint32_u *)&g_1476d4ef4 = 0;
        *(uint32_u *)&g_1476d4f04 = 0;
        *(uint32_u *)&g_1476d4ed4 = 0;
        *(uint32_u *)&g_1476d4ee4 = 0;
    }
    return;
}

void sub_14265d490(void)
{
    uint32_t v1, v6, v7, v8, v13, v18, v19, v20, v25, v30, v31, v32;
    void *v2, *v3, *v14, *v15, *v26, *v27;
    struct s_141482200_0 *v4;
    struct s_14265d490_32 *v5;
    uint64_t v9, v10, v11, v21, v22, v23, v33, v34, v35;
    bool v12, v24, v36;
    struct s_141482200_0 *v16;
    struct s_14265d490_33 *v17;
    struct s_141482200_0 *v28;
    struct s_14265d490_34 *v29;

    v1 = *(uint32_u *)&g_1476d4ec4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476d4ec8;
        v3 = v2;
        do {
            v4 = *(ptr_u *)(v3 + 8);
            if (v4 == NULL) goto continue_b7;
            sub_141482200(v4);
            sub_144fefc30((void *)v4 + 112);
            v5 = *(ptr_u *)&g_1476d4f10;
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7fe0000) | v6) + 0x20000;
            v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v5->f0x10_32 = v5->f0x10_32 - 1;
            v10 = v8 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0x7fe0000);
                v11 = v5->f0x20_64;
                v12 = v9 == v11;
                v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) + 0x100000000) | v10 : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v3 = v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    }
    v13 = *(uint32_u *)&g_14856269c;
    *(uint32_u *)&g_1476d4ec4 = 0;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1485626a0;
        v15 = v14;
        do {
            v16 = *(ptr_u *)(v15 + 8);
            if (v16 == NULL) goto continue_b15;
            sub_141482200(v16);
            sub_144fefc30((void *)v16 + 112);
            v17 = *(ptr_u *)&g_1476d4f10;
            v18 = ((uint64_t)v16 - v17->f0x0_64) / v17->f0x8_32;
            v19 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0x7fe0000) | v18) + 0x20000;
            v20 = (v19 & 0x7fe0000) != 0 ? v19 : (v18 & 0x1ffff) | 0x20000;
            v21 = v17->f0x20_64;
            v17->f0x10_32 = v17->f0x10_32 - 1;
            v22 = v20 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v22 << 2)) = ((uint32_t)v21 & 0x1ffff) | (v20 & 0x7fe0000);
                v23 = v17->f0x20_64;
                v24 = v21 == v23;
                v17->f0x20_64 = v24 ? ((v21 & 0xffffffff00000000) + 0x100000000) | v22 : v23;
                if (v21 != v23) {
                    v21 = v24 ? v21 : v23;
                } else {
                    break;
                }
            }
            if (v17->f0x18_64 != 0) {
                sub_140189080(v17, v16);
            }
        continue_b15:
            v15 = v15 + 24;
        } while ((uint64_t)v15 != (uint64_t)v14 + (uint64_t)v13 * 24);
    }
    v25 = *(uint32_u *)&g_148d7aa04;
    *(uint32_u *)&g_14856269c = 0;
    if (v25 == 0) {
        *(uint32_u *)&g_148d7aa04 = 0;
        return;
    }
    v26 = *(ptr_u *)&g_148d7aa08;
    v27 = v26;
    do {
        v28 = *(ptr_u *)v27;
        if (v28 == NULL) goto continue_b23;
        sub_141482200(v28);
        sub_144fefc30((void *)v28 + 112);
        v29 = *(ptr_u *)&g_1476d4f10;
        v30 = ((uint64_t)v28 - v29->f0x0_64) / v29->f0x8_32;
        v31 = ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0x7fe0000) | v30) + 0x20000;
        v32 = (v31 & 0x7fe0000) != 0 ? v31 : (v30 & 0x1ffff) | 0x20000;
        v33 = v29->f0x20_64;
        v29->f0x10_32 = v29->f0x10_32 - 1;
        v34 = v32 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v29->f0x28_64 + (v34 << 2)) = ((uint32_t)v33 & 0x1ffff) | (v32 & 0x7fe0000);
            v35 = v29->f0x20_64;
            v36 = v33 == v35;
            v29->f0x20_64 = v36 ? ((v33 & 0xffffffff00000000) + 0x100000000) | v34 : v35;
            if (v33 != v35) {
                v33 = v36 ? v33 : v35;
            } else {
                break;
            }
        }
        if (v29->f0x18_64 != 0) {
            sub_140189080(v29, v28);
        }
    continue_b23:
        v27 = v27 + 64;
    } while ((uint64_t)v27 != ((uint64_t)v25 << 6) + (uint64_t)v26);
    *(uint32_u *)&g_148d7aa04 = 0;
    return;
}
