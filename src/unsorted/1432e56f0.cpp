#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e56f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004850.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140117f00.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/140371ae0.h"
#include "unsorted/140440e30.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/141cc8010.h"
#include "unsorted/142011280.h"
#include "unsorted/142471420.h"
#include "unsorted/143774630.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144f43730.h"
#include "unsorted/144f66800.h"
#include "unsorted/1450e6310.h"
#include "unsorted/14524b160.h"
#include "unsorted/145373ee0.h"

int8_t class_1463df690::vf4()
{
    uint64_t v1, v7, v13, v14, v17, v18, v20, v23, v47, v52, v58, v59, v62, v73;
    struct s_1432e56f0_33 *v2;
    struct s_1432e56f0_34 *v3, *v9;
    uint32_t v4, v8, v15, v16, v22, v26, v28, v29, v31, v32, v34, v35, v36, v37, v38, v42, v44, v45, v46,
        v49, v53, v60, v61, v63, v64, v66, v68, v69, v70, v71, v72;
    void *v5, *v6, *v11, *v12, *v24, *v25, *v27, *v30, *v33, *v41, *v43, *v50, *v51, *v56, *v57, *v65,
        *v67;
    int32_t v10, v55;
    struct s_1432e56f0_32 *v19;
    struct s_1432e56f0_35 *v21;
    struct s_1432e56f0_36 *v39;
    struct s_1432e56f0_37 *v40;
    struct s_1432e56f0_38 *v48;
    struct s_1432e56f0_39 *v54;
    struct s_1432e56f0_41 *v74;
    uint8_t local_2b8[44];
    uint8_t local_28c[28];
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[8];
    uint8_t local_240[512];

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)(this->f0x10_64 + 8),   &v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        v3 = NULL;
    } else {
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = NULL;
                goto L_b19;
            }
            v5 = (void *)v2->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_1404a22b0_33 *)(((char *)(v6)) + v8));
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    v3 = NULL;
                    goto L_b19;
                }
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) {
                v3 = NULL;
                goto L_b19;
            }
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_1404a22b0_33 *)(((char *)(v12)) + v16));
                v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v1) break;
                if (v17 > v1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v3 = NULL;
                    goto L_b19;
                }
            }
        }
        if (v9 == NULL) {
            v3 = NULL;
        } else {
            v3 = v9->f0x19_8 != 0 ? v9 : NULL;
        }
    }
L_b19:
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, *(uint64_u *)(this->f0x10_64 + 8),   &v18);
    v19 = (struct s_1432e56f0_32 *)this->f0x10_64;
    if (v19->f0xa8_8 == 1 && *(uint8_t *)&g_1492e32e0 == 1) {
        if (v3 == NULL) {
            sub_145373ee0(local_268, ((void *)("%s_lo")), v19->f0x8_64);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, local_268,   &v18);
        } else {
            sub_1432e5be0(((struct s_1432e5be0_0 *)(v3)), local_248);
            v18 = *(uint64_u *)local_248;
        }
    }
    *(uint64_u *)local_248 = 128;
    *(ptr_u *)&local_28c[20] = this;
    v20 = this->f0x10_64;
    *(uint64_u *)&local_28c[4] = v20;
    v21 = (struct s_1432e56f0_35 *)sub_14036b6c0(((void *)(v20)));
    v22 = v21->f0x4_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = (void *)v21->f0x8_64;
        v25 = *(ptr_u *)&g_14abcc548;
        v26 = *(uint32_u *)&g_14abcc550;
        v27 = *(ptr_u *)&g_14abcc538;
        v28 = *(uint32_u *)&g_14abcc4c4 & 0x3f;
        *(uint32_u *)&local_28c[16] = *(uint32_u *)&g_14abcc4c0;
        v29 = 0;
        v30 = v24;
        v23 = 0;
        do {
            if (v29 != 128) {
                v31 = *(uint32_u *)v30;
                v32 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)(v31 % v26) << 2));
                for (;;) {
                    if (v32 == -1) break;
                    v33 = ((char *)(v27)) + (uint64_t)v32 * 12;
                    if (*(uint32_u *)v33 != v31) goto continue_1432e58ec;
                    v34 = *(uint32_u *)(((char *)(v33)) + 4);
                    if (v34 == -1) break;
                    v35 = v34 & 0x3fffff;
                    if (v35 == 0x3fffff) break;
                    sub_144d9edb0(*(uint32_u *)&local_28c[16], local_28c, v35 | (v28 << 22));
                    v36 = *(uint32_u *)local_28c;
                    v37 = v23 + 1;
                    *(uint32_u *)&local_248[4] = v37;
                    *(uint32_u *)(local_2b8 + ((uint64_t)(uint32_t)v23 << 2) + 120) = v36;
                    v29 = v37;
                    v23 = v37;
                    break;
                continue_1432e58ec:
                    v32 = *(uint32_u *)(((char *)(v33)) + 8);
                }
            }
            v30 = ((char *)(v30)) + 4;
        } while ((uint64_t)v30 != (uint64_t)v24 + ((uint64_t)v22 << 2));
    }
    v38 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((v18 % *(uint32_u *)&g_14a92e938) << 2));
    if (v38 == -1) {
        v39 = ((struct s_1432e56f0_36 *)(*(ptr_u *)&local_28c[20]));
        v40 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
    } else {
        v41 = *(ptr_u *)&g_14a92e920;
        v39 = ((struct s_1432e56f0_36 *)(*(ptr_u *)&local_28c[20]));
        v42 = v38;
        for (;;) {
            v43 = ((char *)(v41)) + ((uint64_t)v42 << 4);
            if (*(uint64_u *)v43 == v18) break;
            v44 = *(uint32_u *)(((char *)(v43)) + 12);
            if (v44 == -1) {
                v40 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
                goto L_b48;
            }
            v42 = v44;
        }
        v45 = *(uint32_u *)(((char *)(v43)) + 8);
        if (v45 == -1) {
            v40 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
        } else {
            v46 = v45 & 0x3fffff;
            if (v46 == 0x3fffff) {
                v40 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
            } else {
                sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_26c, ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | v46);
                sub_1450e6310(local_26c);
                v40 = (struct s_1432e56f0_37 *)v39->f0x10_64;
            }
        }
    }
L_b48:
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v40->f0x8_64,   &v47);
    v48 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (((v47 == 0) | (v48 == NULL)) == 0) {
        if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
            v49 = v48->f0x14_32;
            if (v49 == 0) goto L_b76;
            v50 = (void *)v48->f0x18_64;
            v51 = *(ptr_u *)&g_14ab83ec0;
            v52 = 0;
            for (;;) {
                v53 = *(uint32_u *)(((char *)(v50)) + v52);
                v54 = ((struct s_1432e56f0_39 *)(((char *)(v51)) + v53));
                if (*(uint64_u *)((v53 != 0 ? (uint64_t)v54 : (uint64_t)v53) + 32) == v47) break;
                v52 = v52 + 4;
                if ((uint64_t)v49 << 2 == v52) goto L_b76;
            }
        } else {
            v55 = v48->f0x14_32 - 1;
            if (v55 < 0) goto L_b76;
            v56 = (void *)v48->f0x18_64;
            v57 = *(ptr_u *)&g_14ab83ec0;
            v58 = 0;
            v59 = (uint32_t)v55;
            for (;;) {
                v60 = (uint32_t)(v58 + v59) >> 1;
                v61 = *(uint32_u *)(((char *)(v56)) + ((uint64_t)v60 << 2));
                v54 = ((struct s_1432e56f0_39 *)(((char *)(v57)) + v61));
                v62 = *(uint64_u *)((v61 != 0 ? (uint64_t)v54 : (uint64_t)v61) + 32);
                if (v62 == v47) break;
                if (v62 > v47) {
                    v59 = v60 - 1;
                } else {
                    v58 = v60 + 1;
                }
                if ((int32_t)v58 > (int32_t)v59) goto L_b76;
            }
        }
        if (v54 != NULL && v54->f0x19_8 == 1) {
            v63 = *(uint32_u *)(v54->f0x10_64 + 52);
            if (v63 != 0) {
                if ((uint32_t)v23 == 128) {
                    v23 = 128;
                } else {
                    v64 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v63 % *(uint32_u *)&g_14abcc550) << 2));
                    if (v64 != -1) {
                        v65 = *(ptr_u *)&g_14abcc538;
                        v66 = v64;
                        for (;;) {
                            v67 = ((char *)(v65)) + (uint64_t)v66 * 12;
                            if (*(uint32_u *)v67 == v63) break;
                            v68 = *(uint32_u *)(((char *)(v67)) + 8);
                            if (v68 == -1) goto L_b76;
                            v66 = v68;
                        }
                        v69 = *(uint32_u *)(((char *)(v67)) + 4);
                        if (v69 != -1) {
                            v70 = v69 & 0x3fffff;
                            if (v70 != 0x3fffff) {
                                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_28c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v70);
                                v71 = *(uint32_u *)local_28c;
                                v72 = v23 + 1;
                                *(uint32_u *)&local_248[4] = v72;
                                *(uint32_u *)(local_2b8 + ((uint64_t)(uint32_t)v23 << 2) + 120) = v71;
                                v23 = v72;
                            }
                        }
                    }
                }
            }
        }
    }
L_b76:
    *(uint32_u *)local_28c = 0x3fffff;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)(v39->f0x10_64 + 8),   &v73);
    v74 = (struct s_1432e56f0_41 *)sub_1400bf810(v73, local_28c, 0);
    sub_143774630(((struct s_140102430_32 *)(v74)), *(uint32_u *)(v39->f0x10_64 + 444));
    sub_144f43730(v74->f0x5c_32, &local_270);
    sub_14524b160(local_270, ((uint64_t)(local_240)), (uint32_t)v23);
    return 1;
}

void sub_1432e5be0(struct s_1432e5be0_0 *a1, void *a2)
{
    struct s_1432e5be0_32 *v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_1432e5be0_33 *v4;
    struct s_1432e5be0_34 *v6;

    v1 = (struct s_1432e5be0_32 *)a1->f0x10_64;
    if (v1->f0x10_8 != 1) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        v4 = (struct s_1432e5be0_33 *)VCALL(v3, 2)(v3);
        v5 = *(ptr_u *)(a1->f0x10_64 + 24);
        v6 = (struct s_1432e5be0_34 *)VCALL(v5, 2)(v5);
        v2 = *(uint64_u *)(v4->f0x8_64 + ((uint64_t)(v6->f0x4_32 - 1) << 3));
    }
    *(uint64_u *)a2 = v2;
    return;
}
