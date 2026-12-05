#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144787dd0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000ed20.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401ef610.h"
#include "unsorted/14037f560.h"
#include "unsorted/14039d290.h"
#include "unsorted/140be1380.h"
#include "unsorted/1418f5df0.h"
#include "unsorted/144770b20.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/144dc9f90.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f99480.h"
#include "unsorted/145647140.h"

void class_146675890::vf2(struct s_140014c20_0 *a2)
{
    struct s_144787dd0_32 *v1;
    struct s_144787dd0_33 *v2;
    uint8_t v3;
    struct s_144787dd0_35 *v4;
    struct s_1447acb10_2 *v5;
    uint64_t local_38;
    uint32_t local_2c;

    if (a2->f0x8_32 == 0x10005) {
        v1 = (struct s_144787dd0_32 *)this->f0x8_64;
        v2 = (struct s_144787dd0_33 *)v1->f0x28_64;
        v3 = v2->f0x18_8;
        v4 = ((struct s_144787dd0_35 *)(*(ptr_u *)(v1->f0x38_64 + 152)));
        v2->f0x18_8 = v3 & 0xfd;
        sub_140019da0(v1->f0xe8_32, &local_2c);
        if ((uint8_t)sub_144787e70(v2, local_2c, &local_38) != 0) {
            v5 = (struct s_1447acb10_2 *)class_146354540__vf1((struct class_146354540 *)v1->f0x38_64);
            sub_144787e80(((struct s_1400525e0_35 *)(local_38)), ((struct class_146699e40 *)(*(uint64_u *)(v4->f0x80_64 + 64))), v5, ((struct s_144787e80_3 *)(v1)));
        }
        v2->f0x18_8 = v3;
    }
    return;
}

void class_146675890__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005); return;
}

int8_t sub_144787e70(struct s_1447888e0_0 *a1, uint32_t a2, void *a3)
{
    return sub_1447888e0(a1, a2, a3);
}

void sub_144787e80(struct s_144d9e2f0_0 *a1, struct s_1400746e0_0 *a2, struct s_1447acb10_2 *a3, struct s_144787e80_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144787e80_32 *v1;
    struct s_144787e80_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    struct s_144e2aaa0_1 *v6;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_144787e80_32 *)sub_144787f30(a1);
    if (v1 != NULL) {
        v2 = (struct s_144787e80_33 *)a4->f0x60_64;
        v3 = (v1->f0x24_32 & 0x7fffffff) + (v1->f0x14_32 & 0x7fffffff);
        __chkstk();
        v4 = (uint64_t)local_48 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)local_40 = v4;
        *(uint32_u *)&local_40[8] = v3;
        sub_144787f60(v1, a2, ((struct s_144787f60_2 *)(local_40)));
        v5 = (void *)v2->f0x8_64;
        v6 = (struct s_144e2aaa0_1 *)v2->f0x10_64;
        *(uint32_u *)(v4 - 16) = v3;
        sub_1447acb10(v5, v6, a3, v4, __unset(stack_28));
    }
    return;
}

void *sub_144787f30(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xcba6c822))));
    return (void *)sub_144f99560(((struct s_140014c60_34 *)(local_10)));
}

void sub_144787f60(struct s_144787f60_0 *a1, struct s_1400746e0_0 *a2, struct s_144787f60_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11, v13, v14;
    uint32_t v4, v12;
    void *v6, *v8;
    struct s_1447888c0_0 *v10;
    struct s_144788090_0 *v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[6];

    if (a3->f0x8_32 == 0) {
        v1 = 0;
    } else {
        local_70 = (uint64_t)a1 + 40;
        local_78 = (uint64_t)a1 + 24;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x14_32 & 0x7fffffff;
            if (v2 >= (a1->f0x24_32 & 0x7fffffff) + v4) {
                v5 = 0;
            } else if (v2 >= v4) {
                v6 = (void *)local_70;
                v7 = *(uint64_u *)v6;
                v5 = ((uint64_t)((uint32_t)v2 - v4) << 5) + (v7 != 1 ? (uint64_t)v6 + v7 : 0);
            } else {
                v8 = (void *)local_78;
                v9 = *(uint64_u *)v8;
                v5 = (v9 != 1 ? (uint64_t)v8 + v9 : 0) + v3;
            }
            sub_144debac0(&local_68, ((void *)(v5)));
            v10 = (struct s_1447888c0_0 *)local_68;
            v11 = ((uint64_t)(sub_1418f5df0(((struct s_140088f00_0 *)(v10)))));
            if (v11 != 0) {
                v12 = *(uint32_u *)v11;
                v13 = sub_1447888c0(v10);
                sub_14006e840(a2, ((struct s_14002cac0_1 *)(local_60)), (uint32_t)v13);
                v14 = a3->f0x0_64 + (v2 << 3);
                *(uint16_u *)v14 = *(uint16_u *)&local_60[4];
                *(uint32_u *)(v14 + 4) = v12;
            }
            v1 = a3->f0x8_32;
            v2 = v2 + 1;
            v3 = v3 + 12;
        } while (v2 < v1);
    }
    v15 = (struct s_144788090_0 *)a3->f0x0_64;
    sub_144788090(v15, ((struct s_140be1380_0 *)(((char *)((void *)v15)) + (v1 << 3))), v1);
    return;
}

void sub_144788090(struct s_144788090_0 *a1, struct s_144788090_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v57, v59, v63, v64, v71, v86, v97, v148, v153;
    struct s_144788090_1 *v2, *v22, *v44, *v52, *v112, *v115, *v120, *v123, *v137;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v54, *v65, *v67, *v74, *v76, *v77, *v79, *v81, *v83, *v84, *v89, *v90, *v92,
        *v94, *v96, *v99, *v100, *v109, *v125, *v127, *v133, *v134, *v136, *v140, *v142, *v145, *v154;
    uint32_t v8, v25, v48, v50, v55, v62, v68, v75, v80, v91, v95, v104, v106, v110, v111, v119, v126,
        v129, v131, v135, v141, v144, v149;
    uint16_t v9, v19, v23, v40, v46, v47, v49, v51, v53, v58, v60, v61, v66, v69, v70, v72, v73, v78,
        v82, v85, v87, v88, v93, v98, v101, v102, v105, v107, v108, v116, v117, v118, v121, v122, v124,
        v128, v130, v132, v139, v143, v150, v151;
    struct s_144788090_0 *v56, *v113, *v114, *v138, *v146, *v147, *v152;
    bool v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v3 << 3);
                    v8 = *(uint32_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)((void *)a1)) + (v11 << 4);
                            if (*(uint16_u *)(((char *)(v12)) + 16) < *(uint16_u *)(((char *)(v12)) + 8)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)((void *)a1)) + (v10 << 3);
                            v14 = ((char *)((void *)a1)) + (v11 << 3);
                            *(uint16_u *)v14 = *(uint16_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)((void *)a1)) + (v5 << 3);
                        *(uint16_u *)v16 = *(uint16_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 3);
                            v19 = *(uint16_u *)v18;
                            if (v19 >= v9) break;
                            v20 = ((char *)((void *)a1)) + (v10 << 3);
                            *(uint16_u *)v20 = v19;
                            *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + (v10 << 3);
                    *(uint16_u *)v21 = v9;
                    *(uint32_u *)(((char *)(v21)) + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((struct s_140be1380_0 *)(((char *)((void *)a2)) - 8));
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)((void *)a2)) - 4;
                    v25 = *(uint32_u *)v24;
                    v22->f0x0_16 = a1->f0x0_16;
                    *(uint32_u *)v24 = a1->f0x4_32;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)((void *)a1)) + (v31 << 4);
                            if (*(uint16_u *)(((char *)(v32)) + 16) < *(uint16_u *)(((char *)(v32)) + 8)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)((void *)a1)) + (v30 << 3);
                            v34 = ((char *)((void *)a1)) + (v31 << 3);
                            *(uint16_u *)v34 = *(uint16_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)((void *)a1)) + (v27 << 3);
                        v36 = ((char *)((void *)a1)) + (v29 << 3);
                        *(uint16_u *)v36 = *(uint16_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b127;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)a1)) + (v38 << 3);
                        v40 = *(uint16_u *)v39;
                        if (v40 >= v23) break;
                        v41 = ((char *)((void *)a1)) + (v30 << 3);
                        *(uint16_u *)v41 = v40;
                        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b127:
                    v42 = ((char *)((void *)a1)) + (v30 << 3);
                    *(uint16_u *)v42 = v23;
                    *(uint32_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)((void *)a2)) - 8;
            v44 = ((struct s_140be1380_0 *)(((char *)((void *)a1)) + (v3 << 3)));
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44->f0x0_16;
                v47 = a1->f0x0_16;
                if (v46 >= v47) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    v44->f0x0_16 = v47;
                    a1->f0x0_16 = v46;
                    v50 = v44->f0x4_32;
                    v44->f0x4_32 = a1->f0x4_32;
                    a1->f0x4_32 = v50;
                    v48 = v44->f0x0_16;
                    v49 = v46;
                }
                v51 = *(uint16_u *)v43;
                if (v51 >= (uint16_t)v48) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v43 == v44) {
                    v53 = v48;
                } else {
                    *(uint16_u *)v43 = v48;
                    v44->f0x0_16 = v51;
                    v54 = ((char *)((void *)a2)) - 4;
                    v55 = *(uint32_u *)v54;
                    *(uint32_u *)v54 = v44->f0x4_32;
                    v44->f0x4_32 = v55;
                    v53 = v51;
                    v49 = a1->f0x0_16;
                }
                if (v53 >= v49) {
                    v52 = v44;
                    goto L_b38;
                }
                v44->f0x0_16 = v49;
                a1->f0x0_16 = v53;
                v56 = a1;
            } else {
                v57 = v45 + 1;
                v58 = a1->f0x0_16;
                v59 = v57 & 0xfffffffffffffff8;
                v56 = ((struct s_144788090_0 *)(((char *)((void *)a1)) + v59));
                v60 = v56->f0x0_16;
                if (v60 >= v58) {
                    v61 = v60;
                } else {
                    v56->f0x0_16 = v58;
                    a1->f0x0_16 = v60;
                    v62 = v56->f0x4_32;
                    v56->f0x4_32 = a1->f0x4_32;
                    a1->f0x4_32 = v62;
                    v61 = v56->f0x0_16;
                }
                v63 = v57 >> 3;
                v64 = v63 << 4;
                v65 = ((char *)((void *)a1)) + v64;
                v66 = *(uint16_u *)v65;
                if (v66 < v61) {
                    *(uint16_u *)v65 = v61;
                    v56->f0x0_16 = v66;
                    v67 = ((char *)(v65)) + 4;
                    v68 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v56->f0x4_32;
                    v56->f0x4_32 = v68;
                    v69 = a1->f0x0_16;
                    if (v66 < v69) {
                        v56->f0x0_16 = v69;
                        a1->f0x0_16 = v66;
                        v56->f0x4_32 = a1->f0x4_32;
                        a1->f0x4_32 = v68;
                    }
                }
                v70 = v44->f0x0_16;
                v71 = -v63;
                v72 = *(uint16_u *)(((char *)((void *)v44)) - v59);
                if (v70 >= v72) {
                    v73 = v70;
                } else {
                    v44->f0x0_16 = v72;
                    v74 = ((char *)((void *)v44)) + (v71 << 3);
                    *(uint16_u *)v74 = v70;
                    v75 = v44->f0x4_32;
                    v76 = ((char *)(v74)) + 4;
                    v44->f0x4_32 = *(uint32_u *)v76;
                    *(uint32_u *)v76 = v75;
                    v73 = v44->f0x0_16;
                }
                v77 = ((char *)((void *)v44)) + v59;
                v78 = *(uint16_u *)v77;
                if (v78 < v73) {
                    *(uint16_u *)v77 = v73;
                    v44->f0x0_16 = v78;
                    v79 = ((char *)(v77)) + 4;
                    v80 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = v44->f0x4_32;
                    v44->f0x4_32 = v80;
                    v81 = ((char *)((void *)v44)) + (v71 << 3);
                    v82 = *(uint16_u *)v81;
                    if (v78 < v82) {
                        v44->f0x0_16 = v82;
                        *(uint16_u *)v81 = v78;
                        v83 = ((char *)(v81)) + 4;
                        v44->f0x4_32 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v80;
                    }
                }
                v84 = ((char *)(v43)) + (v71 << 3);
                v85 = *(uint16_u *)v84;
                v86 = -(v63 << 1);
                v87 = *(uint16_u *)(((char *)(v43)) - v64);
                if (v85 >= v87) {
                    v88 = v85;
                } else {
                    *(uint16_u *)v84 = v87;
                    v89 = ((char *)(v43)) + (v86 << 3);
                    *(uint16_u *)v89 = v85;
                    v90 = ((char *)(v84)) + 4;
                    v91 = *(uint32_u *)v90;
                    v92 = ((char *)(v89)) + 4;
                    *(uint32_u *)v90 = *(uint32_u *)v92;
                    *(uint32_u *)v92 = v91;
                    v88 = *(uint16_u *)v84;
                }
                v93 = *(uint16_u *)v43;
                if (v93 < v88) {
                    *(uint16_u *)v43 = v88;
                    *(uint16_u *)v84 = v93;
                    v94 = ((char *)((void *)a2)) - 4;
                    v95 = *(uint32_u *)v94;
                    v96 = ((char *)(v84)) + 4;
                    *(uint32_u *)v94 = *(uint32_u *)v96;
                    *(uint32_u *)v96 = v95;
                    v97 = v86 << 3;
                    v98 = *(uint16_u *)(((char *)((void *)a2)) + v97 - 8);
                    if (v93 < v98) {
                        *(uint16_u *)v84 = v98;
                        v99 = ((char *)(v43)) + v97;
                        *(uint16_u *)v99 = v93;
                        v100 = ((char *)(v99)) + 4;
                        *(uint32_u *)v96 = *(uint32_u *)v100;
                        *(uint32_u *)v100 = v95;
                    }
                }
                v101 = v44->f0x0_16;
                v102 = v56->f0x0_16;
                v103 = v63 == (uint64_t)v3;
                if (v103 || v101 >= v102) {
                    v104 = v101;
                    v105 = v102;
                } else {
                    v44->f0x0_16 = v102;
                    v56->f0x0_16 = v101;
                    v106 = v44->f0x4_32;
                    v44->f0x4_32 = v56->f0x4_32;
                    v56->f0x4_32 = v106;
                    v104 = v44->f0x0_16;
                    v105 = v101;
                }
                v107 = *(uint16_u *)v84;
                if (v107 >= (uint16_t)v104) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v84 == v44) {
                    v108 = v104;
                } else {
                    *(uint16_u *)v84 = v104;
                    v44->f0x0_16 = v107;
                    v109 = ((char *)(v84)) + 4;
                    v110 = *(uint32_u *)v109;
                    *(uint32_u *)v109 = v44->f0x4_32;
                    v44->f0x4_32 = v110;
                    v108 = v107;
                    v105 = v56->f0x0_16;
                }
                if (v103) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v108 >= v105) {
                    v52 = v44;
                    goto L_b38;
                }
                v44->f0x0_16 = v105;
                v56->f0x0_16 = v108;
            }
            v111 = v44->f0x4_32;
            v44->f0x4_32 = v56->f0x4_32;
            v56->f0x4_32 = v111;
            v52 = v44;
        L_b38:
            while ((uint64_t)v52 > (uint64_t)a1) {
                v112 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                if (v52->f0x0_16 != v112->f0x0_16) break;
                v52 = v112;
            }
            v113 = ((struct s_144788090_0 *)(((char *)((void *)v44)) + 8));
            while ((uint64_t)v113 < (uint64_t)a2) {
                if (v52->f0x0_16 != v113->f0x0_16) break;
                v113 = ((struct s_144788090_0 *)(((char *)((void *)v113)) + 8));
            }
            v114 = v113;
            v115 = v52;
            for (;;) {
                for (; (uint64_t)v114 < (uint64_t)a2; v114 = ((struct s_144788090_0 *)((uint64_t)&v114->f0x8_16))) {
                    v116 = v52->f0x0_16;
                    v117 = v114->f0x0_16;
                    if (v116 < v117) continue;
                    if (v116 > v117) break;
                    if (v114 != v113) {
                        v118 = v113->f0x0_16;
                        v113->f0x0_16 = v117;
                        v114->f0x0_16 = v118;
                        v119 = v113->f0x4_32;
                        v113->f0x4_32 = v114->f0x4_32;
                        v114->f0x4_32 = v119;
                    }
                    v113 = ((struct s_144788090_0 *)(((char *)((void *)v113)) + 8));
                }
                if ((uint64_t)v115 <= (uint64_t)a1) {
                    v120 = v115;
                } else {
                    do {
                        v120 = ((struct s_140be1380_0 *)(((char *)((void *)v115)) - 8));
                        v121 = v120->f0x0_16;
                        v122 = v52->f0x0_16;
                        if (v121 >= v122) {
                            if (v121 > v122) {
                                v120 = v115;
                                goto L_b63;
                            }
                            v123 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                            if (v115 == v52) {
                                v52 = v123;
                            } else {
                                v124 = v123->f0x0_16;
                                v123->f0x0_16 = v121;
                                v120->f0x0_16 = v124;
                                v125 = ((char *)((void *)v52)) - 4;
                                v126 = *(uint32_u *)v125;
                                v127 = ((char *)((void *)v115)) - 4;
                                *(uint32_u *)v125 = *(uint32_u *)v127;
                                *(uint32_u *)v127 = v126;
                                v52 = v123;
                            }
                        }
                        v115 = v120;
                    } while ((uint64_t)v115 > (uint64_t)a1);
                }
            L_b63:
                if ((void *)v114 == a2 && (void *)v120 == a1) break;
                if ((void *)v120 == a1) {
                    if (v113 != v114 && (void *)v52 != v113) {
                        v128 = v52->f0x0_16;
                        v52->f0x0_16 = v113->f0x0_16;
                        v113->f0x0_16 = v128;
                        v129 = v52->f0x4_32;
                        v52->f0x4_32 = v113->f0x4_32;
                        v113->f0x4_32 = v129;
                    }
                    if ((void *)v52 != v114) {
                        v130 = v52->f0x0_16;
                        v52->f0x0_16 = v114->f0x0_16;
                        v114->f0x0_16 = v130;
                        v131 = v52->f0x4_32;
                        v52->f0x4_32 = v114->f0x4_32;
                        v114->f0x4_32 = v131;
                    }
                    v113 = ((struct s_144788090_0 *)(((char *)((void *)v113)) + 8));
                    v114 = ((struct s_144788090_0 *)(((char *)((void *)v114)) + 8));
                    v52 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) + 8));
                    v115 = v120;
                } else {
                    v115 = ((struct s_140be1380_0 *)(((char *)((void *)v120)) - 8));
                    if ((void *)v114 == a2) {
                        if (v120 != v52) {
                            v132 = v115->f0x0_16;
                            v133 = ((char *)((void *)v52)) - 8;
                            v115->f0x0_16 = *(uint16_u *)v133;
                            *(uint16_u *)v133 = v132;
                            v134 = ((char *)((void *)v120)) - 4;
                            v135 = *(uint32_u *)v134;
                            v136 = ((char *)((void *)v52)) - 4;
                            *(uint32_u *)v134 = *(uint32_u *)v136;
                            *(uint32_u *)v136 = v135;
                        }
                        v137 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                        v138 = ((struct s_144788090_0 *)(((char *)((void *)v113)) - 8));
                        if ((void *)v52 == v113) {
                            v113 = v138;
                            v52 = v137;
                        } else {
                            v139 = v137->f0x0_16;
                            v137->f0x0_16 = v138->f0x0_16;
                            v138->f0x0_16 = v139;
                            v140 = ((char *)((void *)v52)) - 4;
                            v141 = *(uint32_u *)v140;
                            v142 = ((char *)((void *)v113)) - 4;
                            *(uint32_u *)v140 = *(uint32_u *)v142;
                            *(uint32_u *)v142 = v141;
                            v113 = v138;
                            v52 = v137;
                        }
                    } else {
                        if ((void *)v114 != v115) {
                            v143 = v114->f0x0_16;
                            v114->f0x0_16 = v115->f0x0_16;
                            v115->f0x0_16 = v143;
                            v144 = v114->f0x4_32;
                            v145 = ((char *)((void *)v120)) - 4;
                            v114->f0x4_32 = *(uint32_u *)v145;
                            *(uint32_u *)v145 = v144;
                        }
                        v114 = ((struct s_144788090_0 *)(((char *)((void *)v114)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v113)) {
                sub_144788090(v113, a2, a3);
                v2 = v52;
                a2 = v52;
                v113 = a1;
            } else {
                sub_144788090(a1, v52, a3);
                v2 = a2;
                a1 = v113;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v113;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_16 == a2) {
        return;
    }
    v146 = a1;
    v147 = ((struct s_144788090_0 *)(((char *)((void *)a1)) + 8));
    v148 = 8;
    for (;;) {
        v149 = v146->f0xc_32;
        v150 = v146->f0x8_16;
        if (a1->f0x0_16 <= v150) {
            v151 = *(uint16_u *)(((char *)((void *)v147)) - 8);
            v152 = v147;
            for (;;) {
                if (v151 <= v150) break;
                v152->f0x0_16 = v151;
                v152->f0x4_32 = *(uint32_u *)(((char *)((void *)v152)) - 4);
                v151 = *(uint16_u *)(((char *)((void *)v152)) - 16);
                v152 = ((struct s_144788090_0 *)(((char *)((void *)v152)) - 8));
            }
        } else {
            v153 = v148;
            do {
                v154 = ((char *)((void *)a1)) + v153;
                *(uint16_u *)v154 = *(uint16_u *)(((char *)(v154)) - 8);
                *(uint32_u *)(((char *)(v154)) + 4) = *(uint32_u *)(((char *)(v154)) - 4);
                v153 = v153 - 8;
            } while (v153 != 0);
            v152 = a1;
        }
        v152->f0x0_16 = v150;
        v152->f0x4_32 = v149;
        if ((void *)&v147->f0x8_16 != a2) {
            v146 = v147;
            v147 = ((struct s_144788090_0 *)(((char *)((void *)v147)) + 8));
            v148 = v148 + 8;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1447888c0(struct s_1447888c0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144debd70(((struct s_140088f00_0 *)(a1))) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x0_32;
    }
    return v1;
}

int8_t sub_1447888e0(struct s_1447888e0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_40[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_40)), a2, 26);
        v2 = (uint64_t)local_40;
    } else {
        if ((v1 & 8) == 0) {
            return sub_1447889c0(a1, a2, a3);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_40)), a2, 26);
        v2 = (uint64_t)local_40;
    }
    if (*(uint64_u *)v2 == 0) {
        return sub_1447889c0(a1, a2, a3);
    }
    sub_144788970(((struct s_144788970_0 *)(local_40)), a3);
    return 1;
}

void sub_144788970(struct s_144788970_0 *a1, void *a2)
{
    struct s_144788970_33 *v1;
    void *v2, *v3;
    uint64_t v4;

    if (a1->f0x1d_8 != 1) {
        v1 = ((struct s_1401ef610_36 *)(*(ptr_u *)(a1->f0x0_64 + 16)));
        v2 = (void *)v1->f0x0_64;
        v3 = ((char *)(v2)) + 24;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
                return;
            }
            v4 = v4 + 1;
            if (v4 >= v1->f0x10_16) {
                *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
                return;
            }
            v3 = ((char *)(v3)) + 32;
        }
    }
    v4 = a1->f0x10_32;
    v2 = *(ptr_u *)a1->f0x8_64;
    *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
    return;
}

int8_t sub_1447889c0(struct s_1447889c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1447889c0_32 *v1;
    uint32_t v2, v3;
    struct s_1447889c0_33 *v4;
    uint64_t v5;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1447889c0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = a1->f0x20_32;
        if (v3 != 0 && (int16_t)v1->f0x2a_16 <= -1) {
            local_38 = insert128((uint128_t)v2, v3, 32, 32);
            v4 = (struct s_1447889c0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 26, ((struct s_140005030_32 *)(&local_38)));
            if (v4 != NULL) {
                v5 = v4->f0x28_64;
                *(uint64_u *)a3 = v5;
                return 1;
            }
        }
    }
    v4 = (struct s_1447889c0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 26);
    if (v4 != NULL) {
        v5 = v4->f0x28_64;
        *(uint64_u *)a3 = v5;
        return 1;
    }
    return 0;
}
