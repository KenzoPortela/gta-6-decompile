#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145694f7a.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/14568cc6f.h"

struct s_145694f7a_1 *sub_145694f7a(struct s_145694f7a_0 *a1, struct s_145694f7a_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v24, v26, v27, v29, v31,
        v32, v34, v36, v37, v39, v41, v42, v44, v46, v47, v49, v51, v52, v54, v56, v57, v59, v61, v62,
        v64, v66, v67, v69, v71, v72, v74, v76, v77, v79, v81, v82, v84, v86, v87, v89, v91, v92, v94,
        v96, v97, v99, v101, v102, v104, v106, v107, v109, v111, v112, v114, v116, v117, v119, v121, v122,
        v124, v126, v127, v129, v131, v132, v134, v136, v137, v139, v141, v142, v144, v146, v147, v149,
        v151, v152, v154, v156, v157, v159, v161, v162, v164, v166, v167, v169, v171, v172, v174, v176,
        v177, v179, v181, v182, v184, v186, v187, v189, v191, v192, v194, v196, v197, v199, v201, v202,
        v204, v206, v207, v209, v211, v212, v214, v216, v217, v219, v221, v222, v224, v226, v227, v229,
        v231, v232, v234, v236, v237, v239, v241, v242, v244, v246, v247, v249, v251, v252, v254, v256,
        v257, v259, v261, v262, v264, v266, v267, v269, v271, v272, v274, v276, v277, v279, v281, v282,
        v284, v286, v287, v289, v291, v292, v294, v296, v297, v299, v301, v302, v304, v306, v307, v309,
        v311, v312, v313, v315, v316;
    bool v3, v5, v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45, v48, v50,
        v53, v55, v58, v60, v63, v65, v68, v70, v73, v75, v78, v80, v83, v85, v88, v90, v93, v95, v98,
        v100, v103, v105, v108, v110, v113, v115, v118, v120, v123, v125, v128, v130, v133, v135, v138,
        v140, v143, v145, v148, v150, v153, v155, v158, v160, v163, v165, v168, v170, v173, v175, v178,
        v180, v183, v185, v188, v190, v193, v195, v198, v200, v203, v205, v208, v210, v213, v215, v218,
        v220, v223, v225, v228, v230, v233, v235, v238, v240, v243, v245, v248, v250, v253, v255, v258,
        v260, v263, v265, v268, v270, v273, v275, v278, v280, v283, v285, v288, v290, v293, v295, v298,
        v300, v303, v305, v308, v310, v314;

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
    __unknown("unlifted adox",   mulhi_u64(a3, v152),   0,   v150,   &v155,   &v156);
    a1->f0xf8_64 = v154;
    v157 = a2->f0x100_64;
    __unknown("unlifted adcx",   a3 * v157,   v156,   v153,   &v158,   &v159);
    __unknown("unlifted adox",   mulhi_u64(a3, v157),   0,   v155,   &v160,   &v161);
    a1->f0x100_64 = v159;
    v162 = a2->f0x108_64;
    __unknown("unlifted adcx",   a3 * v162,   v161,   v158,   &v163,   &v164);
    __unknown("unlifted adox",   mulhi_u64(a3, v162),   0,   v160,   &v165,   &v166);
    a1->f0x108_64 = v164;
    v167 = a2->f0x110_64;
    __unknown("unlifted adcx",   a3 * v167,   v166,   v163,   &v168,   &v169);
    __unknown("unlifted adox",   mulhi_u64(a3, v167),   0,   v165,   &v170,   &v171);
    a1->f0x110_64 = v169;
    v172 = a2->f0x118_64;
    __unknown("unlifted adcx",   a3 * v172,   v171,   v168,   &v173,   &v174);
    __unknown("unlifted adox",   mulhi_u64(a3, v172),   0,   v170,   &v175,   &v176);
    a1->f0x118_64 = v174;
    v177 = a2->f0x120_64;
    __unknown("unlifted adcx",   a3 * v177,   v176,   v173,   &v178,   &v179);
    __unknown("unlifted adox",   mulhi_u64(a3, v177),   0,   v175,   &v180,   &v181);
    a1->f0x120_64 = v179;
    v182 = a2->f0x128_64;
    __unknown("unlifted adcx",   a3 * v182,   v181,   v178,   &v183,   &v184);
    __unknown("unlifted adox",   mulhi_u64(a3, v182),   0,   v180,   &v185,   &v186);
    a1->f0x128_64 = v184;
    v187 = a2->f0x130_64;
    __unknown("unlifted adcx",   a3 * v187,   v186,   v183,   &v188,   &v189);
    __unknown("unlifted adox",   mulhi_u64(a3, v187),   0,   v185,   &v190,   &v191);
    a1->f0x130_64 = v189;
    v192 = a2->f0x138_64;
    __unknown("unlifted adcx",   a3 * v192,   v191,   v188,   &v193,   &v194);
    __unknown("unlifted adox",   mulhi_u64(a3, v192),   0,   v190,   &v195,   &v196);
    a1->f0x138_64 = v194;
    v197 = a2->f0x140_64;
    __unknown("unlifted adcx",   a3 * v197,   v196,   v193,   &v198,   &v199);
    __unknown("unlifted adox",   mulhi_u64(a3, v197),   0,   v195,   &v200,   &v201);
    a1->f0x140_64 = v199;
    v202 = a2->f0x148_64;
    __unknown("unlifted adcx",   a3 * v202,   v201,   v198,   &v203,   &v204);
    __unknown("unlifted adox",   mulhi_u64(a3, v202),   0,   v200,   &v205,   &v206);
    a1->f0x148_64 = v204;
    v207 = a2->f0x150_64;
    __unknown("unlifted adcx",   a3 * v207,   v206,   v203,   &v208,   &v209);
    __unknown("unlifted adox",   mulhi_u64(a3, v207),   0,   v205,   &v210,   &v211);
    a1->f0x150_64 = v209;
    v212 = a2->f0x158_64;
    __unknown("unlifted adcx",   a3 * v212,   v211,   v208,   &v213,   &v214);
    __unknown("unlifted adox",   mulhi_u64(a3, v212),   0,   v210,   &v215,   &v216);
    a1->f0x158_64 = v214;
    v217 = a2->f0x160_64;
    __unknown("unlifted adcx",   a3 * v217,   v216,   v213,   &v218,   &v219);
    __unknown("unlifted adox",   mulhi_u64(a3, v217),   0,   v215,   &v220,   &v221);
    a1->f0x160_64 = v219;
    v222 = a2->f0x168_64;
    __unknown("unlifted adcx",   a3 * v222,   v221,   v218,   &v223,   &v224);
    __unknown("unlifted adox",   mulhi_u64(a3, v222),   0,   v220,   &v225,   &v226);
    a1->f0x168_64 = v224;
    v227 = a2->f0x170_64;
    __unknown("unlifted adcx",   a3 * v227,   v226,   v223,   &v228,   &v229);
    __unknown("unlifted adox",   mulhi_u64(a3, v227),   0,   v225,   &v230,   &v231);
    a1->f0x170_64 = v229;
    v232 = a2->f0x178_64;
    __unknown("unlifted adcx",   a3 * v232,   v231,   v228,   &v233,   &v234);
    __unknown("unlifted adox",   mulhi_u64(a3, v232),   0,   v230,   &v235,   &v236);
    a1->f0x178_64 = v234;
    v237 = a2->f0x180_64;
    __unknown("unlifted adcx",   a3 * v237,   v236,   v233,   &v238,   &v239);
    __unknown("unlifted adox",   mulhi_u64(a3, v237),   0,   v235,   &v240,   &v241);
    a1->f0x180_64 = v239;
    v242 = a2->f0x188_64;
    __unknown("unlifted adcx",   a3 * v242,   v241,   v238,   &v243,   &v244);
    __unknown("unlifted adox",   mulhi_u64(a3, v242),   0,   v240,   &v245,   &v246);
    a1->f0x188_64 = v244;
    v247 = a2->f0x190_64;
    __unknown("unlifted adcx",   a3 * v247,   v246,   v243,   &v248,   &v249);
    __unknown("unlifted adox",   mulhi_u64(a3, v247),   0,   v245,   &v250,   &v251);
    a1->f0x190_64 = v249;
    v252 = a2->f0x198_64;
    __unknown("unlifted adcx",   a3 * v252,   v251,   v248,   &v253,   &v254);
    __unknown("unlifted adox",   mulhi_u64(a3, v252),   0,   v250,   &v255,   &v256);
    a1->f0x198_64 = v254;
    v257 = a2->f0x1a0_64;
    __unknown("unlifted adcx",   a3 * v257,   v256,   v253,   &v258,   &v259);
    __unknown("unlifted adox",   mulhi_u64(a3, v257),   0,   v255,   &v260,   &v261);
    a1->f0x1a0_64 = v259;
    v262 = a2->f0x1a8_64;
    __unknown("unlifted adcx",   a3 * v262,   v261,   v258,   &v263,   &v264);
    __unknown("unlifted adox",   mulhi_u64(a3, v262),   0,   v260,   &v265,   &v266);
    a1->f0x1a8_64 = v264;
    v267 = a2->f0x1b0_64;
    __unknown("unlifted adcx",   a3 * v267,   v266,   v263,   &v268,   &v269);
    __unknown("unlifted adox",   mulhi_u64(a3, v267),   0,   v265,   &v270,   &v271);
    a1->f0x1b0_64 = v269;
    v272 = a2->f0x1b8_64;
    __unknown("unlifted adcx",   a3 * v272,   v271,   v268,   &v273,   &v274);
    __unknown("unlifted adox",   mulhi_u64(a3, v272),   0,   v270,   &v275,   &v276);
    a1->f0x1b8_64 = v274;
    v277 = a2->f0x1c0_64;
    __unknown("unlifted adcx",   a3 * v277,   v276,   v273,   &v278,   &v279);
    __unknown("unlifted adox",   mulhi_u64(a3, v277),   0,   v275,   &v280,   &v281);
    a1->f0x1c0_64 = v279;
    v282 = a2->f0x1c8_64;
    __unknown("unlifted adcx",   a3 * v282,   v281,   v278,   &v283,   &v284);
    __unknown("unlifted adox",   mulhi_u64(a3, v282),   0,   v280,   &v285,   &v286);
    a1->f0x1c8_64 = v284;
    v287 = a2->f0x1d0_64;
    __unknown("unlifted adcx",   a3 * v287,   v286,   v283,   &v288,   &v289);
    __unknown("unlifted adox",   mulhi_u64(a3, v287),   0,   v285,   &v290,   &v291);
    a1->f0x1d0_64 = v289;
    v292 = a2->f0x1d8_64;
    __unknown("unlifted adcx",   a3 * v292,   v291,   v288,   &v293,   &v294);
    __unknown("unlifted adox",   mulhi_u64(a3, v292),   0,   v290,   &v295,   &v296);
    a1->f0x1d8_64 = v294;
    v297 = a2->f0x1e0_64;
    __unknown("unlifted adcx",   a3 * v297,   v296,   v293,   &v298,   &v299);
    __unknown("unlifted adox",   mulhi_u64(a3, v297),   0,   v295,   &v300,   &v301);
    a1->f0x1e0_64 = v299;
    v302 = a2->f0x1e8_64;
    __unknown("unlifted adcx",   a3 * v302,   v301,   v298,   &v303,   &v304);
    __unknown("unlifted adox",   mulhi_u64(a3, v302),   0,   v300,   &v305,   &v306);
    a1->f0x1e8_64 = v304;
    v307 = a2->f0x1f0_64;
    __unknown("unlifted adcx",   a3 * v307,   v306,   v303,   &v308,   &v309);
    __unknown("unlifted adox",   mulhi_u64(a3, v307),   0,   v305,   &v310,   &v311);
    a1->f0x1f0_64 = v309;
    v312 = a2->f0x1f8_64;
    __unknown("unlifted adcx",   a3 * v312,   v311,   v308,   &v313,   &v314);
    __unknown("unlifted adox",   mulhi_u64(a3, v312),   0,   v310,   &v315);
    __unknown("unlifted adcx",   v315,   0,   v314,   &v316);
    a1->f0x1f8_64 = v313;
    a1->f0x200_64 = v316;
    return a2;
}
