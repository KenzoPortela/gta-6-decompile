#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c1f60.h"
#include "unsorted/140096e60.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14077edd0.h"

uint64_t sub_1453c1f60(struct s_1453c1f60_0 *a1, struct s_1453c1f60_1 *a2, struct s_1453c1f60_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150;
    v256_t v38;
    void *v111;

    v1 = a1->f0x80_32;
    a2->f0x80_32 = v1;
    if (v1 > 8) {
        return v1;
    }
    v2 = *(int32_u *)(g_14676830c + ((uint64_t)v1 << 2)) + (uint64_t)g_14676830c;
    switch ((uint64_t)v1) {
    case 0: case 2:
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)&a3->f0x20_32;
        v5 = *(uint128_t *)&a3->f0x10_32;
        v6 = *(uint128_t *)&a1->f0x10_32;
        v7 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v10 = (uint32_t)v7;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v6;
        break;
    case 1:
        v11 = *(uint128_t *)&a3->f0x30_32;
        v12 = *(uint128_t *)a3;
        v13 = *(uint128_t *)&a3->f0x20_32;
        v14 = *(uint128_t *)&a3->f0x10_32;
        v15 = v_fsub32x4(*(uint128_t *)a1, v11);
        v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v18 = v_fsub32x4(*(uint128_t *)&a1->f0x10_32, v11);
        v19 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
        v22 = (uint32_t)v15;
        v23 = (uint32_t)v18;
        *(uint128_t *)a2 = v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        v24 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20)));
        *(uint128_t *)((void *)a2 + 16) = v24;
        break;
    case 3:
        v25 = *(uint128_t *)a3;
        v26 = *(uint128_t *)&a3->f0x20_32;
        v27 = *(uint128_t *)&a3->f0x10_32;
        v28 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v29 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
        v34 = a1->f0x18_32;
        v35 = (uint32_t)v28;
        v36 = a1->f0x14_32;
        v37 = a1->f0x10_32;
        v38 = *(v256_u *)&a1->f0x20_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32)));
        *(v256_u *)((void *)a2 + 32) = v38;
        break;
    case 4:
        v39 = *(uint128_t *)a1;
        v40 = *(uint128_t *)a3;
        v41 = *(uint128_t *)&a1->f0x10_32;
        v42 = *(uint128_t *)&a3->f0x10_32;
        v43 = *(uint128_t *)&a1->f0x20_32;
        v44 = *(uint128_t *)&a3->f0x20_32;
        v45 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)&a3->f0x30_32);
        v46 = v_shuffle32x4(v_fmul32x4(v40, v39), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v44, v39), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v40, v41), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v42, v41), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v44, v41), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v40, v43), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v42, v43), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v44, v43), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v_fmul32x4(v40, v45), 0, 0, 1, 2, 7);
        v61 = v_shuffle32x4(v_fmul32x4(v42, v45), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v45, v44), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
        v66 = *(uint128_t *)((void *)a1 + 64);
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v_shuffle32x4(v63, v57, 0, 2, 4, 6), v_shuffle32x4(v63, v57, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 32) = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 48) = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 64) = v66;
        break;
    case 5:
        v67 = *(uint128_t *)a3;
        v68 = *(uint128_t *)&a3->f0x20_32;
        v69 = *(uint128_t *)&a3->f0x10_32;
        v70 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v71 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
        v73 = (uint32_t)v70;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v72, 0, 4, 1, 5), v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        break;
    case 6:
        v74 = *(uint128_t *)a3;
        v75 = *(uint128_t *)&a3->f0x20_32;
        v76 = *(uint128_t *)&a3->f0x10_32;
        v77 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v78 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
        v79 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v80 = v_shuffle32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v81 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v78, v79, 2, 6, 3, 7);
        v83 = a1->f0x14_32;
        v84 = (uint32_t)v77;
        v85 = a1->f0x10_32;
        v86 = a1->f0x18_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v80, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        v24 = v_fmuladd32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v24;
        break;
    case 7:
        v87 = *(uint128_t *)a3;
        v88 = *(uint128_t *)&a3->f0x20_32;
        v89 = *(uint128_t *)&a3->f0x10_32;
        v90 = a1->f0x24_32;
        v91 = a1->f0x20_32;
        v92 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
        v93 = v_shuffle32x4(v89, 0, 0, 4, 1, 5);
        v94 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
        v95 = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
        v96 = v_shuffle32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v89, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v97 = a1->f0x28_32;
        v98 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v99 = (uint32_t)v98;
        *(uint128_t *)a2 = v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v94)));
        v100 = *(uint128_t *)&a3->f0x10_32;
        v101 = *(uint128_t *)a3;
        v102 = *(uint128_t *)&a3->f0x20_32;
        v103 = v_fsub32x4(*(uint128_t *)&a1->f0x10_32, *(uint128_u *)&a3->f0x30_32);
        v104 = v_shuffle32x4(v101, v102, 0, 4, 1, 5);
        v105 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
        v106 = (uint32_t)v103;
        *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v101, v102, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v105, 0, 4, 1, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 32) = v_fmuladd32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        break;
    case 8:
        v107 = *(uint128_t *)a1;
        v108 = *(uint128_t *)a3;
        v109 = *(uint128_t *)&a3->f0x10_32;
        v110 = *(uint128_t *)&a3->f0x20_32;
        v111 = (void *)a1 + 48;
        v112 = *(uint128_t *)&a1->f0x10_32;
        v113 = *(uint128_t *)&a1->f0x20_32;
        v114 = v_fsub32x4(*(uint128_t *)v111, *(uint128_u *)&a3->f0x30_32);
        v115 = v_shuffle32x4(v_fmul32x4(v108, v107), 0, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v109, v107), 0, 0, 1, 2, 7);
        v117 = v_shuffle32x4(v_fmul32x4(v110, v107), 0, 0, 1, 2, 7);
        v118 = v_shuffle32x4(v_fmul32x4(v108, v112), 0, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v109, v112), 0, 0, 1, 2, 7);
        v120 = v_shuffle32x4(v_fmul32x4(v110, v112), 0, 0, 1, 2, 7);
        v121 = v_shuffle32x4(v_fmul32x4(v108, v113), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v109, v113), 0, 0, 1, 2, 7);
        v123 = v_shuffle32x4(v_fmul32x4(v110, v113), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
        v126 = v_shuffle32x4(v_fmul32x4(v108, v114), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v109, v114), 0, 0, 1, 2, 7);
        v128 = v_shuffle32x4(v_fmul32x4(v114, v110), 0, 0, 1, 2, 7);
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v118, v119, 0, 2, 4, 6), v_shuffle32x4(v118, v119, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 32) = v_fadd32x4(v_shuffle32x4(v131, v132, 0, 2, 4, 6), v_shuffle32x4(v131, v132, 1, 3, 5, 7));
        v134 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 48) = v_fadd32x4(v_shuffle32x4(v133, v134, 0, 2, 4, 6), v_shuffle32x4(v133, v134, 1, 3, 5, 7));
        v135 = *(uint128_t *)a1;
        v136 = a3->f0x0_32;
        v137 = *(uint128_t *)&a1->f0x10_32;
        v138 = a3->f0x4_32;
        v139 = *(uint128_t *)&a1->f0x20_32;
        v140 = a3->f0x8_32;
        v141 = a3->f0x24_32;
        v142 = a3->f0x28_32;
        v143 = a3->f0x30_32;
        v144 = a3->f0x18_32;
        v145 = v_fmuladd32x4(v135, v_shuffle32x4(v143, v143, 0, 0, 0, 0), *(uint128_u *)v111);
        v146 = a3->f0x10_32;
        v147 = a3->f0x14_32;
        v148 = a3->f0x20_32;
        v149 = a3->f0x38_32;
        v150 = a3->f0x34_32;
        *(uint128_t *)((void *)a2 + 64) = v_fmuladd32x4(v139, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 80) = v_fmuladd32x4(v139, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 96) = v_fmuladd32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 112) = v_fmuladd32x4(v139, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v145));
        break;
    default:
        __unreachable();
    }
    return v2;
}
