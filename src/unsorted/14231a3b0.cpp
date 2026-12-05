#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14231a3b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140269d30.h"
#include "unsorted/140301860.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e60b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1407f2f60.h"
#include "unsorted/140866260.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140c2e1d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140fe4680.h"
#include "unsorted/141010e60.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/1413db550.h"
#include "unsorted/141401460.h"
#include "unsorted/14157bba0.h"
#include "unsorted/1417fe340.h"
#include "unsorted/1417fe410.h"
#include "unsorted/1417fe8f0.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141d4f830.h"
#include "unsorted/1420ac250.h"
#include "unsorted/14231e5a0.h"
#include "unsorted/144037ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145b23d10.h"
#include "unsorted/145eaa460.h"

void sub_14231a3b0(struct s_14231a3b0_0 *a1, struct s_14231a3b0_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v3;
    uint128_t v2;
    void *v4;
    struct s_140ea9560_0 *v5;
    double v6;
    uint8_t local_68[40];

    v1 = a1->f0x4_32;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint32_u *)&local_68[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_68)));
    v3 = a1->f0x8_32;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint32_u *)&local_68[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_68)));
    v6 = (double)a1->f0x0_f32;
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 5;
    *(double_u *)&local_68[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_68)));
    return;
}

void sub_14231a490(struct s_14231a490_0 *a1, struct s_14231a490_1 *a2, uint64_t a3)
{
    uint16_t v1, v5, v17, v29, v31, v42, v48, v70, v73, v96, v114, v130;
    struct s_14231a490_32 *v2;
    uint32_t v3, v8, v16, v20, v33, v34, v35, v45, v47, v55, v56, v63, v80, v81, v83, v91, v95, v103,
        v122;
    void *v4, *v7, *v9, *v11, *v15, *v18, *v21, *v24, *v25, *v30, *v43, *v54, *v60, *v62, *v69, *v75,
        *v77, *v78, *v92, *v97, *v102, *v105, *v108, *v109, *v110, *v111, *v113, *v116, *v117, *v118,
        *v119, *v120, *v128;
    uint64_t v6, v10, v12, v13, v14, v19, v22, v23, v36, v37, v46, v50, v51, v53, v57, v59, v64, v65,
        v76, v84, v85, v93, v94, v98, v99, v100, v101, v104, v106, v107, v115, v123, v124;
    int32_t v26, v28, v38, v41, v66, v68, v86, v88, v125, v127;
    bool v27, v40, v67, v87, v126;
    struct s_14231a490_33 *v32;
    struct s_14231a490_0 *v39, *v74;
    struct s_14231a490_34 *v44;
    struct s_14231a490_35 *v49, *v52, *v58, *v71;
    struct s_14231b840_0 *v61;
    struct s_14231a490_41 *v72;
    struct s_14231a490_36 *v79;
    struct s_14231b840_0 *v82;
    struct s_14231a490_37 *v89;
    struct s_14231a490_38 *v90;
    struct class_146694670 *v112;
    struct class_146694670 *v121;
    struct s_14231a490_40 *v129;
    struct s_14231bb70_0 *v131;
    uint8_t local_b4[44];
    uint8_t local_88[48];

    v1 = a1->f0x10_16;
    *(uint64_u *)&local_b4[28] = a3;
    *(ptr_u *)&local_b4[12] = a2;
    if (v1 == 0) {
        sub_145eaa460(a1, ((struct s_14231a490_0 *)(a2)));
        sub_14231b000(a1, *(uint64_u *)&local_b4[28]);
    } else {
        if (a2->f0x10_16 != 0) {
            v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_b4[12]));
            v3 = 0;
            do {
                v4 = (void *)v2->f0x8_64;
                v5 = a1->f0x10_16;
                v6 = (uint64_t)v3 << 5;
                v7 = ((char *)(v4)) + v6;
                v8 = *(uint32_u *)v7;
                if (a1->f0x0_8 == 0) {
                    if (v5 != 0) {
                        v9 = (void *)a1->f0x8_64;
                        v10 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v9)) + v10) == v8) goto continue_b21;
                            v10 = v10 + 32;
                        } while ((uint32_t)v5 << 5 != v10);
                    }
                } else if (v5 != 0) {
                    v11 = (void *)a1->f0x8_64;
                    v12 = v5;
                    v13 = (uint64_t)v11;
                    do {
                        v14 = v12 >> 1;
                        v15 = (void *)(v13 + (v14 << 5));
                        v16 = *(uint32_u *)v15;
                        v12 = v16 >= v8 ? v14 : ~v14 + v12;
                        v13 = v16 < v8 ? (uint64_t)v15 + 32 : v13;
                    } while ((int64_t)v12 > 0);
                    if (v13 != (uint64_t)v11 + ((uint32_t)v5 << 5) && *(uint32_u *)v13 == v8) goto continue_b21;
                }
                *(uint64_u *)(((char *)(v7)) + 24) = *(uint64_u *)&local_b4[28];
                a1->f0x0_8 = 0;
                v17 = a1->f0x10_16;
                v18 = (void *)a1->f0x8_64;
                if (v17 != a1->f0x12_16) {
                    v19 = v17;
                } else {
                    *(ptr_u *)&local_b4[4] = v4;
                    v20 = (uint32_t)v17 + 16;
                    *(uint32_u *)&local_b4[20] = v20;
                    v21 = (void *)sub_144d9c140(8, v20 << 5);
                    v22 = (uint32_t)v17 << 5;
                    memcpy(v21, v18, v22);
                    v23 = v22 + (uint64_t)v21;
                    *(ptr_u *)&local_b4[36] = v21;
                    if (v21 != NULL) {
                        *(uint32_u *)v23 = 0;
                        sub_140b85030(((struct s_140b84d70_1 *)(v23 + 8)));
                    }
                    *(uint32_u *)(v23 + 32) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 40)));
                    *(uint32_u *)(v23 + 64) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 72)));
                    *(uint32_u *)(v23 + 96) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 104)));
                    *(uint32_u *)(v23 + 128) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 136)));
                    *(uint32_u *)(v23 + 160) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 168)));
                    *(uint32_u *)(v23 + 192) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 200)));
                    *(uint32_u *)(v23 + 224) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 232)));
                    *(uint32_u *)(v23 + 256) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 264)));
                    *(uint32_u *)(v23 + 288) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 296)));
                    *(uint32_u *)(v23 + 320) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 328)));
                    *(uint32_u *)(v23 + 352) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 360)));
                    *(uint32_u *)(v23 + 384) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 392)));
                    *(uint32_u *)(v23 + 416) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 424)));
                    *(uint32_u *)(v23 + 448) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 456)));
                    *(uint32_u *)(v23 + 480) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v23 + 488)));
                    if (v18 != NULL) {
                        sub_144d9c130(((uint64_t)(v18)));
                    }
                    v18 = *(ptr_u *)&local_b4[36];
                    v4 = *(ptr_u *)&local_b4[4];
                    a1->f0x12_16 = *(uint32_u *)&local_b4[20];
                    a1->f0x8_64 = (uint64_t)v18;
                    v19 = a1->f0x10_16;
                }
                v24 = ((char *)(v4)) + v6;
                a1->f0x10_16 = v19 + 1;
                v25 = ((char *)(v18)) + ((uint32_t)(uint16_t)v19 << 5);
                *(uint32_u *)v25 = v8;
                *(uint128_u *)(((char *)(v25)) + 8) = *(uint128_u *)(((char *)(v24)) + 8);
                *(uint64_u *)(((char *)(v25)) + 24) = *(uint64_u *)(((char *)(v24)) + 24);
            continue_b21:
                v26 = v3 + 1;
                v27 = v26 >= v2->f0x10_16;
                v28 = v27 ? 0 : v26;
                v2 = v27 ? NULL : v2;
                v3 = v28;
            } while (((v2 != NULL) | (v3 != 0)) != 0);
        }
        a2 = ((struct s_14231a490_1 *)(*(ptr_u *)&local_b4[12]));
        if (a1->f0x0_8 == 0) {
            v29 = a1->f0x10_16;
            if (v29 != 0) {
                v30 = (void *)a1->f0x8_64;
                sub_14231b040(v30, ((char *)(v30)) + ((uint32_t)v29 << 5), v29);
            }
            a1->f0x0_8 = 1;
        }
    }
    v31 = a1->f0x28_16;
    *(ptr_u *)&local_b4[4] = a1;
    if (v31 == 0) {
        sub_145eaa460(((struct s_14231a490_0 *)(((char *)((void *)a1)) + 24)), ((struct s_14231a490_0 *)(((char *)((void *)a2)) + 24)));
        if (a1->f0x28_16 != 0) {
            v32 = ((struct s_14231a490_0 *)(((char *)((void *)a1)) + 24));
            v33 = 0;
            do {
                v34 = *(uint32_u *)(v32->f0x8_64 + ((uint64_t)v33 << 3));
                *(uint32_u *)local_b4 = v34;
                sub_14231b840(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)), ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v35 = *(uint32_u *)&local_88[12];
                    v36 = *(uint64_u *)&local_b4[28];
                    v37 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v37 + 16) = v34;
                    *(uint64_u *)(v37 + 24) = v36;
                }
                v38 = v33 + 1;
                v39 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                v40 = v38 >= v32->f0x10_16;
                v41 = v40 ? 0 : v38;
                v32 = v40 ? NULL : v32;
                v33 = v41;
            } while (((v32 != NULL) | (v33 != 0)) != 0);
            a1 = v39;
        }
    } else {
        v42 = a2->f0x28_16;
        *(ptr_u *)&local_b4[36] = ((char *)((void *)a1)) + 24;
        if (v42 != 0) {
            v43 = *(ptr_u *)&local_b4[12];
            *(ptr_u *)&local_b4[20] = ((char *)((void *)a1)) + 72;
            v44 = ((struct s_1400682f0_33 *)(((char *)(v43)) + 24));
            v45 = 0;
            do {
                v46 = v44->f0x8_64 + ((uint64_t)v45 << 3);
                v47 = *(uint32_u *)v46;
                *(uint32_u *)local_b4 = v47;
                v48 = a1->f0x28_16;
                v49 = (struct s_14231a490_35 *)a1->f0x20_64;
                if (a1->f0x18_8 == 0) {
                    if (v48 != 0) {
                        v50 = 0;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v49)) + (v50 << 3)) == v47) goto continue_b49;
                            v50 = v50 + 1;
                        } while (v48 != v50);
                    }
                } else if (v48 != 0) {
                    v51 = v48;
                    v52 = v49;
                    do {
                        v53 = v51 >> 1;
                        v54 = ((char *)((void *)v52)) + (v53 << 3);
                        v55 = *(uint32_u *)v54;
                        v51 = v55 >= v47 ? v53 : ~v53 + v51;
                        v52 = (struct s_14231a490_35 *)(v55 < v47 ? (uint64_t)v54 + 8 : (uint64_t)v52);
                    } while ((int64_t)v51 > 0);
                    if ((uint64_t)v52 != (uint64_t)v49 + ((uint64_t)v48 << 3) && v52->f0x0_32 == v47) goto continue_b49;
                }
                v56 = *(uint32_u *)(v46 + 4);
                a1->f0x18_8 = 0;
                if (v48 != a1->f0x2a_16) {
                    v57 = v48;
                    v58 = v49;
                } else {
                    v59 = (uint64_t)v48 << 3;
                    v58 = (struct s_14231a490_35 *)sub_144d9c140(4, v59 + 128);
                    memcpy(v58, v49, v59);
                    if (v58 != NULL) {
                        *(uint64_u *)(((char *)((void *)v58)) + v59) = 0;
                    }
                    v60 = ((char *)((void *)v58)) + v59;
                    *(v256_u *)(((char *)(v60)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v60)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v60)) + 72) = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)(v60)) + 104) = 0;
                    *(uint64_u *)(((char *)(v60)) + 120) = 0;
                    if (v49 != NULL) {
                        sub_144d9c130(((uint64_t)(v49)));
                    }
                    a1->f0x2a_16 = v48 + 16;
                    a1->f0x20_64 = (uint64_t)v58;
                    v57 = a1->f0x28_16;
                }
                a1->f0x28_16 = v57 + 1;
                v61 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b4[20]));
                v62 = ((char *)((void *)v58)) + ((uint64_t)(uint16_t)v57 << 3);
                *(uint32_u *)v62 = v47;
                *(uint32_u *)(((char *)(v62)) + 4) = v56;
                sub_14231b840(v61, ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v63 = *(uint32_u *)&local_88[12];
                    v64 = *(uint64_u *)&local_b4[28];
                    v65 = ((v63 & 0xf) << 4) + ((uint64_t)(v63 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v65 + 16) = v47;
                    *(uint64_u *)(v65 + 24) = v64;
                }
            continue_b49:
                v66 = v45 + 1;
                v67 = v66 >= v44->f0x10_16;
                v68 = v67 ? 0 : v66;
                v44 = v67 ? NULL : v44;
                v45 = v68;
            } while (((v44 != NULL) | (v45 != 0)) != 0);
        }
        v69 = *(ptr_u *)&local_b4[36];
        if (*(uint8_t *)v69 == 0) {
            v70 = a1->f0x28_16;
            if (v70 != 0) {
                v71 = (struct s_14231a490_35 *)a1->f0x20_64;
                sub_141d4f830(v71, ((struct s_141402fa0_32 *)(((char *)((void *)v71)) + ((uint64_t)v70 << 3))), v70);
            }
            *(uint8_t *)v69 = 1;
        }
    }
    if (a1->f0x40_16 == 0) {
        v72 = ((struct s_14231a490_41 *)(*(ptr_u *)&local_b4[12]));
        a1->f0x30_8 = v72->f0x30_8;
        v73 = a1->f0x42_16;
        if (v73 == 0) {
            v74 = a1;
        } else {
            v75 = (void *)a1->f0x38_64;
            v76 = 0;
            do {
                v77 = ((char *)(v75)) + v76;
                *(ptr_u *)(((char *)(v77)) + 8) = (void *)&g_14671a010;
                v78 = *(ptr_u *)(((char *)(v77)) + 16);
                if (v78 != NULL) {
                    VCALL(v78, 0)(v78, 1);
                }
                v76 = v76 + 24;
            } while ((uint64_t)((uint32_t)v73 << 3) * 3 != v76);
            v74 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
            v72 = ((struct s_14231a490_41 *)(*(ptr_u *)&local_b4[12]));
            if (v75 != NULL) {
                sub_144d9c130(((uint64_t)(v75)));
            }
        }
        v74->f0x38_64 = v72->f0x38_64;
        v74->f0x40_32 = v72->f0x40_32;
        v72->f0x38_64 = 0;
        v72->f0x40_32 = 0;
        v72->f0x30_8 = 1;
        if (v74->f0x40_16 == 0) {
            return;
        }
        *(uint64_u *)&local_b4[4] = *(uint64_u *)&local_b4[4] + 88;
        v79 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v80 = 0;
        do {
            v81 = *(uint32_u *)(v79->f0x8_64 + (uint64_t)v80 * 24);
            v82 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b4[4]));
            *(uint32_u *)local_b4 = v81;
            sub_14231b840(v82, ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
            if (*(uint8_t *)&local_88[16] == 1) {
                v83 = *(uint32_u *)&local_88[12];
                v84 = *(uint64_u *)&local_b4[28];
                v85 = ((v83 & 0xf) << 4) + ((uint64_t)(v83 >> 4) * 272 + *(uint64_u *)local_88);
                *(uint32_u *)(v85 + 16) = v81;
                *(uint64_u *)(v85 + 24) = v84;
            }
            v86 = v80 + 1;
            v87 = v86 >= v79->f0x10_16;
            v88 = v87 ? 0 : v86;
            v79 = v87 ? NULL : v79;
            v80 = v88;
        } while (((v79 != NULL) | (v80 != 0)) != 0);
    } else {
        v89 = ((struct s_140193c00_37 *)(*(ptr_u *)&local_b4[12]));
        *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 48;
        if (v89->f0x40_16 != 0) {
            *(ptr_u *)&local_b4[36] = ((char *)((void *)a1)) + 88;
            v90 = ((struct s_1400682f0_33 *)(((char *)((void *)v89)) + 48));
            v91 = 0;
            do {
                v92 = (void *)v90->f0x8_64;
                v93 = v91;
                v94 = v93 * 3;
                v95 = *(uint32_u *)(((char *)(v92)) + v93 * 24);
                *(uint32_u *)local_b4 = v95;
                v96 = a1->f0x40_16;
                v97 = (void *)a1->f0x38_64;
                if (a1->f0x30_8 == 0) {
                    if (v96 != 0) {
                        v98 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v97)) + v98) == v95) goto continue_b100;
                            v98 = v98 + 24;
                        } while (((uint64_t)v96 << 3) + ((uint64_t)v96 << 4) != v98);
                    }
                } else if (v96 != 0) {
                    v99 = v96;
                    v100 = (uint64_t)v97;
                    do {
                        v101 = v99 >> 1;
                        v102 = (void *)(v100 + ((v101 + (v99 & 0xfffffffffffffffe)) << 3));
                        v103 = *(uint32_u *)v102;
                        v99 = v103 >= v95 ? v101 : ~v101 + v99;
                        v100 = v103 < v95 ? (uint64_t)v102 + 24 : v100;
                    } while ((int64_t)v99 > 0);
                    if (v100 != (uint64_t)v97 + (uint64_t)v96 * 24 && *(uint32_u *)v100 == v95) goto continue_b100;
                }
                a1->f0x30_8 = 0;
                if (v96 != a1->f0x42_16) {
                    v104 = v96;
                    v105 = v97;
                } else {
                    *(uint64_u *)&local_88[32] = v94;
                    *(ptr_u *)&local_88[40] = v92;
                    *(ptr_u *)&local_b4[12] = v90;
                    *(uint64_u *)&local_b4[20] = v96;
                    v105 = (void *)sub_144d9c140(8, (((uint64_t)v96 << 3) + 128) * 3);
                    if (v96 != 0) {
                        v106 = (uint64_t)(uint32_t)(*(uint64_u *)&local_b4[20] << 3) * 3;
                        v107 = 0;
                        do {
                            v108 = ((char *)(v105)) + v107;
                            if (v108 == NULL) goto continue_b77;
                            v109 = ((char *)(v97)) + v107;
                            *(uint32_u *)v108 = *(uint32_u *)v109;
                            *(ptr_u *)(((char *)(v108)) + 8) = (void *)&g_14671a010;
                            v110 = ((char *)(v108)) + 16;
                            *(uint64_u *)v110 = 0;
                            v111 = *(ptr_u *)(((char *)(v109)) + 16);
                            if (v111 == NULL) goto continue_b77;
                            v112 = (struct class_146694670 *)sub_144f97130(48);
                            if (v112 == NULL) {
                                *(uint64_u *)v110 = 0;
                                v112 = NULL;
                            } else {
                                ((struct class_146694670 *)(v112))->ctor();
                                *(ptr_u *)v110 = v112;
                            }
                            sub_14157bba0(v111, v112);
                        continue_b77:
                            v107 = v107 + 24;
                        } while (v106 != v107);
                    }
                    v113 = ((char *)(v105)) + *(uint64_u *)&local_b4[20] * 24;
                    if (v105 != NULL) {
                        *(uint32_u *)v113 = 0;
                        *(ptr_u *)(((char *)(v113)) + 8) = (void *)&g_14671a010;
                        *(uint64_u *)(((char *)(v113)) + 16) = 0;
                    }
                    *(uint32_u *)(((char *)(v113)) + 24) = 0;
                    *(ptr_u *)(((char *)(v113)) + 32) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 40) = 0;
                    *(uint32_u *)(((char *)(v113)) + 48) = 0;
                    *(ptr_u *)(((char *)(v113)) + 56) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 64) = 0;
                    *(uint32_u *)(((char *)(v113)) + 72) = 0;
                    *(ptr_u *)(((char *)(v113)) + 80) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 88) = 0;
                    *(uint32_u *)(((char *)(v113)) + 96) = 0;
                    *(ptr_u *)(((char *)(v113)) + 104) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 112) = 0;
                    *(uint32_u *)(((char *)(v113)) + 120) = 0;
                    *(ptr_u *)(((char *)(v113)) + 128) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 136) = 0;
                    *(uint32_u *)(((char *)(v113)) + 144) = 0;
                    *(ptr_u *)(((char *)(v113)) + 152) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 160) = 0;
                    *(uint32_u *)(((char *)(v113)) + 168) = 0;
                    *(ptr_u *)(((char *)(v113)) + 176) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 184) = 0;
                    *(uint32_u *)(((char *)(v113)) + 192) = 0;
                    *(ptr_u *)(((char *)(v113)) + 200) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 208) = 0;
                    *(uint32_u *)(((char *)(v113)) + 216) = 0;
                    *(ptr_u *)(((char *)(v113)) + 224) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 232) = 0;
                    *(uint32_u *)(((char *)(v113)) + 240) = 0;
                    *(ptr_u *)(((char *)(v113)) + 248) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 256) = 0;
                    *(uint32_u *)(((char *)(v113)) + 264) = 0;
                    *(ptr_u *)(((char *)(v113)) + 272) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 280) = 0;
                    *(uint32_u *)(((char *)(v113)) + 288) = 0;
                    *(ptr_u *)(((char *)(v113)) + 296) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 304) = 0;
                    *(uint32_u *)(((char *)(v113)) + 312) = 0;
                    *(ptr_u *)(((char *)(v113)) + 320) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 328) = 0;
                    *(uint32_u *)(((char *)(v113)) + 336) = 0;
                    *(ptr_u *)(((char *)(v113)) + 344) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 352) = 0;
                    *(uint32_u *)(((char *)(v113)) + 360) = 0;
                    *(ptr_u *)(((char *)(v113)) + 368) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v113)) + 376) = 0;
                    v114 = *(uint16_u *)(*(uint64_u *)&local_b4[4] + 66);
                    if (v114 != 0) {
                        v115 = 0;
                        do {
                            v116 = ((char *)(v97)) + v115;
                            *(ptr_u *)(((char *)(v116)) + 8) = (void *)&g_14671a010;
                            v117 = *(ptr_u *)(((char *)(v116)) + 16);
                            if (v117 != NULL) {
                                VCALL(v117, 0)(v117, 1);
                            }
                            v115 = v115 + 24;
                        } while ((uint64_t)((uint32_t)v114 << 3) * 3 != v115);
                    }
                    v90 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_b4[12]));
                    if (v97 != NULL) {
                        sub_144d9c130(((uint64_t)(v97)));
                    }
                    a1 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                    v92 = *(ptr_u *)&local_88[40];
                    v94 = *(uint64_u *)&local_88[32];
                    a1->f0x42_16 = (uint32_t)*(uint64_u *)&local_b4[20] + 16;
                    a1->f0x38_64 = (uint64_t)v105;
                    v104 = a1->f0x40_16;
                }
                a1->f0x40_16 = v104 + 1;
                v118 = ((char *)(v105)) + (uint64_t)(uint16_t)v104 * 24;
                *(uint32_u *)v118 = v95;
                v119 = *(ptr_u *)(((char *)(v92)) + (v94 << 3) + 16);
                v120 = ((char *)(v118)) + 16;
                v121 = ((struct class_146694670 *)(*(ptr_u *)v120));
                if (v119 == NULL) {
                    if (v121 != NULL) {
                        v121->vt->vf0_deleting_dtor(v121, 1);
                    }
                    *(uint64_u *)v120 = 0;
                } else {
                    if (v121 == NULL) {
                        v121 = (struct class_146694670 *)sub_144f97130(48);
                        if (v121 != NULL) {
                            ((struct class_146694670 *)(v121))->ctor();
                        }
                        *(ptr_u *)v120 = v121;
                    }
                    sub_14157bba0(v119, v121);
                }
                sub_14231b840(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b4[36])), ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                a1 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v122 = *(uint32_u *)&local_88[12];
                    v123 = *(uint64_u *)&local_b4[28];
                    v124 = ((v122 & 0xf) << 4) + ((uint64_t)(v122 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v124 + 16) = v95;
                    *(uint64_u *)(v124 + 24) = v123;
                }
            continue_b100:
                v125 = v91 + 1;
                v126 = v125 >= v90->f0x10_16;
                v127 = v126 ? 0 : v125;
                v90 = v126 ? NULL : v90;
                v91 = v127;
            } while (((v90 != NULL) | (v91 != 0)) != 0);
        }
        v128 = *(ptr_u *)&local_88[24];
        if (*(uint8_t *)v128 == 0) {
            v129 = ((struct s_14231a490_40 *)(*(ptr_u *)&local_b4[4]));
            v130 = v129->f0x40_16;
            if (v130 != 0) {
                v131 = (struct s_14231bb70_0 *)v129->f0x38_64;
                sub_14231bb70(v131, ((struct s_14231bb70_0 *)(((char *)((void *)v131)) + (uint64_t)v130 * 24)), v130);
            }
            *(uint8_t *)v128 = 1;
        }
    }
    return;
}

void sub_14231b000(struct s_14231b000_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 + 1;
        *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v1 << 5) + 24) = a2;
        if (v2 < a1->f0x10_16) {
            v1 = v2;
        } else {
            v1 = 0;
            a1 = NULL;
        }
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_14231b040(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v14, v15, v19, v37, v40, v45, v46, v57, v59;
    void *v2, *v3, *v5, *v8, *v11, *v17, *v20, *v22, *v26, *v27, *v28, *v29, *v32, *v35, *v36, *v41, *v48,
        *v49, *v50, *v61, *v62, *v63, *v64, *v67, *v68, *v69;
    int64_t v4, v38, v39, v43, v44, v47, v52, v53, v54, v55, v56, v58, v60;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v33, v34, v42, v51, v66;
    uint128_t v65;
    uint8_t local_68[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = *(uint32_u *)v5;
                    if (v6 >= *(uint32_u *)a1) {
                        v7 = v6;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v7 = *(uint32_u *)v5;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 >= *(uint32_u *)a1) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 5;
                    v11 = ((char *)(a1)) + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= *(uint32_u *)a1) {
                        v13 = v12;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v13 = *(uint32_u *)v11;
                    }
                    v14 = v9 << 6;
                    v15 = v14 + (uint64_t)a1;
                    if (*(uint32_u *)v15 < v13) {
                        *(v256_u *)local_68 = *(v256_u *)v15;
                        *(v256_u *)v15 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        if (*(uint32_u *)v11 < *(uint32_u *)a1) {
                            *(v256_u *)local_68 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                        }
                    }
                    v16 = *(uint32_u *)v5;
                    v17 = ((char *)(v5)) - v10;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v17;
                        *(v256_u *)v17 = *(v256_u *)local_68;
                        v18 = *(uint32_u *)v5;
                    }
                    v19 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)v19 < v18) {
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v19 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 < *(uint32_u *)v17) {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v17;
                            *(v256_u *)v17 = *(v256_u *)local_68;
                        }
                    }
                    v20 = ((char *)(v3)) + (-v9 << 5);
                    v21 = *(uint32_u *)v20;
                    v22 = ((char *)(v3)) - v14;
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v20;
                        *(v256_u *)v20 = *(v256_u *)v22;
                        *(v256_u *)v22 = *(v256_u *)local_68;
                        v23 = *(uint32_u *)v20;
                    }
                    if (*(uint32_u *)v3 < v23) {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v20;
                        *(v256_u *)v20 = *(v256_u *)local_68;
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            *(v256_u *)local_68 = *(v256_u *)v20;
                            *(v256_u *)v20 = *(v256_u *)v22;
                            *(v256_u *)v22 = *(v256_u *)local_68;
                        }
                    }
                    v24 = *(uint32_u *)v5;
                    if (v24 >= *(uint32_u *)v11) {
                        v25 = v24;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        v25 = *(uint32_u *)v5;
                    }
                    if (*(uint32_u *)v20 >= v25) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v20;
                        *(v256_u *)v20 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 >= *(uint32_u *)v11) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v26 = ((char *)(v8)) - 32;
                    if (*(uint32_u *)v8 != *(uint32_u *)v26) break;
                    v8 = v26;
                }
                v27 = ((char *)(v5)) + 32;
                while ((uint64_t)v27 < (uint64_t)a2) {
                    if (*(uint32_u *)v8 != *(uint32_u *)v27) break;
                    v27 = ((char *)(v27)) + 32;
                }
                v28 = v27;
                v29 = v8;
                for (;;) {
                    if ((uint64_t)v27 < (uint64_t)a2) {
                        v30 = *(uint32_u *)v8;
                        v31 = *(uint32_u *)v27;
                        if (v30 >= v31) {
                            if (v30 > v31) goto L_14231b43a;
                            if (v27 != v28) {
                                *(v256_u *)local_68 = *(v256_u *)v28;
                                *(v256_u *)v28 = *(v256_u *)v27;
                                *(v256_u *)v27 = *(v256_u *)local_68;
                            }
                            v28 = ((char *)(v28)) + 32;
                        }
                        v27 = ((char *)(v27)) + 32;
                        continue;
                    }
                L_14231b43a:
                    if ((uint64_t)v29 <= (uint64_t)a1) {
                        v32 = v29;
                    } else {
                        do {
                            v33 = *(uint32_u *)v8;
                            v32 = ((char *)(v29)) - 32;
                            v34 = *(uint32_u *)v32;
                            if (v34 >= v33) {
                                if (v34 > v33) {
                                    v32 = v29;
                                    goto L_b61;
                                }
                                v35 = ((char *)(v8)) - 32;
                                if (v29 == v8) {
                                    v8 = v35;
                                } else {
                                    *(v256_u *)local_68 = *(v256_u *)v35;
                                    *(v256_u *)v35 = *(v256_u *)v32;
                                    *(v256_u *)v32 = *(v256_u *)local_68;
                                    v8 = v35;
                                }
                            }
                            v29 = v32;
                        } while ((uint64_t)v29 > (uint64_t)a1);
                    }
                L_b61:
                    if (v27 == a2 && v32 == a1) break;
                    if (v32 == a1) {
                        if (v28 != v27) {
                            *(v256_u *)local_68 = *(v256_u *)v8;
                            *(v256_u *)v8 = *(v256_u *)v28;
                            *(v256_u *)v28 = *(v256_u *)local_68;
                        }
                        *(v256_u *)local_68 = *(v256_u *)v8;
                        *(v256_u *)v8 = *(v256_u *)v27;
                        *(v256_u *)v27 = *(v256_u *)local_68;
                        v27 = ((char *)(v27)) + 32;
                        v8 = ((char *)(v8)) + 32;
                        v28 = ((char *)(v28)) + 32;
                        v29 = a1;
                    } else {
                        v29 = ((char *)(v32)) - 32;
                        if (v27 == a2) {
                            v36 = ((char *)(v8)) - 32;
                            if (v32 != v8) {
                                *(v256_u *)local_68 = *(v256_u *)v29;
                                *(v256_u *)v29 = *(v256_u *)v36;
                                *(v256_u *)v36 = *(v256_u *)local_68;
                            }
                            *(v256_u *)local_68 = *(v256_u *)v36;
                            v28 = ((char *)(v28)) - 32;
                            *(v256_u *)v36 = *(v256_u *)v28;
                            *(v256_u *)v28 = *(v256_u *)local_68;
                            v8 = v36;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v27;
                            *(v256_u *)v27 = *(v256_u *)v29;
                            *(v256_u *)v29 = *(v256_u *)local_68;
                            v27 = ((char *)(v27)) + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v28)) {
                    sub_14231b040(v28, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_14231b040(a1, v8, a3);
                    v2 = a2;
                    a1 = v28;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v37 = (v1 >> 5) - 1;
        v38 = v37 >> 1;
        v39 = v1 >> 6;
        for (;;) {
            v40 = v39 - 1;
            v41 = ((char *)(a1)) + (v40 << 5);
            v42 = *(uint32_u *)v41;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(v41)) + 16);
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v41)) + 4);
            if (v39 > v38) {
                v43 = v40;
            } else {
                v44 = v40;
                do {
                    v45 = v44 << 1;
                    v46 = v45 + 2;
                    v43 = v45 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v46 << 5)) >= *(uint32_u *)(((char *)(a1)) + (v43 << 5))) {
                        v43 = v46;
                    }
                    *(v256_u *)(((char *)(a1)) + (v44 << 5)) = *(v256_u *)(((char *)(a1)) + (v43 << 5));
                    v44 = v43;
                } while (v44 < v38);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v43 == v38) {
                *(v256_u *)(((char *)(a1)) + (v38 << 5)) = *(v256_u *)(((char *)(a1)) + (v37 << 5));
                v43 = v37;
            }
            if (v43 >= v39) {
                for (;;) {
                    v47 = (v43 - 1) >> 1;
                    v48 = ((char *)(a1)) + (v47 << 5);
                    if (*(uint32_u *)v48 >= v42) break;
                    *(v256_u *)(((char *)(a1)) + (v43 << 5)) = *(v256_u *)v48;
                    if (v47 < v39) {
                        v43 = v47;
                        break;
                    }
                    v43 = v47;
                }
            }
            v49 = ((char *)(a1)) + (v43 << 5);
            *(uint32_u *)v49 = v42;
            *(uint128_u *)(((char *)(v49)) + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(((char *)(v49)) + 16) = *(uint128_u *)&local_68[12];
            if (v39 > 1) {
                v39 = v40;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v50 = ((char *)(a2)) - 32;
            v51 = *(uint32_u *)v50;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(a2)) - 16);
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(a2)) - 28);
            *(v256_u *)v50 = *(v256_u *)a1;
            v52 = (uint64_t)v50 - (uint64_t)a1;
            v53 = (v52 >> 5) - 1;
            v54 = v53 >> 1;
            if (v54 < 1) {
                v55 = 0;
            } else {
                v56 = 0;
                do {
                    v57 = v56 << 1;
                    v58 = v57 + 2;
                    v55 = v57 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v58 << 5)) >= *(uint32_u *)(((char *)(a1)) + (v55 << 5))) {
                        v55 = v58;
                    }
                    *(v256_u *)(((char *)(a1)) + (v56 << 5)) = *(v256_u *)(((char *)(a1)) + (v55 << 5));
                    v56 = v55;
                } while (v56 < v54);
            }
            if (((uint8_t)v52 & 0x20) == 0 && v55 == v54) {
                *(v256_u *)(((char *)(a1)) + (v54 << 5)) = *(v256_u *)(((char *)(a1)) + (v53 << 5));
                v55 = v53;
            }
            if (v55 < 1) goto continue_b106;
            for (;;) {
                v59 = v55 - 1;
                v60 = v59 >> 1;
                v61 = ((char *)(a1)) + (v60 << 5);
                if (*(uint32_u *)v61 >= v51) break;
                *(v256_u *)(((char *)(a1)) + (v55 << 5)) = *(v256_u *)v61;
                if (v59 <= 1) {
                    v55 = 0;
                    break;
                }
                v55 = v60;
            }
        continue_b106:
            v62 = ((char *)(a1)) + (v55 << 5);
            *(uint32_u *)v62 = v51;
            *(uint128_u *)(((char *)(v62)) + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(((char *)(v62)) + 16) = *(uint128_u *)&local_68[12];
            if (v52 <= 32) {
                return;
            }
            a2 = v50;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v63 = ((char *)(a1)) + 32;
    if (v63 == a2) {
        return;
    }
    v64 = a1;
    do {
        v65 = *(uint128_u *)(((char *)(v63)) + 4);
        v66 = *(uint32_u *)(((char *)(v64)) + 32);
        *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(v63)) + 16);
        *(uint128_t *)local_68 = v65;
        if (v66 >= *(uint32_u *)a1) {
            if (v66 >= *(uint32_u *)(((char *)(v63)) - 32)) {
                v67 = v63;
            } else {
                v68 = v63;
                for (;;) {
                    v67 = ((char *)(v68)) - 32;
                    *(v256_u *)v68 = *(v256_u *)v67;
                    if (v66 < *(uint32_u *)(((char *)(v68)) - 64)) {
                        v68 = v67;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v63, ((char *)(v64)) + 64);
            v67 = a1;
        }
        *(uint32_u *)v67 = v66;
        *(uint128_u *)(((char *)(v67)) + 4) = *(uint128_t *)local_68;
        *(uint128_u *)(((char *)(v67)) + 16) = *(uint128_u *)&local_68[12];
        v69 = ((char *)(v63)) + 32;
        v64 = v63;
        v63 = v69;
    } while (v63 != a2);
    return;
}

void sub_14231b840(struct s_14231b840_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v45, v46, v50, v51;
    void *v2, *v9, *v25, *v40, *v42, *v43, *v48;
    uint8_t v7;
    uint128_t v10, v49;
    struct s_14231b840_32 *v19;
    struct s_14231b840_33 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v6) goto continue_14231b8f0;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        v19 = (struct s_14231b840_32 *)local_70;
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14231b8f0:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (struct s_14231b840_33 *)local_70;
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        sub_144fc9930(local_68, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v2;
            do {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b20;
                    v43 = (void *)a1->f0x8_64;
                    v44 = (uint64_t)v40 + 16 + (v41 << 4);
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = ((char *)(v43)) + v47 * 272;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v45 & 0x7f;
                    *(uint128_u *)(((char *)(v48)) + (v51 << 4) + 16) = *(uint128_u *)v44;
                    *(uint8_t *)v42 = 128;
                continue_b20:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

void sub_14231bb70(struct s_14231bb70_0 *a1, struct s_14231bb70_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v80, v81, v82, v84, v99, v108;
    struct s_14231bb70_1 *v2, *v5, *v15, *v31, *v63;
    struct s_14231cd30_1 *v3, *v8;
    struct s_14231bb70_0 *v7, *v16, *v17, *v69, *v97, *v98, *v104;
    uint32_t v18, v19, v20, v22, v29, v30, v32, v35, v41, v42, v54, v64, v73, v100, v103;
    struct class_146694670 *v21, *v23, *v25, *v26, *v46, *v47, *v51, *v52, *v74, *v75, *v95, *v106, *v107;
    struct class_146694670 *v24;
    void *v27, *v28, *v33, *v38, *v53, *v55, *v59, *v60, *v65, *v70, *v77, *v83, *v85, *v88, *v90, *v91,
        *v101, *v109, *v110;
    struct class_146694670 *v34, *v36, *v61, *v62, *v66, *v67;
    struct class_146694670 *v37;
    struct class_146694670 *v39, *v40, *v56, *v57, *v78, *v79;
    struct class_146694670 *v43, *v44, *v48, *v49;
    struct class_146694670 *v45;
    struct class_146694670 *v50;
    struct class_146694670 *v58;
    struct class_146694670 *v68;
    struct class_146694670 *v71, *v72, *v105;
    struct class_146694670 *v76;
    struct class_146694670 *v86;
    struct class_146694670 *v87;
    int64_t v89;
    struct class_146694670 *v92, *v93;
    struct class_146694670 *v94;
    struct class_146694670 *v96;
    struct class_146694670 *v102;
    struct class_146694670 *v111;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_78[32] = a2;
                v3 = ((struct s_14231bb70_0 *)(((char *)((void *)v2)) - 24));
                *(uint64_u *)&local_78[40] = a3;
                local_88 = (uint64_t)a1;
                local_90 = (uint64_t)v2;
                v4 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                v5 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v4));
                v6 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v6 < 961) {
                    v7 = a1;
                    v8 = v3;
                } else {
                    v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                    v10 = v9 >> 3;
                    v11 = (v9 & 0xfffffffffffffff8) * 3;
                    v12 = v10 << 1;
                    v7 = (struct s_14231bb70_0 *)(local_88 + v11);
                    sub_14231cd30(((struct s_14231bb70_0 *)(local_88)), v7, ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v10 * 48)));
                    v13 = -v10;
                    a1 = (struct s_14231bb70_0 *)local_88;
                    v14 = (v13 << 3) + (v13 << 4);
                    v2 = (struct s_14231bb70_1 *)local_90;
                    sub_14231cd30(((struct s_14231bb70_0 *)(((char *)((void *)v5)) + v14)), v5, ((struct s_14231bb70_0 *)(((char *)((void *)v5)) + v11)));
                    v8 = ((struct s_14231bb70_0 *)(((char *)((void *)v3)) + v14));
                    sub_14231cd30(((struct s_14231bb70_0 *)(((char *)((void *)v3)) + (((-v12 << 1) - v12) << 3))), v8, v3);
                }
                sub_14231cd30(v7, v5, v8);
                while ((uint64_t)v5 > (uint64_t)a1) {
                    v15 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                    if (v5->f0x0_32 != v15->f0x0_32) break;
                    v5 = v15;
                }
                v16 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v4 + 24));
                while ((uint64_t)v16 < (uint64_t)v2) {
                    if (v5->f0x0_32 != v16->f0x0_32) break;
                    v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                }
                local_80 = (uint64_t)v5;
                v17 = v16;
                for (;;) {
                    for (; (uint64_t)v17 < (uint64_t)v2; v17 = ((struct s_14231bb70_0 *)((uint64_t)&v17->f0x18_32))) {
                        v18 = v5->f0x0_32;
                        v19 = v17->f0x0_32;
                        if (v18 < v19) continue;
                        if (v18 > v19) break;
                        if (v17 != v16) {
                            v20 = v16->f0x0_32;
                            v21 = (struct class_146694670 *)v16->f0x10_64;
                            if (v21 == NULL) {
                                v22 = v19;
                                v23 = NULL;
                                v24 = NULL;
                            } else {
                                v24 = (struct class_146694670 *)sub_144f97130(48);
                                if (v24 == NULL) {
                                    sub_14157bba0(v21, 0);
                                    v24 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v24))->ctor();
                                    sub_14157bba0(v21, v24);
                                }
                                v22 = v17->f0x0_32;
                                v23 = (struct class_146694670 *)v16->f0x10_64;
                            }
                            v16->f0x0_32 = v22;
                            v25 = (struct class_146694670 *)v17->f0x10_64;
                            if (v25 == NULL) {
                                if (v23 != NULL) {
                                    v23->vt->vf0_deleting_dtor(v23, 1);
                                }
                                v16->f0x10_64 = 0;
                            } else {
                                if (v23 == NULL) {
                                    v23 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v23 != NULL) {
                                        ((struct class_146694670 *)(v23))->ctor();
                                        v2 = (struct s_14231bb70_1 *)local_90;
                                    }
                                    v16->f0x10_64 = (uint64_t)v23;
                                }
                                sub_14157bba0(v25, v23);
                            }
                            v17->f0x0_32 = v20;
                            v26 = (struct class_146694670 *)v17->f0x10_64;
                            if (v24 == NULL) {
                                if (v26 != NULL) {
                                    v26->vt->vf0_deleting_dtor(v26, 1);
                                }
                                v17->f0x10_64 = 0;
                            } else {
                                if (v26 == NULL) {
                                    v26 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v26 != NULL) {
                                        ((struct class_146694670 *)(v26))->ctor();
                                    }
                                    v17->f0x10_64 = (uint64_t)v26;
                                }
                                sub_14157bba0(v24, v26);
                                v24->vt->vf0_deleting_dtor(v24, 1);
                            }
                        }
                        v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                    }
                    v27 = (void *)local_80;
                    if ((uint64_t)v27 <= (uint64_t)a1) {
                        v28 = v27;
                    } else {
                        *(ptr_u *)&local_78[24] = v16;
                        do {
                            v29 = v5->f0x0_32;
                            v28 = ((char *)(v27)) - 24;
                            v30 = *(uint32_u *)v28;
                            if (v30 >= v29) {
                                if (v30 > v29) {
                                    v28 = v27;
                                    goto L_b130;
                                }
                                v31 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                                if (v27 == v5) {
                                    v5 = v31;
                                    goto continue_b126;
                                }
                                v32 = v31->f0x0_32;
                                v33 = ((char *)((void *)v5)) - 8;
                                v34 = ((struct class_146694670 *)(*(ptr_u *)v33));
                                if (v34 == NULL) {
                                    v35 = v30;
                                    v36 = NULL;
                                    v37 = NULL;
                                } else {
                                    v37 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v37 == NULL) {
                                        sub_14157bba0(v34, 0);
                                        v37 = NULL;
                                    } else {
                                        ((struct class_146694670 *)(v37))->ctor();
                                        sub_14157bba0(v34, v37);
                                    }
                                    v35 = *(uint32_u *)v28;
                                    v36 = ((struct class_146694670 *)(*(ptr_u *)v33));
                                }
                                v31->f0x0_32 = v35;
                                v38 = ((char *)(v27)) - 8;
                                v39 = ((struct class_146694670 *)(*(ptr_u *)v38));
                                if (v39 == NULL) {
                                    if (v36 != NULL) {
                                        v36->vt->vf0_deleting_dtor(v36, 1);
                                    }
                                    *(uint64_u *)v33 = 0;
                                } else {
                                    if (v36 == NULL) {
                                        v36 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v36 != NULL) {
                                            local_80 = (uint64_t)v36;
                                            ((struct class_146694670 *)(v36))->ctor();
                                            v36 = (struct class_146694670 *)local_80;
                                        }
                                        *(ptr_u *)v33 = v36;
                                    }
                                    sub_14157bba0(v39, v36);
                                }
                                *(uint32_u *)v28 = v32;
                                a1 = (struct s_14231bb70_0 *)local_88;
                                v40 = ((struct class_146694670 *)(*(ptr_u *)v38));
                                if (v37 == NULL) {
                                    v16 = ((struct s_14231bb70_0 *)(*(ptr_u *)&local_78[24]));
                                    if (v40 != NULL) {
                                        v40->vt->vf0_deleting_dtor(v40, 1);
                                    }
                                    *(uint64_u *)v38 = 0;
                                } else {
                                    v16 = ((struct s_14231bb70_0 *)(*(ptr_u *)&local_78[24]));
                                    if (v40 == NULL) {
                                        v40 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v40 != NULL) {
                                            ((struct class_146694670 *)(v40))->ctor();
                                        }
                                        *(ptr_u *)v38 = v40;
                                    }
                                    sub_14157bba0(v37, v40);
                                    v37->vt->vf0_deleting_dtor(v37, 1);
                                }
                                v5 = v31;
                            }
                        continue_b126:
                            v27 = v28;
                        } while ((uint64_t)v27 > (uint64_t)a1);
                    }
                L_b130:
                    a2 = (struct s_14231bb70_1 *)local_90;
                    if ((void *)v17 == a2 && v28 == a1) break;
                    if (v28 == a1) {
                        v41 = v5->f0x0_32;
                        if (v16 == v17) {
                            v42 = v41;
                        } else {
                            v43 = (struct class_146694670 *)v5->f0x10_64;
                            if (v43 == NULL) {
                                v44 = NULL;
                                v45 = NULL;
                            } else {
                                v45 = (struct class_146694670 *)sub_144f97130(48);
                                if (v45 == NULL) {
                                    sub_14157bba0(v43, 0);
                                    v45 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v45))->ctor();
                                    sub_14157bba0(v43, v45);
                                }
                                v44 = (struct class_146694670 *)v5->f0x10_64;
                            }
                            v5->f0x0_32 = v16->f0x0_32;
                            v46 = (struct class_146694670 *)v16->f0x10_64;
                            if (v46 == NULL) {
                                if (v44 != NULL) {
                                    v44->vt->vf0_deleting_dtor(v44, 1);
                                }
                                v5->f0x10_64 = 0;
                            } else {
                                if (v44 == NULL) {
                                    v44 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v44 != NULL) {
                                        ((struct class_146694670 *)(v44))->ctor();
                                    }
                                    v5->f0x10_64 = (uint64_t)v44;
                                }
                                sub_14157bba0(v46, v44);
                            }
                            v16->f0x0_32 = v41;
                            v47 = (struct class_146694670 *)v16->f0x10_64;
                            if (v45 == NULL) {
                                if (v47 != NULL) {
                                    v47->vt->vf0_deleting_dtor(v47, 1);
                                }
                                v16->f0x10_64 = 0;
                            } else {
                                if (v47 == NULL) {
                                    v47 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v47 != NULL) {
                                        ((struct class_146694670 *)(v47))->ctor();
                                    }
                                    v16->f0x10_64 = (uint64_t)v47;
                                }
                                sub_14157bba0(v45, v47);
                                v45->vt->vf0_deleting_dtor(v45, 1);
                            }
                            v42 = v5->f0x0_32;
                        }
                        v48 = (struct class_146694670 *)v5->f0x10_64;
                        if (v48 == NULL) {
                            v49 = NULL;
                            v50 = NULL;
                        } else {
                            v50 = (struct class_146694670 *)sub_144f97130(48);
                            if (v50 == NULL) {
                                sub_14157bba0(v48, 0);
                                v50 = NULL;
                            } else {
                                ((struct class_146694670 *)(v50))->ctor();
                                sub_14157bba0(v48, v50);
                            }
                            v49 = (struct class_146694670 *)v5->f0x10_64;
                        }
                        v5->f0x0_32 = v17->f0x0_32;
                        v51 = (struct class_146694670 *)v17->f0x10_64;
                        if (v51 == NULL) {
                            if (v49 != NULL) {
                                v49->vt->vf0_deleting_dtor(v49, 1);
                            }
                            v5->f0x10_64 = 0;
                        } else {
                            if (v49 == NULL) {
                                v49 = (struct class_146694670 *)sub_144f97130(48);
                                if (v49 != NULL) {
                                    ((struct class_146694670 *)(v49))->ctor();
                                }
                                v5->f0x10_64 = (uint64_t)v49;
                            }
                            sub_14157bba0(v51, v49);
                        }
                        v17->f0x0_32 = v42;
                        a1 = (struct s_14231bb70_0 *)local_88;
                        v52 = (struct class_146694670 *)v17->f0x10_64;
                        if (v50 == NULL) {
                            v2 = (struct s_14231bb70_1 *)local_90;
                            if (v52 != NULL) {
                                v52->vt->vf0_deleting_dtor(v52, 1);
                            }
                            v17->f0x10_64 = 0;
                        } else {
                            v2 = (struct s_14231bb70_1 *)local_90;
                            if (v52 == NULL) {
                                v52 = (struct class_146694670 *)sub_144f97130(48);
                                if (v52 != NULL) {
                                    ((struct class_146694670 *)(v52))->ctor();
                                }
                                v17->f0x10_64 = (uint64_t)v52;
                            }
                            sub_14157bba0(v50, v52);
                            v50->vt->vf0_deleting_dtor(v50, 1);
                        }
                        local_80 = (uint64_t)a1;
                        v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                        v17 = ((struct s_14231bb70_0 *)(((char *)((void *)v17)) + 24));
                        v5 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) + 24));
                    } else {
                        v53 = ((char *)(v28)) - 24;
                        local_80 = (uint64_t)v53;
                        if ((void *)v17 == a2) {
                            if (v28 != v5) {
                                v54 = *(uint32_u *)v53;
                                v55 = ((char *)(v28)) - 8;
                                v56 = ((struct class_146694670 *)(*(ptr_u *)v55));
                                if (v56 == NULL) {
                                    v57 = NULL;
                                    v58 = NULL;
                                } else {
                                    v58 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v58 == NULL) {
                                        sub_14157bba0(v56, 0);
                                        v58 = NULL;
                                    } else {
                                        ((struct class_146694670 *)(v58))->ctor();
                                        sub_14157bba0(v56, v58);
                                    }
                                    v57 = ((struct class_146694670 *)(*(ptr_u *)v55));
                                }
                                v59 = ((char *)((void *)v5)) - 24;
                                *(uint32_u *)local_80 = *(uint32_u *)v59;
                                v60 = ((char *)((void *)v5)) - 8;
                                v61 = ((struct class_146694670 *)(*(ptr_u *)v60));
                                if (v61 == NULL) {
                                    if (v57 != NULL) {
                                        v57->vt->vf0_deleting_dtor(v57, 1);
                                    }
                                    *(uint64_u *)v55 = 0;
                                } else {
                                    if (v57 == NULL) {
                                        v57 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v57 != NULL) {
                                            ((struct class_146694670 *)(v57))->ctor();
                                        }
                                        *(ptr_u *)v55 = v57;
                                    }
                                    sub_14157bba0(v61, v57);
                                }
                                *(uint32_u *)v59 = v54;
                                v62 = ((struct class_146694670 *)(*(ptr_u *)v60));
                                if (v58 == NULL) {
                                    if (v62 != NULL) {
                                        v62->vt->vf0_deleting_dtor(v62, 1);
                                    }
                                    *(uint64_u *)v60 = 0;
                                } else {
                                    if (v62 == NULL) {
                                        v62 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v62 != NULL) {
                                            ((struct class_146694670 *)(v62))->ctor();
                                        }
                                        *(ptr_u *)v60 = v62;
                                    }
                                    sub_14157bba0(v58, v62);
                                    v58->vt->vf0_deleting_dtor(v58, 1);
                                }
                            }
                            v63 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                            v64 = v63->f0x0_32;
                            v65 = ((char *)((void *)v5)) - 8;
                            v66 = ((struct class_146694670 *)(*(ptr_u *)v65));
                            if (v66 == NULL) {
                                v67 = NULL;
                                v68 = NULL;
                            } else {
                                v68 = (struct class_146694670 *)sub_144f97130(48);
                                if (v68 == NULL) {
                                    sub_14157bba0(v66, 0);
                                    v68 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v68))->ctor();
                                    sub_14157bba0(v66, v68);
                                }
                                v67 = ((struct class_146694670 *)(*(ptr_u *)v65));
                            }
                            v69 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) - 24));
                            a1 = (struct s_14231bb70_0 *)local_88;
                            v63->f0x0_32 = v69->f0x0_32;
                            v70 = ((char *)((void *)v16)) - 8;
                            v71 = ((struct class_146694670 *)(*(ptr_u *)v70));
                            if (v71 == NULL) {
                                if (v67 != NULL) {
                                    v67->vt->vf0_deleting_dtor(v67, 1);
                                }
                                *(uint64_u *)v65 = 0;
                            } else {
                                if (v67 == NULL) {
                                    *(ptr_u *)&local_78[48] = v71;
                                    v67 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v67 != NULL) {
                                        ((struct class_146694670 *)(v67))->ctor();
                                    }
                                    v71 = ((struct class_146694670 *)(*(ptr_u *)&local_78[48]));
                                    *(ptr_u *)v65 = v67;
                                }
                                sub_14157bba0(v71, v67);
                            }
                            v69->f0x0_32 = v64;
                            v72 = ((struct class_146694670 *)(*(ptr_u *)v70));
                            if (v68 == NULL) {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v72 != NULL) {
                                    v72->vt->vf0_deleting_dtor(v72, 1);
                                }
                                *(uint64_u *)v70 = 0;
                                v16 = v69;
                                v5 = v63;
                            } else {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v72 == NULL) {
                                    v72 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v72 != NULL) {
                                        ((struct class_146694670 *)(v72))->ctor();
                                    }
                                    *(ptr_u *)v70 = v72;
                                }
                                sub_14157bba0(v68, v72);
                                v68->vt->vf0_deleting_dtor(v68, 1);
                                v16 = v69;
                                v5 = v63;
                            }
                        } else {
                            v73 = v17->f0x0_32;
                            v74 = (struct class_146694670 *)v17->f0x10_64;
                            if (v74 == NULL) {
                                v75 = NULL;
                                v76 = NULL;
                            } else {
                                v76 = (struct class_146694670 *)sub_144f97130(48);
                                if (v76 == NULL) {
                                    sub_14157bba0(v74, 0);
                                    v76 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v76))->ctor();
                                    sub_14157bba0(v74, v76);
                                }
                                v75 = (struct class_146694670 *)v17->f0x10_64;
                            }
                            v17->f0x0_32 = *(uint32_u *)v53;
                            v77 = ((char *)(v28)) - 8;
                            v78 = ((struct class_146694670 *)(*(ptr_u *)v77));
                            if (v78 == NULL) {
                                if (v75 != NULL) {
                                    v75->vt->vf0_deleting_dtor(v75, 1);
                                }
                                v17->f0x10_64 = 0;
                            } else {
                                if (v75 == NULL) {
                                    v75 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v75 != NULL) {
                                        ((struct class_146694670 *)(v75))->ctor();
                                    }
                                    v17->f0x10_64 = (uint64_t)v75;
                                }
                                sub_14157bba0(v78, v75);
                            }
                            *(uint32_u *)v53 = v73;
                            a1 = (struct s_14231bb70_0 *)local_88;
                            v79 = ((struct class_146694670 *)(*(ptr_u *)v77));
                            if (v76 == NULL) {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v79 != NULL) {
                                    v79->vt->vf0_deleting_dtor(v79, 1);
                                }
                                *(uint64_u *)v77 = 0;
                            } else {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v79 == NULL) {
                                    v79 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v79 != NULL) {
                                        ((struct class_146694670 *)(v79))->ctor();
                                    }
                                    *(ptr_u *)v77 = v79;
                                }
                                sub_14157bba0(v76, v79);
                                v76->vt->vf0_deleting_dtor(v76, 1);
                            }
                            v17 = ((struct s_14231bb70_0 *)(((char *)((void *)v17)) + 24));
                        }
                    }
                }
                v80 = *(uint64_u *)&local_78[40];
                a3 = (v80 >> 2) + (v80 >> 1);
                if ((int64_t)((uint64_t)v5 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_78[32] - (uint64_t)v16)) {
                    sub_14231bb70(v16, a2, a3);
                    a2 = v5;
                    v2 = v5;
                } else {
                    sub_14231bb70(a1, v5, a3);
                    a1 = v16;
                    v2 = a2;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_90 = (uint64_t)a2;
        v81 = v1 / 48;
        v82 = v1 / 24;
        v83 = ((char *)((void *)a1)) + v81 * 24 - 8;
        v84 = v81 + 1;
        do {
            *(uint32_u *)local_78 = *(uint32_u *)(((char *)(v83)) - 16);
            *(ptr_u *)&local_78[8] = (void *)&g_14671a010;
            *(uint64_u *)&local_78[16] = 0;
            v85 = *(ptr_u *)v83;
            if (v85 != NULL) {
                v86 = (struct class_146694670 *)sub_144f97130(48);
                if (v86 != NULL) {
                    ((struct class_146694670 *)(v86))->ctor();
                    *(ptr_u *)&local_78[16] = v86;
                }
                sub_14157bba0(v85, v86);
            }
            sub_14231cab0(a1, v84 - 2, v82, ((struct s_1401a0620_0 *)(local_78)));
            v87 = ((struct class_146694670 *)(*(ptr_u *)&local_78[16]));
            if (v87 != NULL) {
                v87->vt->vf0_deleting_dtor(v87, 1);
            }
            v84 = v84 - 1;
            v83 = ((char *)(v83)) - 24;
        } while (v84 > 1);
        v88 = (void *)local_90;
        v89 = (uint64_t)v88 - (uint64_t)a1;
        if (v89 < 25) {
            return;
        }
        v90 = ((char *)(v88)) - 8;
        for (;;) {
            v91 = ((char *)(v90)) - 16;
            *(uint32_u *)local_78 = *(uint32_u *)v91;
            *(ptr_u *)&local_78[8] = (void *)&g_14671a010;
            *(uint64_u *)&local_78[16] = 0;
            v92 = ((struct class_146694670 *)(*(ptr_u *)v90));
            if (v92 == NULL) {
                v93 = NULL;
            } else {
                v94 = (struct class_146694670 *)sub_144f97130(48);
                if (v94 != NULL) {
                    ((struct class_146694670 *)(v94))->ctor();
                    *(ptr_u *)&local_78[16] = v94;
                }
                sub_14157bba0(v92, v94);
                v93 = ((struct class_146694670 *)(*(ptr_u *)v90));
            }
            *(uint32_u *)v91 = a1->f0x0_32;
            v95 = (struct class_146694670 *)a1->f0x10_64;
            if (v95 == NULL) {
                if (v93 != NULL) {
                    v93->vt->vf0_deleting_dtor(v93, 1);
                }
                *(uint64_u *)v90 = 0;
            } else {
                if (v93 == NULL) {
                    v93 = (struct class_146694670 *)sub_144f97130(48);
                    if (v93 != NULL) {
                        ((struct class_146694670 *)(v93))->ctor();
                    }
                    *(ptr_u *)v90 = v93;
                }
                sub_14157bba0(v95, v93);
            }
            v89 = v89 - 24;
            sub_14231cab0(a1, 0, (v89 >> 3) * -6148914691236517205, ((struct s_1401a0620_0 *)(local_78)));
            v96 = ((struct class_146694670 *)(*(ptr_u *)&local_78[16]));
            if (v96 != NULL) {
                v96->vt->vf0_deleting_dtor(v96, 1);
            }
            if (v89 <= 24) {
                return;
            }
            v90 = ((char *)(v90)) - 24;
        }
    }
L_b1:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    local_90 = (uint64_t)a2;
    v97 = a1;
    v98 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + 24));
    v99 = 40;
    for (;;) {
        v100 = v97->f0x18_32;
        v101 = (void *)v97->f0x28_64;
        if (v101 == NULL) {
            v102 = NULL;
        } else {
            v102 = (struct class_146694670 *)sub_144f97130(48);
            if (v102 == NULL) {
                sub_14157bba0(v101, 0);
                v102 = NULL;
            } else {
                ((struct class_146694670 *)(v102))->ctor();
                sub_14157bba0(v101, v102);
            }
        }
        if (v100 >= a1->f0x0_32) {
            v103 = *(uint32_u *)(((char *)((void *)v98)) - 24);
            v104 = v98;
            for (;;) {
                if (v100 >= v103) break;
                v104->f0x0_32 = v103;
                v105 = ((struct class_146694670 *)(*(ptr_u *)(((char *)((void *)v104)) - 8)));
                v106 = (struct class_146694670 *)v104->f0x10_64;
                if (v105 == NULL) {
                    if (v106 != NULL) {
                        v106->vt->vf0_deleting_dtor(v106, 1);
                    }
                    v104->f0x10_64 = 0;
                } else {
                    if (v106 == NULL) {
                        v106 = (struct class_146694670 *)sub_144f97130(48);
                        if (v106 != NULL) {
                            ((struct class_146694670 *)(v106))->ctor();
                        }
                        v104->f0x10_64 = (uint64_t)v106;
                    }
                    sub_14157bba0(v105, v106);
                }
                v103 = *(uint32_u *)(((char *)((void *)v104)) - 48);
                v104 = ((struct s_14231bb70_0 *)(((char *)((void *)v104)) - 24));
            }
            v104->f0x0_32 = v100;
            v107 = (struct class_146694670 *)v104->f0x10_64;
            if (v102 == NULL) {
                if (v107 != NULL) {
                    v107->vt->vf0_deleting_dtor(v107, 1);
                }
                v104->f0x10_64 = 0;
                goto continue_b50;
            }
            if (v107 == NULL) {
                v107 = (struct class_146694670 *)sub_144f97130(48);
                if (v107 != NULL) {
                    ((struct class_146694670 *)(v107))->ctor();
                }
                v104->f0x10_64 = (uint64_t)v107;
            }
        } else {
            v108 = v99;
            do {
                v109 = ((char *)((void *)a1)) + v108;
                *(uint32_u *)(((char *)(v109)) - 16) = *(uint32_u *)(((char *)(v109)) - 40);
                v110 = *(ptr_u *)(((char *)(v109)) - 24);
                v111 = ((struct class_146694670 *)(*(ptr_u *)v109));
                if (v110 == NULL) {
                    if (v111 != NULL) {
                        v111->vt->vf0_deleting_dtor(v111, 1);
                    }
                    *(uint64_u *)v109 = 0;
                } else {
                    if (v111 == NULL) {
                        v111 = (struct class_146694670 *)sub_144f97130(48);
                        if (v111 != NULL) {
                            ((struct class_146694670 *)(v111))->ctor();
                        }
                        *(ptr_u *)v109 = v111;
                    }
                    sub_14157bba0(v110, v111);
                }
                v108 = v108 - 24;
            } while (v108 != 16);
            a1->f0x0_32 = v100;
            v107 = (struct class_146694670 *)a1->f0x10_64;
            if (v102 == NULL) {
                if (v107 != NULL) {
                    v107->vt->vf0_deleting_dtor(v107, 1);
                }
                a1->f0x10_64 = 0;
                goto continue_b50;
            }
            if (v107 == NULL) {
                v107 = (struct class_146694670 *)sub_144f97130(48);
                if (v107 != NULL) {
                    ((struct class_146694670 *)(v107))->ctor();
                }
                a1->f0x10_64 = (uint64_t)v107;
            }
        }
        sub_14157bba0(v102, v107);
        v102->vt->vf0_deleting_dtor(v102, 1);
    continue_b50:
        if ((uint64_t)&v98->f0x18_32 != local_90) {
            v97 = v98;
            v98 = ((struct s_14231bb70_0 *)(((char *)((void *)v98)) + 24));
            v99 = v99 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_14231ca80(void *a1)
{
    uint8_t local_40[48];

    ((struct class_14659fed0 *)((struct class_14659fed0 *)local_40))->ctor(0);
    sub_140fe4680(((struct class_146307100 *)(local_40)), a1);
    return;
}

uint64_t sub_14231cab0(void *a1, int64_t a2, uint64_t a3, struct s_14231cab0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5, v28;
    void *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v18, *v20, *v21, *v22, *v24, *v25, *v26;
    struct class_146694670 *v11;
    struct class_146694670 *v16;
    uint32_t v19;
    struct class_146694670 *v23;
    struct class_146694670 *v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + v6 * 24) >= *(uint32_u *)(((char *)(a1)) + v3 * 24)) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 24;
            v8 = ((char *)(a1)) + v4 * 24;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            v9 = *(ptr_u *)(((char *)(v7)) + 16);
            v10 = ((char *)(v8)) + 16;
            v11 = ((struct class_146694670 *)(*(ptr_u *)v10));
            if (v9 == NULL) {
                if (v11 != NULL) {
                    v11->vt->vf0_deleting_dtor(v11, 1);
                }
                *(uint64_u *)v10 = 0;
            } else {
                if (v11 == NULL) {
                    v11 = (struct class_146694670 *)sub_144f97130(48);
                    if (v11 != NULL) {
                        ((struct class_146694670 *)(v11))->ctor();
                    }
                    *(ptr_u *)v10 = v11;
                }
                sub_14157bba0(v9, v11);
            }
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = ((char *)(a1)) + v2 * 24;
        v13 = ((char *)(a1)) + v1 * 24;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        v14 = *(ptr_u *)(((char *)(v13)) + 16);
        v15 = ((char *)(v12)) + 16;
        v16 = ((struct class_146694670 *)(*(ptr_u *)v15));
        if (v14 == NULL) {
            if (v16 != NULL) {
                v16->vt->vf0_deleting_dtor(v16, 1);
            }
            *(uint64_u *)v15 = 0;
            v3 = v1;
        } else {
            if (v16 == NULL) {
                v16 = (struct class_146694670 *)sub_144f97130(48);
                if (v16 != NULL) {
                    ((struct class_146694670 *)(v16))->ctor();
                }
                *(ptr_u *)v15 = v16;
            }
            sub_14157bba0(v14, v16);
            v3 = v1;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = ((char *)(a1)) + v17 * 24;
            v19 = *(uint32_u *)v18;
            if (v19 >= a4->f0x0_32) break;
            v20 = ((char *)(a1)) + v3 * 24;
            *(uint32_u *)v20 = v19;
            v21 = *(ptr_u *)(((char *)(v18)) + 16);
            v22 = ((char *)(v20)) + 16;
            v23 = ((struct class_146694670 *)(*(ptr_u *)v22));
            if (v21 == NULL) {
                if (v23 != NULL) {
                    v23->vt->vf0_deleting_dtor(v23, 1);
                }
                *(uint64_u *)v22 = 0;
            } else {
                if (v23 == NULL) {
                    v23 = (struct class_146694670 *)sub_144f97130(48);
                    if (v23 != NULL) {
                        ((struct class_146694670 *)(v23))->ctor();
                    }
                    *(ptr_u *)v22 = v23;
                }
                sub_14157bba0(v21, v23);
            }
            if (v17 <= a2) goto L_b39;
            v3 = v17;
        }
    }
    v17 = v3;
L_b39:
    v24 = ((char *)(a1)) + v17 * 24;
    *(uint32_u *)v24 = a4->f0x0_32;
    v25 = (void *)a4->f0x10_64;
    v26 = ((char *)(v24)) + 16;
    v27 = ((struct class_146694670 *)(*(ptr_u *)v26));
    if (v25 == NULL) {
        if (v27 == NULL) {
            v28 = v17 * 3;
        } else {
            v28 = v27->vt->vf0_deleting_dtor(v27, 1);
        }
        *(uint64_u *)v26 = 0;
        return v28;
    }
    if (v27 == NULL) {
        v27 = (struct class_146694670 *)sub_144f97130(48);
        if (v27 != NULL) {
            ((struct class_146694670 *)(v27))->ctor();
        }
        *(ptr_u *)v26 = v27;
    }
    return sub_14157bba0(v25, v27);
}

void sub_14231cd30(struct s_14231cd30_0 *a1, struct s_14231cd30_1 *a2, struct s_14231cd30_2 *a3)
{
    uint32_t v1, v2, v4, v10, v11, v13, v19, v20, v22;
    struct class_146694670 *v3, *v5, *v17, *v18, *v21, *v23;
    struct class_146694670 *v6, *v7;
    struct class_146694670 *v8, *v9, *v26, *v27;
    struct class_146694670 *v12, *v14;
    struct class_146694670 *v15, *v16;
    struct class_146694670 *v24, *v25;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2) {
        v3 = (struct class_146694670 *)a2->f0x10_64;
        if (v3 == NULL) {
            v4 = v2;
            v5 = NULL;
            v6 = NULL;
        } else {
            v6 = (struct class_146694670 *)sub_144f97130(48);
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                ((struct class_146694670 *)(v6))->ctor();
                v7 = v6;
            }
            sub_14157bba0(v3, v7);
            v4 = a1->f0x0_32;
            v5 = (struct class_146694670 *)a2->f0x10_64;
        }
        a2->f0x0_32 = v4;
        v8 = (struct class_146694670 *)a1->f0x10_64;
        if (v8 == NULL) {
            if (v5 != NULL) {
                v5->vt->vf0_deleting_dtor(v5, 1);
            }
            a2->f0x10_64 = 0;
        } else {
            if (v5 == NULL) {
                v5 = (struct class_146694670 *)sub_144f97130(48);
                if (v5 != NULL) {
                    ((struct class_146694670 *)(v5))->ctor();
                }
                a2->f0x10_64 = (uint64_t)v5;
            }
            sub_14157bba0(v8, v5);
        }
        a1->f0x0_32 = v1;
        v9 = (struct class_146694670 *)a1->f0x10_64;
        if (v6 == NULL) {
            if (v9 != NULL) {
                v9->vt->vf0_deleting_dtor(v9, 1);
            }
            a1->f0x10_64 = 0;
        } else {
            if (v9 == NULL) {
                v9 = (struct class_146694670 *)sub_144f97130(48);
                if (v9 != NULL) {
                    ((struct class_146694670 *)(v9))->ctor();
                }
                a1->f0x10_64 = (uint64_t)v9;
            }
            sub_14157bba0(v6, v9);
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
    }
    v10 = a3->f0x0_32;
    v11 = a2->f0x0_32;
    if (v10 >= v11) {
        return;
    }
    v12 = (struct class_146694670 *)a3->f0x10_64;
    if (v12 == NULL) {
        v13 = v11;
        v14 = NULL;
        v15 = NULL;
        v16 = NULL;
    } else {
        v16 = (struct class_146694670 *)sub_144f97130(48);
        if (v16 == NULL) {
            sub_14157bba0(v12, 0);
            v15 = NULL;
        } else {
            ((struct class_146694670 *)(v16))->ctor();
            sub_14157bba0(v12, v16);
            v15 = v16;
        }
        v13 = a2->f0x0_32;
        v14 = (struct class_146694670 *)a3->f0x10_64;
    }
    a3->f0x0_32 = v13;
    v17 = (struct class_146694670 *)a2->f0x10_64;
    if (v17 == NULL) {
        if (v14 != NULL) {
            v14->vt->vf0_deleting_dtor(v14, 1);
        }
        a3->f0x10_64 = 0;
    } else {
        if (v14 == NULL) {
            v14 = (struct class_146694670 *)sub_144f97130(48);
            if (v14 != NULL) {
                ((struct class_146694670 *)(v14))->ctor();
            }
            a3->f0x10_64 = (uint64_t)v14;
        }
        sub_14157bba0(v17, v14);
        v16 = v15;
    }
    a2->f0x0_32 = v10;
    v18 = (struct class_146694670 *)a2->f0x10_64;
    if (v16 == NULL) {
        if (v18 != NULL) {
            v18->vt->vf0_deleting_dtor(v18, 1);
        }
        a2->f0x10_64 = 0;
    } else {
        if (v18 == NULL) {
            v18 = (struct class_146694670 *)sub_144f97130(48);
            if (v18 != NULL) {
                ((struct class_146694670 *)(v18))->ctor();
            }
            a2->f0x10_64 = (uint64_t)v18;
        }
        sub_14157bba0(v16, v18);
        if (v15 != NULL) {
            v15->vt->vf0_deleting_dtor(v15, 1);
        }
    }
    v19 = a2->f0x0_32;
    v20 = a1->f0x0_32;
    if (v19 >= v20) {
        return;
    }
    v21 = (struct class_146694670 *)a2->f0x10_64;
    if (v21 == NULL) {
        v22 = v20;
        v23 = NULL;
        v24 = NULL;
        v25 = NULL;
    } else {
        v25 = (struct class_146694670 *)sub_144f97130(48);
        if (v25 == NULL) {
            sub_14157bba0(v21, 0);
            v24 = NULL;
        } else {
            ((struct class_146694670 *)(v25))->ctor();
            sub_14157bba0(v21, v25);
            v24 = v25;
        }
        v22 = a1->f0x0_32;
        v23 = (struct class_146694670 *)a2->f0x10_64;
    }
    a2->f0x0_32 = v22;
    v26 = (struct class_146694670 *)a1->f0x10_64;
    if (v26 == NULL) {
        if (v23 != NULL) {
            v23->vt->vf0_deleting_dtor(v23, 1);
        }
        a2->f0x10_64 = 0;
    } else {
        if (v23 == NULL) {
            v23 = (struct class_146694670 *)sub_144f97130(48);
            if (v23 != NULL) {
                ((struct class_146694670 *)(v23))->ctor();
            }
            a2->f0x10_64 = (uint64_t)v23;
        }
        sub_14157bba0(v26, v23);
        v25 = v24;
    }
    a1->f0x0_32 = v19;
    v27 = (struct class_146694670 *)a1->f0x10_64;
    if (v25 == NULL) {
        if (v27 != NULL) {
            v27->vt->vf0_deleting_dtor(v27, 1);
        }
        a1->f0x10_64 = 0;
    } else {
        if (v27 == NULL) {
            v27 = (struct class_146694670 *)sub_144f97130(48);
            if (v27 != NULL) {
                ((struct class_146694670 *)(v27))->ctor();
            }
            a1->f0x10_64 = (uint64_t)v27;
        }
        sub_14157bba0(v25, v27);
        if (v24 != NULL) {
            v24->vt->vf0_deleting_dtor(v24, 1); return;
        }
    }
    return;
}

void sub_14231d0c0(struct s_14231d0c0_0 *a1, uint64_t a2, struct s_14231d0c0_2 *a3)
{
    struct s_14231d0c0_0 *v1;
    uint32_t v2, v7, v19, v21, v22, v23, v26, v27, v28, v33, v36, v37, v38, v39, v41, v43, v44, v45, v50,
        v51, v52, v53, v74, v75, v76, v77;
    int32_t v3, v8, v9, v11, v13, v15, v16, v18, v34, v64, v72, v73;
    bool v4, v17;
    uint16_t v5, v10, v30, v32, v56, v58, v65;
    void *v6, *v20, *v31, *v42, *v57, *v59, *v60, *v61, *v62, *v69, *v70;
    uint64_t v12, v14, v24, v29, v35, v40, v46, v47, v49, v54, v55, v66, v67, v68;
    struct s_14231d0c0_32 *v25;
    struct s_14231d0c0_33 *v48;
    struct class_146694670 *v63;
    struct class_146694670 *v71;
    uint64_t local_60;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 5) + 24) != a2) {
                v3 = v2 + 1;
                v4 = v3 >= v1->f0x10_16;
                v1 = v4 ? NULL : v1;
                v2 = v4 ? 0 : v3;
            } else {
                v5 = a1->f0x10_16;
                if (a1->f0x0_8 != 1) {
                    v6 = (void *)a1->f0x8_64;
                    v7 = (uint32_t)v5 - 1;
                    a1->f0x10_16 = v7;
                    *(v256_u *)(((char *)(v6)) + ((v2 & 0xffff) << 5)) = *(v256_u *)(((char *)(v6)) + ((v7 & 0xffff) << 5));
                } else {
                    v8 = (uint16_t)v2;
                    v9 = (uint32_t)v5 - 1;
                    if (v9 <= v8) {
                        v10 = v9;
                    } else {
                        v11 = (uint16_t)v2;
                        v12 = (uint64_t)(uint32_t)(v8 << 5) + 32;
                        do {
                            v13 = v11 + 1;
                            v14 = a1->f0x8_64 + v12;
                            *(v256_u *)(v14 - 32) = *(v256_u *)v14;
                            v15 = (uint32_t)a1->f0x10_16 - 1;
                            v11 = v13;
                            v12 = v12 + 32;
                        } while (v15 > v11);
                        v10 = v15;
                    }
                    a1->f0x10_16 = v10;
                }
            }
            v16 = v2 + 1;
            v17 = v16 >= v1->f0x10_16;
            v1 = v17 ? NULL : v1;
            v18 = v17 ? 0 : v16;
            v2 = v18;
        } while (v2 != 0 || v1 != NULL);
    }
    v19 = a1->f0x48_32;
    v20 = (void *)a1->f0x50_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v24 != (uint64_t)(v19 & 0xfffffff) * 272) {
        v25 = ((struct s_1407f30f0_0 *)(((char *)(v20)) + (v24 + 16)));
        v26 = v21;
        v27 = v19;
        do {
            if (v25->f0x8_64 != a2) {
                if (v22 == v26) {
                    v26 = v22;
                } else {
                    for (;;) {
                        v28 = v22 + 1;
                        if (v28 >= v26) {
                            if (v28 == v26) break;
                            v22 = v28;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                                v22 = v28;
                                goto continue_b41;
                            }
                            v22 = v28;
                        }
                    }
                    v22 = v26;
                }
            } else {
                v29 = v25->f0x0_16;
                v30 = a1->f0x28_16;
                if (a1->f0x18_8 != 1) {
                    v31 = (void *)a1->f0x20_64;
                    v32 = v30 - 1;
                    a1->f0x28_16 = v32;
                    *(uint64_u *)(((char *)(v31)) + (v29 << 3)) = *(uint64_u *)(((char *)(v31)) + ((uint64_t)v32 << 3));
                } else {
                    v33 = v30;
                    for (;;) {
                        v34 = v33 - 1;
                        if (v34 <= (int32_t)v29) break;
                        v35 = a1->f0x20_64 + (v29 << 3);
                        *(uint64_u *)v35 = *(uint64_u *)(v35 + 8);
                        v33 = a1->f0x28_16;
                        v29 = v29 + 1;
                    }
                    a1->f0x28_16 = v34;
                }
                if (v22 != v26) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                        v36 = v22 + 1;
                        if (v26 == v36) {
                            v22 = v26;
                            break;
                        }
                        v22 = v36;
                    }
                }
                sub_141010e60(((struct s_140005570_0 *)(((char *)((void *)a1)) + 72)), v22);
                v37 = a1->f0x48_32;
                v20 = (void *)a1->f0x50_64;
                v38 = v37 << 4;
                if (v22 != v38) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                            v27 = v37;
                            v26 = v38;
                            break;
                        }
                        v39 = v22 + 1;
                        if (v38 == v39) {
                            v26 = v38;
                            v27 = v37;
                            v22 = v26;
                            break;
                        }
                        v22 = v39;
                    }
                } else {
                    v27 = v37;
                    v26 = v22;
                }
            }
        continue_b41:
            v40 = (uint8_t)(v22 << 4) + (uint64_t)(v22 >> 4) * 272;
            v25 = ((struct s_1407f30f0_0 *)(((char *)(v20)) + v40 + 16));
        } while (v40 != (uint64_t)(v27 & 0xfffffff) * 272);
    }
    v41 = a1->f0x58_32;
    v42 = (void *)a1->f0x60_64;
    v43 = v41 << 4;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    }
    v46 = (uint8_t)(v44 << 4);
    v47 = (uint64_t)(v44 >> 4) * 272 + v46;
    if (v47 == (uint64_t)(v41 & 0xfffffff) * 272) {
        return;
    }
    v48 = ((struct s_140057970_32 *)(((char *)(v42)) + (v47 + 16)));
    v49 = (uint64_t)&a1->f0x58_32;
    v50 = v43;
    v51 = v41;
    do {
        if (v48->f0x8_64 != a2) {
            if (v44 == v50) {
                v50 = v44;
            } else {
                for (;;) {
                    v52 = v44 + 1;
                    if (v52 >= v50) {
                        if (v52 == v50) break;
                        v44 = v52;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) {
                            v44 = v52;
                            goto continue_b92;
                        }
                        v44 = v52;
                    }
                }
                v44 = v50;
            }
        } else {
            v53 = v48->f0x0_32;
            v54 = a3->f0x0_64;
            v55 = a3->f0x8_64;
            if (v54 == 0) {
                ((fn_t)v55)(v53, v46, v49);
            } else {
                ((fn_t)v55)(v54, v53, v49);
            }
            v56 = a1->f0x40_16;
            if (a1->f0x30_8 != 1) {
                v57 = (void *)a1->f0x38_64;
                v58 = v56 - 1;
                a1->f0x40_16 = v58;
                v59 = ((char *)(v57)) + (uint64_t)v58 * 24;
                v60 = ((char *)(v57)) + (uint64_t)(uint16_t)v53 * 24;
                *(uint32_u *)v60 = *(uint32_u *)v59;
                v61 = *(ptr_u *)(((char *)(v59)) + 16);
                v62 = ((char *)(v60)) + 16;
                v63 = ((struct class_146694670 *)(*(ptr_u *)v62));
                if (v61 == NULL) {
                    if (v63 != NULL) {
                        v63->vt->vf0_deleting_dtor(v63, 1);
                    }
                    *(uint64_u *)v62 = 0;
                } else {
                    if (v63 == NULL) {
                        v63 = (struct class_146694670 *)sub_144f97130(48);
                        if (v63 != NULL) {
                            ((struct class_146694670 *)(v63))->ctor();
                        }
                        *(ptr_u *)v62 = v63;
                    }
                    sub_14157bba0(v61, v63);
                }
            } else {
                v64 = (uint32_t)v56 - 1;
                local_60 = (uint64_t)v42;
                if (v64 <= (uint16_t)v53) {
                    v65 = v64;
                } else {
                    v66 = (uint16_t)v53;
                    v67 = v66 * 24 + 40;
                    do {
                        v68 = a1->f0x38_64 + v67;
                        *(uint32_u *)(v68 - 40) = *(uint32_u *)(v68 - 16);
                        v69 = *(ptr_u *)v68;
                        v70 = (void *)(v68 - 24);
                        v71 = ((struct class_146694670 *)(*(ptr_u *)v70));
                        if (v69 == NULL) {
                            if (v71 != NULL) {
                                v71->vt->vf0_deleting_dtor(v71, 1);
                            }
                            *(uint64_u *)v70 = 0;
                        } else {
                            if (v71 == NULL) {
                                v71 = (struct class_146694670 *)sub_144f97130(48);
                                if (v71 != NULL) {
                                    ((struct class_146694670 *)(v71))->ctor();
                                }
                                *(ptr_u *)v70 = v71;
                            }
                            sub_14157bba0(v69, v71);
                        }
                        v72 = (uint32_t)v66 + 1;
                        v73 = (uint32_t)a1->f0x40_16 - 1;
                        v67 = v67 + 24;
                        v66 = (uint32_t)v72;
                    } while (v73 > v72);
                    v65 = v73;
                }
                a1->f0x40_16 = v65;
            }
            if (v44 != v50) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
                    v74 = v44 + 1;
                    if (v50 == v74) {
                        v44 = v50;
                        break;
                    }
                    v44 = v74;
                }
            }
            sub_141010e60(((struct s_140005570_0 *)(((char *)((void *)a1)) + 88)), v44);
            v75 = a1->f0x58_32;
            v42 = (void *)a1->f0x60_64;
            v76 = v75 << 4;
            if (v44 != v76) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) {
                        v51 = v75;
                        v50 = v76;
                        break;
                    }
                    v77 = v44 + 1;
                    if (v76 == v77) {
                        v50 = v76;
                        v51 = v75;
                        v44 = v50;
                        break;
                    }
                    v44 = v77;
                }
            } else {
                v51 = v75;
                v50 = v44;
            }
        }
    continue_b92:
        v49 = (uint64_t)(v51 & 0xfffffff) * 272;
        v46 = (uint8_t)(v44 << 4) + (uint64_t)(v44 >> 4) * 272;
        v48 = ((struct s_140057970_32 *)(((char *)(v42)) + v46 + 16));
    } while (v46 != v49);
    return;
}

void sub_14231d650(struct s_14231d6d0_0 *a1, struct s_14231d650_1 *a2, struct s_14231d650_2 *a3, uint32_t a4)
{
    uint128_t xmm0;
    struct s_14231a3b0_0 *v1;
    uint8_t local_48[40];

    if (a4 == 1) {
        v1 = (struct s_14231a3b0_0 *)sub_14231d6d0(a1, a3->f0x20_32);
        if (v1 != NULL) {
            *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 0;
            sub_1417fe4a0(((void *)(a2->f0x18_64)), ((uint64_t)(local_48)));
            sub_14231a3b0(v1, ((struct s_14231a3b0_1 *)(local_48)));
            sub_1417fe340(((void *)(a2->f0x18_64)), ((uint64_t)(local_48)));
            if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
                sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
            }
        }
    }
    return;
}

void *sub_14231d6d0(struct s_14231d6d0_0 *a1, uint64_t a2)
{
    uint16_t v1, v3;
    void *v2, *v7, *v9, *v14, *v18;
    uint64_t v4, v6, v8, v11, v13, v16, v17;
    struct s_14231d6d0_32 *v5, *v12;
    uint32_t v10, v15, v19;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x30_16;
    v4 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if (v3 != 0) {
        if (v1 == 0) {
            return NULL;
        }
        v5 = (struct s_14231d6d0_32 *)a1->f0x28_64;
        for (;;) {
            v6 = v1;
            v7 = v2;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)(v7)) + (v8 << 5);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= (uint32_t)a2 ? v8 : ~v8 + v6;
                v7 = (void *)(v10 < (uint32_t)a2 ? (uint64_t)v9 + 32 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != v4 && *(uint32_u *)v7 == (uint32_t)a2) {
                return ((char *)(v7)) + 8;
            }
            v11 = v3;
            v12 = v5;
            do {
                v13 = v11 >> 1;
                v14 = ((char *)((void *)v12)) + (v13 << 3);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= (uint32_t)a2 ? v13 : ~v13 + v11;
                v12 = (struct s_14231d6d0_32 *)(v15 < (uint32_t)a2 ? (uint64_t)v14 + 8 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 == (uint64_t)v5 + ((uint64_t)v3 << 3) || v12->f0x0_32 != (uint32_t)a2) {
                return NULL;
            }
            a2 = v12->f0x4_32;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v16 = v1;
    do {
        v17 = v16 >> 1;
        v18 = ((char *)(v2)) + (v17 << 5);
        v19 = *(uint32_u *)v18;
        v16 = v19 >= (uint32_t)a2 ? v17 : ~v17 + v16;
        v2 = (void *)(v19 < (uint32_t)a2 ? (uint64_t)v18 + 32 : (uint64_t)v2);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v2 == v4 || *(uint32_u *)v2 != (uint32_t)a2) {
        return NULL;
    }
    v7 = v2;
    return ((char *)(v7)) + 8;
}

void sub_14231d7e0(struct s_14231d7e0_0 *a1)
{
    void *v1;

    sub_14231d820(((struct s_14231d820_0 *)(a1)));
    if (a1->f0x78_64 != 0) {
        v1 = ((char *)((void *)a1)) + 112;
        sub_144039890(((struct class_14658fcc0 *)(*(uint64_u *)(*(uint64_u *)&g_14999aba8 + 144))), a1->f0x98_32, ((struct s_144038880_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_14231d820(struct s_14231d820_0 *a1)
{
    uint32_t v1, v20, v39, v41, v42, v43, v46, v51, v52, v53, v60, v61;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v40, *v48, *v54, *v55, *v57, *v58;
    uint64_t v3, v22, v44, v45, v47, v56;
    struct s_14231d820_32 *v49;
    struct s_14231d820_33 *v50;
    struct s_14231d820_34 *v59;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];

    a1->f0x18_16 = 0;
    a1->f0x8_8 = 1;
    a1->f0x30_16 = 0;
    a1->f0x20_8 = 1;
    a1->f0x48_16 = 0;
    a1->f0x38_8 = 1;
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    a1->f0x54_32 = 0;
    v20 = a1->f0x60_32;
    if (v20 != 0) {
        v21 = (void *)a1->f0x68_64;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while ((uint64_t)v20 * 272 != v22);
    }
    a1->f0x64_32 = 0;
    v39 = a1->f0xa0_32;
    v40 = (void *)a1->f0xa8_64;
    v41 = v39 << 4;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v42 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
            v43 = v42 + 1;
            if (v41 == v43) {
                v42 = v41;
                break;
            }
            v42 = v43;
        }
    }
    v44 = (uint64_t)(v39 & 0xfffffff) * 400;
    v45 = (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf) * 24;
    if (v45 == v44) {
        v46 = v39;
    } else {
        v47 = v45 + 16;
        do {
            v48 = ((char *)(v40)) + v47;
            *(uint32_u *)local_58 = *(uint32_u *)v48;
            v49 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v48)) + 16)));
            *(uint128_u *)local_50 = *(uint128_u *)(((char *)(v48)) + 8);
            if (v49 != NULL) {
                v49->f0x8_32 = v49->f0x8_32 + 1;
            }
            sub_140c2e1d0(((struct s_140c2e1d0_0 *)(local_50)));
            v50 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_50[8]));
            if (v50 != NULL) {
                v51 = v50->f0x8_32;
                v50->f0x8_32 = v51 - 1;
                if (v51 == 1) {
                    VCALL(v50, 1)(v50);
                    v52 = v50->f0xc_32;
                    v50->f0xc_32 = v52 - 1;
                    if (v52 == 1) {
                        VCALL(v50, 2)(v50);
                    }
                }
            }
            if (v42 == v41) {
                v53 = v41;
                goto continue_b92;
            }
            v53 = v42 + 1;
            for (;;) {
                if (v53 >= v41) {
                    if (v53 == v41) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf)))) goto continue_b92;
                v53 = v53 + 1;
            }
            v53 = v41;
        continue_b92:
            v47 = (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf) * 24 + 16;
            v42 = v53;
        } while (v47 != v44 + 16);
        v46 = a1->f0xa0_32;
        v40 = (void *)a1->f0xa8_64;
    }
    if (v46 != 0) {
        local_60 = (uint64_t)a1;
        v54 = ((char *)(v40)) + 32;
        v55 = v40;
        do {
            v56 = 0;
            v57 = v54;
            do {
                v58 = ((char *)(v55)) + v56;
                if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b102;
                *(uint8_t *)v58 = 128;
                v59 = ((struct s_140003fc0_36 *)(*(ptr_u *)v57));
                if (v59 == NULL) goto continue_b102;
                v60 = v59->f0x8_32;
                v59->f0x8_32 = v60 - 1;
                if (v60 != 1) goto continue_b102;
                VCALL(v59, 1)(v59);
                v61 = v59->f0xc_32;
                v59->f0xc_32 = v61 - 1;
                if (v61 == 1) {
                    VCALL(v59, 2)(v59);
                }
            continue_b102:
                v56 = v56 + 1;
                v57 = ((char *)(v57)) + 24;
            } while (v56 != 16);
            v55 = ((char *)(v55)) + 400;
            v54 = ((char *)(v54)) + 400;
        } while ((uint64_t)v55 != (uint64_t)v46 * 400 + (uint64_t)v40);
        a1 = (struct s_14231d820_0 *)local_60;
        v40 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    sub_144fc9930(local_58, 0);
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    sub_144fd9d80(*(uint64_u *)local_58);
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}

void sub_14231dc70(struct s_14231e040_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v40, *v42, *v43;
    uint32_t v2, v21;
    uint64_t v3, v22, v41, v44, v45;
    uint16_t v39;
    uint64_t local_198;
    uint8_t local_190[104];
    uint8_t local_128;

    local_128 = 0;
    sub_141d08000(&local_128, ((void *)("%s.%s")), a2, "zmt");
    *(uint64_u *)&local_190[8] = 0;
    *(uint32_u *)&local_190[16] = 0;
    *(uint8_t *)local_190 = 1;
    *(uint64_u *)&local_190[32] = 0;
    *(uint32_u *)&local_190[40] = 0;
    *(uint8_t *)&local_190[24] = 1;
    *(uint64_u *)&local_190[56] = 0;
    *(uint32_u *)&local_190[64] = 0;
    *(uint8_t *)&local_190[48] = 1;
    *(v256_u *)&local_190[72] = v256(0, 0, 0, 0);
    sub_14231e010(&local_128, ((uint64_t)(local_190)));
    sub_14231a490(((struct s_14231a490_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14231a490_1 *)(local_190)), a3);
    v1 = *(ptr_u *)&local_190[96];
    v2 = *(uint32_u *)&local_190[88];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = *(ptr_u *)&local_190[96];
    }
    *(uint32_u *)&local_190[92] = 0;
    sub_144fc9930(&local_198, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[96] = 0;
    *(uint32_u *)&local_190[88] = 0;
    sub_144fc9930(&local_198, 0);
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[96] = 0;
    v20 = *(ptr_u *)&local_190[80];
    v21 = *(uint32_u *)&local_190[72];
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while ((uint64_t)v21 * 272 != v22);
        v20 = *(ptr_u *)&local_190[80];
    }
    *(uint32_u *)&local_190[76] = 0;
    sub_144fc9930(&local_198, 0);
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[80] = 0;
    *(uint32_u *)&local_190[72] = 0;
    sub_144fc9930(&local_198, 0);
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[80] = 0;
    v39 = *(uint16_u *)&local_190[66];
    if (v39 != 0) {
        v40 = *(ptr_u *)&local_190[56];
        v41 = 0;
        do {
            v42 = ((char *)(v40)) + v41;
            *(ptr_u *)(((char *)(v42)) + 8) = (void *)&g_14671a010;
            v43 = *(ptr_u *)(((char *)(v42)) + 16);
            if (v43 != NULL) {
                VCALL(v43, 0)(v43, 1);
            }
            v41 = v41 + 24;
        } while ((uint64_t)((uint32_t)v39 << 3) * 3 != v41);
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
    }
    if (*(uint16_u *)&local_190[42] != 0) {
        v44 = *(uint64_u *)&local_190[32];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (*(uint16_u *)&local_190[18] != 0) {
        v45 = *(uint64_u *)&local_190[8];
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    sub_14231e040(a1, ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 56)));
    return;
}

void sub_14231e010(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b23d70(((struct s_140107cf0_0 *)(local_28)));
        sub_145b23d10(a1, a2);
    }
    return;
}

void sub_14231e040(struct s_14231e040_0 *a1, struct s_14231e040_1 *a2)
{
    uint32_t v1, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29,
        v32, v33, v34, v35, v36, v40, v41, v42, v43, v44, v45, v47, v48, v49, v53, v68, v69, v73, v78,
        v79;
    void *v2, *v4, *v9, *v13, *v24, *v39, *v46, *v63, *v65, *v66, *v71, *v75, *v76;
    uint64_t v3, v30, v37, v38, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v67, v70,
        v74;
    struct s_1407674c0_1 *v5;
    uint128_t v10, v14, v31, v72;
    uint8_t v22;
    struct class_14633d7c0 *v52;
    struct class_14633d7c0 *v77;
    int32_t v80, v82;
    bool v81;
    uint8_t local_a8[16];
    uint8_t local_98[32];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a2->f0x8_64;
        v3 = v1;
        *(uint64_u *)&local_98[24] = v3;
        v4 = ((char *)(v2)) + v3 * 24;
        v5 = ((struct s_140481920_32 *)(*(ptr_u *)(((char *)(v4)) + 16)));
        if (v5 == NULL) goto continue_b54;
        v6 = *(uint32_u *)v4;
        v7 = a1->f0xa0_32;
        if (v7 == 0) {
            v8 = v7 << 4;
        } else {
            v9 = (void *)a1->f0xa8_64;
            v10 = (uint8_t)v6 & 0x7f;
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & (v7 - 1);
                v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 24) != v6) goto continue_14231e111;
                        v18 = v17 | (v12 << 4);
                        if (v18 == -1) {
                            v8 = v7 << 4;
                            goto L_b17;
                        }
                        v19 = v7 << 4;
                        if (v18 == v19) {
                            v8 = v18;
                            goto L_b17;
                        }
                        v8 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) goto L_b17;
                            v20 = v8 + 1;
                            if (v19 == v20) {
                                v8 = v19;
                                goto L_b17;
                            }
                            v8 = v20;
                        }
                    continue_14231e111:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v8 = v7 << 4;
        }
    L_b17:
        if ((v8 & 0xf) * 24 + (uint64_t)(v8 >> 4) * 400 != (uint64_t)(v7 & 0xfffffff) * 400) goto continue_b54;
        *(ptr_u *)&local_98[16] = a2;
        sub_1407674c0(((struct s_1407674c0_0 *)(local_98)), v5);
        v22 = (uint8_t)v6 & 0x7f;
        *(uint32_u *)&local_a8[12] = v6 >> 7;
        *(uint32_u *)&local_a8[8] = ((uint64_t)v6 & 0xffffffffffffff00) | v22;
        for (;;) {
            v23 = a1->f0xa0_32;
            v24 = (void *)a1->f0xa8_64;
            if (v23 == 0) {
                v25 = 0;
                v26 = 0;
            } else {
                v27 = v23 - 1;
                v28 = *(uint32_u *)&local_a8[12];
                for (;;) {
                    v29 = v28 & v27;
                    v30 = (uint64_t)v24 + (uint64_t)v29 * 400;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v31));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v30 + 16 + (uint64_t)v34 * 24) != v6) goto continue_14231e22d;
                            v35 = v23 << 4;
                            v36 = v34 | (v29 << 4);
                            if (v36 == v35) {
                                v37 = v27;
                                v38 = v36;
                                goto break_b49;
                            }
                            v38 = v36;
                            for (;;) {
                                v30 = (uint64_t)((uint32_t)v38 >> 4) * 400 + (uint64_t)v24;
                                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v38 & 0xf) + v30))) {
                                    v37 = v27;
                                    goto break_b49;
                                }
                                v39 = (void *)(uint64_t)(uint32_t)(v38 + 1);
                                if (v35 - 1 == (uint32_t)v38) {
                                    v37 = v27;
                                    v38 = (uint64_t)v39;
                                    goto break_b49;
                                }
                                v38 = (uint64_t)v39;
                            }
                        continue_14231e22d:
                            v40 = (v33 - 1) & v33;
                            v33 = v40;
                        } while (v33 != 0);
                    }
                    v41 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    if (v41 != 0) break;
                    v28 = v29 + 1;
                }
                v42 = a1->f0xa4_32;
                if (v42 != v23 * 1392 / 100) {
                    v43 = *(uint32_u *)&local_a8[8];
                    v44 = ctz32(v41);
                    v45 = (v29 << 4) | v44;
                    *(uint8_t *)(v30 + v44) = v43;
                    a1->f0xa4_32 = a1->f0xa4_32 + 1;
                    v46 = (void *)a1->f0xa8_64;
                    v47 = a1->f0xa0_32 << 4;
                    if (v45 == v47) {
                        v48 = v45;
                        v37 = v43;
                        v38 = v41;
                    } else {
                        v48 = v45;
                        for (;;) {
                            v37 = v48 & 0xf;
                            v38 = (uint64_t)(v48 >> 4) * 400 + (uint64_t)v46;
                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + v38))) break;
                            v49 = v48 + 1;
                            if (v47 == v49) {
                                v48 = v47;
                                break;
                            }
                            v48 = v49;
                        }
                    }
                    v50 = v48 & 0xf;
                    v30 = v50 * 3;
                    v51 = (uint64_t)v46 + (uint64_t)(v48 >> 4) * 400 + v50 * 24;
                    *(uint32_u *)(v51 + 16) = v6;
                    v52 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
                    *(uint128_u *)(v51 + 24) = *(uint128_t *)local_98;
                    if (v52 == NULL) break;
                    v52->f0x8_32 = v52->f0x8_32 + 1;
                    break;
                }
                v25 = v42;
                v26 = v23;
            }
            v53 = v25 << 1;
            v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
            v55 = (v54 >> 1) | v54;
            v56 = (v55 >> 2) | v55;
            v57 = (v56 >> 4) | v56;
            v58 = (v57 >> 8) | v57;
            v59 = ((v58 >> 16) | v58) + 1;
            v60 = (v59 >> 4) * 400;
            sub_144fc9930(local_a8, 0);
            v61 = sub_144d9c140(16, v60);
            sub_144fd9d80(*(uint64_u *)local_a8);
            a1->f0xa8_64 = v61;
            a1->f0xa0_32 = (uint32_t)(v59 >> 4);
            v62 = 0;
            do {
                *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v61 + v62))) + 8) = 0x8080808080808080;
                v62 = v62 + 400;
            } while (v60 != v62);
            if (v26 != 0) {
                v63 = v24;
                do {
                    v64 = 0;
                    do {
                        v65 = ((char *)(v63)) + v64;
                        if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b40;
                        v66 = (void *)a1->f0xa8_64;
                        v67 = (uint64_t)v63 + 16 + v64 * 24;
                        v68 = *(uint32_u *)v67;
                        v69 = a1->f0xa0_32 - 1;
                        v70 = (v68 >> 7) & v69;
                        for (;;) {
                            v71 = ((char *)(v66)) + v70 * 400;
                            v72 = *(uint128_t *)v71;
                            v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                            if (v73 != 0) break;
                            v70 = ((uint32_t)v70 + 1) & v69;
                        }
                        v74 = ctz32(v73);
                        *(uint8_t *)(((char *)(v71)) + v74) = (uint8_t)v68 & 0x7f;
                        v75 = ((char *)(v71)) + v74 * 24;
                        *(uint32_u *)(((char *)(v75)) + 16) = *(uint32_u *)v67;
                        v76 = (void *)(v67 + 8);
                        *(uint128_u *)(((char *)(v75)) + 24) = *(uint128_u *)v76;
                        *(uint128_u *)v76 = 0;
                        *(uint8_t *)v65 = 128;
                    continue_b40:
                        v64 = v64 + 1;
                    } while (v64 != 16);
                    v63 = ((char *)(v63)) + 400;
                } while ((uint64_t)v63 != (uint64_t)v26 * 400 + (uint64_t)v24);
            }
            sub_144fc9930(local_a8, 0);
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            sub_144fd9d80(*(uint64_u *)local_a8);
        }
    break_b49:
        v77 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
        if (v77 != NULL) {
            v78 = v77->f0x8_32;
            v77->f0x8_32 = v78 - 1;
            if (v78 == 1) {
                v77->vt->vf1(v77, v30, v37, v38);
                v79 = v77->f0xc_32;
                v77->f0xc_32 = v79 - 1;
                if (v79 == 1) {
                    v77->vt->vf2(v77);
                }
            }
        }
        a2 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_98[16]));
    continue_b54:
        v80 = (uint32_t)*(uint64_u *)&local_98[24] + 1;
        v81 = v80 >= a2->f0x10_16;
        v82 = v81 ? 0 : v80;
        a2 = v81 ? NULL : a2;
        v1 = v82;
    } while (((a2 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_14231e550(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14231e5a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14231d0c0(((struct s_14231d0c0_0 *)(((char *)(a1)) + 8)), a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}
