#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d43000.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140ad4aa0.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/141363800.h"
#include "unsorted/1418f7480.h"
#include "unsorted/1435c4430.h"
#include "unsorted/143811fd0.h"
#include "unsorted/1438187c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144ece550.h"
#include "unsorted/1456c2070.h"

int32_t sub_143d43000(struct s_143d43000_0 *a1, struct s_1456c2070_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143d43000_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v15, v19, v26, v27, v28, v30, v31, v35, v42, v43, v44, v48, v51, v52,
        v54, v56, v57, v58, v63;
    uint64_t v5, v6, v11, v18, v24, v25, v34, v40, v41, v49, v53, v59, v60, v61;
    struct s_143d43000_33 *v7;
    void *v10, *v16, *v17, *v22, *v23, *v33, *v39, *v45, *v46, *v50;
    struct s_143d43000_34 *v12;
    struct s_143d43000_35 *v13;
    struct s_143d43000_36 *v14, *v20;
    int32_t v21, v37;
    struct s_143d43000_37 *v29, *v32, *v38;
    struct s_143d43000_38 *v36;
    struct s_143d43000_40 *v47;
    struct s_143d43000_41 *v55;
    bool v62;
    uint8_t local_888[64];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    v1 = (struct s_143d43000_32 *)a1->f0x290_64;
    *(uint64_u *)&local_888[56] = a4;
    *(uint64_u *)&local_888[48] = a3;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144ece580(a1->f0x8_64) == 0) {
        return 0;
    }
    v2 = v1->f0xc_32;
    *(uint32_u *)&local_888[44] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    v3 = v2;
    while (v3 != 0) {
        if ((void *)&v1->f0x8_32 == local_848) goto continue_b68;
        v4 = v1->f0x8_32;
        if (v4 != 256) {
            *(uint32_u *)local_848 = v4;
            v1->f0x8_32 = 256;
            *(uint32_u *)&local_848[4] = v3;
            v1->f0xc_32 = 0;
        } else {
            memcpy(local_840, (void *)v1 + 16, (uint64_t)v3 << 3);
            v5 = v1->f0x8_64;
            v1->f0x8_32 = 256;
            *(uint64_u *)local_848 = v5;
            v1->f0xc_32 = 0;
            if ((uint32_t)(v5 >> 32) == 0) goto continue_b68;
            v3 = v5 >> 32;
        }
        v6 = (uint64_t)local_840;
        for (;;) {
            v7 = *(ptr_u *)v6;
            v8 = a1->f0x2ac_32;
            if (v8 != 0) {
                v9 = v7->f0x20_32;
                v10 = (void *)a1->f0x2b0_64;
                v11 = (uint64_t)v8 << 3;
                while (*(uint32_u *)v10 != v9) {
                    if (*(uint32_u *)(v10 + 4) != v9) goto continue_143d430e6;
                    v12 = (struct s_143d43000_34 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    v13 = *(ptr_u *)&g_14ab83eb8;
                    if (v13 == NULL) {
                        v14 = NULL;
                    } else if (v9 == 0) {
                        v14 = NULL;
                    } else {
                        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
                            v15 = v13->f0x14_32;
                            if (v15 == 0) {
                                v14 = NULL;
                                goto L_b34;
                            }
                            v16 = (void *)v13->f0x18_64;
                            v17 = *(ptr_u *)&g_14ab83ec0;
                            v18 = 0;
                            for (;;) {
                                v19 = *(uint32_u *)(v16 + v18);
                                v20 = v17 + v19;
                                if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v9) break;
                                v18 = v18 + 4;
                                if ((uint64_t)v15 << 2 == v18) {
                                    v14 = NULL;
                                    goto L_b34;
                                }
                            }
                        } else {
                            v21 = v13->f0x14_32 - 1;
                            if (v21 < 0) {
                                v14 = NULL;
                                goto L_b34;
                            }
                            v22 = (void *)v13->f0x18_64;
                            v23 = *(ptr_u *)&g_14ab83ec0;
                            v24 = 0;
                            v25 = (uint32_t)v21;
                            for (;;) {
                                v26 = (uint32_t)(v24 + v25) >> 1;
                                v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2));
                                v20 = v23 + v27;
                                v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                                if (v28 == v9) break;
                                if (v28 > v9) {
                                    v25 = v26 - 1;
                                } else {
                                    v24 = v26 + 1;
                                }
                                if ((int32_t)v24 > (int32_t)v25) {
                                    v14 = NULL;
                                    goto L_b34;
                                }
                            }
                        }
                        if (v20 != NULL) {
                            v14 = v20->f0x19_8 == 0 ? NULL : v20;
                        } else {
                            v14 = NULL;
                        }
                    }
                L_b34:
                    sub_1438187c0(v12->f0x10_64, a1, v14);
                    v29 = *(ptr_u *)&g_14ab83eb8;
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)v10;
                        if (v30 != 0) {
                            if (v29->f0x20_8 != 1 || v29->f0x21_8 == 1) {
                                v31 = v29->f0x14_32;
                                if (v31 == 0) goto L_b55;
                                v32 = (struct s_143d43000_37 *)v29->f0x18_64;
                                v33 = *(ptr_u *)&g_14ab83ec0;
                                v34 = 0;
                                for (;;) {
                                    v35 = *(uint32_u *)((void *)v32 + v34);
                                    v36 = v33 + v35;
                                    if (*(uint32_u *)((v35 != 0 ? (uint64_t)v36 : (uint64_t)v35) + 32) == v30) break;
                                    v34 = v34 + 4;
                                    if ((uint64_t)v31 << 2 == v34) goto L_b55;
                                }
                            } else {
                                v37 = v29->f0x14_32 - 1;
                                if (v37 < 0) goto L_b55;
                                v38 = (struct s_143d43000_37 *)v29->f0x18_64;
                                v39 = *(ptr_u *)&g_14ab83ec0;
                                v40 = 0;
                                v41 = (uint32_t)v37;
                                for (;;) {
                                    v42 = (uint32_t)(v40 + v41) >> 1;
                                    v43 = *(uint32_u *)((void *)v38 + ((uint64_t)v42 << 2));
                                    v36 = v39 + v43;
                                    v44 = *(uint32_u *)((v43 != 0 ? (uint64_t)v36 : (uint64_t)v43) + 32);
                                    if (v44 == v30) break;
                                    if (v44 > v30) {
                                        v41 = v42 - 1;
                                    } else {
                                        v40 = v42 + 1;
                                    }
                                    if ((int32_t)v40 > (int32_t)v41) goto L_b55;
                                }
                            }
                            if (v36 != NULL && v36->f0x19_8 == 1) {
                                sub_1438187c0(v12->f0x10_64, a1, v36);
                            }
                        }
                    }
                L_b55:
                    sub_141363a20(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40), 24);
                    v45 = v10 + 8;
                    memmove(v10, v45, ((uint64_t)a1->f0x2ac_32 << 3) + a1->f0x2b0_64 - (uint64_t)v45);
                    a1->f0x2ac_32 = a1->f0x2ac_32 - 1;
                    goto L_b56;
                continue_143d430e6:
                    if (v11 == 8) goto L_b56;
                    v10 = v10 + 8;
                    v11 = v11 - 8;
                }
                v46 = *(ptr_u *)&local_888[48];
                *(uint8_t *)v46 = *(uint8_t *)v46 | 0x40;
            }
        L_b56:
            v47 = *(ptr_u *)(sub_144ece580(a1->f0x8_64) + 40);
            if (v47 != NULL) {
                if ((uint8_t)sub_1435c4430(v47->f0x854_32, v47->f0x858_64, v7->f0x20_32) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_888[56] = 1;
                }
            }
            sub_1456c2070(sub_144ece580(a1->f0x8_64), v7, a2);
            v48 = a1->f0x2cc_32;
            if (v48 != a1->f0x2c8_32) {
                v49 = v48;
                v50 = (void *)a1->f0x2d0_64;
            } else {
                v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                v50 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                v52 = a1->f0x2cc_32;
                if (v52 != 0) {
                    memcpy(v50, a1->f0x2d0_64, (uint64_t)v52 << 3);
                }
                v53 = a1->f0x2d0_64;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                a1->f0x2d0_64 = (uint64_t)v50;
                a1->f0x2c8_32 = v51;
                v49 = a1->f0x2cc_32;
            }
            a1->f0x2cc_32 = v49 + 1;
            *(ptr_u *)(v50 + ((uint64_t)(uint32_t)v49 << 3)) = v7;
            if (v6 != (uint64_t)local_888 + ((uint64_t)v3 << 3) + 64) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
        v1 = (struct s_143d43000_32 *)a1->f0x290_64;
    continue_b68:
        v54 = v1->f0xc_32;
        v3 = v54;
    }
    v1->f0x8_64 = 256;
    v55 = *(ptr_u *)&g_1492e1398;
    v56 = ((uint64_t)v1 - v55->f0x0_64) / v55->f0x8_32;
    v57 = (*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
    v58 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
    v59 = v55->f0x20_64;
    v55->f0x10_32 = v55->f0x10_32 - 1;
    v60 = v58 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v55->f0x28_64 + (v60 << 2)) = ((uint32_t)v59 & 0x1ffff) | (v58 & 0xfffe0000);
        v61 = v55->f0x20_64;
        v62 = v59 == v61;
        v55->f0x20_64 = v62 ? ((v59 & 0xffffffff00000000) | v60) + 0x100000000 : v61;
        if (v59 != v61) {
            v59 = v62 ? v59 : v61;
        } else {
            break;
        }
    }
    if (v55->f0x18_64 != 0) {
        sub_140189080(v55, v1);
    }
    v63 = *(uint32_u *)&local_888[44];
    a1->f0x290_64 = 0;
    return v63;
}
