#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9d090.h"
#include "unsorted/140003340.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140428a80.h"
#include "unsorted/1404a5720.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140a173f0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141906b70.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141d1e760.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_143e9d090(uint32_t a1, struct s_143e9d090_1 *a2)
{
    struct s_143e9d090_32 *v1;
    uint32_t v2, v4, v6, v7, v12, v16, v17, v22, v26, v27, v32, v36, v37, v42, v46, v47, v52, v57, v58,
        v63, v73, v75, v87, v102, v104, v109;
    struct s_143e9d090_33 *v3;
    struct s_143e9d090_34 *v5;
    uint64_t v8, v9, v11, v14, v18, v19, v21, v28, v29, v31, v38, v39, v41, v44, v48, v49, v51, v54, v59,
        v60, v62, v65, v66, v67, v68, v69, v74, v76, v78, v83, v85, v88, v89, v90, v91, v92, v93, v95,
        v96, v97, v98, v103, v105, v110, v113;
    void *v10, *v13, *v20, *v23, *v30, *v33, *v40, *v43, *v50, *v53, *v61, *v64, *v72, *v86, *v101, *v108,
        *v111, *v114;
    struct s_143e9d090_35 *v15;
    struct s_1451a42f0_0 *v24;
    struct s_143e9d090_36 *v25;
    struct s_1451a42f0_0 *v34;
    struct s_143e9d090_37 *v35;
    struct s_143e9d090_38 *v45;
    struct s_143e9d090_39 *v55;
    struct s_1451a42f0_0 *v56;
    uint16_t v70, v81, v99, v107;
    struct s_143e9d090_40 *v71;
    uint8_t v77;
    struct s_143e9d090_43 *v79;
    struct s_143e9d090_41 *v80;
    struct s_143e9d090_42 *v82, *v84;
    struct s_143e9d090_44 *v94;
    struct s_143e9d090_45 *v100;
    struct s_143e9d090_46 *v106;
    int64_t v112;
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_4c[12];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9d090_32 *)sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_144f61e80(local_4c);
    v2 = *(uint32_u *)local_4c;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9d090_33 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    v4 = *(uint32_u *)local_4c;
    v5 = (struct s_143e9d090_34 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xef046636a254aee4;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xa254aee4;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xef046636a254aee4 && v11 != 0) {
            do {
                v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xef046636a254aee4);
        }
        if (v11 != 0) {
            v12 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v12) break;
                v13 = (void *)(v8 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_143e9d1a4;
                if (v12 == v6) break;
                *(uint64_u *)&local_70[24] = *(uint64_u *)(v13 + 8);
                goto L_b24;
            continue_143e9d1a4:
                v12 = v12 + 1;
            }
        }
    }
    v14 = sub_140c275f0(v5->f0x270_64, 0xef046636a254aee4);
    *(uint64_u *)&local_70[24] = v14;
    if (v14 == 0) {
        *(uint64_u *)&local_70[24] = 0;
    } else {
        sub_140c27880((void *)v5 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_70[24];
        }
    }
L_b24:
    v15 = (struct s_143e9d090_35 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xa931dda3c66227dc;
    v16 = v15->f0x248_32;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = v15->f0x250_64;
        v19 = v17 & 0xc66227dc;
        v20 = (void *)(v18 + (v19 << 4));
        v21 = *(uint64_u *)v20;
        if (v21 != 0xa931dda3c66227dc && v21 != 0) {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v20 = (void *)(v18 + (v19 << 4));
                v21 = *(uint64_u *)v20;
            } while (v21 != 0 && v21 != 0xa931dda3c66227dc);
        }
        if (v21 != 0) {
            v22 = ((uint64_t)v20 - v18) >> 4;
            for (;;) {
                if (v16 == v22) break;
                v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v23 == 0) goto continue_143e9d2b3;
                if (v22 == v16) break;
                v24 = *(ptr_u *)(v23 + 8);
                goto L_b41;
            continue_143e9d2b3:
                v22 = v22 + 1;
            }
        }
    }
    v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v15->f0x270_64, 0xa931dda3c66227dc);
    if (v24 != NULL) {
        sub_140c27880((void *)v15 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v24;
        }
    }
L_b41:
    v25 = (struct s_143e9d090_36 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x15d4b7f7c0a91446;
    v26 = v25->f0x248_32;
    if (v26 != 0) {
        v27 = v26 - 1;
        v28 = v25->f0x250_64;
        v29 = v27 & 0xc0a91446;
        v30 = (void *)(v28 + (v29 << 4));
        v31 = *(uint64_u *)v30;
        if (v31 != 0 && v31 != 0x15d4b7f7c0a91446) {
            do {
                v29 = (uint32_t)(((v29 << 4) + (v28 + 16) - v28) >> 4) & v27;
                v30 = (void *)(v28 + (v29 << 4));
                v31 = *(uint64_u *)v30;
            } while (v31 != 0x15d4b7f7c0a91446 && v31 != 0);
        }
        if (v31 != 0) {
            v32 = ((uint64_t)v30 - v28) >> 4;
            for (;;) {
                if (v26 == v32) break;
                v33 = (void *)(v28 + ((uint64_t)v32 << 4));
                if (*(uint64_u *)v33 == 0) goto continue_143e9d3b6;
                if (v32 == v26) break;
                v34 = *(ptr_u *)(v33 + 8);
                goto L_b58;
            continue_143e9d3b6:
                v32 = v32 + 1;
            }
        }
    }
    v34 = (struct s_1451a42f0_0 *)sub_140c275f0(v25->f0x270_64, 0x15d4b7f7c0a91446);
    if (v34 != NULL) {
        sub_140c27880((void *)v25 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v34;
        }
    }
L_b58:
    v35 = (struct s_143e9d090_37 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x36b577e67ea3233a;
    v36 = v35->f0x248_32;
    if (v36 != 0) {
        v37 = v36 - 1;
        v38 = v35->f0x250_64;
        v39 = v37 & 0x7ea3233a;
        v40 = (void *)(v38 + (v39 << 4));
        v41 = *(uint64_u *)v40;
        if (v41 != 0 && v41 != 0x36b577e67ea3233a) {
            do {
                v39 = (uint32_t)(((v39 << 4) + (v38 + 16) - v38) >> 4) & v37;
                v40 = (void *)(v38 + (v39 << 4));
                v41 = *(uint64_u *)v40;
            } while (v41 != 0x36b577e67ea3233a && v41 != 0);
        }
        if (v41 != 0) {
            v42 = ((uint64_t)v40 - v38) >> 4;
            for (;;) {
                if (v36 == v42) break;
                v43 = (void *)(v38 + ((uint64_t)v42 << 4));
                if (*(uint64_u *)v43 == 0) goto continue_143e9d4b8;
                if (v42 == v36) break;
                *(uint64_u *)&local_88[16] = *(uint64_u *)(v43 + 8);
                goto L_b75;
            continue_143e9d4b8:
                v42 = v42 + 1;
            }
        }
    }
    v44 = sub_140c275f0(v35->f0x270_64, 0x36b577e67ea3233a);
    *(uint64_u *)&local_88[16] = v44;
    if (v44 == 0) {
        *(uint64_u *)&local_88[16] = 0;
    } else {
        sub_140c27880((void *)v35 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_88[16];
        }
    }
L_b75:
    v45 = (struct s_143e9d090_38 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x4b3c1aeb57da9ada;
    v46 = v45->f0x248_32;
    if (v46 != 0) {
        v47 = v46 - 1;
        v48 = v45->f0x250_64;
        v49 = v47 & 0x57da9ada;
        v50 = (void *)(v48 + (v49 << 4));
        v51 = *(uint64_u *)v50;
        if (v51 != 0 && v51 != 0x4b3c1aeb57da9ada) {
            do {
                v49 = (uint32_t)(((v49 << 4) + (v48 + 16) - v48) >> 4) & v47;
                v50 = (void *)(v48 + (v49 << 4));
                v51 = *(uint64_u *)v50;
            } while (v51 != 0x4b3c1aeb57da9ada && v51 != 0);
        }
        if (v51 != 0) {
            v52 = ((uint64_t)v50 - v48) >> 4;
            for (;;) {
                if (v46 == v52) break;
                v53 = (void *)(v48 + ((uint64_t)v52 << 4));
                if (*(uint64_u *)v53 == 0) goto continue_143e9d5c7;
                if (v52 == v46) break;
                *(uint64_u *)&local_88[8] = *(uint64_u *)(v53 + 8);
                goto L_b92;
            continue_143e9d5c7:
                v52 = v52 + 1;
            }
        }
    }
    v54 = sub_140c275f0(v45->f0x270_64, 0x4b3c1aeb57da9ada);
    *(uint64_u *)&local_88[8] = v54;
    if (v54 == 0) {
        *(uint64_u *)&local_88[8] = 0;
    } else {
        sub_140c27880((void *)v45 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_88[8];
        }
    }
L_b92:
    v55 = (struct s_143e9d090_39 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xe6f2b4c0960923a6;
    v56 = *(ptr_u *)&local_70[24];
    v57 = v55->f0x248_32;
    if (v57 != 0) {
        v58 = v57 - 1;
        v59 = v55->f0x250_64;
        v60 = v58 & 0x960923a6;
        v61 = (void *)(v59 + (v60 << 4));
        v62 = *(uint64_u *)v61;
        if (v62 != 0xe6f2b4c0960923a6 && v62 != 0) {
            do {
                v60 = (uint32_t)(((v60 << 4) + (v59 + 16) - v59) >> 4) & v58;
                v61 = (void *)(v59 + (v60 << 4));
                v62 = *(uint64_u *)v61;
            } while (v62 != 0 && v62 != 0xe6f2b4c0960923a6);
        }
        if (v62 != 0) {
            v63 = ((uint64_t)v61 - v59) >> 4;
            for (;;) {
                if (v57 == v63) break;
                v64 = (void *)(v59 + ((uint64_t)v63 << 4));
                if (*(uint64_u *)v64 == 0) goto continue_143e9d6db;
                if (v63 == v57) break;
                v65 = *(uint64_u *)(v64 + 8);
                goto L_b109;
            continue_143e9d6db:
                v63 = v63 + 1;
            }
        }
    }
    v65 = sub_140c275f0(v55->f0x270_64, 0xe6f2b4c0960923a6);
    if (v65 == 0) {
    } else {
        sub_140c27880((void *)v55 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] != 1) {
        } else {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v65;
        }
    }
L_b109:
    if (v56 == NULL || v24 == NULL || v34 == NULL) {
        return 0;
    }
    if (*(uint64_u *)&local_88[16] == 0) {
        return 0;
    }
    if (*(uint64_u *)&local_88[8] == 0 || v65 == 0) {
        return 0;
    }
    a2->f0x0_32 = a1;
    *(uint64_u *)&local_4c[4] = v65;
    a2->f0x4_32 = v1->f0x20_16;
    v66 = sub_140aeb590(v1->f0x30_16, 0, &g_14abc4288);
    a2->f0x10_64 = v66;
    v67 = *(uint64_u *)&g_14abce178;
    if (((v67 + 0x1fffff >= v66) & (v67 <= v66)) == 1) {
        v68 = *(uint64_u *)&g_14abce1e8;
        v69 = (uint64_t)&a2->f0x10_64 - v68;
        if (((v69 > 0xffffff) | ((uint64_t)&a2->f0x10_64 < v68)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v69 >> 9)) = 1;
        }
    }
    v70 = v1->f0x30_16;
    if (v70 != 0) {
        v71 = (struct s_143e9d090_40 *)a2->f0x10_64;
        v72 = (void *)v1->f0x28_64;
        v73 = v71->f0x10_32;
        v74 = 0;
        v75 = 0;
        do {
            v76 = v74 + 1;
            *(uint32_u *)((void *)v71 + v75 + 40) = *(uint32_u *)(v72 + (v74 << 2));
            v74 = v76;
            v75 = v75 + v73;
        } while (v70 != v74);
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            v77 = 1;
            v78 = 0;
            v79 = NULL;
            goto L_b132;
        }
    }
    v80 = *(ptr_u *)&g_14abb9aa8;
    v77 = 1;
    if (v80 == NULL) {
        v78 = 0;
        v79 = NULL;
    } else {
        v81 = v80->f0x38_16;
        if (v81 == 0) {
            v78 = 0;
            v79 = NULL;
        } else {
            v82 = (struct s_143e9d090_42 *)v80->f0x30_64;
            v83 = v81;
            v84 = v82;
            do {
                v85 = v83 >> 1;
                v86 = (void *)v84 + v85 * 40;
                v87 = *(uint32_u *)v86;
                v83 = v87 >= a1 ? v85 : ~v85 + v83;
                v84 = (struct s_143e9d090_42 *)(v87 < a1 ? (uint64_t)v86 + 40 : (uint64_t)v84);
            } while ((int64_t)v83 > 0);
            if ((uint64_t)v84 == (uint64_t)v82 + (uint64_t)v81 * 40) {
                v78 = 0;
                v79 = NULL;
            } else if (v84->f0x0_32 != a1) {
                v78 = 0;
                v79 = NULL;
            } else {
                v78 = v84->f0x20_16;
                v77 = 0;
                v79 = (void *)v84 + 8;
            }
        }
    }
L_b132:
    a2->f0x18_32 = v78;
    v88 = sub_140aeb590(v78, 0, v56);
    a2->f0x20_64 = v88;
    v89 = *(uint64_u *)&g_14abce178;
    if (((v89 + 0x1fffff >= v88) & (v89 <= v88)) == 1) {
        v90 = *(uint64_u *)&g_14abce1e8;
        v91 = (uint64_t)&a2->f0x20_64 - v90;
        if (((v91 > 0xffffff) | ((uint64_t)&a2->f0x20_64 < v90)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v91 >> 9)) = 1;
        }
    }
    if (v77 == 0) {
        if (v79->f0x18_16 != 0) {
            v92 = 0;
            v93 = 0;
            do {
                v94 = (struct s_143e9d090_44 *)a2->f0x20_64;
                sub_141907000((void *)v94 + v94->f0x10_32 * (uint32_t)v93 + 40, v79->f0x10_64 + v92, v24, v34);
                v93 = v93 + 1;
                v92 = v92 + 48;
            } while (v93 < v79->f0x18_16);
        }
    }
    v95 = sub_140aeb590(v1->f0x10_16, 0, *(uint64_u *)&local_88[16]);
    a2->f0x8_64 = v95;
    v96 = *(uint64_u *)&g_14abce178;
    if (((v96 + 0x1fffff >= v95) & (v96 <= v95)) == 1) {
        v97 = *(uint64_u *)&g_14abce1e8;
        v98 = (uint64_t)&a2->f0x8_64 - v97;
        if (((v98 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v97)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v98 >> 9)) = 1;
        }
    }
    v99 = v1->f0x10_16;
    if (v99 != 0) {
        v100 = (struct s_143e9d090_45 *)a2->f0x8_64;
        v101 = (void *)v1->f0x8_64;
        v102 = v100->f0x10_32;
        v103 = 0;
        v104 = 0;
        do {
            v105 = v103 + 1;
            *(uint64_u *)((void *)v100 + v104 + 40) = *(uint64_u *)(v101 + (v103 << 3));
            v103 = v105;
            v104 = v104 + v102;
        } while (v99 != v103);
    }
    v106 = *(ptr_u *)&g_14abb9aa8;
    if (v106 == NULL) {
        sub_141d1e760((void *)a2 + 40);
        return 1;
    }
    v107 = v106->f0xe0_16;
    if (v107 == 0) {
        sub_141d1e760((void *)a2 + 40);
        return 1;
    }
    v108 = (void *)v106->f0xd8_64;
    v109 = v1->f0x0_32;
    v110 = v107;
    v111 = v108;
    v112 = v107;
    do {
        v113 = v110 >> 1;
        v114 = v111 + ((v113 + (v110 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v114 >= v109) {
            v110 = v113;
        } else {
            v110 = ~v113 + v112;
            v111 = v114 + 48;
        }
        v112 = v110;
    } while (v112 > 0);
    if ((uint64_t)v111 != (uint64_t)v108 + ((uint32_t)((uint64_t)v107 * 3) << 4) && *(uint32_u *)v111 == v109) {
        sub_141a87d70((void *)a2 + 40, v111 + 8, *(uint64_u *)&local_88[8], *(uint64_u *)&local_4c[4]);
        return 1;
    }
    sub_141d1e760((void *)a2 + 40);
    return 1;
}
