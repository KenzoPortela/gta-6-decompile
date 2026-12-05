#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537bff0.h"
#include "unsorted/140007980.h"
#include "unsorted/140059f20.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14011d940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405241e0.h"
#include "unsorted/140661a20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed4520.h"
#include "unsorted/145229600.h"
#include "unsorted/14537c400.h"

uint64_t sub_14537bff0(struct s_14537bff0_0 *a1)
{
    struct s_14537bff0_32 *v1;
    uint64_t v2, v3, v8, v9, v10, v12, v17, v18, v19, v22, v23, v29, v30, v35, v36, v37, v42, v43;
    struct s_14537bff0_33 *v4;
    uint32_t v5, v6, v7, v14, v15, v16, v26, v27, v28, v32, v33, v34, v39, v40, v41;
    bool v11, v20, v31, v38, v44;
    struct s_14537bff0_34 *v13;
    uint8_t v21;
    void *v24;
    struct s_14537bff0_35 *v25;

    v1 = (struct s_14537bff0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->f0x14_32 = 0;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v4 = *(ptr_u *)&g_1492e32d0;
        v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) + 0x100000000) | v9 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v1);
        }
        a1->f0x40_64 = 0;
    }
    v12 = a1->f0x48_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14999f020;
        v14 = (v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
        v17 = v13->f0x20_64;
        v13->f0x10_32 = v13->f0x10_32 - 1;
        v18 = v16 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
            v19 = v13->f0x20_64;
            v20 = v17 == v19;
            v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
            if (v17 != v19) {
                v17 = v20 ? v17 : v19;
            } else {
                break;
            }
        }
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, v12);
        }
        a1->f0x48_64 = 0;
    }
    v21 = a1->f0x11d_8;
    v22 = sub_145229600(v21);
    if ((uint8_t)v22 == 0) {
        v22 = sub_144ed4520(v21);
        if ((uint8_t)v22 == 0) {
            v22 = sub_14537c400(v21);
            if ((uint8_t)v22 == 0) {
                return v22;
            }
            v23 = a1->f0x50_64;
            if (v23 == 0) {
                v24 = (void *)a1 + 80;
                *(uint64_u *)v24 = 0;
                return v22;
            }
            v25 = *(ptr_u *)&g_148fe1068;
            v26 = (v23 - v25->f0x0_64) / v25->f0x8_32;
            v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
            v22 = v25->f0x20_64;
            v25->f0x10_32 = v25->f0x10_32 - 1;
            v29 = v28 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v25->f0x28_64 + (v29 << 2)) = ((uint32_t)v22 & 0x1ffff) | (v28 & 0xfffe0000);
                v30 = v25->f0x20_64;
                v31 = v22 == v30;
                v25->f0x20_64 = v31 ? ((v22 & 0xffffffff00000000) + 0x100000000) | v29 : v30;
                v22 = v31 ? v22 : v30;
                if (v31) {
                    v24 = (void *)a1 + 80;
                    break;
                }
            }
        } else {
            v23 = a1->f0x50_64;
            if (v23 == 0) {
                v24 = (void *)a1 + 80;
                *(uint64_u *)v24 = 0;
                return v22;
            }
            v25 = *(ptr_u *)&g_148fe1060;
            v32 = (v23 - v25->f0x0_64) / v25->f0x8_32;
            v33 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
            v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
            v35 = v25->f0x20_64;
            v25->f0x10_32 = v25->f0x10_32 - 1;
            v36 = v34 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v25->f0x28_64 + (v36 << 2)) = ((uint32_t)v35 & 0x1ffff) | (v34 & 0xfffe0000);
                v37 = v25->f0x20_64;
                v38 = v35 == v37;
                v25->f0x20_64 = v38 ? ((v35 & 0xffffffff00000000) + 0x100000000) | v36 : v37;
                v22 = v38 ? v35 : v37;
                if (v35 != v37) {
                    v35 = v22;
                } else {
                    v24 = (void *)a1 + 80;
                    break;
                }
            }
        }
    } else {
        v23 = a1->f0x50_64;
        if (v23 == 0) {
            v24 = (void *)a1 + 80;
            *(uint64_u *)v24 = 0;
            return v22;
        }
        v25 = *(ptr_u *)&g_148fe1058;
        v39 = (v23 - v25->f0x0_64) / v25->f0x8_32;
        v40 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
        v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
        v22 = v25->f0x20_64;
        v25->f0x10_32 = v25->f0x10_32 - 1;
        v42 = v41 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v25->f0x28_64 + (v42 << 2)) = ((uint32_t)v22 & 0x1ffff) | (v41 & 0xfffe0000);
            v43 = v25->f0x20_64;
            v44 = v22 == v43;
            v25->f0x20_64 = v44 ? ((v22 & 0xffffffff00000000) + 0x100000000) | v42 : v43;
            v22 = v44 ? v22 : v43;
            if (v44) {
                v24 = (void *)a1 + 80;
                break;
            }
        }
    }
    if (v25->f0x18_64 != 0) {
        v22 = sub_140189080(v25, v23);
    }
    *(uint64_u *)v24 = 0;
    return v22;
}
