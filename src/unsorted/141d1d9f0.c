#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1d9f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140113f50.h"
#include "unsorted/140115030.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141906b70.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141d1e760.h"
#include "unsorted/143338920.h"
#include "unsorted/143e9df10.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_141d1d9f0(uint32_t a1, struct s_141d1d9f0_1 *a2)
{
    uint64_t r15;
    struct s_141d1d9f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v12, v16, v17, v22, v26, v27, v32, v36, v37, v42, v46, v47, v52, v56, v57,
        v62, v66, v67, v72, v83, v85, v87, v95, v108, v117, v137, v139, v145;
    struct s_141d1d9f0_33 *v5;
    uint64_t v8, v9, v11, v18, v19, v21, v24, v28, v29, v31, v34, v38, v39, v41, v44, v48, v49, v51, v58,
        v59, v61, v64, v68, v69, v71, v75, v76, v77, v78, v79, v84, v86, v91, v93, v96, v97, v98, v99,
        v101, v102, v104, v105, v106, v107, v109, v114, v115, v118, v119, v120, v121, v122, v123, v126,
        v130, v131, v132, v133, v138, v140, v141, v142, v143, v144, v146, v151, v154;
    void *v10, *v13, *v20, *v23, *v30, *v33, *v40, *v43, *v50, *v53, *v60, *v63, *v70, *v73, *v82, *v94,
        *v116, *v127, *v128, *v129, *v136, *v150, *v152, *v155;
    struct s_1451a42f0_0 *v14;
    struct s_141d1d9f0_34 *v15;
    struct s_141d1d9f0_35 *v25;
    struct s_141d1d9f0_36 *v35;
    struct s_141d1d9f0_37 *v45;
    struct s_1451a42f0_0 *v54;
    struct s_141d1d9f0_38 *v55;
    struct s_141d1d9f0_39 *v65;
    struct s_1451a42f0_0 *v74;
    uint16_t v80, v89, v112, v134, v149;
    struct s_141d1d9f0_40 *v81;
    struct s_141d1d9f0_42 *v88;
    struct s_141d1d9f0_43 *v90, *v92;
    struct s_141d1d9f0_41 *v100, *v113;
    struct s_141d1d9f0_44 *v103;
    struct s_1451a42f0_0 *v110;
    struct s_141d1d9f0_45 *v111;
    struct s_1451a42f0_0 *v124;
    struct s_141d1d9f0_47 *v125;
    struct s_141d1d9f0_48 *v135;
    struct s_1451a42f0_0 *v147;
    struct s_141d1d9f0_46 *v148;
    int64_t v153;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[56];
    uint32_t local_44;

    v1 = (struct s_141d1d9f0_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    v2 = (a2 != NULL) & (v1 != NULL);
    v3 = (r15 & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        if (a2 != NULL) {
            sub_143e9df10(a2);
        }
    } else {
        sub_144f61e80(&local_44);
        v4 = local_44;
        v5 = (struct s_141d1d9f0_33 *)sub_144f61f30(v4);
        local_88 = 0x36b577e67ea3233a;
        v6 = v5->f0x248_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = v5->f0x250_64;
            v9 = v7 & 0x7ea3233a;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint64_u *)v10;
            if (v11 != 0 && v11 != 0x36b577e67ea3233a) {
                do {
                    v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                    v10 = (void *)(v8 + (v9 << 4));
                    v11 = *(uint64_u *)v10;
                } while (v11 != 0x36b577e67ea3233a && v11 != 0);
            }
            if (v11 != 0) {
                v12 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    if (v6 == v12) break;
                    v13 = (void *)(v8 + ((uint64_t)v12 << 4));
                    if (*(uint64_u *)v13 == 0) goto continue_141d1dae2;
                    if (v12 == v6) break;
                    v14 = *(ptr_u *)(v13 + 8);
                    goto L_b18;
                continue_141d1dae2:
                    v12 = v12 + 1;
                }
            }
        }
        v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0x36b577e67ea3233a);
        if (v14 != NULL) {
            sub_140c27880((void *)v5 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v14;
            }
        }
    L_b18:
        v15 = (struct s_141d1d9f0_34 *)sub_144f61f30(v4);
        local_88 = 0xef046636a254aee4;
        v16 = v15->f0x248_32;
        if (v16 != 0) {
            v17 = v16 - 1;
            v18 = v15->f0x250_64;
            v19 = v17 & 0xa254aee4;
            v20 = (void *)(v18 + (v19 << 4));
            v21 = *(uint64_u *)v20;
            if (v21 != 0xef046636a254aee4 && v21 != 0) {
                do {
                    v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                } while (v21 != 0 && v21 != 0xef046636a254aee4);
            }
            if (v21 != 0) {
                v22 = ((uint64_t)v20 - v18) >> 4;
                for (;;) {
                    if (v16 == v22) break;
                    v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                    if (*(uint64_u *)v23 == 0) goto continue_141d1dbe4;
                    if (v22 == v16) break;
                    v24 = *(uint64_u *)(v23 + 8);
                    goto L_b35;
                continue_141d1dbe4:
                    v22 = v22 + 1;
                }
            }
        }
        v24 = sub_140c275f0(v15->f0x270_64, 0xef046636a254aee4);
        if (v24 != 0) {
            sub_140c27880((void *)v15 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v24;
            }
        }
    L_b35:
        v25 = (struct s_141d1d9f0_35 *)sub_144f61f30(v4);
        local_88 = 0xc43f17fb5c3b2c98;
        *(uint64_u *)&local_80[40] = v24;
        v26 = v25->f0x248_32;
        if (v26 != 0) {
            v27 = v26 - 1;
            v28 = v25->f0x250_64;
            v29 = v27 & 0x5c3b2c98;
            v30 = (void *)(v28 + (v29 << 4));
            v31 = *(uint64_u *)v30;
            if (v31 != 0xc43f17fb5c3b2c98 && v31 != 0) {
                do {
                    v29 = (uint32_t)(((v29 << 4) + (v28 + 16) - v28) >> 4) & v27;
                    v30 = (void *)(v28 + (v29 << 4));
                    v31 = *(uint64_u *)v30;
                } while (v31 != 0 && v31 != 0xc43f17fb5c3b2c98);
            }
            if (v31 != 0) {
                v32 = ((uint64_t)v30 - v28) >> 4;
                for (;;) {
                    if (v26 == v32) break;
                    v33 = (void *)(v28 + ((uint64_t)v32 << 4));
                    if (*(uint64_u *)v33 == 0) goto continue_141d1dceb;
                    if (v32 == v26) break;
                    v34 = *(uint64_u *)(v33 + 8);
                    goto L_b52;
                continue_141d1dceb:
                    v32 = v32 + 1;
                }
            }
        }
        v34 = sub_140c275f0(v25->f0x270_64, 0xc43f17fb5c3b2c98);
        if (v34 != 0) {
            sub_140c27880((void *)v25 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v34;
            }
        }
    L_b52:
        v35 = (struct s_141d1d9f0_36 *)sub_144f61f30(v4);
        local_88 = 0xa931dda3c66227dc;
        v36 = v35->f0x248_32;
        if (v36 != 0) {
            v37 = v36 - 1;
            v38 = v35->f0x250_64;
            v39 = v37 & 0xc66227dc;
            v40 = (void *)(v38 + (v39 << 4));
            v41 = *(uint64_u *)v40;
            if (v41 != 0xa931dda3c66227dc && v41 != 0) {
                do {
                    v39 = (uint32_t)(((v39 << 4) + (v38 + 16) - v38) >> 4) & v37;
                    v40 = (void *)(v38 + (v39 << 4));
                    v41 = *(uint64_u *)v40;
                } while (v41 != 0 && v41 != 0xa931dda3c66227dc);
            }
            if (v41 != 0) {
                v42 = ((uint64_t)v40 - v38) >> 4;
                for (;;) {
                    if (v36 == v42) break;
                    v43 = (void *)(v38 + ((uint64_t)v42 << 4));
                    if (*(uint64_u *)v43 == 0) goto continue_141d1dded;
                    if (v42 == v36) break;
                    *(uint64_u *)&local_80[24] = *(uint64_u *)(v43 + 8);
                    goto L_b69;
                continue_141d1dded:
                    v42 = v42 + 1;
                }
            }
        }
        v44 = sub_140c275f0(v35->f0x270_64, 0xa931dda3c66227dc);
        *(uint64_u *)&local_80[24] = v44;
        if (v44 == 0) {
            *(uint64_u *)&local_80[24] = 0;
        } else {
            sub_140c27880((void *)v35 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = *(uint64_u *)&local_80[24];
            }
        }
    L_b69:
        v45 = (struct s_141d1d9f0_37 *)sub_144f61f30(v4);
        local_88 = 0x15d4b7f7c0a91446;
        local_89 = v2;
        v46 = v45->f0x248_32;
        if (v46 != 0) {
            v47 = v46 - 1;
            v48 = v45->f0x250_64;
            v49 = v47 & 0xc0a91446;
            v50 = (void *)(v48 + (v49 << 4));
            v51 = *(uint64_u *)v50;
            if (v51 != 0 && v51 != 0x15d4b7f7c0a91446) {
                do {
                    v49 = (uint32_t)(((v49 << 4) + (v48 + 16) - v48) >> 4) & v47;
                    v50 = (void *)(v48 + (v49 << 4));
                    v51 = *(uint64_u *)v50;
                } while (v51 != 0x15d4b7f7c0a91446 && v51 != 0);
            }
            if (v51 != 0) {
                v52 = ((uint64_t)v50 - v48) >> 4;
                for (;;) {
                    if (v46 == v52) break;
                    v53 = (void *)(v48 + ((uint64_t)v52 << 4));
                    if (*(uint64_u *)v53 == 0) goto continue_141d1df01;
                    if (v52 == v46) break;
                    v54 = *(ptr_u *)(v53 + 8);
                    goto L_b86;
                continue_141d1df01:
                    v52 = v52 + 1;
                }
            }
        }
        v54 = (struct s_1451a42f0_0 *)sub_140c275f0(v45->f0x270_64, 0x15d4b7f7c0a91446);
        if (v54 != NULL) {
            sub_140c27880((void *)v45 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v54;
            }
        }
    L_b86:
        v55 = (struct s_141d1d9f0_38 *)sub_144f61f30(v4);
        local_88 = 0x4b3c1aeb57da9ada;
        *(uint64_u *)&local_80[32] = v34;
        v56 = v55->f0x248_32;
        if (v56 != 0) {
            v57 = v56 - 1;
            v58 = v55->f0x250_64;
            v59 = v57 & 0x57da9ada;
            v60 = (void *)(v58 + (v59 << 4));
            v61 = *(uint64_u *)v60;
            if (v61 != 0 && v61 != 0x4b3c1aeb57da9ada) {
                do {
                    v59 = (uint32_t)(((v59 << 4) + (v58 + 16) - v58) >> 4) & v57;
                    v60 = (void *)(v58 + (v59 << 4));
                    v61 = *(uint64_u *)v60;
                } while (v61 != 0x4b3c1aeb57da9ada && v61 != 0);
            }
            if (v61 != 0) {
                v62 = ((uint64_t)v60 - v58) >> 4;
                for (;;) {
                    if (v56 == v62) break;
                    v63 = (void *)(v58 + ((uint64_t)v62 << 4));
                    if (*(uint64_u *)v63 == 0) goto continue_141d1e008;
                    if (v62 == v56) break;
                    v64 = *(uint64_u *)(v63 + 8);
                    goto L_b103;
                continue_141d1e008:
                    v62 = v62 + 1;
                }
            }
        }
        v64 = sub_140c275f0(v55->f0x270_64, 0x4b3c1aeb57da9ada);
        if (v64 != 0) {
            sub_140c27880((void *)v55 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v64;
            }
        }
    L_b103:
        v65 = (struct s_141d1d9f0_39 *)sub_144f61f30(v4);
        local_88 = 0xe6f2b4c0960923a6;
        v66 = v65->f0x248_32;
        if (v66 != 0) {
            v67 = v66 - 1;
            v68 = v65->f0x250_64;
            v69 = v67 & 0x960923a6;
            v70 = (void *)(v68 + (v69 << 4));
            v71 = *(uint64_u *)v70;
            if (v71 != 0xe6f2b4c0960923a6 && v71 != 0) {
                do {
                    v69 = (uint32_t)(((v69 << 4) + (v68 + 16) - v68) >> 4) & v67;
                    v70 = (void *)(v68 + (v69 << 4));
                    v71 = *(uint64_u *)v70;
                } while (v71 != 0 && v71 != 0xe6f2b4c0960923a6);
            }
            if (v71 != 0) {
                v72 = ((uint64_t)v70 - v68) >> 4;
                for (;;) {
                    if (v66 == v72) break;
                    v73 = (void *)(v68 + ((uint64_t)v72 << 4));
                    if (*(uint64_u *)v73 == 0) goto continue_141d1e10a;
                    if (v72 == v66) break;
                    v74 = *(ptr_u *)(v73 + 8);
                    goto L_b120;
                continue_141d1e10a:
                    v72 = v72 + 1;
                }
            }
        }
        v74 = (struct s_1451a42f0_0 *)sub_140c275f0(v65->f0x270_64, 0xe6f2b4c0960923a6);
        if (v74 != NULL) {
            sub_140c27880((void *)v65 + 584, local_80, &local_88);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v74;
            }
        }
    L_b120:
        v75 = v1->f0x8_64;
        *(uint64_u *)&local_80[48] = v64;
        a2->f0x0_64 = v75;
        a2->f0x8_32 = v1->f0x10_32;
        a2->f0xc_32 = v1->f0x18_32;
        a2->f0x10_64 = v1->f0x20_64;
        a2->f0x18_64 = v1->f0x28_64;
        a2->f0x20_32 = v1->f0x14_32;
        v76 = sub_140aeb590(v1->f0x38_16, 0, v14);
        a2->f0x28_64 = v76;
        v77 = *(uint64_u *)&g_14abce178;
        if (v77 <= v76 && v77 + 0x1fffff >= v76) {
            v78 = *(uint64_u *)&g_14abce1e8;
            v79 = (uint64_t)&a2->f0x28_64 - v78;
            if (((v79 > 0xffffff) | ((uint64_t)&a2->f0x28_64 < v78)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v79 >> 9)) = 1;
            }
        }
        v80 = v1->f0x38_16;
        if (v80 != 0) {
            v81 = (struct s_141d1d9f0_40 *)a2->f0x28_64;
            v82 = (void *)v1->f0x30_64;
            v83 = v81->f0x10_32;
            v84 = 0;
            v85 = 0;
            do {
                v86 = v84 + 1;
                *(uint64_u *)((void *)v81 + v85 + 40) = *(uint64_u *)(v82 + (v84 << 3));
                v84 = v86;
                v85 = v85 + v83;
            } while (v80 != v84);
        }
        v87 = v1->f0x8_32;
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v87) != 0) goto L_141d1e668;
        }
        v88 = *(ptr_u *)&g_14abb9aa8;
        if (v88 != NULL) {
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v87) != 0) goto L_141d1e668;
            }
            v89 = v88->f0x38_16;
            if (v89 != 0) {
                v90 = (struct s_141d1d9f0_43 *)v88->f0x30_64;
                v91 = v89;
                v92 = v90;
                do {
                    v93 = v91 >> 1;
                    v94 = (void *)v92 + v93 * 40;
                    v95 = *(uint32_u *)v94;
                    v91 = v95 >= v87 ? v93 : ~v93 + v91;
                    v92 = (struct s_141d1d9f0_43 *)(v95 < v87 ? (uint64_t)v94 + 40 : (uint64_t)v92);
                } while ((int64_t)v91 > 0);
                if ((uint64_t)v92 != (uint64_t)v90 + (uint64_t)v89 * 40 && v92->f0x0_32 == v87) {
                    v96 = sub_140aeb590(v92->f0x20_16, 0, *(uint64_u *)&local_80[40]);
                    a2->f0x30_64 = v96;
                    v97 = *(uint64_u *)&g_14abce178;
                    if (v97 <= v96 && v97 + 0x1fffff >= v96) {
                        v98 = *(uint64_u *)&g_14abce1e8;
                        v99 = (uint64_t)&a2->f0x30_64 - v98;
                        if (((v99 > 0xffffff) | ((uint64_t)&a2->f0x30_64 < v98)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v99 >> 9)) = 1;
                        }
                    }
                    if (v92->f0x20_16 == 0) {
                        v100 = (void *)a2 + 48;
                        goto L_b140;
                    }
                    v101 = 0;
                    v102 = 0;
                    for (;;) {
                        v103 = (struct s_141d1d9f0_44 *)a2->f0x30_64;
                        sub_141907000((void *)v103 + v103->f0x10_32 * (uint32_t)v102 + 40, v92->f0x18_64 + v101, *(uint64_u *)&local_80[24], v54);
                        v102 = v102 + 1;
                        if (v102 >= v92->f0x20_16) {
                            v100 = (void *)a2 + 48;
                            goto L_b140;
                        }
                        v101 = v101 + 48;
                    }
                }
            }
        }
    L_141d1e668:
        v104 = sub_140aeb590(0, 0, *(uint64_u *)&local_80[40]);
        a2->f0x30_64 = v104;
        v105 = *(uint64_u *)&g_14abce178;
        if (((v105 + 0x1fffff >= v104) & (v105 <= v104)) != 1) {
            v100 = (struct s_141d1d9f0_41 *)(uint64_t)v87;
        } else {
            v106 = *(uint64_u *)&g_14abce1e8;
            v107 = (uint64_t)&a2->f0x30_64 - v106;
            if (((v107 > 0xffffff) | ((uint64_t)&a2->f0x30_64 < v106)) != 0) {
                v100 = (struct s_141d1d9f0_41 *)(uint64_t)v87;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v107 >> 9)) = 1;
                v100 = (struct s_141d1d9f0_41 *)(uint64_t)v87;
            }
        }
    L_b140:
        v108 = v1->f0x8_32;
        v109 = sub_14093e910();
        v110 = *(ptr_u *)&local_80[32];
        if ((uint8_t)v109 != 0) {
            if ((uint8_t)sub_1433397d0(v108) != 0) goto L_b147;
        }
        v111 = *(ptr_u *)&g_14abb9aa8;
        if (v111 != NULL) {
            v112 = v111->f0x68_16;
            if (v112 != 0) {
                v113 = (struct s_141d1d9f0_41 *)v111->f0x60_64;
                v114 = v112;
                v100 = v113;
                do {
                    v115 = v114 >> 1;
                    v116 = (void *)v100 + v115 * 40;
                    v117 = *(uint32_u *)v116;
                    v114 = v117 >= v108 ? v115 : ~v115 + v114;
                    v100 = (struct s_141d1d9f0_41 *)(v117 < v108 ? (uint64_t)v116 + 40 : (uint64_t)v100);
                } while ((int64_t)v114 > 0);
                if ((uint64_t)v100 != (uint64_t)v113 + (uint64_t)v112 * 40 && v100->f0x0_32 == v108) {
                    v118 = sub_140aeb590(v100->f0x20_16, 0, v110);
                    a2->f0x38_64 = v118;
                    *(ptr_u *)&local_80[32] = (void *)a2 + 56;
                    v119 = *(uint64_u *)&g_14abce178;
                    if (v119 <= v118 && v119 + 0x1fffff >= v118) {
                        v120 = *(uint64_u *)&local_80[32];
                        v121 = *(uint64_u *)&g_14abce1e8;
                        v122 = v120 - v121;
                        if (((v122 > 0xffffff) | (v120 < v121)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v122 >> 9)) = 1;
                        }
                    }
                    if (v100->f0x20_16 == 0) goto L_b150;
                    v123 = 0;
                    do {
                        v124 = *(ptr_u *)&local_80[24];
                        v125 = *(ptr_u *)*(uint64_u *)&local_80[32];
                        v126 = v100->f0x18_64 + v123 * 48;
                        v127 = (void *)v125 + v125->f0x10_32 * (uint32_t)v123;
                        v128 = v127 + 56;
                        *(uint64_u *)(v127 + 40) = *(uint64_u *)v126;
                        *(uint32_u *)(v127 + 48) = *(uint32_u *)(v126 + 8);
                        v129 = (void *)(v126 + 24);
                        v130 = sub_140aeb590(*(uint16_u *)v129, 0, v124);
                        *(uint64_u *)v128 = v130;
                        v131 = *(uint64_u *)&g_14abce178;
                        if (((v131 + 0x1fffff >= v130) & (v131 <= v130)) == 1) {
                            v132 = *(uint64_u *)&g_14abce1e8;
                            v133 = (uint64_t)v128 - v132;
                            if (((v133 > 0xffffff) | ((uint64_t)v128 < v132)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v133 >> 9)) = 1;
                            }
                        }
                        v134 = *(uint16_u *)v129;
                        if (v134 == 0) goto continue_b171;
                        v135 = *(ptr_u *)v128;
                        v136 = *(ptr_u *)(v126 + 16);
                        v137 = v135->f0x10_32;
                        v138 = 0;
                        v139 = 0;
                        do {
                            v140 = v138 + 1;
                            *(uint64_u *)((void *)v135 + v139 + 40) = *(uint64_u *)(v136 + (v138 << 3));
                            v138 = v140;
                            v139 = v139 + v137;
                        } while (v134 != v138);
                    continue_b171:
                        v123 = v123 + 1;
                    } while (v123 < v100->f0x20_16);
                    goto L_b150;
                }
            }
        }
    L_b147:
        v141 = sub_140aeb590(0, 0, v110);
        a2->f0x38_64 = v141;
        v142 = *(uint64_u *)&g_14abce178;
        if (v142 <= v141 && v142 + 0x1fffff >= v141) {
            v143 = *(uint64_u *)&g_14abce1e8;
            v144 = (uint64_t)&a2->f0x38_64 - v143;
            if (((v144 > 0xffffff) | ((uint64_t)&a2->f0x38_64 < v143)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v144 >> 9)) = 1;
            }
        }
    L_b150:
        v145 = v1->f0x8_32;
        v146 = sub_14093e910();
        v3 = ((uint64_t)v100 & 0xffffffffffffff00) | local_89;
        v147 = *(ptr_u *)&local_80[48];
        if ((uint8_t)v146 != 0) {
            if ((uint8_t)sub_1433397d0(v145) != 0) {
                sub_141d1e760((void *)a2 + 64);
                return v3;
            }
        }
        v148 = *(ptr_u *)&g_14abb75a0;
        if (v148 == NULL) {
            sub_141d1e760((void *)a2 + 64);
        } else {
            v149 = v148->f0x118_16;
            if (v149 == 0) {
                sub_141d1e760((void *)a2 + 64);
            } else {
                v150 = (void *)v148->f0x110_64;
                v151 = v149;
                v152 = v150;
                v153 = v149;
                do {
                    v154 = v151 >> 1;
                    v155 = v152 + ((v154 + (v151 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v155 >= v145) {
                        v151 = v154;
                    } else {
                        v151 = ~v154 + v153;
                        v152 = v155 + 48;
                    }
                    v153 = v151;
                } while (v153 > 0);
                if ((uint64_t)v152 == (uint64_t)v150 + ((uint32_t)((uint64_t)v149 * 3) << 4) || *(uint32_u *)v152 != v145) {
                    sub_141d1e760((void *)a2 + 64);
                } else {
                    sub_141a87d70((void *)a2 + 64, v152 + 8, v147, v74);
                }
            }
        }
    }
    return v3;
}
