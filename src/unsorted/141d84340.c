#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d84340.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a10490.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14165d4b0.h"
#include "unsorted/141a682b0.h"
#include "unsorted/141ad1140.h"
#include "unsorted/141d72290.h"
#include "unsorted/144c08ff0.h"
#include "unsorted/144c09200.h"
#include "unsorted/144c09410.h"
#include "unsorted/144c09620.h"
#include "unsorted/144c09830.h"
#include "unsorted/144c09a40.h"
#include "unsorted/144c09c50.h"
#include "unsorted/144c09e60.h"
#include "unsorted/144c0a070.h"
#include "unsorted/144c0a280.h"
#include "unsorted/144c0a490.h"
#include "unsorted/144c0a6a0.h"
#include "unsorted/144c0a8a0.h"
#include "unsorted/144c0aaa0.h"
#include "unsorted/144c0ac90.h"
#include "unsorted/144c0ae90.h"
#include "unsorted/144c0b0a0.h"
#include "unsorted/144c0b2a0.h"
#include "unsorted/144c0b4b0.h"
#include "unsorted/144c0b6c0.h"
#include "unsorted/144c0b8d0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1453d3ce0.h"

int8_t sub_141d84340(void)
{
    uint64_t rax;
    struct s_141d84340_32 *v1;
    uint32_t v2, v3, v8, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143;
    uint64_t v4, v5, v7, v11, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43,
        v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80,
        v84, v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114, v115, v116,
        v120, v121, v122, v126, v127, v128, v132, v133, v134, v138, v139, v140, v144, v145;
    void *v6, *v9;
    struct s_1412879e0_0 *v10;
    struct s_141d84340_33 *v16;
    struct s_141d84340_34 *v22;
    struct s_141d84340_35 *v28;
    struct s_141d84340_36 *v34;
    struct s_141d84340_37 *v40;
    struct s_141d84340_38 *v46;
    struct s_141d84340_39 *v52;
    struct s_141d84340_40 *v58;
    struct s_141d84340_41 *v64;
    struct s_141d84340_42 *v70;
    struct s_141d84340_43 *v76;
    struct s_141d84340_44 *v82;
    struct s_141d84340_45 *v88;
    struct s_141d84340_46 *v94;
    struct s_141d84340_47 *v100;
    struct s_141d84340_48 *v106;
    struct s_141d84340_49 *v112;
    struct s_141d84340_50 *v118;
    struct s_141d84340_51 *v124;
    struct s_141d84340_52 *v130;
    struct s_141d84340_53 *v136;
    struct s_141d84340_54 *v142;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_14a9eccc0 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_141d84340_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x1c351cda;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x4912ccdd1c351cda) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x4912ccdd1c351cda && v7 != 0);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_141d84404;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                goto L_b15;
            continue_141d84404:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0x4912ccdd1c351cda);
L_b15:
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = *(uint32_u *)&g_14aad3cdc;
        *(ptr_u *)local_38 = v10;
        sub_141a682b0(&g_14a9eccb8, 0xc4ee228e89627f51, 0x70f65913, local_38, 1, 16, 8, 0x8000000000000081, v12);
        v13 = *(uint32_u *)&g_14a9eccd4;
        *(uint8_t *)&g_14a9ecd24 = *(uint8_t *)&g_14a9ecd24 | 0x80;
        *(uint32_u *)&g_14aad3cdc = v13;
        v14 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v15 = (uint32_t)sub_1412879e0(v10, 0x77418636, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = *(ptr_u *)local_38;
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 2737;
            v19 = sub_14165d4b0(sub_144c08ff0, v16->f0x0_32, &local_30, v18, 3, 1, 20, &g_14a9eccb8, v17);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v21 = (uint32_t)sub_1412879e0(v10, 0x436667cb, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = *(ptr_u *)local_38;
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 2737;
            v25 = sub_14165d4b0(sub_144c09200, v22->f0x0_32, &local_30, v24, 3, 1, 20, &g_14a9eccb8, v23);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v27 = (uint32_t)sub_1412879e0(v10, 0xa29d8aa0, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = *(ptr_u *)local_38;
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 2737;
            v31 = sub_14165d4b0(sub_144c09410, v28->f0x0_32, &local_30, v30, 3, 1, 20, &g_14a9eccb8, v29);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v33 = (uint32_t)sub_1412879e0(v10, 0x62213555, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = *(ptr_u *)local_38;
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 2737;
            v37 = sub_14165d4b0(sub_144c09620, v34->f0x0_32, &local_30, v36, 3, 1, 20, &g_14a9eccb8, v35);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v39 = (uint32_t)sub_1412879e0(v10, 0x37294a25, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = *(ptr_u *)local_38;
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 2737;
            v43 = sub_14165d4b0(sub_144c09830, v40->f0x0_32, &local_30, v42, 3, 1, 20, &g_14a9eccb8, v41);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v45 = (uint32_t)sub_1412879e0(v10, 0x12d46633, &local_30, local_38);
        if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
            v46 = *(ptr_u *)local_38;
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_30 = 2737;
            v49 = sub_14165d4b0(sub_144c09a40, v46->f0x0_32, &local_30, v48, 3, 1, 20, &g_14a9eccb8, v47);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        v50 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v51 = (uint32_t)sub_1412879e0(v10, 0x2ae89877, &local_30, local_38);
        if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
            v52 = *(ptr_u *)local_38;
            v53 = v51 + (uint32_t)v50;
            v54 = v52->f0x18_32;
            local_30 = 2737;
            v55 = sub_14165d4b0(sub_144c09c50, v52->f0x0_32, &local_30, v54, 3, 1, 20, &g_14a9eccb8, v53);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
        }
        v56 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v57 = (uint32_t)sub_1412879e0(v10, 0x98c141e3, &local_30, local_38);
        if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
            v58 = *(ptr_u *)local_38;
            v59 = v57 + (uint32_t)v56;
            v60 = v58->f0x18_32;
            local_30 = 2737;
            v61 = sub_14165d4b0(sub_144c09e60, v58->f0x0_32, &local_30, v60, 3, 1, 20, &g_14a9eccb8, v59);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
        }
        v62 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v63 = (uint32_t)sub_1412879e0(v10, 0xae0f6c7f, &local_30, local_38);
        if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
            v64 = *(ptr_u *)local_38;
            v65 = v63 + (uint32_t)v62;
            v66 = v64->f0x18_32;
            local_30 = 2737;
            v67 = sub_14165d4b0(sub_144c0a070, v64->f0x0_32, &local_30, v66, 3, 1, 20, &g_14a9eccb8, v65);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
        }
        v68 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v69 = (uint32_t)sub_1412879e0(v10, 0xbd300ac4, &local_30, local_38);
        if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
            v70 = *(ptr_u *)local_38;
            v71 = v69 + (uint32_t)v68;
            v72 = v70->f0x18_32;
            local_30 = 2737;
            v73 = sub_14165d4b0(sub_144c0a280, v70->f0x0_32, &local_30, v72, 3, 1, 20, &g_14a9eccb8, v71);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
        }
        v74 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v75 = (uint32_t)sub_1412879e0(v10, 0xabc4f0b6, &local_30, local_38);
        if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
            v76 = *(ptr_u *)local_38;
            v77 = v75 + (uint32_t)v74;
            v78 = v76->f0x18_32;
            local_30 = 2737;
            v79 = sub_14165d4b0(sub_144c0a490, v76->f0x0_32, &local_30, v78, 3, 1, 20, &g_14a9eccb8, v77);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
        }
        v80 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v81 = (uint32_t)sub_1412879e0(v10, 0xe1d2629a, &local_30, local_38);
        if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
            v82 = *(ptr_u *)local_38;
            v83 = v81 + (uint32_t)v80;
            v84 = v82->f0x18_32;
            local_30 = 688;
            v85 = sub_14165d4b0(sub_144c0a6a0, v82->f0x0_32, &local_30, v84, 3, 0, 20, &g_14a9eccb8, v83);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
        }
        v86 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v87 = (uint32_t)sub_1412879e0(v10, 0x7a055621, &local_30, local_38);
        if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
            v88 = *(ptr_u *)local_38;
            v89 = v87 + (uint32_t)v86;
            v90 = v88->f0x18_32;
            local_30 = 688;
            v91 = sub_14165d4b0(sub_141ad1140, v88->f0x0_32, &local_30, v90, 3, 0, 20, &g_14a9eccb8, v89);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
        }
        v92 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1200;
        v93 = (uint32_t)sub_1412879e0(v10, 0xe7ef8d1b, &local_30, local_38);
        if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
            v94 = *(ptr_u *)local_38;
            v95 = v93 + (uint32_t)v92;
            v96 = v94->f0x18_32;
            local_30 = 1200;
            v97 = sub_14165d4b0(sub_144c0a8a0, v94->f0x0_32, &local_30, v96, 3, 0, 20, &g_14a9eccb8, v95);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
        }
        v98 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v99 = (uint32_t)sub_1412879e0(v10, 0x79b50307, &local_30, local_38);
        if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
            v100 = *(ptr_u *)local_38;
            v101 = v99 + (uint32_t)v98;
            v102 = v100->f0x18_32;
            local_30 = 688;
            v103 = sub_14165d4b0(sub_144c0aaa0, v100->f0x0_32, &local_30, v102, 3, 0, 20, &g_14a9eccb8, v101);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
        }
        v104 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1200;
        v105 = (uint32_t)sub_1412879e0(v10, 0xf90d5b21, &local_30, local_38);
        if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
            v106 = *(ptr_u *)local_38;
            v107 = v105 + (uint32_t)v104;
            v108 = v106->f0x18_32;
            local_30 = 1200;
            v109 = sub_14165d4b0(sub_144c0ac90, v106->f0x0_32, &local_30, v108, 3, 0, 20, &g_14a9eccb8, v107);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
        }
        v110 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1712;
        v111 = (uint32_t)sub_1412879e0(v10, 0xcf8fc06a, &local_30, local_38);
        if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
            v112 = *(ptr_u *)local_38;
            v113 = v111 + (uint32_t)v110;
            v114 = v112->f0x18_32;
            local_30 = 1712;
            v115 = sub_14165d4b0(sub_144c0ae90, v112->f0x0_32, &local_30, v114, 3, 0, 20, &g_14a9eccb8, v113);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
        }
        v116 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2224;
        v117 = (uint32_t)sub_1412879e0(v10, 0x33a296b0, &local_30, local_38);
        if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
            v118 = *(ptr_u *)local_38;
            v119 = v117 + (uint32_t)v116;
            v120 = v118->f0x18_32;
            local_30 = 2224;
            v121 = sub_14165d4b0(sub_144c0b0a0, v118->f0x0_32, &local_30, v120, 3, 0, 20, &g_14a9eccb8, v119);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
        }
        v122 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v123 = (uint32_t)sub_1412879e0(v10, 0xdc795f1f, &local_30, local_38);
        if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
            v124 = *(ptr_u *)local_38;
            v125 = v123 + (uint32_t)v122;
            v126 = v124->f0x18_32;
            local_30 = 3760;
            v127 = sub_14165d4b0(sub_144c0b2a0, v124->f0x0_32, &local_30, v126, 3, 0, 20, &g_14a9eccb8, v125);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
        }
        v128 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v129 = (uint32_t)sub_1412879e0(v10, 0xae28027d, &local_30, local_38);
        if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
            v130 = *(ptr_u *)local_38;
            v131 = v129 + (uint32_t)v128;
            v132 = v130->f0x18_32;
            local_30 = 3760;
            v133 = sub_14165d4b0(sub_144c0b4b0, v130->f0x0_32, &local_30, v132, 4, 0, 20, &g_14a9eccb8, v131);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
        }
        v134 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v135 = (uint32_t)sub_1412879e0(v10, 0x786316f4, &local_30, local_38);
        if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
            v136 = *(ptr_u *)local_38;
            v137 = v135 + (uint32_t)v134;
            v138 = v136->f0x18_32;
            local_30 = 3760;
            v139 = sub_14165d4b0(sub_144c0b6c0, v136->f0x0_32, &local_30, v138, 4, 0, 20, &g_14a9eccb8, v137);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
        }
        v140 = sub_1453d3ce0(&g_14a9eccb8, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v141 = (uint32_t)sub_1412879e0(v10, 0x7f6779d3, &local_30, local_38);
        if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
            v142 = *(ptr_u *)local_38;
            v143 = v141 + (uint32_t)v140;
            v144 = v142->f0x18_32;
            local_30 = 3760;
            v145 = sub_14165d4b0(sub_144c0b8d0, v142->f0x0_32, &local_30, v144, 4, 0, 20, &g_14a9eccb8, v143);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
        }
        v11 = sub_141d72290(*(uint64_u *)&g_14a9ecd10, *(uint16_u *)&g_14a9ecd36);
    }
    return v11;
}
