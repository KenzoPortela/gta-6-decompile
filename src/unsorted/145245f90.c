#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245f90.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142570310.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145953540.h"

void sub_145245f90(struct s_145245f90_0 *a1, struct s_145245f90_1 *a2)
{
    uint32_t v1, v3, v16, v17, v18, v20, v28, v29, v30, v46, v47, v48, v50, v58, v59, v60;
    void *v2, *v14, *v15, *v19, *v26, *v27, *v31, *v32, *v33, *v44, *v45, *v49, *v56, *v57, *v61, *v62,
        *v63;
    uint64_t v4, v5, v7, v9, v10, v11, v13, v21, v22, v25, v34, v35, v37, v39, v40, v41, v43, v51, v52,
        v55, v64;
    struct s_145245f90_32 *v6;
    struct s_145245f90_33 *v8;
    bool v12, v42;
    uint8_t v23, v24, v53, v54;
    struct s_145245f90_36 *v36;
    struct s_145245f90_37 *v38;
    uint32_t local_44;

    v1 = a1->f0xac_32;
    if (a2->f0x94_32 < v1) {
        if (a2->f0x90_32 < v1) {
            v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a2->f0x94_32;
            if (v3 != 0) {
                memcpy(v2, a2->f0x98_64, (uint64_t)v3 << 3);
            }
            v4 = a2->f0x98_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a2->f0x98_64 = (uint64_t)v2;
            a2->f0x90_32 = v1;
        }
    }
    a2->f0x94_32 = v1;
    a2->f0xb8_8 = 1;
    if ((int32_t)v1 < 1) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 | 1;
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 176);
        if (v6 == NULL) goto continue_b6;
        if ((v6->f0x8b_8 & 0x10) == 0) goto continue_b6;
        v7 = *(uint64_u *)(v6->f0x0_64 + 1296);
        if (v7 != (uint64_t)sub_145955790) {
            ((fn_t)v7)(v6, sub_145955790);
        }
        a2->f0xb9_8 = 1;
        v8 = *(ptr_u *)&g_149a631e0;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 != 0x1fffe) goto continue_145246041;
            __trap("bp");
        continue_145246041:
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 != v11) {
                v9 = v12 ? v9 : v11;
            } else {
                break;
            }
        }
        v8->f0x10_32 = v8->f0x10_32 + 1;
        v13 = v8->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
        v14 = (void *)v8->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = v14 + v8->f0x8_32 * (uint32_t)v9;
        if (v8->f0x18_64 != 0) {
            sub_14004c030(v8, v15);
        }
        v16 = a2->f0xa4_32;
        a2->f0xa4_32 = v16 + 1;
        if (a2->f0xb8_8 != 1) {
            v17 = a2->f0x94_32;
            if (v17 == a2->f0x90_32) {
                v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v20 = a2->f0x94_32;
                if (v20 != 0) {
                    memcpy(v19, a2->f0x98_64, (uint64_t)v20 << 3);
                }
                v21 = a2->f0x98_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a2->f0x98_64 = (uint64_t)v19;
                a2->f0x90_32 = v18;
                v22 = a2->f0x94_32;
            } else {
                v22 = v17;
                v19 = (void *)a2->f0x98_64;
            }
            a2->f0x94_32 = v22 + 1;
            *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v22 << 3)) = v15;
        } else {
            *(ptr_u *)(a2->f0x98_64 + ((uint64_t)v16 << 3)) = v15;
        }
        v23 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v15 = (void *)sub_142570310;
        *(uint32_u *)(v15 + 8) = 0;
        *(uint8_t *)(v15 + 13) = 16;
        *(uint8_t *)(v15 + 12) = v23;
        v24 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v15 + 11) = v24;
        *(ptr_u *)(v15 + 24) = a2;
        *(uint32_u *)(v15 + 32) = v5;
        v25 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v24 * 528;
        v26 = (void *)(v25 + 1112);
        v27 = (void *)(v25 + 1116);
        v28 = *(uint32_u *)v27;
        if (v28 == *(uint32_u *)v26) {
            v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
            local_44 = v29;
            if (v29 < 65) {
                v30 = v28;
                v31 = (void *)(v25 + 1128);
            } else {
                v31 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v30 = *(uint32_u *)v27;
            }
            if (v30 != 0) {
                memcpy(v31, *(uint64_u *)(v25 + 1120), (uint64_t)v30 << 3);
            }
            v32 = (void *)(v25 + 1120);
            v33 = *(ptr_u *)v32;
            if (((v33 == NULL) | (v25 + 1128 == (uint64_t)v33)) == 0) {
                sub_144d9c130(v33);
            }
            *(ptr_u *)v32 = v31;
            *(uint32_u *)v26 = v29;
            v34 = *(uint32_u *)v27;
        } else {
            v34 = v28;
            v31 = *(ptr_u *)(v25 + 1120);
        }
        *(uint32_u *)v27 = v34 + 1;
        *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v34 << 3)) = v15;
    continue_b6:
        v5 = v5 + 1;
    } while (v5 != v1);
    v35 = 0;
    do {
        v36 = *(ptr_u *)((void *)a1 + (v35 << 3) + 176);
        if (v36 == NULL) goto continue_b39;
        if ((v36->f0x8b_8 & 0x10) != 0) goto continue_b39;
        v37 = *(uint64_u *)(v36->f0x0_64 + 1296);
        if (v37 != (uint64_t)sub_145955790) {
            if (v37 != (uint64_t)class_1464a6520__vf162) {
                ((fn_t)v37)(v36, class_1464a6520__vf162);
            } else {
                class_1464a6520__vf162((struct class_1464a6520 *)v36);
            }
        }
        a2->f0xb9_8 = 1;
        v38 = *(ptr_u *)&g_149a631e0;
        v39 = v38->f0x20_64;
        for (;;) {
            if ((uint32_t)v39 != 0x1fffe) goto continue_1452461ca;
            __trap("bp");
        continue_1452461ca:
            v40 = (uint64_t)(uint32_t)v39 << 2;
            v41 = v38->f0x20_64;
            v42 = v39 == v41;
            v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000) : v41;
            if (v39 != v41) {
                v39 = v42 ? v39 : v41;
            } else {
                break;
            }
        }
        v38->f0x10_32 = v38->f0x10_32 + 1;
        v43 = v38->f0x28_64 + v40;
        *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
        v44 = (void *)v38->f0x0_64;
        if (v44 == NULL) {
            __trap("bp");
        }
        v45 = v44 + v38->f0x8_32 * (uint32_t)v39;
        if (v38->f0x18_64 != 0) {
            sub_14004c030(v38, v45);
        }
        v46 = a2->f0xa4_32;
        a2->f0xa4_32 = v46 + 1;
        if (a2->f0xb8_8 != 1) {
            v47 = a2->f0x94_32;
            if (v47 == a2->f0x90_32) {
                v48 = (v47 > 1 ? v47 >> 1 : 1) + v47;
                v49 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                v50 = a2->f0x94_32;
                if (v50 != 0) {
                    memcpy(v49, a2->f0x98_64, (uint64_t)v50 << 3);
                }
                v51 = a2->f0x98_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                a2->f0x98_64 = (uint64_t)v49;
                a2->f0x90_32 = v48;
                v52 = a2->f0x94_32;
            } else {
                v52 = v47;
                v49 = (void *)a2->f0x98_64;
            }
            a2->f0x94_32 = v52 + 1;
            *(ptr_u *)(v49 + ((uint64_t)(uint32_t)v52 << 3)) = v45;
        } else {
            *(ptr_u *)(a2->f0x98_64 + ((uint64_t)v46 << 3)) = v45;
        }
        v53 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v45 = (void *)sub_142570310;
        *(uint32_u *)(v45 + 8) = 0;
        *(uint8_t *)(v45 + 13) = 16;
        *(uint8_t *)(v45 + 12) = v53;
        v54 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v45 + 11) = v54;
        *(ptr_u *)(v45 + 24) = a2;
        *(uint32_u *)(v45 + 32) = v35;
        v55 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v54 * 528;
        v56 = (void *)(v55 + 1112);
        v57 = (void *)(v55 + 1116);
        v58 = *(uint32_u *)v57;
        if (v58 == *(uint32_u *)v56) {
            v59 = (v58 < 2 ? 1 : v58 >> 1) + v58;
            local_44 = v59;
            if (v59 < 65) {
                v60 = v58;
                v61 = (void *)(v55 + 1128);
            } else {
                v61 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                v60 = *(uint32_u *)v57;
            }
            if (v60 != 0) {
                memcpy(v61, *(uint64_u *)(v55 + 1120), (uint64_t)v60 << 3);
            }
            v62 = (void *)(v55 + 1120);
            v63 = *(ptr_u *)v62;
            if (((v63 == NULL) | (v55 + 1128 == (uint64_t)v63)) == 0) {
                sub_144d9c130(v63);
            }
            *(ptr_u *)v62 = v61;
            *(uint32_u *)v56 = v59;
            v64 = *(uint32_u *)v57;
        } else {
            v64 = v58;
            v61 = *(ptr_u *)(v55 + 1120);
        }
        *(uint32_u *)v57 = v64 + 1;
        *(ptr_u *)(v61 + ((uint64_t)(uint32_t)v64 << 3)) = v45;
    continue_b39:
        v35 = v35 + 1;
    } while (v35 != v1);
    a1->f0x1ad8_8 = a1->f0x1ad8_8 | 1;
    return;
}
