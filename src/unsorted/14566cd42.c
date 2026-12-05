#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14566cd42.h"
#include "unsorted/1411bf390.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/145664719.h"

struct s_14566cd42_1 *sub_14566cd42(struct s_14566cd42_0 *a1, struct s_14566cd42_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v24, v26, v27, v29, v31,
        v32, v34, v36, v37, v39, v41, v42, v44, v46, v47, v49, v51, v52, v54, v56, v57, v59, v61, v62,
        v64, v66, v67, v69, v71, v72, v74, v76, v77, v79, v81, v82, v84, v86, v87, v89, v91, v92, v94,
        v96, v97, v99, v101, v102, v104, v106, v107, v109, v111, v112, v114, v116, v117, v119, v121, v122,
        v124, v126, v127, v129, v131, v132, v134, v136, v137, v139, v141, v142, v144, v146, v147, v149,
        v151, v152, v153, v155, v156;
    bool v3, v5, v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45, v48, v50,
        v53, v55, v58, v60, v63, v65, v68, v70, v73, v75, v78, v80, v83, v85, v88, v90, v93, v95, v98,
        v100, v103, v105, v108, v110, v113, v115, v118, v120, v123, v125, v128, v130, v133, v135, v138,
        v140, v143, v145, v148, v150, v154;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = a3 * v1;
    v2 = a2->f0x8_64;
    __unknown("unlifted adcx",   a3 * v2,   mulhi_u64(a3, v1),   0,   &v3,   &v4);
    __unknown("unlifted adox",   mulhi_u64(a3, v2),   0,   0,   &v5,   &v6);
    a1->f0x8_64 = v4;
    v7 = a2->f0x10_64;
    __unknown("unlifted adcx",   a3 * v7,   v6,   v3,   &v8,   &v9);
    __unknown("unlifted adox",   mulhi_u64(a3, v7),   0,   v5,   &v10,   &v11);
    a1->f0x10_64 = v9;
    v12 = a2->f0x18_64;
    __unknown("unlifted adcx",   a3 * v12,   v11,   v8,   &v13,   &v14);
    __unknown("unlifted adox",   mulhi_u64(a3, v12),   0,   v10,   &v15,   &v16);
    a1->f0x18_64 = v14;
    v17 = a2->f0x20_64;
    __unknown("unlifted adcx",   a3 * v17,   v16,   v13,   &v18,   &v19);
    __unknown("unlifted adox",   mulhi_u64(a3, v17),   0,   v15,   &v20,   &v21);
    a1->f0x20_64 = v19;
    v22 = a2->f0x28_64;
    __unknown("unlifted adcx",   a3 * v22,   v21,   v18,   &v23,   &v24);
    __unknown("unlifted adox",   mulhi_u64(a3, v22),   0,   v20,   &v25,   &v26);
    a1->f0x28_64 = v24;
    v27 = a2->f0x30_64;
    __unknown("unlifted adcx",   a3 * v27,   v26,   v23,   &v28,   &v29);
    __unknown("unlifted adox",   mulhi_u64(a3, v27),   0,   v25,   &v30,   &v31);
    a1->f0x30_64 = v29;
    v32 = a2->f0x38_64;
    __unknown("unlifted adcx",   a3 * v32,   v31,   v28,   &v33,   &v34);
    __unknown("unlifted adox",   mulhi_u64(a3, v32),   0,   v30,   &v35,   &v36);
    a1->f0x38_64 = v34;
    v37 = a2->f0x40_64;
    __unknown("unlifted adcx",   a3 * v37,   v36,   v33,   &v38,   &v39);
    __unknown("unlifted adox",   mulhi_u64(a3, v37),   0,   v35,   &v40,   &v41);
    a1->f0x40_64 = v39;
    v42 = a2->f0x48_64;
    __unknown("unlifted adcx",   a3 * v42,   v41,   v38,   &v43,   &v44);
    __unknown("unlifted adox",   mulhi_u64(a3, v42),   0,   v40,   &v45,   &v46);
    a1->f0x48_64 = v44;
    v47 = a2->f0x50_64;
    __unknown("unlifted adcx",   a3 * v47,   v46,   v43,   &v48,   &v49);
    __unknown("unlifted adox",   mulhi_u64(a3, v47),   0,   v45,   &v50,   &v51);
    a1->f0x50_64 = v49;
    v52 = a2->f0x58_64;
    __unknown("unlifted adcx",   a3 * v52,   v51,   v48,   &v53,   &v54);
    __unknown("unlifted adox",   mulhi_u64(a3, v52),   0,   v50,   &v55,   &v56);
    a1->f0x58_64 = v54;
    v57 = a2->f0x60_64;
    __unknown("unlifted adcx",   a3 * v57,   v56,   v53,   &v58,   &v59);
    __unknown("unlifted adox",   mulhi_u64(a3, v57),   0,   v55,   &v60,   &v61);
    a1->f0x60_64 = v59;
    v62 = a2->f0x68_64;
    __unknown("unlifted adcx",   a3 * v62,   v61,   v58,   &v63,   &v64);
    __unknown("unlifted adox",   mulhi_u64(a3, v62),   0,   v60,   &v65,   &v66);
    a1->f0x68_64 = v64;
    v67 = a2->f0x70_64;
    __unknown("unlifted adcx",   a3 * v67,   v66,   v63,   &v68,   &v69);
    __unknown("unlifted adox",   mulhi_u64(a3, v67),   0,   v65,   &v70,   &v71);
    a1->f0x70_64 = v69;
    v72 = a2->f0x78_64;
    __unknown("unlifted adcx",   a3 * v72,   v71,   v68,   &v73,   &v74);
    __unknown("unlifted adox",   mulhi_u64(a3, v72),   0,   v70,   &v75,   &v76);
    a1->f0x78_64 = v74;
    v77 = a2->f0x80_64;
    __unknown("unlifted adcx",   a3 * v77,   v76,   v73,   &v78,   &v79);
    __unknown("unlifted adox",   mulhi_u64(a3, v77),   0,   v75,   &v80,   &v81);
    a1->f0x80_64 = v79;
    v82 = a2->f0x88_64;
    __unknown("unlifted adcx",   a3 * v82,   v81,   v78,   &v83,   &v84);
    __unknown("unlifted adox",   mulhi_u64(a3, v82),   0,   v80,   &v85,   &v86);
    a1->f0x88_64 = v84;
    v87 = a2->f0x90_64;
    __unknown("unlifted adcx",   a3 * v87,   v86,   v83,   &v88,   &v89);
    __unknown("unlifted adox",   mulhi_u64(a3, v87),   0,   v85,   &v90,   &v91);
    a1->f0x90_64 = v89;
    v92 = a2->f0x98_64;
    __unknown("unlifted adcx",   a3 * v92,   v91,   v88,   &v93,   &v94);
    __unknown("unlifted adox",   mulhi_u64(a3, v92),   0,   v90,   &v95,   &v96);
    a1->f0x98_64 = v94;
    v97 = a2->f0xa0_64;
    __unknown("unlifted adcx",   a3 * v97,   v96,   v93,   &v98,   &v99);
    __unknown("unlifted adox",   mulhi_u64(a3, v97),   0,   v95,   &v100,   &v101);
    a1->f0xa0_64 = v99;
    v102 = a2->f0xa8_64;
    __unknown("unlifted adcx",   a3 * v102,   v101,   v98,   &v103,   &v104);
    __unknown("unlifted adox",   mulhi_u64(a3, v102),   0,   v100,   &v105,   &v106);
    a1->f0xa8_64 = v104;
    v107 = a2->f0xb0_64;
    __unknown("unlifted adcx",   a3 * v107,   v106,   v103,   &v108,   &v109);
    __unknown("unlifted adox",   mulhi_u64(a3, v107),   0,   v105,   &v110,   &v111);
    a1->f0xb0_64 = v109;
    v112 = a2->f0xb8_64;
    __unknown("unlifted adcx",   a3 * v112,   v111,   v108,   &v113,   &v114);
    __unknown("unlifted adox",   mulhi_u64(a3, v112),   0,   v110,   &v115,   &v116);
    a1->f0xb8_64 = v114;
    v117 = a2->f0xc0_64;
    __unknown("unlifted adcx",   a3 * v117,   v116,   v113,   &v118,   &v119);
    __unknown("unlifted adox",   mulhi_u64(a3, v117),   0,   v115,   &v120,   &v121);
    a1->f0xc0_64 = v119;
    v122 = a2->f0xc8_64;
    __unknown("unlifted adcx",   a3 * v122,   v121,   v118,   &v123,   &v124);
    __unknown("unlifted adox",   mulhi_u64(a3, v122),   0,   v120,   &v125,   &v126);
    a1->f0xc8_64 = v124;
    v127 = a2->f0xd0_64;
    __unknown("unlifted adcx",   a3 * v127,   v126,   v123,   &v128,   &v129);
    __unknown("unlifted adox",   mulhi_u64(a3, v127),   0,   v125,   &v130,   &v131);
    a1->f0xd0_64 = v129;
    v132 = a2->f0xd8_64;
    __unknown("unlifted adcx",   a3 * v132,   v131,   v128,   &v133,   &v134);
    __unknown("unlifted adox",   mulhi_u64(a3, v132),   0,   v130,   &v135,   &v136);
    a1->f0xd8_64 = v134;
    v137 = a2->f0xe0_64;
    __unknown("unlifted adcx",   a3 * v137,   v136,   v133,   &v138,   &v139);
    __unknown("unlifted adox",   mulhi_u64(a3, v137),   0,   v135,   &v140,   &v141);
    a1->f0xe0_64 = v139;
    v142 = a2->f0xe8_64;
    __unknown("unlifted adcx",   a3 * v142,   v141,   v138,   &v143,   &v144);
    __unknown("unlifted adox",   mulhi_u64(a3, v142),   0,   v140,   &v145,   &v146);
    a1->f0xe8_64 = v144;
    v147 = a2->f0xf0_64;
    __unknown("unlifted adcx",   a3 * v147,   v146,   v143,   &v148,   &v149);
    __unknown("unlifted adox",   mulhi_u64(a3, v147),   0,   v145,   &v150,   &v151);
    a1->f0xf0_64 = v149;
    v152 = a2->f0xf8_64;
    __unknown("unlifted adcx",   a3 * v152,   v151,   v148,   &v153,   &v154);
    __unknown("unlifted adox",   mulhi_u64(a3, v152),   0,   v150,   &v155);
    __unknown("unlifted adcx",   v155,   0,   v154,   &v156);
    a1->f0xf8_64 = v153;
    a1->f0x100_64 = v156;
    return a2;
}
