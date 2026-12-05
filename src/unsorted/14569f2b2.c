#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569f2b2.h"
#include "unsorted/145676980.h"
#include "unsorted/14569efaa.h"

struct s_14569f2b2_1 *sub_14569f2b2(struct s_14569f2b2_0 *a1, struct s_14569f2b2_1 *a2, struct s_14569f2b2_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v20, v21, v22, v23, v26, v27, v28,
        v31, v32, v33, v36, v37, v38, v41, v42, v43, v46, v47, v48, v51, v52, v54, v55, v56, v57, v58,
        v61, v62, v63, v66, v67, v68, v71, v72, v73, v76, v77, v78, v81, v82, v83, v86, v87, v89, v90,
        v91, v92, v93, v96, v97, v98, v101, v102, v103, v106, v107, v108, v111, v112, v113, v116, v117,
        v118, v121, v122, v124, v125, v126, v127, v128, v131, v132, v133, v136, v137, v138, v141, v142,
        v143, v146, v147, v148, v151, v152, v153, v156, v157, v159, v160, v161, v164, v165, v166, v169,
        v170, v171, v174, v175, v176, v179, v180, v181, v184, v185, v186, v188, v189;
    bool v5, v8, v11, v14, v17, v19, v24, v25, v29, v30, v34, v35, v39, v40, v44, v45, v49, v50, v53,
        v59, v60, v64, v65, v69, v70, v74, v75, v79, v80, v84, v85, v88, v94, v95, v99, v100, v104, v105,
        v109, v110, v114, v115, v119, v120, v123, v129, v130, v134, v135, v139, v140, v144, v145, v149,
        v150, v154, v155, v158, v162, v163, v167, v168, v172, v173, v177, v178, v182, v183, v187;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    __unknown("unlifted adcx",   v1 * v3,   mulhi_u64(v1, v2),   0,   &v4,   &v5);
    v6 = a3->f0x10_64;
    __unknown("unlifted adcx",   v1 * v6,   mulhi_u64(v1, v3),   v5,   &v7,   &v8);
    v9 = a3->f0x18_64;
    __unknown("unlifted adcx",   v1 * v9,   mulhi_u64(v1, v6),   v8,   &v10,   &v11);
    v12 = a3->f0x20_64;
    __unknown("unlifted adcx",   v1 * v12,   mulhi_u64(v1, v9),   v11,   &v13,   &v14);
    v15 = a3->f0x28_64;
    __unknown("unlifted adcx",   mulhi_u64(v1, v12),   v1 * v15,   v14,   &v16,   &v17);
    __unknown("unlifted adcx",   0,   mulhi_u64(v1, v15),   v17,   &v18,   &v19);
    __unknown("unlifted adcx",   0,   0,   v19,   &v20);
    v21 = a2->f0x8_64;
    v22 = a3->f0x0_64;
    __unknown("unlifted adcx",   v21 * v22,   v4,   0,   &v23,   &v24);
    __unknown("unlifted adox",   mulhi_u64(v21, v22),   v7,   0,   &v25,   &v26);
    v27 = a3->f0x8_64;
    __unknown("unlifted adcx",   v21 * v27,   v26,   v24,   &v28,   &v29);
    __unknown("unlifted adox",   mulhi_u64(v21, v27),   v10,   v25,   &v30,   &v31);
    v32 = a3->f0x10_64;
    __unknown("unlifted adcx",   v21 * v32,   v31,   v29,   &v33,   &v34);
    __unknown("unlifted adox",   mulhi_u64(v21, v32),   v13,   v30,   &v35,   &v36);
    v37 = a3->f0x18_64;
    __unknown("unlifted adcx",   v21 * v37,   v36,   v34,   &v38,   &v39);
    __unknown("unlifted adox",   v16,   mulhi_u64(v21, v37),   v35,   &v40,   &v41);
    v42 = a3->f0x20_64;
    __unknown("unlifted adcx",   v41,   v21 * v42,   v39,   &v43,   &v44);
    __unknown("unlifted adox",   v18,   mulhi_u64(v21, v42),   v40,   &v45,   &v46);
    v47 = a3->f0x28_64;
    __unknown("unlifted adcx",   v46,   v21 * v47,   v44,   &v48,   &v49);
    __unknown("unlifted adox",   mulhi_u64(v21, v47),   v20,   v45,   &v50,   &v51);
    __unknown("unlifted adcx",   0,   v51,   v49,   &v52,   &v53);
    __unknown("unlifted adcx",   0,   0,   v53,   &v54);
    __unknown("unlifted adox",   0,   v54,   v50,   &v55);
    v56 = a2->f0x10_64;
    v57 = a3->f0x0_64;
    __unknown("unlifted adcx",   v56 * v57,   v28,   0,   &v58,   &v59);
    __unknown("unlifted adox",   mulhi_u64(v56, v57),   v33,   0,   &v60,   &v61);
    v62 = a3->f0x8_64;
    __unknown("unlifted adcx",   v56 * v62,   v61,   v59,   &v63,   &v64);
    __unknown("unlifted adox",   mulhi_u64(v56, v62),   v38,   v60,   &v65,   &v66);
    v67 = a3->f0x10_64;
    __unknown("unlifted adcx",   v56 * v67,   v66,   v64,   &v68,   &v69);
    __unknown("unlifted adox",   v43,   mulhi_u64(v56, v67),   v65,   &v70,   &v71);
    v72 = a3->f0x18_64;
    __unknown("unlifted adcx",   v71,   v56 * v72,   v69,   &v73,   &v74);
    __unknown("unlifted adox",   v48,   mulhi_u64(v56, v72),   v70,   &v75,   &v76);
    v77 = a3->f0x20_64;
    __unknown("unlifted adcx",   v76,   v56 * v77,   v74,   &v78,   &v79);
    __unknown("unlifted adox",   mulhi_u64(v56, v77),   v52,   v75,   &v80,   &v81);
    v82 = a3->f0x28_64;
    __unknown("unlifted adcx",   v56 * v82,   v81,   v79,   &v83,   &v84);
    __unknown("unlifted adox",   mulhi_u64(v56, v82),   v55,   v80,   &v85,   &v86);
    __unknown("unlifted adcx",   0,   v86,   v84,   &v87,   &v88);
    __unknown("unlifted adcx",   0,   0,   v88,   &v89);
    __unknown("unlifted adox",   0,   v89,   v85,   &v90);
    v91 = a2->f0x18_64;
    v92 = a3->f0x0_64;
    __unknown("unlifted adcx",   v91 * v92,   v63,   0,   &v93,   &v94);
    __unknown("unlifted adox",   mulhi_u64(v91, v92),   v68,   0,   &v95,   &v96);
    v97 = a3->f0x8_64;
    __unknown("unlifted adcx",   v91 * v97,   v96,   v94,   &v98,   &v99);
    __unknown("unlifted adox",   v73,   mulhi_u64(v91, v97),   v95,   &v100,   &v101);
    v102 = a3->f0x10_64;
    __unknown("unlifted adcx",   v101,   v91 * v102,   v99,   &v103,   &v104);
    __unknown("unlifted adox",   v78,   mulhi_u64(v91, v102),   v100,   &v105,   &v106);
    v107 = a3->f0x18_64;
    __unknown("unlifted adcx",   v106,   v91 * v107,   v104,   &v108,   &v109);
    __unknown("unlifted adox",   mulhi_u64(v91, v107),   v83,   v105,   &v110,   &v111);
    v112 = a3->f0x20_64;
    __unknown("unlifted adcx",   v91 * v112,   v111,   v109,   &v113,   &v114);
    __unknown("unlifted adox",   mulhi_u64(v91, v112),   v87,   v110,   &v115,   &v116);
    v117 = a3->f0x28_64;
    __unknown("unlifted adcx",   v91 * v117,   v116,   v114,   &v118,   &v119);
    __unknown("unlifted adox",   mulhi_u64(v91, v117),   v90,   v115,   &v120,   &v121);
    __unknown("unlifted adcx",   0,   v121,   v119,   &v122,   &v123);
    __unknown("unlifted adcx",   0,   0,   v123,   &v124);
    __unknown("unlifted adox",   0,   v124,   v120,   &v125);
    v126 = a2->f0x20_64;
    v127 = a3->f0x0_64;
    __unknown("unlifted adcx",   v126 * v127,   v98,   0,   &v128,   &v129);
    __unknown("unlifted adox",   v103,   mulhi_u64(v126, v127),   0,   &v130,   &v131);
    v132 = a3->f0x8_64;
    __unknown("unlifted adcx",   v131,   v126 * v132,   v129,   &v133,   &v134);
    __unknown("unlifted adox",   v108,   mulhi_u64(v126, v132),   v130,   &v135,   &v136);
    v137 = a3->f0x10_64;
    __unknown("unlifted adcx",   v136,   v126 * v137,   v134,   &v138,   &v139);
    __unknown("unlifted adox",   mulhi_u64(v126, v137),   v113,   v135,   &v140,   &v141);
    v142 = a3->f0x18_64;
    __unknown("unlifted adcx",   v126 * v142,   v141,   v139,   &v143,   &v144);
    __unknown("unlifted adox",   mulhi_u64(v126, v142),   v118,   v140,   &v145,   &v146);
    v147 = a3->f0x20_64;
    __unknown("unlifted adcx",   v126 * v147,   v146,   v144,   &v148,   &v149);
    __unknown("unlifted adox",   mulhi_u64(v126, v147),   v122,   v145,   &v150,   &v151);
    v152 = a3->f0x28_64;
    __unknown("unlifted adcx",   v126 * v152,   v151,   v149,   &v153,   &v154);
    __unknown("unlifted adox",   mulhi_u64(v126, v152),   v125,   v150,   &v155,   &v156);
    __unknown("unlifted adcx",   0,   v156,   v154,   &v157,   &v158);
    v159 = a2->f0x28_64;
    v160 = a3->f0x0_64;
    __unknown("unlifted adcx",   v133,   v159 * v160,   v158,   &v161,   &v162);
    __unknown("unlifted adox",   v138,   mulhi_u64(v159, v160),   v155,   &v163,   &v164);
    v165 = a3->f0x8_64;
    __unknown("unlifted adcx",   v164,   v159 * v165,   v162,   &v166,   &v167);
    __unknown("unlifted adox",   mulhi_u64(v159, v165),   v143,   v163,   &v168,   &v169);
    v170 = a3->f0x10_64;
    __unknown("unlifted adcx",   v159 * v170,   v169,   v167,   &v171,   &v172);
    __unknown("unlifted adox",   mulhi_u64(v159, v170),   v148,   v168,   &v173,   &v174);
    v175 = a3->f0x18_64;
    __unknown("unlifted adcx",   v159 * v175,   v174,   v172,   &v176,   &v177);
    __unknown("unlifted adox",   mulhi_u64(v159, v175),   v153,   v173,   &v178,   &v179);
    v180 = a3->f0x20_64;
    __unknown("unlifted adcx",   v159 * v180,   v179,   v177,   &v181,   &v182);
    __unknown("unlifted adox",   mulhi_u64(v159, v180),   v157,   v178,   &v183,   &v184);
    v185 = a3->f0x28_64;
    __unknown("unlifted adcx",   v159 * v185,   v184,   v182,   &v186,   &v187);
    __unknown("unlifted adox",   0,   mulhi_u64(v159, v185),   v183,   &v188);
    __unknown("unlifted adcx",   0,   v188,   v187,   &v189);
    a1->f0x28_64 = v161;
    a1->f0x30_64 = v166;
    a1->f0x38_64 = v171;
    a1->f0x40_64 = v176;
    a1->f0x48_64 = v181;
    a1->f0x50_64 = v186;
    a1->f0x58_64 = v189;
    a1->f0x0_64 = v1 * v2;
    a1->f0x8_64 = v23;
    a1->f0x10_64 = v58;
    a1->f0x18_64 = v93;
    a1->f0x20_64 = v128;
    return a2;
}
