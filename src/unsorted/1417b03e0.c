#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b03e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140053840.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140c8f730.h"
#include "unsorted/140e52910.h"
#include "unsorted/1416d0290.h"
#include "unsorted/141cc8340.h"
#include "unsorted/141d11290.h"
#include "unsorted/141d96ee0.h"
#include "unsorted/143a06460.h"
#include "unsorted/143a219d0.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/145647140.h"

void sub_1417b03e0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v4, v8, v10, v14, v16, v34;
    uint32_t v2, v3, v6, v9, v11, v13, v17, v18, v20, v24, v33, v36, v39, v42, v43, v45, v48, v49, v56,
        v58, v61, v62, v63, v67, v68, v69, v70, v71, v73, v75, v76, v77, v83, v87, v88, v89, v92, v93;
    struct s_1417b03e0_32 *v5;
    void *v7, *v15, *v21, *v22, *v25, *v44, *v50, *v51, *v53, *v55;
    struct s_1417b03e0_33 *v12;
    uint64_t v19, v27, v28, v31, v32, v35, v40, v46, v59, v64, v65, v72, v74, v78, v79, v80, v81, v85,
        v86, v90, v95, v96, v97;
    struct s_1417b03e0_35 *v23;
    struct s_1417b03e0_36 *v26;
    struct s_1417b03e0_37 *v29, *v30;
    bool v37;
    struct s_1417b03e0_38 *v38;
    struct s_1417b03e0_39 *v41;
    struct s_1417b03e0_40 *v47;
    struct s_1417b03e0_41 *v52;
    struct s_1417b03e0_42 *v54;
    struct s_1417b03e0_43 *v57;
    struct s_1417b03e0_44 *v60;
    struct s_1417b03e0_45 *v66;
    struct s_1417b03e0_46 *v82, *v84;
    struct s_141d11290_2 *v91;
    uint8_t v94;
    uint8_t local_4088[16];
    uint8_t local_4078[112];
    uint8_t local_4008[12184];
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    sub_1400fd6e0(&g_14ab4e8d0);
    sub_140c900f0(0x48353d97, 0x1000003);
    v1 = *(uint32_u *)&g_1491aca14;
    v2 = *(uint32_u *)&g_1491aca18;
    v3 = (v2 >> 31) & v2;
    v4 = v3 + v1;
    v5 = (struct s_1417b03e0_32 *)sub_141cc8340();
    v6 = v5->f0x4_32;
    if (v6 != 0) {
        v7 = (void *)v5->f0x8_64;
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7 + ((uint64_t)(v6 - 1) << 3) + 4);
            if (((uint32_t)v8 >> 30) & 1) {
                v9 = 128 - (v1 > 127 ? 128 : v1);
                v4 = v3 < v9 ? v3 : v9;
            } else if (v8 < 0) {
                v10 = (v1 < 128 ? v1 : 128) - (*(uint32_u *)&g_1491aca18 & 0x7fffffff);
                v4 = ~(v10 >> 31) & v10;
            }
        }
    }
    if (v4 >= 1) {
        v11 = 0;
        do {
            v12 = (struct s_1417b03e0_33 *)sub_141cc8340();
            v13 = v12->f0x4_32;
            v14 = v11;
            if (v13 != 0) {
                v15 = (void *)v12->f0x8_64;
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15 + ((uint64_t)(v13 - 1) << 3) + 4);
                    if (((uint32_t)v16 >> 30) & 1) {
                        v17 = *(uint32_u *)&g_1491aca14;
                        v14 = v17 + v11;
                    } else if (v16 < 0) {
                        v18 = *(uint32_u *)&g_1491aca18 & 0x7fffffff;
                        v14 = v18 + v11;
                    }
                }
            }
            v19 = (int64_t)v14 << 3;
            v20 = *(uint32_u *)(g_1491aca1c + v19);
            v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v22 = v21 + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v22 + 8) != (uint16_t)(v20 >> 16)) {
                v23 = NULL;
            } else {
                v23 = *(ptr_u *)v22;
            }
            v24 = *(uint32_u *)(g_1491aca20 + v19);
            v25 = v21 + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                v26 = NULL;
            } else {
                v26 = *(ptr_u *)v25;
            }
            if (v23 == NULL) goto continue_1417b0591;
            if (v23->f0x10_32 == 0) goto continue_1417b0591;
            v27 = VCALL(v23, 22)(v23, v24 >> 16, v20 >> 16);
            if (v26 == NULL) goto continue_1417b0591;
            if ((uint8_t)v27 == 0 || v26->f0x10_32 == 0) goto continue_1417b0591;
            if ((uint8_t)VCALL(v26, 22)(v26)   == 0) goto continue_1417b0591;
            v28 = sub_144f8c2c0(v23);
            v29 = *(ptr_u *)&g_14ab4e8f8;
            if (((v29 == NULL) | (v28 == 0)) != 0) goto continue_1417b0591;
            v30 = NULL;
            do {
                v31 = v29->f0x20_64;
                if (v31 < v28 || (v31 <= v28 && (int32_t)v29->f0x28_32 <= -2)) {
                    v29 = (struct s_1417b03e0_37 *)(v29->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v30 = v29;
                    v29 = (struct s_1417b03e0_37 *)v29->f0x10_64;
                }
            } while (v29 != NULL);
            if (v30 == NULL) goto continue_1417b0591;
            v32 = v30->f0x20_64;
            if (v28 >= v32 && (v28 > v32 || (int32_t)v30->f0x28_32 <= -1)) {
                sub_143a06460(v30, v23, v26);
            }
        continue_1417b0591:
            v33 = v11 + 1;
            v11 = v33;
        } while (v11 != (uint32_t)(v4 < 128 ? v4 : 128));
    }
    *(uint64_u *)&local_4088[8] = 512;
    v34 = (uint32_t)sub_140c8fd10();
    if (v34 < 1) {
        v35 = 0;
    } else {
        *(uint64_u *)&local_70[32] = 0;
        v36 = 0;
        do {
            v37 = v36 == 0;
            v38 = (struct s_1417b03e0_38 *)sub_141d96ee0(v36);
            v39 = v38->f0x0_32;
            v40 = (uint64_t)v39 & 0x1ffff;
            if (v40 == 0x1ffff) goto continue_b72;
            v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
            if (v41 == NULL) goto continue_b72;
            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            if (((v42 >> 17) & 0x3ff) != v39 >> 22) goto continue_b72;
            v43 = v41->f0x30_32;
            if ((v42 & v43) != v43) goto continue_b72;
            v44 = (void *)v41->f0x0_64;
            if (v44 == NULL) goto continue_b72;
            v45 = v38->f0x4_32;
            v46 = (uint64_t)v45 & 0x1ffff;
            if (v46 == 0x1ffff) goto continue_b72;
            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
            if (v47 == NULL) goto continue_b72;
            v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
            if (((v48 >> 17) & 0x3ff) != v45 >> 22 || (v49 = v47->f0x30_32, (v48 & v49) != v49)) goto continue_b72;
            v50 = (void *)v47->f0x0_64;
            if (v50 == NULL) goto continue_b72;
            v51 = v50 + (uint32_t)v46 * v47->f0x8_32;
            v52 = *(ptr_u *)(v51 + 56);
            if (v52 == NULL) goto continue_b72;
            if (v52->f0x10_32 == 0) goto continue_b72;
            v53 = v44 + (uint32_t)v40 * v41->f0x8_32;
            v54 = *(ptr_u *)(v53 + 56);
            if (v54 == NULL) {
                if (v37) {
                    v55 = v53;
                    goto L_b71;
                }
            } else if (((v54->f0x10_32 == 0) & (v36 != 0)) == 0) {
                v55 = v53;
                goto L_b71;
            }
            *(ptr_u *)&local_70[40] = v51;
            v56 = 0;
            for (;;) {
                v57 = (struct s_1417b03e0_43 *)sub_141d96ee0(v56);
                v58 = v57->f0x0_32;
                v59 = (uint64_t)v58 & 0x1ffff;
                if (v59 == 0x1ffff) {
                    v55 = NULL;
                } else {
                    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                    if (v60 == NULL) {
                        v55 = NULL;
                    } else {
                        v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                        v62 = v60->f0x30_32;
                        v55 = (void *)((((v58 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v62) ^ v62)) != 0 ? 0 : v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64);
                    }
                }
                v63 = v57->f0x4_32;
                v51 = *(ptr_u *)&local_70[40];
                v64 = (uint64_t)v63 & 0x1ffff;
                if (v64 == 0x1ffff) {
                    v65 = 0;
                } else {
                    v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                    if (v66 == NULL) {
                        v65 = 0;
                    } else {
                        v67 = *(uint32_u *)(v66->f0x28_64 + (v64 << 2));
                        v68 = v66->f0x30_32;
                        v65 = (((v63 >> 22) ^ ((v67 >> 17) & 0x3ff)) | ((v67 & v68) ^ v68)) != 0 ? 0 : v66->f0x8_32 * (uint32_t)v64 + v66->f0x0_64;
                        v51 = *(ptr_u *)&local_70[40];
                    }
                }
                if (v55 != NULL && v65 == (uint64_t)v53) break;
                v69 = v56 + 1;
                if (v36 + v37 == v69) {
                    v55 = v53;
                    break;
                }
                v56 = v69;
            }
        L_b71:
            v70 = *(uint64_u *)&local_70[32];
            v71 = v70 + 1;
            *(uint32_u *)&local_4088[12] = v71;
            v72 = (uint64_t)local_4078 + (uint64_t)v70 * 24;
            *(ptr_u *)v72 = v55;
            *(ptr_u *)(v72 + 8) = v51;
            *(uint32_u *)(v72 + 16) = v36;
            *(uint64_u *)&local_70[32] = v71;
        continue_b72:
            v73 = v36 + 1;
            v36 = v73;
        } while (v36 != (uint32_t)v34);
        v35 = *(uint32_u *)&local_70[32];
    }
    sub_143a219d0(local_4078, local_4008 + v35 * 24 - 112, v35);
    *(uint64_u *)&local_4008[12176] = 512;
    __chkstk();
    v74 = (uint64_t)local_4088 - ((uint64_t)(((int64_t)v34 << 3) + 15) & 0xfffffffffffffff0);
    v75 = *(uint32_u *)&local_4088[12];
    if (v75 == 0) {
        sub_140c8fea0(0x48353d97, 3);
    } else {
        v76 = 0;
        v77 = v75;
        do {
            v78 = v76;
            v79 = *(uint64_u *)(local_4078 + v78 * 24);
            v80 = 0;
            do {
                v81 = (uint64_t)local_4078 + (uint64_t)(uint32_t)(v78 + v80) * 24;
                if (*(uint64_u *)v81 != v79) break;
                *(uint64_u *)(v74 + (v80 << 3)) = *(uint64_u *)(v81 + 8);
                v80 = v80 + 1;
            } while ((uint32_t)(v78 + v80) < v77);
            v82 = *(ptr_u *)&g_14ab4e8f8;
            v83 = v76 + (uint32_t)v80;
            if (v82 == NULL) goto continue_b80;
            v84 = NULL;
            do {
                v85 = v82->f0x20_64;
                if (v85 < v79 || (v85 <= v79 && (int32_t)v82->f0x28_32 <= -2)) {
                    v82 = (struct s_1417b03e0_46 *)(v82->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v84 = v82;
                    v82 = (struct s_1417b03e0_46 *)v82->f0x10_64;
                }
            } while (v82 != NULL);
            if (v84 == NULL) goto continue_b80;
            v86 = v84->f0x20_64;
            if (v79 < v86 || (v79 <= v86 && (int32_t)v84->f0x28_32 > -1)) goto continue_b80;
            if ((uint8_t)sub_1416d0290(v84, v74, v80) == 0) {
                v87 = *(uint32_u *)&local_4008[12180];
                *(uint32_u *)&local_4008[12180] = v87 + 1;
                *(ptr_u *)(local_4008 + ((uint64_t)v87 << 3) + 0x2f98) = v84;
            }
        continue_b80:
            v88 = *(uint32_u *)&local_4088[12];
            v76 = v83;
            v77 = v88;
        } while (v76 < v77);
        v89 = *(uint32_u *)&local_4008[12180];
        sub_140c8fea0(0x48353d97, 3);
        if (v89 != 0) {
            v90 = 0;
            do {
                v91 = *(ptr_u *)(local_4008 + (v90 << 3) + 0x2f98);
                sub_141d11290(&g_14ab4e8f8, local_70, v91);
                sub_1404fa330(&g_14ab4e8d0, 0);
                v92 = (uint32_t)(((uint64_t)v91 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                v93 = *(uint32_u *)&g_14ab4e800 <= v92 ? 0xffffffff : v92;
                v90 = v90 + 1;
                v94 = (uint8_t)v93 & 0x1f;
                v95 = v93 >> 5 << 2;
                v96 = *(uint64_u *)&g_14ab4e7e8 + v95;
                *(uint32_u *)v96 = *(uint32_u *)v96 & rol32(0xfffffffe, v94);
                v97 = *(uint64_u *)&g_14ab4e7f0 + v95;
                *(uint32_u *)v97 = *(uint32_u *)v97 | shl32(1, v94);
            } while (v89 != v90);
        }
    }
    sub_140522430(&g_14ab4e8d0);
    return;
}
