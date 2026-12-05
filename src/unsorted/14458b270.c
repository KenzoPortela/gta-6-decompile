#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458b270.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14132da20.h"
#include "unsorted/1420fe640.h"
#include "unsorted/1420fe6c0.h"
#include "unsorted/1445d6250.h"
#include "unsorted/14503d800.h"
#include "unsorted/145e57590.h"

struct s_14503e5b0_0 *sub_14458b270(struct s_14458b270_0 *a1, struct s_14458b270_1 *a2, uint64_t a3)
{
    uint64_t r12;
    struct s_14458b270_32 *v1, *v3, *v27, *v72, *v73;
    struct s_14458b270_33 *v2, *v39;
    struct s_14458b270_34 *v4, *v41;
    uint64_t v5, v9, v12, v13, v22, v23, v25, v26, v31, v40, v43, v47, v48, v51, v52, v53, v60, v61, v65,
        v68, v70, v71;
    int64_t v6, v11, v44, v50, v57;
    void *v7, *v8, *v10, *v19, *v34, *v35, *v37, *v42, *v45, *v46, *v49, *v54, *v55, *v56, *v58, *v59,
        *v62, *v63, *v66, *v75;
    struct s_14503e5b0_0 *v14;
    struct s_14503e5b0_0 *v15, *v17, *v18, *v24, *v38, *v69;
    uint16_t v16;
    uint8_t v20, v21, v28, v29;
    uint32_t v30, v36, v74;
    struct s_14503e5c0_0 *v32;
    struct class_146637d70 *v33;
    struct s_14503e5b0_0 *v64;
    struct s_14503e5b0_0 *v67;
    uint8_t local_81;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;

    if (a2->f0x18_64 != 0) {
        v1 = (struct s_14458b270_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1420fe640(a2->f0x8_64, v1) != 0) goto L_b38;
        }
    }
    v2 = (struct s_14458b270_33 *)a2->f0x0_64;
    v3 = (struct s_14458b270_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v4 = (struct s_14458b270_34 *)v2->f0x0_64;
        if (v4 != NULL) {
            v5 = v4->f0x8_64;
            v6 = v5 & (uint64_t)v3;
            v7 = (void *)v4 + v6 * 24;
            v8 = v7 + 16;
            if (*(uint64_u *)v8 != -2) {
                v9 = *(uint64_u *)(v7 + 24);
                if ((v5 & v9) == (uint64_t)v6) {
                    v10 = (void *)v4 + 16;
                    if (v9 == (uint64_t)v3) {
                        v11 = v6;
                    } else {
                        for (;;) {
                            v11 = *(uint64_u *)v8;
                            if (v11 == -1) goto L_b5;
                            v8 = v10 + v11 * 24;
                            v12 = *(uint64_u *)(v8 + 8);
                            if (((v12 ^ (uint64_t)v3) | ((v5 & v12) ^ v6)) == 0) break;
                        }
                    }
                    if (v11 >= 0) {
                        v13 = (v11 > -1 ? (uint64_t)v10 + v11 * 24 + 8 : 0) + 8;
                        v14 = *(ptr_u *)v13;
                        if (v14 != NULL) {
                            sub_14503e5b0(v14);
                        }
                        v15 = (struct s_14503e5b0_0 *)a2->f0x18_64;
                        if (v15 != NULL) {
                            sub_14503e5c0(v15);
                        }
                        a2->f0x18_64 = *(uint64_u *)v13;
                        goto L_b38;
                    }
                }
            }
        }
    }
L_b5:
    v16 = v3->f0x4c_32;
    if ((v16 >> 11) & 1) {
        v17 = (struct s_14503e5b0_0 *)v3->f0x38_64;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            sub_14503e5b0(v17);
            v18 = (struct s_14503e5b0_0 *)v3->f0x38_64;
            if (v18 != NULL) {
                sub_14503e5c0(v18);
                sub_14503e5b0(v18);
            }
        }
    } else {
        v19 = (void *)a1->f0x18_64;
        if (((uint8_t)v16 & 4) != 0) {
            local_81 = a3;
            v20 = a1->f0x14e_8;
            v21 = v3->f0x4a_8;
            v22 = sub_14132da20(v3);
            v23 = VCALL(v19, 1)(v19, (*(uint64_u *)v22 & 0xfffffffffffffffc) + 12, ((((v21 & 2) >> 1) | (v21 << 1)) & 3) | (((uint32_t)v20 >> 1) & 0x10), (uint32_t)((r12 & 0xffffffffffffff00) | (uint8_t)!((v16 >> 12) & 1)), 0);
            v24 = (struct s_14503e5b0_0 *)a2->f0x18_64;
            if (v24 != NULL) {
                sub_14503e5c0(v24);
            }
            v25 = ((uint64_t)v19 & 0xffffffffffffff00) | local_81;
            a2->f0x18_64 = v23;
        } else {
            v23 = a2->f0x18_64;
            v25 = (uint32_t)a3;
        }
        if (v23 != 0) goto L_b31;
        if ((uint8_t)v25 != 0) {
            v18 = (struct s_14503e5b0_0 *)VCALL(v19, 2)(v19);
        } else if ((a1->f0x153_8 & 0x10) != 0) {
            v18 = (struct s_14503e5b0_0 *)VCALL(v19, 2)(v19);
        } else if (a1->f0x138_64 == 0) {
            v18 = (struct s_14503e5b0_0 *)VCALL(v19, 2)(v19);
        } else {
            v26 = *(uint64_u *)&g_14abcc310;
            local_78 = 1;
            sub_1445d62e0(&local_70, v26);
            v27 = (struct s_14458b270_32 *)a2->f0x8_64;
            v28 = a1->f0x14e_8;
            v29 = v27->f0x4a_8;
            v30 = (v25 & 0xffffffffffffff00) | (uint8_t)!((v27->f0x4c_32 >> 12) & 1);
            v31 = sub_14132da20(v27);
            v32 = (struct s_14503e5c0_0 *)VCALL(v19, 1)(v19, (*(uint64_u *)v31 & 0xfffffffffffffffc) + 12, ((((v29 & 2) >> 1) | (v29 << 1)) & 3) | (((uint32_t)v28 >> 1) & 0x10), v30, &local_78);
            v33 = (struct class_146637d70 *)a1->f0x20_64;
            if (v33 == NULL) {
                sub_140ebb920(&local_80);
            } else {
                v33->vt->vf14(v33, &local_80);
            }
            a1->f0x153_8 = a1->f0x153_8 | 0x10;
            v34 = (void *)(local_80 & 0xfffffffffffffffc);
            v35 = v34 + 8;
            v36 = *(uint32_u *)v35;
            *(uint32_u *)v35 = v36 - 1;
            if (v36 == 1) {
                v37 = *(ptr_u *)&g_14abcc310;
                VCALL(v37, 12)(v37, v34);
            }
            if (v32 != NULL) {
                sub_14503e5c0(v32);
            }
            sub_1445d6390(local_70);
            v18 = (struct s_14503e5b0_0 *)VCALL(v19, 2)(v19);
        }
    }
    v38 = (struct s_14503e5b0_0 *)a2->f0x18_64;
    if (v38 == NULL) {
        a2->f0x18_64 = (uint64_t)v18;
    } else {
        sub_14503e5c0(v38);
        a2->f0x18_64 = (uint64_t)v18;
    }
L_b31:
    v39 = (struct s_14458b270_33 *)a2->f0x0_64;
    if (v39 != NULL) {
        v40 = a2->f0x8_64;
        v41 = (struct s_14458b270_34 *)v39->f0x0_64;
        v42 = (void *)v39->f0x8_64;
        if (v41 != NULL) {
            v43 = v41->f0x8_64;
            v44 = v43 & v40;
            v45 = (void *)v41 + v44 * 24;
            v46 = v45 + 16;
            v47 = *(uint64_u *)v46;
            if (v47 != -2) {
                v48 = *(uint64_u *)(v45 + 24);
                if ((v43 & v48) == (uint64_t)v44) {
                    v49 = (void *)v41 + 16;
                    v50 = v44;
                    for (;;) {
                        if (v48 == v40) {
                            if (v50 <= -1) break;
                            sub_145e57590(v49 + v50 * 24 + 8, v40, (void *)a2 + 24);
                            goto L_b38;
                        }
                        for (;;) {
                            v50 = *(uint64_u *)v46;
                            if (v50 == -1) goto break_14458b700;
                            v46 = v49 + v50 * 24;
                            v48 = *(uint64_u *)(v46 + 8);
                            if ((v43 & v48) == (uint64_t)v44) break;
                        }
                    }
                }
            }
        break_14458b700:
            v51 = v41->f0x0_64;
            if (v51 * 5 > (v43 << 2) + 4) {
                v52 = (v43 + 1) << 1;
                sub_1420fe6c0(v39, v42, v52);
                v41 = (struct s_14458b270_34 *)v39->f0x0_64;
                v43 = v41->f0x8_64;
                v44 = v43 & v40;
                v51 = v41->f0x0_64;
                v47 = *(uint64_u *)((void *)v41 + v44 * 24 + 16);
            }
        } else {
            v53 = 8;
            sub_1420fe6c0(v39, v42, v53);
            v41 = (struct s_14458b270_34 *)v39->f0x0_64;
            v43 = v41->f0x8_64;
            v44 = v43 & v40;
            v51 = v41->f0x0_64;
            v47 = *(uint64_u *)((void *)v41 + v44 * 24 + 16);
        }
        v54 = (void *)v41 + v44 * 24;
        v55 = v54 + 16;
        v41->f0x0_64 = v51 + 1;
        if (v47 != -2) {
            v56 = (void *)v41 + 16;
            v57 = v44;
            do {
                v57 = (v57 + 1) & v43;
                v58 = v56 + v57 * 24;
            } while (*(uint64_u *)v58 != -2);
            v59 = v54 + 24;
            v60 = *(uint64_u *)v59;
            v61 = v43 & v60;
            if (v61 != (uint64_t)v44) {
                do {
                    v62 = v56 + v61 * 24;
                    v61 = *(uint64_u *)v62;
                } while (v61 != (uint64_t)v44);
                *(uint64_u *)v58 = v47;
                *(uint64_u *)(v58 + 8) = v60;
                v63 = v54 + 32;
                v64 = *(ptr_u *)v63;
                if (v64 != NULL) {
                    sub_14503e5b0(v64);
                    v65 = *(uint64_u *)v63;
                } else {
                    v65 = 0;
                }
                *(uint64_u *)(v58 + 16) = v65;
                *(uint64_u *)v62 = v57;
                v57 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v58 = v47;
                *(uint64_u *)(v58 + 8) = v60;
                v66 = v54 + 32;
                v67 = *(ptr_u *)v66;
                if (v67 == NULL) {
                    v68 = 0;
                } else {
                    sub_14503e5b0(v67);
                    v68 = *(uint64_u *)v66;
                }
                *(uint64_u *)(v58 + 16) = v68;
            }
            sub_145e57590(v59, v40, (void *)a2 + 24);
            *(uint64_u *)v55 = v57;
        } else {
            *(uint64_u *)v55 = 0xffffffffffffffff;
            *(uint64_u *)(v54 + 24) = v40;
            v69 = (struct s_14503e5b0_0 *)a2->f0x18_64;
            if (v69 == NULL) {
                v70 = 0;
                *(uint64_u *)(v54 + 32) = v70;
            } else {
                sub_14503e5b0(v69);
                v71 = a2->f0x18_64;
                *(uint64_u *)(v54 + 32) = v71;
            }
        }
    }
L_b38:
    v72 = (struct s_14458b270_32 *)a2->f0x8_64;
    if (v72 != NULL) {
        v72->f0x8_32 = v72->f0x8_32 + 1;
    }
    v73 = (struct s_14458b270_32 *)a2->f0x10_64;
    if (v73 != NULL) {
        v74 = v73->f0x8_32;
        v73->f0x8_32 = v74 - 1;
        if (v74 == 1) {
            sub_140eaf320(v73);
            v75 = *(ptr_u *)&g_14abcc310;
            VCALL(v75, 12)(v75, v73);
            v72 = (struct s_14458b270_32 *)a2->f0x8_64;
        }
    }
    a2->f0x10_64 = (uint64_t)v72;
    return (struct s_14503e5b0_0 *)a2->f0x18_64;
}
