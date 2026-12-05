#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14566b2fb.h"
#include "unsorted/1411bf390.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/1456612cb.h"

void sub_14566b2fb(struct s_14566b2fb_0 *a1, struct s_14566b2fb_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v22, v23, v24, v25, v28, v29,
        v31, v32, v35, v36, v38, v40, v42, v43, v45, v47, v49, v50, v51, v53, v55, v56, v58, v60, v62,
        v63, v65, v67, v69, v70, v72, v74, v76, v77, v79, v81, v83, v84, v86, v88, v90, v91, v93, v95,
        v97, v98, v100, v102, v104, v105, v107, v109, v111, v113, v114, v115, v116, v117, v120, v121,
        v124, v125, v128, v129, v130, v133, v134, v135, v138, v139, v140, v142, v144, v145, v146, v148,
        v150, v151, v152, v154, v156, v157, v158, v160, v162, v163, v164, v166, v168, v169, v170, v172,
        v174, v175, v176, v178, v180, v181, v182, v184, v186, v187, v188, v190, v192, v193, v194, v196,
        v198, v199, v201, v203, v205, v207, v208, v209, v210, v212, v214, v216, v218, v219, v221, v222,
        v224, v225, v227, v228, v230, v231, v233, v234, v236, v237, v239, v240, v242, v243, v245, v246,
        v248, v249, v250, v251;
    void *v5, *v30, *v37, *v44, *v57, *v64, *v71, *v78, *v85, *v92, *v99, *v106, *v200;
    bool v10, v11, v15, v16, v20, v21, v26, v27, v33, v34, v39, v41, v46, v48, v52, v54, v59, v61, v66,
        v68, v73, v75, v80, v82, v87, v89, v94, v96, v101, v103, v108, v110, v112, v118, v119, v122, v123,
        v126, v127, v131, v132, v136, v137, v141, v143, v147, v149, v153, v155, v159, v161, v165, v167,
        v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v202, v204, v206, v211, v213, v215,
        v217, v220, v223, v226, v229, v232, v235, v238, v241, v244, v247;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = (void *)a1 + 64;
    v6 = 0;
    v7 = 16;
    for (;;) {
        v8 = v1 * a3;
        v9 = a2->f0x0_64;
        __unknown("unlifted adcx",   v8 * v9,   v1,   0,   &v10);
        __unknown("unlifted adox",   mulhi_u64(v8, v9),   v2,   0,   &v11,   &v12);
        v13 = a2->f0x8_64;
        __unknown("unlifted adcx",   v8 * v13,   v12,   v10,   &v14,   &v15);
        __unknown("unlifted adox",   mulhi_u64(v8, v13),   v3,   v11,   &v16,   &v17);
        v18 = a2->f0x10_64;
        __unknown("unlifted adcx",   v8 * v18,   v17,   v15,   &v19,   &v20);
        __unknown("unlifted adox",   mulhi_u64(v8, v18),   v4,   v16,   &v21,   &v22);
        v23 = a2->f0x18_64;
        v24 = *(uint64_u *)(v5 - 32);
        __unknown("unlifted adcx",   v8 * v23,   v22,   v20,   &v25,   &v26);
        __unknown("unlifted adox",   mulhi_u64(v8, v23),   v24,   v21,   &v27,   &v28);
        v29 = a2->f0x20_64;
        v30 = v5 - 24;
        v31 = *(uint64_u *)v30;
        __unknown("unlifted adcx",   v8 * v29,   v28,   v26,   &v32,   &v33);
        __unknown("unlifted adox",   mulhi_u64(v8, v29),   v31,   v27,   &v34,   &v35);
        v36 = a2->f0x28_64;
        v37 = v5 - 16;
        v38 = *(uint64_u *)v37;
        __unknown("unlifted adcx",   v8 * v36,   v35,   v33,   &v39,   &v40);
        __unknown("unlifted adox",   mulhi_u64(v8, v36),   v38,   v34,   &v41,   &v42);
        *(uint64_u *)v30 = v40;
        v43 = a2->f0x30_64;
        v44 = v5 - 8;
        v45 = *(uint64_u *)v44;
        __unknown("unlifted adcx",   v8 * v43,   v42,   v39,   &v46,   &v47);
        __unknown("unlifted adox",   mulhi_u64(v8, v43),   v45,   v41,   &v48,   &v49);
        *(uint64_u *)v37 = v47;
        v50 = a2->f0x38_64;
        v51 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v8 * v50,   v49,   v46,   &v52,   &v53);
        __unknown("unlifted adox",   mulhi_u64(v8, v50),   v51,   v48,   &v54,   &v55);
        *(uint64_u *)v44 = v53;
        v56 = a2->f0x40_64;
        v57 = v5 + 8;
        v58 = *(uint64_u *)v57;
        __unknown("unlifted adcx",   v8 * v56,   v55,   v52,   &v59,   &v60);
        __unknown("unlifted adox",   mulhi_u64(v8, v56),   v58,   v54,   &v61,   &v62);
        *(uint64_u *)v5 = v60;
        v63 = a2->f0x48_64;
        v64 = v5 + 16;
        v65 = *(uint64_u *)v64;
        __unknown("unlifted adcx",   v8 * v63,   v62,   v59,   &v66,   &v67);
        __unknown("unlifted adox",   mulhi_u64(v8, v63),   v65,   v61,   &v68,   &v69);
        *(uint64_u *)v57 = v67;
        v70 = a2->f0x50_64;
        v71 = v5 + 24;
        v72 = *(uint64_u *)v71;
        __unknown("unlifted adcx",   v8 * v70,   v69,   v66,   &v73,   &v74);
        __unknown("unlifted adox",   mulhi_u64(v8, v70),   v72,   v68,   &v75,   &v76);
        *(uint64_u *)v64 = v74;
        v77 = a2->f0x58_64;
        v78 = v5 + 32;
        v79 = *(uint64_u *)v78;
        __unknown("unlifted adcx",   v8 * v77,   v76,   v73,   &v80,   &v81);
        __unknown("unlifted adox",   mulhi_u64(v8, v77),   v79,   v75,   &v82,   &v83);
        *(uint64_u *)v71 = v81;
        v84 = a2->f0x60_64;
        v85 = v5 + 40;
        v86 = *(uint64_u *)v85;
        __unknown("unlifted adcx",   v8 * v84,   v83,   v80,   &v87,   &v88);
        __unknown("unlifted adox",   mulhi_u64(v8, v84),   v86,   v82,   &v89,   &v90);
        *(uint64_u *)v78 = v88;
        v91 = a2->f0x68_64;
        v92 = v5 + 48;
        v93 = *(uint64_u *)v92;
        __unknown("unlifted adcx",   v8 * v91,   v90,   v87,   &v94,   &v95);
        __unknown("unlifted adox",   mulhi_u64(v8, v91),   v93,   v89,   &v96,   &v97);
        *(uint64_u *)v85 = v95;
        v98 = a2->f0x70_64;
        v99 = v5 + 56;
        v100 = *(uint64_u *)v99;
        __unknown("unlifted adcx",   v8 * v98,   v97,   v94,   &v101,   &v102);
        __unknown("unlifted adox",   mulhi_u64(v8, v98),   v100,   v96,   &v103,   &v104);
        *(uint64_u *)v92 = v102;
        v105 = a2->f0x78_64;
        v106 = v5 + 64;
        v107 = *(uint64_u *)v106;
        __unknown("unlifted adcx",   v8 * v105,   v104,   v101,   &v108,   &v109);
        __unknown("unlifted adox",   mulhi_u64(v8, v105),   v107,   v103,   &v110,   &v111);
        *(uint64_u *)v99 = v109;
        __unknown("unlifted adcx",   v6,   v111,   v108,   &v112,   &v113);
        *(uint64_u *)v106 = v113;
        __unknown("unlifted adox",   0,   0,   v110,   &v114);
        __unknown("unlifted adcx",   0,   v114,   v112,   &v115);
        v116 = v14 * a3;
        v117 = a2->f0x0_64;
        __unknown("unlifted adcx",   v116 * v117,   v14,   0,   &v118);
        __unknown("unlifted adox",   mulhi_u64(v116, v117),   v19,   0,   &v119,   &v120);
        v121 = a2->f0x8_64;
        __unknown("unlifted adcx",   v116 * v121,   v120,   v118,   &v1,   &v122);
        __unknown("unlifted adox",   mulhi_u64(v116, v121),   v25,   v119,   &v123,   &v124);
        v125 = a2->f0x10_64;
        __unknown("unlifted adcx",   v116 * v125,   v124,   v122,   &v2,   &v126);
        __unknown("unlifted adox",   mulhi_u64(v116, v125),   v32,   v123,   &v127,   &v128);
        v129 = a2->f0x18_64;
        v130 = *(uint64_u *)v30;
        __unknown("unlifted adcx",   v116 * v129,   v128,   v126,   &v3,   &v131);
        __unknown("unlifted adox",   mulhi_u64(v116, v129),   v130,   v127,   &v132,   &v133);
        v134 = a2->f0x20_64;
        v135 = *(uint64_u *)v37;
        __unknown("unlifted adcx",   v116 * v134,   v133,   v131,   &v4,   &v136);
        __unknown("unlifted adox",   mulhi_u64(v116, v134),   v135,   v132,   &v137,   &v138);
        v139 = a2->f0x28_64;
        v140 = *(uint64_u *)v44;
        __unknown("unlifted adcx",   v116 * v139,   v138,   v136,   &v141,   &v142);
        __unknown("unlifted adox",   mulhi_u64(v116, v139),   v140,   v137,   &v143,   &v144);
        *(uint64_u *)v37 = v142;
        v145 = a2->f0x30_64;
        v146 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v116 * v145,   v144,   v141,   &v147,   &v148);
        __unknown("unlifted adox",   mulhi_u64(v116, v145),   v146,   v143,   &v149,   &v150);
        *(uint64_u *)v44 = v148;
        v151 = a2->f0x38_64;
        v152 = *(uint64_u *)v57;
        __unknown("unlifted adcx",   v116 * v151,   v150,   v147,   &v153,   &v154);
        __unknown("unlifted adox",   mulhi_u64(v116, v151),   v152,   v149,   &v155,   &v156);
        *(uint64_u *)v5 = v154;
        v157 = a2->f0x40_64;
        v158 = *(uint64_u *)v64;
        __unknown("unlifted adcx",   v116 * v157,   v156,   v153,   &v159,   &v160);
        __unknown("unlifted adox",   mulhi_u64(v116, v157),   v158,   v155,   &v161,   &v162);
        *(uint64_u *)v57 = v160;
        v163 = a2->f0x48_64;
        v164 = *(uint64_u *)v71;
        __unknown("unlifted adcx",   v116 * v163,   v162,   v159,   &v165,   &v166);
        __unknown("unlifted adox",   mulhi_u64(v116, v163),   v164,   v161,   &v167,   &v168);
        *(uint64_u *)v64 = v166;
        v169 = a2->f0x50_64;
        v170 = *(uint64_u *)v78;
        __unknown("unlifted adcx",   v116 * v169,   v168,   v165,   &v171,   &v172);
        __unknown("unlifted adox",   mulhi_u64(v116, v169),   v170,   v167,   &v173,   &v174);
        *(uint64_u *)v71 = v172;
        v175 = a2->f0x58_64;
        v176 = *(uint64_u *)v85;
        __unknown("unlifted adcx",   v116 * v175,   v174,   v171,   &v177,   &v178);
        __unknown("unlifted adox",   mulhi_u64(v116, v175),   v176,   v173,   &v179,   &v180);
        *(uint64_u *)v78 = v178;
        v181 = a2->f0x60_64;
        v182 = *(uint64_u *)v92;
        __unknown("unlifted adcx",   v116 * v181,   v180,   v177,   &v183,   &v184);
        __unknown("unlifted adox",   mulhi_u64(v116, v181),   v182,   v179,   &v185,   &v186);
        *(uint64_u *)v85 = v184;
        v187 = a2->f0x68_64;
        v188 = *(uint64_u *)v99;
        __unknown("unlifted adcx",   v116 * v187,   v186,   v183,   &v189,   &v190);
        __unknown("unlifted adox",   mulhi_u64(v116, v187),   v188,   v185,   &v191,   &v192);
        *(uint64_u *)v92 = v190;
        v193 = a2->f0x70_64;
        v194 = *(uint64_u *)v106;
        __unknown("unlifted adcx",   v116 * v193,   v192,   v189,   &v195,   &v196);
        __unknown("unlifted adox",   mulhi_u64(v116, v193),   v194,   v191,   &v197,   &v198);
        *(uint64_u *)v99 = v196;
        v199 = a2->f0x78_64;
        v200 = v5 + 72;
        v201 = *(uint64_u *)v200;
        __unknown("unlifted adcx",   v116 * v199,   v198,   v195,   &v202,   &v203);
        __unknown("unlifted adox",   mulhi_u64(v116, v199),   v201,   v197,   &v204,   &v205);
        *(uint64_u *)v106 = v203;
        __unknown("unlifted adcx",   v115,   v205,   v202,   &v206,   &v207);
        *(uint64_u *)v200 = v207;
        __unknown("unlifted adox",   0,   0,   v204,   &v208);
        __unknown("unlifted adcx",   0,   v208,   v206,   &v6);
        if (v7 != 2) {
            v5 = v64;
            v7 = v7 - 2;
        } else {
            break;
        }
    }
    v209 = -v6;
    v210 = pext(a2->f0x0_64, v209);
    v211 = v1 < v210;
    v212 = pext(a2->f0x8_64, v209);
    *(uint64_u *)(v5 - 176) = v1 - v210;
    v213 = sbb_borrow_u64(v2, v212, v211);
    v214 = pext(a2->f0x10_64, v209);
    *(uint64_u *)(v5 - 168) = v2 - v212 - v211;
    v215 = sbb_borrow_u64(v3, v214, v213);
    v216 = pext(a2->f0x18_64, v209);
    *(uint64_u *)(v5 - 160) = v3 - v214 - v213;
    v217 = sbb_borrow_u64(v4, v216, v215);
    v218 = *(uint64_u *)v37;
    v219 = pext(a2->f0x20_64, v209);
    *(uint64_u *)(v5 - 152) = v4 - v216 - v215;
    v220 = sbb_borrow_u64(v218, v219, v217);
    v221 = *(uint64_u *)v44;
    v222 = pext(a2->f0x28_64, v209);
    *(uint64_u *)(v5 - 144) = v218 - v219 - v217;
    v223 = sbb_borrow_u64(v221, v222, v220);
    v224 = *(uint64_u *)v5;
    v225 = pext(a2->f0x30_64, v209);
    *(uint64_u *)(v5 - 136) = v221 - v222 - v220;
    v226 = sbb_borrow_u64(v224, v225, v223);
    v227 = *(uint64_u *)v57;
    v228 = pext(a2->f0x38_64, v209);
    *(uint64_u *)(v5 - 128) = v224 - v225 - v223;
    v229 = sbb_borrow_u64(v227, v228, v226);
    v230 = *(uint64_u *)v64;
    v231 = pext(a2->f0x40_64, v209);
    *(uint64_u *)(v5 - 120) = v227 - v228 - v226;
    v232 = sbb_borrow_u64(v230, v231, v229);
    v233 = *(uint64_u *)v71;
    v234 = pext(a2->f0x48_64, v209);
    *(uint64_u *)(v5 - 112) = v230 - v231 - v229;
    v235 = sbb_borrow_u64(v233, v234, v232);
    v236 = *(uint64_u *)v78;
    v237 = pext(a2->f0x50_64, v209);
    *(uint64_u *)(v5 - 104) = v233 - v234 - v232;
    v238 = sbb_borrow_u64(v236, v237, v235);
    v239 = *(uint64_u *)v85;
    v240 = pext(a2->f0x58_64, v209);
    *(uint64_u *)(v5 - 96) = v236 - v237 - v235;
    v241 = sbb_borrow_u64(v239, v240, v238);
    v242 = *(uint64_u *)v92;
    v243 = pext(a2->f0x60_64, v209);
    *(uint64_u *)(v5 - 88) = v239 - v240 - v238;
    v244 = sbb_borrow_u64(v242, v243, v241);
    v245 = *(uint64_u *)v99;
    v246 = pext(a2->f0x68_64, v209);
    *(uint64_u *)(v5 - 80) = v242 - v243 - v241;
    v247 = sbb_borrow_u64(v245, v246, v244);
    v248 = *(uint64_u *)v106;
    v249 = pext(a2->f0x70_64, v209);
    *(uint64_u *)(v5 - 72) = v245 - v246 - v244;
    v250 = *(uint64_u *)v200;
    v251 = pext(a2->f0x78_64, v209);
    *(uint64_u *)(v5 - 64) = v248 - v249 - v247;
    *(uint64_u *)(v5 - 56) = v250 - v251 - sbb_borrow_u64(v248, v249, v247);
    return;
}
