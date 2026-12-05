#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d12a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14591efb0.h"

void sub_1438d12a0(struct s_1438d12a0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v13, v17, v19, v21, v22, v24, v25, v26, v27, v29, v33,
        v35, v37, v38, v40, v41, v42, v43, v45, v49, v51, v53, v54, v56, v57, v58, v59, v61;
    struct s_1438d12a0_32 *v2;
    void *v4, *v20, *v36, *v52;
    uint64_t v7, v12, v14, v15, v23, v28, v30, v31, v39, v44, v46, v47, v55, v60, v62, v63;
    bool v16, v32, v48, v64;
    struct s_1438d12a0_33 *v18;
    struct s_1438d12a0_34 *v34;
    struct s_1438d12a0_35 *v50;
    struct s_1450cb0e0_0 *v65;

    v1 = a1->f0x3c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14908ff68;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((v1 ^ v5) <= 0x1ffff && (v6 = v2->f0x30_32, (v5 & v6) == v6)) {
            v7 = v2->f0x0_64;
            if (v7 != 0) {
                v8 = v2->f0x8_32;
                v9 = v3 * v8;
                v10 = v9 / v8;
                v11 = (*(uint32_u *)(v4 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                v12 = v2->f0x20_64;
                v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
                v2->f0x10_32 = v2->f0x10_32 - 1;
                v14 = v13 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v2->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                    v15 = v2->f0x20_64;
                    v16 = v12 == v15;
                    v2->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) + 0x100000000) | v14 : v15;
                    if (v12 != v15) {
                        v12 = v16 ? v12 : v15;
                    } else {
                        break;
                    }
                }
                if (v2->f0x18_64 != 0) {
                    sub_140189080(v2, v7 + v9);
                }
            }
        }
    }
    v17 = a1->f0x40_32;
    if (v17 != 0x1ffff) {
        v18 = *(ptr_u *)&g_14908ff68;
        v19 = v17 & 0x1ffff;
        v20 = (void *)v18->f0x28_64;
        v21 = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
        if ((v17 ^ v21) <= 0x1ffff && (v22 = v18->f0x30_32, (v21 & v22) == v22)) {
            v23 = v18->f0x0_64;
            if (v23 != 0) {
                v24 = v18->f0x8_32;
                v25 = v19 * v24;
                v26 = v25 / v24;
                v27 = (*(uint32_u *)(v20 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                v28 = v18->f0x20_64;
                v29 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                v18->f0x10_32 = v18->f0x10_32 - 1;
                v30 = v29 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v18->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v29 & 0xfffe0000);
                    v31 = v18->f0x20_64;
                    v32 = v28 == v31;
                    v18->f0x20_64 = v32 ? ((v28 & 0xffffffff00000000) + 0x100000000) | v30 : v31;
                    if (v28 != v31) {
                        v28 = v32 ? v28 : v31;
                    } else {
                        break;
                    }
                }
                if (v18->f0x18_64 != 0) {
                    sub_140189080(v18, v23 + v25);
                }
            }
        }
    }
    v33 = a1->f0x44_32;
    if (v33 != 0x1ffff) {
        v34 = *(ptr_u *)&g_14908ff68;
        v35 = v33 & 0x1ffff;
        v36 = (void *)v34->f0x28_64;
        v37 = *(uint32_u *)(v36 + ((uint64_t)v35 << 2));
        if ((v33 ^ v37) <= 0x1ffff && (v38 = v34->f0x30_32, (v37 & v38) == v38)) {
            v39 = v34->f0x0_64;
            if (v39 != 0) {
                v40 = v34->f0x8_32;
                v41 = v35 * v40;
                v42 = v41 / v40;
                v43 = (*(uint32_u *)(v36 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                v44 = v34->f0x20_64;
                v45 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
                v34->f0x10_32 = v34->f0x10_32 - 1;
                v46 = v45 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v34->f0x28_64 + (v46 << 2)) = ((uint32_t)v44 & 0x1ffff) | (v45 & 0xfffe0000);
                    v47 = v34->f0x20_64;
                    v48 = v44 == v47;
                    v34->f0x20_64 = v48 ? ((v44 & 0xffffffff00000000) + 0x100000000) | v46 : v47;
                    if (v44 != v47) {
                        v44 = v48 ? v44 : v47;
                    } else {
                        break;
                    }
                }
                if (v34->f0x18_64 != 0) {
                    sub_140189080(v34, v39 + v41);
                }
            }
        }
    }
    v49 = a1->f0x48_32;
    if (v49 != 0x1ffff) {
        v50 = *(ptr_u *)&g_14908ff68;
        v51 = v49 & 0x1ffff;
        v52 = (void *)v50->f0x28_64;
        v53 = *(uint32_u *)(v52 + ((uint64_t)v51 << 2));
        if ((v49 ^ v53) <= 0x1ffff && (v54 = v50->f0x30_32, (v53 & v54) == v54)) {
            v55 = v50->f0x0_64;
            if (v55 != 0) {
                v56 = v50->f0x8_32;
                v57 = v51 * v56;
                v58 = v57 / v56;
                v59 = (*(uint32_u *)(v52 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                v60 = v50->f0x20_64;
                v61 = v59 < 0xfffe0000 ? v59 + 0x20000 : (v58 & 0x1ffff) | 0x20000;
                v50->f0x10_32 = v50->f0x10_32 - 1;
                v62 = v61 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v50->f0x28_64 + (v62 << 2)) = ((uint32_t)v60 & 0x1ffff) | (v61 & 0xfffe0000);
                    v63 = v50->f0x20_64;
                    v64 = v60 == v63;
                    v50->f0x20_64 = v64 ? ((v60 & 0xffffffff00000000) + 0x100000000) | v62 : v63;
                    if (v60 != v63) {
                        v60 = v64 ? v60 : v63;
                    } else {
                        break;
                    }
                }
                if (v50->f0x18_64 != 0) {
                    sub_140189080(v50, v55 + v57);
                }
            }
        }
    }
    a1->f0x4c_32 = 0;
    v65 = (struct s_1450cb0e0_0 *)a1->f0x60_64;
    if (v65 != NULL) {
        sub_1450cb0e0(v65, (void *)a1 + 96);
    }
    a1->f0x60_64 = 0;
    return;
}

uint64_t sub_1438d16b0(uint32_t a1)
{
    struct s_1438d16b0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8, v10, v13, v16, v17, v19, v23, v24, v25, v30;
    struct s_1438d16b0_33 *v4;
    void *v6, *v11;
    uint64_t v7, v18, v20, v21, v26, v27, v28;
    uint8_t v9;
    struct s_1438d16b0_34 *v12, *v14;
    struct s_1438d16b0_35 *v15;
    bool v22, v29;

    v1 = *(ptr_u *)&g_14908ff70;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)&g_14908ff70;
        v5 = v3 & 0xffffff;
        v6 = (void *)v4->f0x28_64;
        v7 = v4->f0x0_64;
        v8 = ~*(uint32_u *)(v6 + ((uint64_t)v5 << 2)) & v4->f0x30_32;
        v9 = v8 != 0;
        v1 = (struct s_1438d16b0_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        if (((v7 == 0) | v9) != 0) goto continue_b15;
        v10 = v4->f0x8_32;
        v11 = (void *)(v5 * v10 + v7);
        if (*(uint32_u *)v11 != a1) goto continue_b15;
        v12 = *(ptr_u *)(v11 + 48);
        if (v12 == NULL) {
            v13 = v10;
        } else {
            do {
                v14 = (struct s_1438d16b0_34 *)v12->f0x58_64;
                sub_1438d12a0(v12);
                v15 = *(ptr_u *)&g_14908ff60;
                v16 = ((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32;
                v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v15->f0x20_64;
                v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v15->f0x10_32 = v15->f0x10_32 - 1;
                v20 = v19 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | (v19 & 0xfffe0000);
                    v21 = v15->f0x20_64;
                    v22 = v18 == v21;
                    v15->f0x20_64 = v22 ? ((v18 & 0xffffffff00000000) + 0x100000000) | v20 : v21;
                    if (v18 != v21) {
                        v18 = v22 ? v18 : v21;
                    } else {
                        break;
                    }
                }
                if (v15->f0x18_64 != 0) {
                    sub_140189080(v15, v12);
                }
                v12 = v14;
            } while (v12 != NULL);
            v4 = *(ptr_u *)&g_14908ff70;
            v13 = v4->f0x8_32;
            v7 = v4->f0x0_64;
            v6 = (void *)v4->f0x28_64;
        }
        v23 = ((uint64_t)v11 - v7) / v13;
        v24 = ((*(uint32_u *)(v6 + ((uint64_t)v23 << 2)) & 0x7f000000) | v23) + 0x1000000;
        v25 = (v24 & 0x7f000000) != 0 ? v24 : (v23 & 0xffffff) | 0x1000000;
        v26 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v27 = v25 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v27 << 2)) = ((uint32_t)v26 & 0xffffff) | (v25 & 0x7f000000);
            v28 = v4->f0x20_64;
            v29 = v26 == v28;
            v4->f0x20_64 = v29 ? ((v26 & 0xffffffff00000000) + 0x100000000) | v27 : v28;
            v1 = (struct s_1438d16b0_32 *)(v29 ? v26 : v28);
            if (v26 != v28) {
                v26 = (uint64_t)v1;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            v1 = (struct s_1438d16b0_32 *)sub_140189080(v4, v11);
        }
    continue_b15:
        v30 = v3 + 1;
        v3 = v30;
    } while (v3 != (uint32_t)v2);
    return (uint64_t)v1;
}

void sub_1438d18c0(void)
{
    struct s_1438d18c0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14908ff70;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1438d16b0(*(uint32_u *)(v4 + v5 * v1->f0x8_32));
            v1 = *(ptr_u *)&g_14908ff70;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1438d1920(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_14591efb0_0 *v3;

    v1 = *(ptr_u *)&g_14908ff60;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_14908ff68;
    *(uint64_u *)&g_14908ff60 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&g_14908ff70;
    *(uint64_u *)&g_14908ff68 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14908ff70 = 0;
    return;
}

void sub_1438d19c0(void)
{
    sub_1438d18c0(); return;
}
