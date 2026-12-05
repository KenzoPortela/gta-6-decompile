#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144090b10.h"
#include "unsorted/140004c60.h"
#include "unsorted/1400059c0.h"
#include "unsorted/14000d780.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/145175fc0.h"
#include "unsorted/145177040.h"
#include "unsorted/145403670.h"

struct s_144090b10_0 *sub_144090b10(struct s_144090b10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5, v12, v35, v36;
    uint64_t v2, v3, v4, v8, v10, v11, v14, v18, v19, v22, v23, v26, v27, v30, v31, v33;
    struct s_144090b10_32 *v6, *v7, *v13;
    int32_t v9, v24, v28;
    void *v15, *v16, *v25, *v29, *v32, *v34, *v37;
    struct class_1465a2830 *v17;
    struct s_144090f40_0 *v20;
    struct class_1465a20d0 *v21;
    uint8_t local_50[16];

    sub_1402a6b50(a1, a2, a3);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v1 = (uint32_t)a3 - 4;
    if (v1 > 13) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint64_u *)local_50 = 1;
        sub_145403670(((char *)((void *)a1)) + 24, local_50);
        sub_140194af0(local_50);
        v2 = *(uint64_u *)local_50;
        v3 = v2 + (uint64_t)local_50;
        if (((v3 == 0) | (v2 == 1)) != 0) {
            return a1;
        }
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) != 0) {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 == 0) {
                return a1;
            }
            v6 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v7 = v6;
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            while (v7->f0x0_64 != v3) {
                if (v8 == 24) {
                    v9 = v5;
                    goto L_b40;
                }
                v7 = ((struct s_14000d780_32 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            }
            v9 = v5;
            v7->f0x10_8 = 0;
            goto L_b40;
        }
        sub_144d9c130(v3);
        break;
    case 1:
        *(uint64_u *)local_50 = 1;
        sub_145403670(((char *)((void *)a1)) + 24, local_50);
        sub_140194af0(local_50);
        v10 = *(uint64_u *)local_50;
        v3 = v10 + (uint64_t)local_50;
        if (((v3 == 0) | (v10 == 1)) != 0) {
            return a1;
        }
        v11 = *(uint64_u *)&g_149e4ff18;
        if (((v11 <= v3) & (v11 != 0) & (v11 + 0x1000000 > v3)) != 0) {
            v12 = *(uint32_u *)&g_149e4ff10;
            if (v12 == 0) {
                return a1;
            }
            v6 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v13 = v6;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            while (v13->f0x0_64 != v3) {
                if (v14 == 24) {
                    v9 = v12;
                    goto L_b40;
                }
                v13 = ((struct s_14000d780_32 *)(((char *)((void *)v13)) + 24));
                v14 = v14 - 24;
            }
            v9 = v12;
            v13->f0x10_8 = 0;
            goto L_b40;
        }
        sub_144d9c130(v3);
        break;
    case 2: case 3: case 4: case 8: case 10: case 11:
        break;
    case 5:
        v15 = (void *)sub_144f97130(64);
        if (v15 != NULL) {
            *(v256_u *)(((char *)(v15)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v15);
        break;
    case 6:
        v16 = (void *)sub_144f97130(32);
        if (v16 != NULL) {
            *(v256_u *)v16 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v16);
        break;
    case 7:
        v17 = (struct class_1465a2830 *)sub_1402a7d90();
        if (v17 != NULL) {
            ((struct class_1465a2830 *)(v17))->ctor();
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v17);
        v18 = a1->f0x18_64;
        v19 = v18 != 1 ? (uint64_t)&a1->f0x18_64 + v18 : 0;
        *(uint32_u *)(v19 + 20) = a2;
        *(uint8_t *)(v19 + 17) = 0;
        v20 = ((struct s_14035c1a0_32 *)(*(ptr_u *)(v19 + 8)));
        if (v20 != NULL) {
            sub_144090f40(v20);
        }
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v21 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v22 = *(uint64_u *)&g_149e4ff20;
            v23 = (v22 + 7) & 0xfffffffffffffff8;
            if (v23 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v21 = (struct class_1465a20d0 *)(v23 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v24 = *(uint32_u *)&g_149e4ff10;
            v25 = *(ptr_u *)&g_149e4ff08;
            v26 = v23 - v22 + 64;
            if ((uint32_t)v24 != *(uint32_u *)&g_149e4ff14) {
                v27 = (uint32_t)v24;
            } else {
                v28 = v24 + 16;
                if (v24 == -16) {
                    v29 = NULL;
                    v30 = 0;
                } else {
                    v29 = (void *)sub_144d9c140(8, ((int64_t)v28 << 3) + ((int64_t)v28 << 4));
                    v30 = v28;
                }
                *(ptr_u *)&local_50[8] = v25;
                v31 = ((int64_t)v24 << 3) + ((int64_t)v24 << 4);
                memcpy(v29, v25, v31);
                do {
                    v32 = ((char *)(v29)) + v31;
                    if (v32 != NULL) {
                        *(uint128_u *)v32 = 0;
                        *(uint8_t *)(((char *)(v32)) + 16) = 0;
                    }
                    v31 = v31 + 24;
                } while ((v30 << 3) + (v30 << 4) != v31);
                v33 = *(uint64_u *)&local_50[8];
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)&g_149e4ff14 = v28;
                *(ptr_u *)&g_149e4ff08 = v29;
                v27 = *(uint32_u *)&g_149e4ff10;
                v25 = v29;
            }
            *(uint32_u *)&g_149e4ff10 = v27 + 1;
            v34 = ((char *)(v25)) + (uint64_t)(uint32_t)v27 * 24;
            *(ptr_u *)v34 = v21;
            *(uint64_u *)(((char *)(v34)) + 8) = v26;
            *(uint8_t *)(((char *)(v34)) + 16) = 1;
            v35 = *(uint32_u *)&local_50[3];
            *(uint32_u *)(((char *)(v34)) + 17) = *(uint32_u *)local_50;
            *(uint32_u *)(((char *)(v34)) + 20) = v35;
            sub_144ec6670();
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v26;
        }
        if (v21 != NULL) {
            ((struct class_1465a20d0 *)(v21))->ctor_5(3);
        }
        sub_145177040(((char *)((void *)a1)) + 24, v21);
        break;
    case 12: case 13:
        a1->f0x10_64 = 0;
        break;
    default:
        __unreachable();
    }
    return a1;
L_b40:
    if (v9 < 1) {
        return a1;
    }
    v36 = v9 - 1;
    v37 = ((char *)((void *)v6)) + (uint64_t)v36 * 24;
    if (*(uint64_u *)v37 != v3) {
        return a1;
    }
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v37)) + 8);
    *(uint32_u *)&g_149e4ff10 = v36;
    return a1;
}

void sub_144090f40(struct s_144090f40_0 *a1)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = a1->f0x18_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
    v3 = a1->f0x14_32 & 0x7fffffff;
    sub_144090f70(v2, ((char *)(v2)) + (v3 << 3), v3); return;
}

void sub_144090f70(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v4, v7, v8, v10, v11, v12, v13, v18, v19, v20, v21, v23, v24, v26, v27, v28, v29, v31,
        v34, v35, v36, v38, v40, v42, v43, v44, v45, v46, v48, v49, v53, v54, v55, v58, v59, v63, v65,
        v70, v71, v76, v77, v81, v82, v87, v89, v91, v94, v97, v105, v107, v109, v110, v113, v116, v118,
        v119, v120, v123, v124, v126, v127;
    void *v2, *v3, *v5, *v17, *v25, *v30, *v33, *v37, *v39, *v50, *v51, *v52, *v56, *v57, *v60, *v61,
        *v62, *v67, *v68, *v69, *v74, *v75, *v85, *v86, *v88, *v93, *v95, *v96, *v103, *v104, *v106, *v112,
        *v114, *v115, *v117, *v122, *v125;
    int64_t v6, v78, v79, v80, v83, v84, v92, v98, v99, v100, v101, v102, v111;
    struct s_144090f70_38 *v9;
    bool v14;
    struct s_144090f70_36 *v15;
    struct s_144090f70_37 *v16;
    struct s_144090f70_32 *v22;
    struct s_144090f70_33 *v32;
    struct s_144090f70_34 *v41;
    struct s_144090f70_35 *v47;
    uint32_t v64, v66, v72, v73, v121;
    struct s_144090f70_39 *v90;
    struct s_144090f70_40 *v108;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                local_68 = (uint64_t)a2;
                *(ptr_u *)&local_60[16] = v2;
                *(uint64_u *)&local_60[8] = a3;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3;
                v5 = ((char *)(a1)) + v4;
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = *(uint64_u *)v5;
                    v8 = *(uint64_u *)a1;
                    v9 = ((struct s_140050480_35 *)(((char *)(v5)) + v7));
                    if (*(uint32_u *)((v7 == 1 ? 0 : (uint64_t)v9) + 20) < *(uint32_u *)((v8 == 1 ? 0 : v8 + (uint64_t)a1) + 20)) {
                        sub_1440919c0(v5, a1);
                        v7 = *(uint64_u *)v5;
                        v9 = ((struct s_140050480_35 *)(((char *)(v5)) + v7));
                    }
                    v10 = *(uint64_u *)v3;
                    v11 = local_68;
                    if (*(uint32_u *)((v10 == 1 ? 0 : v10 + (uint64_t)v3) + 20) >= *(uint32_u *)((v7 == 1 ? 0 : (uint64_t)v9) + 20)) goto L_b42;
                    sub_1440919c0(v3, v5);
                    v12 = *(uint64_u *)v5;
                    v13 = *(uint64_u *)a1;
                    v14 = v12 == 1;
                    v15 = ((struct s_140050480_35 *)(((char *)(v5)) + v12));
                    v16 = ((struct s_140050480_35 *)(((char *)(a1)) + v13));
                    v17 = a1;
                } else {
                    v18 = v6 + 1;
                    v19 = *(uint64_u *)a1;
                    v20 = v18 & 0xfffffffffffffff8;
                    v17 = ((char *)(a1)) + v20;
                    v21 = *(uint64_u *)v17;
                    v22 = ((struct s_140050480_35 *)(((char *)(v17)) + v21));
                    if (*(uint32_u *)((v21 == 1 ? 0 : (uint64_t)v22) + 20) < *(uint32_u *)((v19 == 1 ? 0 : v19 + (uint64_t)a1) + 20)) {
                        sub_1440919c0(v17, a1);
                        v21 = *(uint64_u *)v17;
                        v22 = ((struct s_140050480_35 *)(((char *)(v17)) + v21));
                    }
                    v23 = v18 >> 3;
                    v24 = v23 << 4;
                    v25 = ((char *)(a1)) + v24;
                    v26 = *(uint64_u *)v25;
                    if (*(uint32_u *)((v26 == 1 ? 0 : v26 + (uint64_t)v25) + 20) < *(uint32_u *)((v21 == 1 ? 0 : (uint64_t)v22) + 20)) {
                        sub_1440919c0(v25, v17);
                        v27 = *(uint64_u *)v17;
                        v28 = *(uint64_u *)a1;
                        if (*(uint32_u *)((v27 == 1 ? 0 : v27 + (uint64_t)v17) + 20) < *(uint32_u *)((v28 == 1 ? 0 : v28 + (uint64_t)a1) + 20)) {
                            sub_1440919c0(v17, a1);
                        }
                    }
                    v29 = *(uint64_u *)v5;
                    v30 = ((char *)(v5)) - v20;
                    v31 = *(uint64_u *)v30;
                    v32 = ((struct s_140050480_35 *)(((char *)(v5)) + v29));
                    if (*(uint32_u *)((v29 == 1 ? 0 : (uint64_t)v32) + 20) < *(uint32_u *)((v31 == 1 ? 0 : v31 + (uint64_t)v30) + 20)) {
                        sub_1440919c0(v5, v30);
                        v29 = *(uint64_u *)v5;
                        v32 = ((struct s_140050480_35 *)(((char *)(v5)) + v29));
                    }
                    v33 = ((char *)(v5)) + v20;
                    v34 = *(uint64_u *)v33;
                    if (*(uint32_u *)((v34 == 1 ? 0 : v34 + (uint64_t)v33) + 20) < *(uint32_u *)((v29 == 1 ? 0 : (uint64_t)v32) + 20)) {
                        sub_1440919c0(v33, v5);
                        v35 = *(uint64_u *)v5;
                        v36 = *(uint64_u *)v30;
                        if (*(uint32_u *)((v35 == 1 ? 0 : v35 + (uint64_t)v5) + 20) < *(uint32_u *)((v36 == 1 ? 0 : v36 + (uint64_t)v30) + 20)) {
                            sub_1440919c0(v5, v30);
                        }
                    }
                    v37 = ((char *)(v3)) + (-v23 << 3);
                    v38 = *(uint64_u *)v37;
                    v39 = ((char *)(v3)) - v24;
                    v40 = *(uint64_u *)v39;
                    v41 = ((struct s_140050480_35 *)(((char *)(v37)) + v38));
                    if (*(uint32_u *)((v38 == 1 ? 0 : (uint64_t)v41) + 20) < *(uint32_u *)((v40 == 1 ? 0 : v40 + (uint64_t)v39) + 20)) {
                        sub_1440919c0(v37, v39);
                        v38 = *(uint64_u *)v37;
                        v41 = ((struct s_140050480_35 *)(((char *)(v37)) + v38));
                    }
                    v42 = *(uint64_u *)v3;
                    if (*(uint32_u *)((v42 == 1 ? 0 : v42 + (uint64_t)v3) + 20) < *(uint32_u *)((v38 == 1 ? 0 : (uint64_t)v41) + 20)) {
                        sub_1440919c0(v3, v37);
                        v43 = *(uint64_u *)v37;
                        v44 = *(uint64_u *)v39;
                        if (*(uint32_u *)((v43 == 1 ? 0 : v43 + (uint64_t)v37) + 20) < *(uint32_u *)((v44 == 1 ? 0 : v44 + (uint64_t)v39) + 20)) {
                            sub_1440919c0(v37, v39);
                        }
                    }
                    v45 = *(uint64_u *)v5;
                    v46 = *(uint64_u *)v17;
                    v47 = ((struct s_140050480_35 *)(((char *)(v5)) + v45));
                    if (*(uint32_u *)((v45 == 1 ? 0 : (uint64_t)v47) + 20) < *(uint32_u *)((v46 == 1 ? 0 : v46 + (uint64_t)v17) + 20)) {
                        sub_1440919c0(v5, v17);
                        v45 = *(uint64_u *)v5;
                        v47 = ((struct s_140050480_35 *)(((char *)(v5)) + v45));
                    }
                    v48 = *(uint64_u *)v37;
                    v11 = local_68;
                    if (*(uint32_u *)((v48 == 1 ? 0 : v48 + (uint64_t)v37) + 20) >= *(uint32_u *)((v45 == 1 ? 0 : (uint64_t)v47) + 20)) goto L_b42;
                    sub_1440919c0(v37, v5);
                    v49 = *(uint64_u *)v5;
                    v13 = *(uint64_u *)v17;
                    v14 = v49 == 1;
                    v15 = ((struct s_140050480_35 *)(((char *)(v5)) + v49));
                    v16 = ((struct s_140050480_35 *)(((char *)(v17)) + v13));
                }
                if (*(uint32_u *)((v14 ? 0 : (uint64_t)v15) + 20) < *(uint32_u *)((v13 == 1 ? 0 : (uint64_t)v16) + 20)) {
                    sub_1440919c0(v5, v17);
                }
            L_b42:
                v50 = a1;
                v51 = a1;
                for (;;) {
                    a2 = ((char *)(v50)) + v4;
                    if ((uint64_t)a2 <= (uint64_t)a1) {
                        v52 = a2;
                        break;
                    }
                    v53 = *(uint64_u *)(((char *)(a2)) - 8);
                    v54 = *(uint64_u *)a2;
                    v55 = v4 + (uint64_t)v51;
                    v50 = ((char *)(v50)) - 8;
                    v51 = ((char *)(v51)) - 8;
                    if (*(uint32_u *)((v54 == 1 ? 0 : v55 + v54) + 20) != *(uint32_u *)((v53 == 1 ? 0 : v53 + v55 - 8) + 20)) {
                        a2 = ((char *)(v50)) + v4 + 8;
                        v52 = ((char *)(v51)) + v4 + 8;
                        break;
                    }
                }
                v56 = ((char *)(v5)) + 8;
                v57 = v56;
                while ((uint64_t)v56 < v11) {
                    v58 = *(uint64_u *)v56;
                    v59 = *(uint64_u *)a2;
                    if (*(uint32_u *)((v59 == 1 ? 0 : v59 + (uint64_t)v52) + 20) != *(uint32_u *)((v58 == 1 ? 0 : (uint64_t)v57 + v58) + 20)) break;
                    v56 = ((char *)(v56)) + 8;
                    v57 = ((char *)(v57)) + 8;
                }
                v60 = v56;
                v61 = a2;
                for (;;) {
                    v62 = v56;
                    while ((uint64_t)v56 < v11) {
                        v63 = *(uint64_u *)a2;
                        v64 = *(uint32_u *)((v63 == 1 ? 0 : v63 + (uint64_t)a2) + 20);
                        v65 = *(uint64_u *)v56;
                        v66 = *(uint32_u *)((v65 == 1 ? 0 : (uint64_t)v62 + v65) + 20);
                        if (v64 < v66) goto continue_b58;
                        if (v64 > v66) break;
                        if (v56 != v60) {
                            sub_1440919c0(v60, v56);
                        }
                        v60 = ((char *)(v60)) + 8;
                    continue_b58:
                        v56 = ((char *)(v56)) + 8;
                        v62 = ((char *)(v62)) + 8;
                    }
                    if ((uint64_t)v61 <= (uint64_t)a1) {
                        v67 = v61;
                    } else {
                        v68 = ((char *)(v61)) - 8;
                        v69 = v68;
                        for (;;) {
                            v70 = *(uint64_u *)v68;
                            v71 = *(uint64_u *)a2;
                            v72 = *(uint32_u *)((v70 == 1 ? 0 : (uint64_t)v69 + v70) + 20);
                            v73 = *(uint32_u *)((v71 == 1 ? 0 : v71 + (uint64_t)a2) + 20);
                            if (v72 < v73) goto continue_b66;
                            v67 = ((char *)(v68)) + 8;
                            if (v73 < v72) break;
                            v74 = ((char *)(a2)) - 8;
                            if (v67 != a2) {
                                sub_1440919c0(v74, v68);
                            }
                            a2 = v74;
                        continue_b66:
                            if ((uint64_t)v68 <= (uint64_t)a1) {
                                v67 = v68;
                                break;
                            }
                            v68 = ((char *)(v68)) - 8;
                            v69 = ((char *)(v69)) - 8;
                        }
                    }
                    if ((uint64_t)v56 == local_68 && v67 == a1) break;
                    if (v67 == a1) {
                        if (v60 != v56) {
                            sub_1440919c0(a2, v60);
                        }
                        sub_1440919c0(a2, v56);
                        v56 = ((char *)(v56)) + 8;
                        v11 = local_68;
                        a2 = ((char *)(a2)) + 8;
                        v60 = ((char *)(v60)) + 8;
                        v61 = a1;
                    } else {
                        v61 = ((char *)(v67)) - 8;
                        if ((uint64_t)v56 == local_68) {
                            v75 = ((char *)(a2)) - 8;
                            if (v67 != a2) {
                                sub_1440919c0(v61, v75);
                            }
                            v60 = ((char *)(v60)) - 8;
                            sub_1440919c0(v75, v60);
                            v11 = local_68;
                            a2 = v75;
                        } else {
                            sub_1440919c0(v56, v61);
                            v56 = ((char *)(v56)) + 8;
                            v11 = local_68;
                        }
                    }
                }
                v76 = *(uint64_u *)&local_60[8];
                a3 = (v76 >> 2) + (v76 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_60[16] - (uint64_t)v60)) {
                    sub_144090f70(v60, ((void *)(local_68)), a3);
                } else {
                    sub_144090f70(a1, a2, a3);
                    a2 = (void *)local_68;
                    a1 = v60;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
                v2 = a2;
            } while (a3 != 0);
        }
        local_68 = (uint64_t)a2;
        v77 = (v1 >> 3) - 1;
        *(uint64_u *)&local_60[8] = v77;
        v78 = v77 >> 1;
        *(ptr_u *)&local_60[16] = ((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8;
        *(ptr_u *)&local_60[24] = ((char *)(a1)) + (v78 << 3);
        v79 = v1 >> 4;
        for (;;) {
            v80 = v79 - 1;
            v81 = (uint64_t)a1 + (v79 << 3) - 8;
            v82 = *(uint64_u *)v81;
            *(uint64_u *)local_60 = v82 == 1 ? v82 : v81 - (uint64_t)local_60 + v82;
            if (v79 > v78) {
                v83 = v80;
            } else {
                v84 = v80;
                do {
                    v85 = ((char *)(a1)) + (v84 << 4);
                    v86 = ((char *)(v85)) + 16;
                    v87 = *(uint64_u *)v86;
                    v88 = ((char *)(v85)) + 8;
                    v89 = *(uint64_u *)v88;
                    if (v89 == 1) {
                        v90 = NULL;
                    } else {
                        v90 = ((struct s_140050480_35 *)(((char *)(v88)) + v89));
                    }
                    if (*(uint32_u *)((v87 == 1 ? 0 : (uint64_t)v86 + v87) + 20) < v90->f0x14_32) {
                        v83 = (v84 << 1) + 1;
                    } else {
                        v83 = (v84 << 1) + 2;
                    }
                    sub_1440919a0(((char *)(a1)) + (v84 << 3), ((char *)(a1)) + (v83 << 3));
                    v84 = v83;
                } while (v84 < v78);
            }
            if (((uint8_t)v1 & 8) == 0 && v83 == v78) {
                sub_1440919a0(((void *)(*(uint64_u *)&local_60[24])), ((void *)(*(uint64_u *)&local_60[16])));
                v83 = *(uint64_u *)&local_60[8];
            }
            if (v83 >= v79) {
                for (;;) {
                    v91 = *(uint64_u *)local_60;
                    v92 = (v83 - 1) >> 1;
                    v93 = ((char *)(a1)) + (v92 << 3);
                    v94 = *(uint64_u *)v93;
                    if (*(uint32_u *)((v94 == 1 ? 0 : v94 + (uint64_t)v93) + 20) >= *(uint32_u *)((v91 == 1 ? 0 : (uint64_t)local_60 + v91) + 20)) break;
                    sub_1440919a0(((char *)(a1)) + (v83 << 3), v93);
                    if (v92 < v79) {
                        v83 = v92;
                        break;
                    }
                    v83 = v92;
                }
            }
            sub_1440919a0(((char *)(a1)) + (v83 << 3), local_60);
            if (v79 > 1) {
                v79 = v80;
            } else {
                break;
            }
        }
        v95 = (void *)local_68;
        if ((int64_t)((uint64_t)v95 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            if ((int64_t)((uint64_t)v95 - (uint64_t)a1) < 9) goto continue_14409196e;
            v96 = ((char *)(v95)) - 8;
            v97 = *(uint64_u *)v96;
            *(uint64_u *)local_60 = v97 == 1 ? v97 : (uint64_t)v95 - (uint64_t)local_60 - 8 + v97;
            sub_1440919a0(v96, a1);
            v98 = (uint64_t)v96 - (uint64_t)a1;
            v99 = (v98 >> 3) - 1;
            v100 = v99 >> 1;
            if (v100 < 1) {
                v101 = 0;
            } else {
                v102 = 0;
                do {
                    v103 = ((char *)(a1)) + (v102 << 4);
                    v104 = ((char *)(v103)) + 16;
                    v105 = *(uint64_u *)v104;
                    v106 = ((char *)(v103)) + 8;
                    v107 = *(uint64_u *)v106;
                    if (v107 == 1) {
                        v108 = NULL;
                    } else {
                        v108 = ((struct s_140050480_35 *)(((char *)(v106)) + v107));
                    }
                    if (*(uint32_u *)((v105 == 1 ? 0 : (uint64_t)v104 + v105) + 20) < v108->f0x14_32) {
                        v101 = (v102 << 1) + 1;
                    } else {
                        v101 = (v102 << 1) + 2;
                    }
                    sub_1440919a0(((char *)(a1)) + (v102 << 3), ((char *)(a1)) + (v101 << 3));
                    v102 = v101;
                } while (v102 < v100);
            }
            if (((uint8_t)v98 & 8) == 0 && v101 == v100) {
                sub_1440919a0(((char *)(a1)) + (v100 << 3), ((char *)(a1)) + (v99 << 3));
                v101 = v99;
            }
            if (v101 >= 1) {
                for (;;) {
                    v109 = v101 - 1;
                    v110 = *(uint64_u *)local_60;
                    v111 = v109 >> 1;
                    v112 = ((char *)(a1)) + (v111 << 3);
                    v113 = *(uint64_u *)v112;
                    if (*(uint32_u *)((v113 == 1 ? 0 : v113 + (uint64_t)v112) + 20) >= *(uint32_u *)((v110 == 1 ? 0 : v110 + (uint64_t)local_60) + 20)) break;
                    sub_1440919a0(((char *)(a1)) + (v101 << 3), v112);
                    if (v109 <= 1) {
                        v101 = 0;
                        break;
                    }
                    v101 = v111;
                }
            }
            sub_1440919a0(((char *)(a1)) + (v101 << 3), local_60);
        continue_14409196e:
            v95 = ((char *)(v95)) - 8;
            if ((int64_t)((uint64_t)v95 - (uint64_t)a1) <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v114 = ((char *)(a1)) + 8;
    if (v114 == a2) {
        return;
    }
    local_68 = (uint64_t)a2;
    v115 = a1;
    v116 = 0xfffffffffffffff8;
    v117 = ((char *)(a1)) - 8;
    do {
        v118 = *(uint64_u *)v114;
        v119 = v118 == 1 ? v118 : (uint64_t)v114 - (uint64_t)local_60 + v118;
        *(uint64_u *)local_60 = v119;
        v120 = *(uint64_u *)a1;
        v121 = *(uint32_u *)((v119 == 1 ? 0 : v119 + (uint64_t)local_60) + 20);
        if (v121 >= *(uint32_u *)((v120 == 1 ? 0 : v120 + (uint64_t)a1) + 20)) {
            v122 = ((char *)(v114)) - 8;
            v123 = *(uint64_u *)v122;
            if (v121 >= *(uint32_u *)((v123 != 1 ? v123 + (uint64_t)v114 - 8 : 0) + 20)) {
                v122 = v114;
                goto continue_b12;
            }
            *(ptr_u *)&local_60[8] = v117;
            for (;;) {
                sub_1440919a0(((char *)(v122)) + 8, v122);
                v124 = *(uint64_u *)local_60;
                v125 = ((char *)(v122)) - 8;
                v126 = *(uint64_u *)v125;
                if (*(uint32_u *)((v124 == 1 ? 0 : v124 + (uint64_t)local_60) + 20) < *(uint32_u *)((v126 == 1 ? 0 : (uint64_t)v117 + v126) + 20)) {
                    v122 = v125;
                    v117 = ((char *)(v117)) - 8;
                } else {
                    break;
                }
            }
            v117 = *(ptr_u *)&local_60[8];
        } else {
            v127 = 0;
            do {
                sub_1440919a0(((char *)(v114)) + v127, ((char *)(v115)) + v127);
                v127 = v127 - 8;
            } while (v116 != v127);
            v122 = a1;
        }
    continue_b12:
        sub_1440919a0(v122, local_60);
        v114 = ((char *)(v114)) + 8;
        v115 = ((char *)(v115)) + 8;
        v116 = v116 - 8;
        v117 = ((char *)(v117)) + 8;
    } while ((uint64_t)v114 != local_68);
    return;
}

void *sub_1440919a0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v1 == 1 ? v1 : (uint64_t)a2 - (uint64_t)a1 + v1;
    return a1;
}

void sub_1440919c0(void *a1, void *a2)
{
    sub_1440919d0(a1, a2); return;
}

void sub_1440919d0(void *a1, void *a2)
{
    sub_1440919e0(a1, a2); return;
}

void sub_1440919e0(void *a1, void *a2)
{
    sub_1440919f0(a1, a2); return;
}

void sub_1440919f0(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    *(uint64_u *)a2 = v2 == 1 ? v2 : (uint64_t)a1 - (uint64_t)a2 + v2;
    *(uint64_u *)a1 = v1 == 1 ? v1 : (uint64_t)a2 - (uint64_t)a1 + v1;
    return;
}
