#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0ea10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1411536a0.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141849070.h"
#include "unsorted/1435e5d20.h"
#include "unsorted/1435e5df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b53f40.h"

int32_t sub_141a0ea10(struct s_140004b40_0 *a1, struct s_141a0ea80_0 *a2)
{
    uint64_t v1;

    sub_140004b40(a1);
    v1 = sub_141a0ea80(a2);
    sub_144d9dab0(a1);
    return v1;
}

void sub_141a0ea40(struct s_1418491b0_0 *a1, struct s_141a0ea40_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a2 + 160);
    local_28 = *(uint128_t *)((void *)a2 + 144);
    sub_1418491b0(a1, a2->f0x14_32, a2->f0x18_64, &local_28, &local_18);
    return;
}

int32_t sub_141a0ea80(struct s_141a0ea80_0 *a1)
{
    struct s_141a0ea80_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v12, v13, v14, v25, v26, v27, v33, v34, v35, v36, v42, v44, v48,
        v49, v52, v53, v55, v56, v57, v58, v61, v62, v64, v67, v68, v69;
    uint64_t v3, v15, v16, v17, v19, v28, v29, v30, v32, v37, v38, v39, v45, v50, v59;
    void *v4, *v8, *v11, *v20, *v46, *v47, *v51, *v54, *v60, *v63;
    bool v18, v31, v40, v66;
    struct s_141a0ea80_0 *v21, *v65;
    int32_t v22;
    struct s_145b53fc0_0 *v23;
    struct s_141a0ea80_34 *v24;
    v256_t v41;
    struct s_141a0ea80_33 *v43;

    v1 = *(ptr_u *)&g_14a21b698;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x35_8 == 0) {
        if (a1->f0x44_32 != 0 && a1->f0x48_64 == 0) {
            return 0;
        }
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) {
                    v7 = 0xffffffff;
                    goto L_b44;
                }
                v3 = v6;
            }
        }
        if ((uint32_t)v3 == v2) {
            v7 = 0xffffffff;
        } else {
            v8 = (void *)v1->f0x0_64;
            v9 = v1->f0x8_32;
            for (;;) {
                v10 = v9 * (uint32_t)v3;
                v11 = v8 + v10;
                if ((uint8_t)sub_1435e5d20(v11, a1) != 0) break;
                v12 = v3 + 1;
                v13 = v2 > v12 ? v2 : v12;
                for (;;) {
                    if (v13 - 1 == (uint32_t)v3) {
                        v3 = v13;
                        break;
                    }
                    v14 = (uint32_t)v3 + 1;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                        v3 = v14;
                        break;
                    }
                    v3 = v14;
                }
                if ((uint32_t)v3 == v2) {
                    v7 = 0xffffffff;
                    goto L_b44;
                }
            }
            if (*(uint8_t *)(v11 + 170) != 1) {
                if (*(uint8_t *)(v11 + 168) == 0) {
                    return 0;
                }
                v7 = 0xffffffff;
            } else {
                v7 = v10 / v9;
            }
        }
    L_b44:
        if (v2 == v1->f0x10_32) {
            return 0;
        }
        v15 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v1->f0x20_64;
            v18 = v15 == v17;
            v1->f0x20_64 = v18 ? (*(uint32_u *)(v1->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 == v17) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v19 = v1->f0x28_64 + v16;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v1->f0x30_32;
                v20 = (void *)v1->f0x0_64;
                if (v20 == NULL) break;
                v21 = v20 + v1->f0x8_32 * (uint32_t)v15;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v21);
                }
                sub_141153790(v21, a1);
                v22 = a1->f0x30_32;
                if (v22 >= 0) {
                    v23 = (struct s_145b53fc0_0 *)sub_1415a98f0((uint32_t)v22);
                    if (v23 == NULL) {
                        if (v21 == NULL) {
                            return 0;
                        }
                        sub_1411536a0(v21);
                        v24 = *(ptr_u *)&g_14a21b698;
                        v25 = ((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32;
                        v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                        v28 = v24->f0x20_64;
                        v24->f0x10_32 = v24->f0x10_32 - 1;
                        v29 = v27 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v27 & 0xfffe0000);
                            v30 = v24->f0x20_64;
                            v31 = v28 == v30;
                            v24->f0x20_64 = v31 ? ((v28 & 0xffffffff00000000) + 0x100000000) | v29 : v30;
                            if (v31) break;
                            v28 = v31 ? v28 : v30;
                        }
                    } else {
                        v32 = sub_145b53f40(v23);
                        *(uint64_u *)((void *)v21 + 160) = v32;
                        if (v32 != 0) {
                            v33 = a1->f0x30_32;
                            *(uint32_u *)((void *)v21 + 176) = 1;
                            v21->f0x30_32 = v33;
                            goto L_141a0edec;
                        }
                        sub_1411536a0(v21);
                        v24 = *(ptr_u *)&g_14a21b698;
                        v34 = ((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32;
                        v35 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                        v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                        v37 = v24->f0x20_64;
                        v24->f0x10_32 = v24->f0x10_32 - 1;
                        v38 = v36 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
                            v39 = v24->f0x20_64;
                            v40 = v37 == v39;
                            v24->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
                            if (v37 != v39) {
                                v37 = v40 ? v37 : v39;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v24->f0x18_64 == 0) {
                        return 0;
                    }
                    sub_140189080(v24, v21);
                    return 0;
                }
                if (a1->f0x34_8 == 1) {
                    v41 = *(v256_u *)((void *)a1 + 16);
                    *(uint32_u *)((void *)v21 + 176) = 0;
                    *(v256_u *)v21 = v41;
                }
            L_141a0edec:
                v42 = *(uint32_u *)&g_148ef7d74 + 1;
                *(uint32_u *)&g_148ef7d74 = v42;
                v21->f0x34_32 = v42;
                a1->f0x40_32 = v42;
                *(uint32_u *)((void *)v21 + 36) = *(uint32_u *)&g_14abbef44;
                sub_141849070((void *)v21 + 64, a1, 0);
                if (v7 == -1) {
                    return v21->f0x48_32;
                }
                v43 = *(ptr_u *)&g_14a21b698;
                v44 = v7 & 0x1ffff;
                v45 = (~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & v43->f0x30_32) == 0 ? v44 * v43->f0x8_32 + v43->f0x0_64 : 0;
                v46 = (void *)(v45 + 72);
                v47 = (void *)(v45 + 76);
                if ((uint8_t)sub_14116e0b0(*(uint32_u *)v46, *(uint8_t *)v47) == 0) {
                    sub_1435e5df0(v21->f0x48_32, v21->f0x4c_8);
                    sub_1435e5df0(*(uint32_u *)v46, *(uint8_t *)v47);
                    *(uint8_t *)(v45 + 170) = 0;
                    *(uint8_t *)(v45 + 168) = 1;
                    return v21->f0x48_32;
                }
                *(uint8_t *)(v45 + 170) = 1;
                return v21->f0x48_32;
            }
            v15 = v18 ? v15 : v17;
        }
        __trap("bp");
    }
    v48 = a1->f0x40_32;
    v49 = v1->f0xc_32;
    if (v48 == -1) {
        if (v49 == 0) {
            v50 = 0;
        } else {
            v51 = (void *)v1->f0x28_64;
            v52 = v1->f0x30_32;
            v50 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v51 + ((uint64_t)((uint32_t)v50 & 0x1ffff) << 2)) & v52) == 0) break;
                v53 = (uint32_t)v50 + 1;
                if (v49 == v53) {
                    return 0;
                }
                v50 = v53;
            }
        }
        if ((uint32_t)v50 == v49) {
            return 0;
        }
        v54 = (void *)v1->f0x0_64;
        v55 = v1->f0x8_32;
        for (;;) {
            v21 = v54 + v55 * (uint32_t)v50;
            if (v21->f0xaa_8 == 0 && v21->f0xa8_8 == 0) {
                if ((uint8_t)sub_1435e5d20(v21, a1) != 0) break;
            }
            v56 = v50 + 1;
            v57 = v49 > v56 ? v49 : v56;
            for (;;) {
                if (v57 - 1 == (uint32_t)v50) {
                    v50 = v57;
                    break;
                }
                v58 = (uint32_t)v50 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v58 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v50 = v58;
                    break;
                }
                v50 = v58;
            }
            if ((uint32_t)v50 == v49) {
                return 0;
            }
        }
    } else {
        if (v49 == 0) {
            v59 = 0;
        } else {
            v60 = (void *)v1->f0x28_64;
            v61 = v1->f0x30_32;
            v59 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v60 + ((uint64_t)((uint32_t)v59 & 0x1ffff) << 2)) & v61) == 0) break;
                v62 = (uint32_t)v59 + 1;
                if (v49 == v62) {
                    return 0;
                }
                v59 = v62;
            }
        }
        if ((uint32_t)v59 == v49) {
            return 0;
        }
        v63 = (void *)v1->f0x0_64;
        v64 = v1->f0x8_32;
        v65 = NULL;
        for (;;) {
            v21 = v63 + v64 * (uint32_t)v59;
            v66 = v21->f0x34_32 == v48;
            v65 = v66 ? v21 : v65;
            if (v66) break;
            v67 = v59 + 1;
            v68 = v49 > v67 ? v49 : v67;
            for (;;) {
                if (v68 - 1 == (uint32_t)v59) {
                    v59 = v68;
                    break;
                }
                v69 = (uint32_t)v59 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v69 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v59 = v69;
                    break;
                }
                v59 = v69;
            }
            if ((uint32_t)v59 == v49) {
                if (v65 != NULL) {
                    v21 = v65;
                    break;
                }
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14116e0b0(v21->f0x48_32, v21->f0x4c_8) == 0) {
        a1->f0x40_32 = v21->f0x34_32;
        v21->f0xa8_8 = 1;
        sub_141849070((void *)v21 + 64, a1, 0);
    } else if (v21->f0xa8_8 == 0) {
        v21->f0xaa_8 = 1;
    }
    return v21->f0x48_32;
}
