#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145436770.h"
#include "unsorted/140007980.h"
#include "unsorted/1401653e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14059f4a0.h"

void sub_145436770(struct s_145436770_0 *a1, struct s_145436770_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v10, v11, v13, v14, v16, v20, v22, v24, v26, v27, v29, v30, v31, v32,
        v34, v38, v40, v42, v43, v45, v46, v47, v48, v50;
    void *v2, *v6, *v25, *v41;
    struct s_145436770_34 *v4;
    uint64_t v9, v12, v15, v17, v18, v28, v33, v35, v36, v44, v49, v51, v52;
    bool v19, v37, v53;
    struct s_145436770_1 *v21;
    struct s_145436770_32 *v23;
    struct s_145436770_33 *v39;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        for (;;) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14759a5f8;
                v5 = v3 & 0x1ffff;
                v6 = (void *)v4->f0x28_64;
                v7 = *(uint32_u *)(v6 + ((uint64_t)v5 << 2));
                if ((v3 ^ v7) <= 0x1ffff && (v8 = v4->f0x30_32, (v7 & v8) == v8)) {
                    v9 = v4->f0x0_64;
                    if (v9 != 0) {
                        v10 = v4->f0x8_32;
                        v11 = v5 * v10;
                        v12 = v9 + v11;
                        v13 = v11 / v10;
                        v14 = (*(uint32_u *)(v6 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                        v15 = v4->f0x20_64;
                        v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                        v4->f0x10_32 = v4->f0x10_32 - 1;
                        v17 = v16 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v4->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v16 & 0xfffe0000);
                            v18 = v4->f0x20_64;
                            v19 = v15 == v18;
                            v4->f0x20_64 = v19 ? ((v15 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                            if (v15 != v18) {
                                v15 = v19 ? v15 : v18;
                            } else {
                                break;
                            }
                        }
                        if (v4->f0x18_64 != 0) {
                            local_48 = (uint64_t)a1;
                            sub_140189080(v4, v12);
                        }
                    }
                }
            }
            v2 = v2 + 4;
            if ((uint64_t)v2 == (uint64_t)a1 + ((uint64_t)v1 << 2) + 8) break;
        }
    }
    a1->f0x0_64 = 8;
    v20 = a2->f0x4_32;
    if (v20 == 0) {
        a2->f0x0_64 = 8;
        return;
    }
    v21 = a2;
    for (;;) {
        v22 = v21->f0x8_32;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)&g_14759a5f8;
            v24 = v22 & 0x1ffff;
            v25 = (void *)v23->f0x28_64;
            v26 = *(uint32_u *)(v25 + ((uint64_t)v24 << 2));
            if ((v22 ^ v26) <= 0x1ffff && (v27 = v23->f0x30_32, (v26 & v27) == v27)) {
                v28 = v23->f0x0_64;
                if (v28 != 0) {
                    v29 = v23->f0x8_32;
                    v30 = v24 * v29;
                    v31 = v30 / v29;
                    v32 = (*(uint32_u *)(v25 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                    v33 = v23->f0x20_64;
                    v34 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
                    v23->f0x10_32 = v23->f0x10_32 - 1;
                    v35 = v34 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v23->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | (v34 & 0xfffe0000);
                        v36 = v23->f0x20_64;
                        v37 = v33 == v36;
                        v23->f0x20_64 = v37 ? ((v33 & 0xffffffff00000000) + 0x100000000) | v35 : v36;
                        if (v33 != v36) {
                            v33 = v37 ? v33 : v36;
                        } else {
                            break;
                        }
                    }
                    if (v23->f0x18_64 != 0) {
                        sub_140189080(v23, v28 + v30);
                    }
                }
            }
        }
        v38 = v21->f0xc_32;
        if (v38 != 0x1ffff) {
            v39 = *(ptr_u *)&g_14759a5f8;
            v40 = v38 & 0x1ffff;
            v41 = (void *)v39->f0x28_64;
            v42 = *(uint32_u *)(v41 + ((uint64_t)v40 << 2));
            if ((v38 ^ v42) <= 0x1ffff && (v43 = v39->f0x30_32, (v42 & v43) == v43)) {
                v44 = v39->f0x0_64;
                if (v44 != 0) {
                    v45 = v39->f0x8_32;
                    v46 = v40 * v45;
                    v47 = v46 / v45;
                    v48 = (*(uint32_u *)(v41 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                    v49 = v39->f0x20_64;
                    v50 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
                    v39->f0x10_32 = v39->f0x10_32 - 1;
                    v51 = v50 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v39->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | (v50 & 0xfffe0000);
                        v52 = v39->f0x20_64;
                        v53 = v49 == v52;
                        v39->f0x20_64 = v53 ? ((v49 & 0xffffffff00000000) + 0x100000000) | v51 : v52;
                        if (v49 != v52) {
                            v49 = v53 ? v49 : v52;
                        } else {
                            break;
                        }
                    }
                    if (v39->f0x18_64 != 0) {
                        sub_140189080(v39, v44 + v46);
                    }
                }
            }
        }
        if ((uint64_t)&v21->f0x8_32 == (uint64_t)a2 + ((uint64_t)v20 << 3)) break;
        v21 = (void *)v21 + 8;
    }
    a2->f0x0_64 = 8;
    return;
}
