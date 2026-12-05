#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a0830.h"
#include "unsorted/140053760.h"
#include "unsorted/145676980.h"
#include "unsorted/14569efaa.h"

struct s_1456a0830_1 *sub_1456a0830(struct s_1456a0830_0 *a1, struct s_1456a0830_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v17, v19, v20, v21, v23, v25, v26, v27, v29,
        v31, v32, v33, v35, v37, v39, v40, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v57,
        v59, v60, v61, v63, v65, v66, v67, v69, v71, v72, v73, v75, v77, v79, v80, v81, v82, v83, v84,
        v87, v88, v89, v90, v93, v94, v95, v97, v99, v100, v101, v103, v105, v106, v107, v109, v111, v112,
        v113, v115, v117, v119, v120, v121, v122, v123, v124, v127, v128, v129, v130, v133, v134, v135,
        v137, v139, v140, v141, v143, v145, v146, v147, v149, v151, v152, v153, v155, v157, v159, v160,
        v161, v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v177, v179, v180, v181, v183,
        v185, v186, v187, v189, v191, v192, v193, v195, v197, v199, v200, v201, v202, v203, v204, v207,
        v208, v209, v210, v213, v214, v215, v217, v219, v220, v221, v223, v225, v226, v227, v229, v231,
        v232, v233, v235, v237, v239, v240, v241, v242, v243, v245, v246, v248, v249, v251, v252, v254,
        v255, v256, v257;
    bool v5, v6, v11, v12, v16, v18, v22, v24, v28, v30, v34, v36, v38, v45, v46, v51, v52, v56, v58,
        v62, v64, v68, v70, v74, v76, v78, v85, v86, v91, v92, v96, v98, v102, v104, v108, v110, v114,
        v116, v118, v125, v126, v131, v132, v136, v138, v142, v144, v148, v150, v154, v156, v158, v165,
        v166, v171, v172, v176, v178, v182, v184, v188, v190, v194, v196, v198, v205, v206, v211, v212,
        v216, v218, v222, v224, v228, v230, v234, v236, v238, v244, v247, v250, v253;

    v1 = a1->f0x0_64;
    v2 = v1 * a3;
    v3 = a2->f0x0_64;
    v4 = a1->f0x8_64;
    __unknown("unlifted adcx",   v2 * v3,   v1,   0,   &v5);
    __unknown("unlifted adox",   mulhi_u64(v2, v3),   v4,   0,   &v6,   &v7);
    v8 = a2->f0x8_64;
    v9 = a1->f0x10_64;
    __unknown("unlifted adcx",   v2 * v8,   v7,   v5,   &v10,   &v11);
    __unknown("unlifted adox",   mulhi_u64(v2, v8),   v9,   v6,   &v12,   &v13);
    v14 = a2->f0x10_64;
    v15 = a1->f0x18_64;
    __unknown("unlifted adcx",   v2 * v14,   v13,   v11,   &v16,   &v17);
    __unknown("unlifted adox",   mulhi_u64(v2, v14),   v15,   v12,   &v18,   &v19);
    a1->f0x10_64 = v17;
    v20 = a2->f0x18_64;
    v21 = a1->f0x20_64;
    __unknown("unlifted adcx",   v2 * v20,   v19,   v16,   &v22,   &v23);
    __unknown("unlifted adox",   mulhi_u64(v2, v20),   v21,   v18,   &v24,   &v25);
    a1->f0x18_64 = v23;
    v26 = a2->f0x20_64;
    v27 = a1->f0x28_64;
    __unknown("unlifted adcx",   v2 * v26,   v25,   v22,   &v28,   &v29);
    __unknown("unlifted adox",   mulhi_u64(v2, v26),   v27,   v24,   &v30,   &v31);
    a1->f0x20_64 = v29;
    v32 = a2->f0x28_64;
    v33 = a1->f0x30_64;
    __unknown("unlifted adcx",   v2 * v32,   v31,   v28,   &v34,   &v35);
    __unknown("unlifted adox",   mulhi_u64(v2, v32),   v33,   v30,   &v36,   &v37);
    a1->f0x28_64 = v35;
    __unknown("unlifted adcx",   v37,   0,   v34,   &v38,   &v39);
    a1->f0x30_64 = v39;
    __unknown("unlifted adox",   0,   0,   v36,   &v40);
    __unknown("unlifted adcx",   0,   v40,   v38,   &v41);
    v42 = v10 * a3;
    v43 = a2->f0x0_64;
    v44 = a1->f0x10_64;
    __unknown("unlifted adcx",   v42 * v43,   v10,   0,   &v45);
    __unknown("unlifted adox",   mulhi_u64(v42, v43),   v44,   0,   &v46,   &v47);
    v48 = a2->f0x8_64;
    v49 = a1->f0x18_64;
    __unknown("unlifted adcx",   v42 * v48,   v47,   v45,   &v50,   &v51);
    __unknown("unlifted adox",   mulhi_u64(v42, v48),   v49,   v46,   &v52,   &v53);
    v54 = a2->f0x10_64;
    v55 = a1->f0x20_64;
    __unknown("unlifted adcx",   v42 * v54,   v53,   v51,   &v56,   &v57);
    __unknown("unlifted adox",   mulhi_u64(v42, v54),   v55,   v52,   &v58,   &v59);
    a1->f0x18_64 = v57;
    v60 = a2->f0x18_64;
    v61 = a1->f0x28_64;
    __unknown("unlifted adcx",   v42 * v60,   v59,   v56,   &v62,   &v63);
    __unknown("unlifted adox",   mulhi_u64(v42, v60),   v61,   v58,   &v64,   &v65);
    a1->f0x20_64 = v63;
    v66 = a2->f0x20_64;
    v67 = a1->f0x30_64;
    __unknown("unlifted adcx",   v42 * v66,   v65,   v62,   &v68,   &v69);
    __unknown("unlifted adox",   mulhi_u64(v42, v66),   v67,   v64,   &v70,   &v71);
    a1->f0x28_64 = v69;
    v72 = a2->f0x28_64;
    v73 = a1->f0x38_64;
    __unknown("unlifted adcx",   v42 * v72,   v71,   v68,   &v74,   &v75);
    __unknown("unlifted adox",   mulhi_u64(v42, v72),   v73,   v70,   &v76,   &v77);
    a1->f0x30_64 = v75;
    __unknown("unlifted adcx",   v77,   v41,   v74,   &v78,   &v79);
    a1->f0x38_64 = v79;
    __unknown("unlifted adox",   0,   0,   v76,   &v80);
    __unknown("unlifted adcx",   0,   v80,   v78,   &v81);
    v82 = v50 * a3;
    v83 = a2->f0x0_64;
    v84 = a1->f0x18_64;
    __unknown("unlifted adcx",   v82 * v83,   v50,   0,   &v85);
    __unknown("unlifted adox",   mulhi_u64(v82, v83),   v84,   0,   &v86,   &v87);
    v88 = a2->f0x8_64;
    v89 = a1->f0x20_64;
    __unknown("unlifted adcx",   v82 * v88,   v87,   v85,   &v90,   &v91);
    __unknown("unlifted adox",   mulhi_u64(v82, v88),   v89,   v86,   &v92,   &v93);
    v94 = a2->f0x10_64;
    v95 = a1->f0x28_64;
    __unknown("unlifted adcx",   v82 * v94,   v93,   v91,   &v96,   &v97);
    __unknown("unlifted adox",   mulhi_u64(v82, v94),   v95,   v92,   &v98,   &v99);
    a1->f0x20_64 = v97;
    v100 = a2->f0x18_64;
    v101 = a1->f0x30_64;
    __unknown("unlifted adcx",   v82 * v100,   v99,   v96,   &v102,   &v103);
    __unknown("unlifted adox",   mulhi_u64(v82, v100),   v101,   v98,   &v104,   &v105);
    a1->f0x28_64 = v103;
    v106 = a2->f0x20_64;
    v107 = a1->f0x38_64;
    __unknown("unlifted adcx",   v82 * v106,   v105,   v102,   &v108,   &v109);
    __unknown("unlifted adox",   mulhi_u64(v82, v106),   v107,   v104,   &v110,   &v111);
    a1->f0x30_64 = v109;
    v112 = a2->f0x28_64;
    v113 = a1->f0x40_64;
    __unknown("unlifted adcx",   v82 * v112,   v111,   v108,   &v114,   &v115);
    __unknown("unlifted adox",   mulhi_u64(v82, v112),   v113,   v110,   &v116,   &v117);
    a1->f0x38_64 = v115;
    __unknown("unlifted adcx",   v117,   v81,   v114,   &v118,   &v119);
    a1->f0x40_64 = v119;
    __unknown("unlifted adox",   0,   0,   v116,   &v120);
    __unknown("unlifted adcx",   0,   v120,   v118,   &v121);
    v122 = v90 * a3;
    v123 = a2->f0x0_64;
    v124 = a1->f0x20_64;
    __unknown("unlifted adcx",   v122 * v123,   v90,   0,   &v125);
    __unknown("unlifted adox",   mulhi_u64(v122, v123),   v124,   0,   &v126,   &v127);
    v128 = a2->f0x8_64;
    v129 = a1->f0x28_64;
    __unknown("unlifted adcx",   v122 * v128,   v127,   v125,   &v130,   &v131);
    __unknown("unlifted adox",   mulhi_u64(v122, v128),   v129,   v126,   &v132,   &v133);
    v134 = a2->f0x10_64;
    v135 = a1->f0x30_64;
    __unknown("unlifted adcx",   v122 * v134,   v133,   v131,   &v136,   &v137);
    __unknown("unlifted adox",   mulhi_u64(v122, v134),   v135,   v132,   &v138,   &v139);
    a1->f0x28_64 = v137;
    v140 = a2->f0x18_64;
    v141 = a1->f0x38_64;
    __unknown("unlifted adcx",   v122 * v140,   v139,   v136,   &v142,   &v143);
    __unknown("unlifted adox",   mulhi_u64(v122, v140),   v141,   v138,   &v144,   &v145);
    a1->f0x30_64 = v143;
    v146 = a2->f0x20_64;
    v147 = a1->f0x40_64;
    __unknown("unlifted adcx",   v122 * v146,   v145,   v142,   &v148,   &v149);
    __unknown("unlifted adox",   mulhi_u64(v122, v146),   v147,   v144,   &v150,   &v151);
    a1->f0x38_64 = v149;
    v152 = a2->f0x28_64;
    v153 = a1->f0x48_64;
    __unknown("unlifted adcx",   v122 * v152,   v151,   v148,   &v154,   &v155);
    __unknown("unlifted adox",   mulhi_u64(v122, v152),   v153,   v150,   &v156,   &v157);
    a1->f0x40_64 = v155;
    __unknown("unlifted adcx",   v157,   v121,   v154,   &v158,   &v159);
    a1->f0x48_64 = v159;
    __unknown("unlifted adox",   0,   0,   v156,   &v160);
    __unknown("unlifted adcx",   0,   v160,   v158,   &v161);
    v162 = v130 * a3;
    v163 = a2->f0x0_64;
    v164 = a1->f0x28_64;
    __unknown("unlifted adcx",   v162 * v163,   v130,   0,   &v165);
    __unknown("unlifted adox",   mulhi_u64(v162, v163),   v164,   0,   &v166,   &v167);
    v168 = a2->f0x8_64;
    v169 = a1->f0x30_64;
    __unknown("unlifted adcx",   v162 * v168,   v167,   v165,   &v170,   &v171);
    __unknown("unlifted adox",   mulhi_u64(v162, v168),   v169,   v166,   &v172,   &v173);
    v174 = a2->f0x10_64;
    v175 = a1->f0x38_64;
    __unknown("unlifted adcx",   v162 * v174,   v173,   v171,   &v176,   &v177);
    __unknown("unlifted adox",   mulhi_u64(v162, v174),   v175,   v172,   &v178,   &v179);
    a1->f0x30_64 = v177;
    v180 = a2->f0x18_64;
    v181 = a1->f0x40_64;
    __unknown("unlifted adcx",   v162 * v180,   v179,   v176,   &v182,   &v183);
    __unknown("unlifted adox",   mulhi_u64(v162, v180),   v181,   v178,   &v184,   &v185);
    a1->f0x38_64 = v183;
    v186 = a2->f0x20_64;
    v187 = a1->f0x48_64;
    __unknown("unlifted adcx",   v162 * v186,   v185,   v182,   &v188,   &v189);
    __unknown("unlifted adox",   mulhi_u64(v162, v186),   v187,   v184,   &v190,   &v191);
    a1->f0x40_64 = v189;
    v192 = a2->f0x28_64;
    v193 = a1->f0x50_64;
    __unknown("unlifted adcx",   v162 * v192,   v191,   v188,   &v194,   &v195);
    __unknown("unlifted adox",   mulhi_u64(v162, v192),   v193,   v190,   &v196,   &v197);
    a1->f0x48_64 = v195;
    __unknown("unlifted adcx",   v197,   v161,   v194,   &v198,   &v199);
    a1->f0x50_64 = v199;
    __unknown("unlifted adox",   0,   0,   v196,   &v200);
    __unknown("unlifted adcx",   0,   v200,   v198,   &v201);
    v202 = v170 * a3;
    v203 = a2->f0x0_64;
    v204 = a1->f0x30_64;
    __unknown("unlifted adcx",   v202 * v203,   v170,   0,   &v205);
    __unknown("unlifted adox",   mulhi_u64(v202, v203),   v204,   0,   &v206,   &v207);
    v208 = a2->f0x8_64;
    v209 = a1->f0x38_64;
    __unknown("unlifted adcx",   v202 * v208,   v207,   v205,   &v210,   &v211);
    __unknown("unlifted adox",   mulhi_u64(v202, v208),   v209,   v206,   &v212,   &v213);
    v214 = a2->f0x10_64;
    v215 = a1->f0x40_64;
    __unknown("unlifted adcx",   v202 * v214,   v213,   v211,   &v216,   &v217);
    __unknown("unlifted adox",   mulhi_u64(v202, v214),   v215,   v212,   &v218,   &v219);
    a1->f0x38_64 = v217;
    v220 = a2->f0x18_64;
    v221 = a1->f0x48_64;
    __unknown("unlifted adcx",   v202 * v220,   v219,   v216,   &v222,   &v223);
    __unknown("unlifted adox",   mulhi_u64(v202, v220),   v221,   v218,   &v224,   &v225);
    a1->f0x40_64 = v223;
    v226 = a2->f0x20_64;
    v227 = a1->f0x50_64;
    __unknown("unlifted adcx",   v202 * v226,   v225,   v222,   &v228,   &v229);
    __unknown("unlifted adox",   mulhi_u64(v202, v226),   v227,   v224,   &v230,   &v231);
    a1->f0x48_64 = v229;
    v232 = a2->f0x28_64;
    v233 = a1->f0x58_64;
    __unknown("unlifted adcx",   v202 * v232,   v231,   v228,   &v234,   &v235);
    __unknown("unlifted adox",   mulhi_u64(v202, v232),   v233,   v230,   &v236,   &v237);
    a1->f0x50_64 = v235;
    __unknown("unlifted adcx",   v237,   v201,   v234,   &v238,   &v239);
    a1->f0x58_64 = v239;
    __unknown("unlifted adox",   0,   0,   v236,   &v240);
    __unknown("unlifted adcx",   0,   v240,   v238,   &v241);
    v242 = -v241;
    v243 = pext(a2->f0x0_64, v242);
    v244 = v210 < v243;
    v245 = a1->f0x38_64;
    v246 = pext(a2->f0x8_64, v242);
    a1->f0x0_64 = v210 - v243;
    v247 = sbb_borrow_u64(v245, v246, v244);
    v248 = a1->f0x40_64;
    v249 = pext(a2->f0x10_64, v242);
    a1->f0x8_64 = v245 - v246 - v244;
    v250 = sbb_borrow_u64(v248, v249, v247);
    v251 = a1->f0x48_64;
    v252 = pext(a2->f0x18_64, v242);
    a1->f0x10_64 = v248 - v249 - v247;
    v253 = sbb_borrow_u64(v251, v252, v250);
    v254 = a1->f0x50_64;
    v255 = pext(a2->f0x20_64, v242);
    a1->f0x18_64 = v251 - v252 - v250;
    v256 = a1->f0x58_64;
    v257 = pext(a2->f0x28_64, v242);
    a1->f0x20_64 = v254 - v255 - v253;
    a1->f0x28_64 = v256 - v257 - sbb_borrow_u64(v254, v255, v253);
    return a2;
}
