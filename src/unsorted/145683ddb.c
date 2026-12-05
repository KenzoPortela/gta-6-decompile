#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145683ddb.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/145676980.h"

void sub_145683ddb(struct s_145683ddb_0 *a1, struct s_145683ddb_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v13, v16, v17, v20, v21, v22, v25, v26, v28, v31, v32,
        v34, v36, v38, v39, v41, v43, v45, v46, v48, v50, v52, v53, v55, v57, v59, v60, v62, v64, v66,
        v67, v69, v71, v73, v74, v75, v77, v79, v80, v82, v84, v86, v87, v89, v91, v93, v94, v96, v98,
        v100, v101, v103, v105, v107, v108, v110, v112, v114, v115, v117, v119, v121, v122, v124, v126,
        v128, v129, v131, v133, v135, v136, v138, v140, v142, v143, v145, v147, v149, v150, v152, v154,
        v156, v157, v159, v161, v163, v165, v166, v167, v168, v170, v172, v174, v176, v177, v179, v180,
        v182, v183, v185, v186, v188, v189, v191, v192, v194, v195, v197, v198, v200, v201, v203, v204,
        v206, v207, v209, v210, v212, v213, v215, v216, v218, v219, v221, v222, v224, v225, v227, v228,
        v230, v231, v232, v233;
    void *v5, *v27, *v33, *v40, *v47, *v54, *v61, *v68, *v81, *v88, *v95, *v102, *v109, *v116, *v123,
        *v130, *v137, *v144, *v151, *v158;
    bool v10, v11, v14, v15, v18, v19, v23, v24, v29, v30, v35, v37, v42, v44, v49, v51, v56, v58, v63,
        v65, v70, v72, v76, v78, v83, v85, v90, v92, v97, v99, v104, v106, v111, v113, v118, v120, v125,
        v127, v132, v134, v139, v141, v146, v148, v153, v155, v160, v162, v164, v169, v171, v173, v175,
        v178, v181, v184, v187, v190, v193, v196, v199, v202, v205, v208, v211, v214, v217, v220, v223,
        v226, v229;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = (void *)a1 + 96;
    v6 = 0;
    v7 = 24;
    for (;;) {
        v8 = v1 * a3;
        v9 = a2->f0x0_64;
        __unknown("unlifted adcx",   v8 * v9,   v1,   0,   &v10);
        __unknown("unlifted adox",   mulhi_u64(v8, v9),   v2,   0,   &v11,   &v12);
        v13 = a2->f0x8_64;
        __unknown("unlifted adcx",   v8 * v13,   v12,   v10,   &v1,   &v14);
        __unknown("unlifted adox",   mulhi_u64(v8, v13),   v3,   v11,   &v15,   &v16);
        v17 = a2->f0x10_64;
        __unknown("unlifted adcx",   v8 * v17,   v16,   v14,   &v2,   &v18);
        __unknown("unlifted adox",   mulhi_u64(v8, v17),   v4,   v15,   &v19,   &v20);
        v21 = a2->f0x18_64;
        v22 = *(uint64_u *)(v5 - 64);
        __unknown("unlifted adcx",   v8 * v21,   v20,   v18,   &v3,   &v23);
        __unknown("unlifted adox",   mulhi_u64(v8, v21),   v22,   v19,   &v24,   &v25);
        v26 = a2->f0x20_64;
        v27 = v5 - 56;
        v28 = *(uint64_u *)v27;
        __unknown("unlifted adcx",   v8 * v26,   v25,   v23,   &v4,   &v29);
        __unknown("unlifted adox",   mulhi_u64(v8, v26),   v28,   v24,   &v30,   &v31);
        v32 = a2->f0x28_64;
        v33 = v5 - 48;
        v34 = *(uint64_u *)v33;
        __unknown("unlifted adcx",   v8 * v32,   v31,   v29,   &v35,   &v36);
        __unknown("unlifted adox",   mulhi_u64(v8, v32),   v34,   v30,   &v37,   &v38);
        *(uint64_u *)v27 = v36;
        v39 = a2->f0x30_64;
        v40 = v5 - 40;
        v41 = *(uint64_u *)v40;
        __unknown("unlifted adcx",   v8 * v39,   v38,   v35,   &v42,   &v43);
        __unknown("unlifted adox",   mulhi_u64(v8, v39),   v41,   v37,   &v44,   &v45);
        *(uint64_u *)v33 = v43;
        v46 = a2->f0x38_64;
        v47 = v5 - 32;
        v48 = *(uint64_u *)v47;
        __unknown("unlifted adcx",   v8 * v46,   v45,   v42,   &v49,   &v50);
        __unknown("unlifted adox",   mulhi_u64(v8, v46),   v48,   v44,   &v51,   &v52);
        *(uint64_u *)v40 = v50;
        v53 = a2->f0x40_64;
        v54 = v5 - 24;
        v55 = *(uint64_u *)v54;
        __unknown("unlifted adcx",   v8 * v53,   v52,   v49,   &v56,   &v57);
        __unknown("unlifted adox",   mulhi_u64(v8, v53),   v55,   v51,   &v58,   &v59);
        *(uint64_u *)v47 = v57;
        v60 = a2->f0x48_64;
        v61 = v5 - 16;
        v62 = *(uint64_u *)v61;
        __unknown("unlifted adcx",   v8 * v60,   v59,   v56,   &v63,   &v64);
        __unknown("unlifted adox",   mulhi_u64(v8, v60),   v62,   v58,   &v65,   &v66);
        *(uint64_u *)v54 = v64;
        v67 = a2->f0x50_64;
        v68 = v5 - 8;
        v69 = *(uint64_u *)v68;
        __unknown("unlifted adcx",   v8 * v67,   v66,   v63,   &v70,   &v71);
        __unknown("unlifted adox",   mulhi_u64(v8, v67),   v69,   v65,   &v72,   &v73);
        *(uint64_u *)v61 = v71;
        v74 = a2->f0x58_64;
        v75 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v8 * v74,   v73,   v70,   &v76,   &v77);
        __unknown("unlifted adox",   mulhi_u64(v8, v74),   v75,   v72,   &v78,   &v79);
        *(uint64_u *)v68 = v77;
        v80 = a2->f0x60_64;
        v81 = v5 + 8;
        v82 = *(uint64_u *)v81;
        __unknown("unlifted adcx",   v8 * v80,   v79,   v76,   &v83,   &v84);
        __unknown("unlifted adox",   mulhi_u64(v8, v80),   v82,   v78,   &v85,   &v86);
        *(uint64_u *)v5 = v84;
        v87 = a2->f0x68_64;
        v88 = v5 + 16;
        v89 = *(uint64_u *)v88;
        __unknown("unlifted adcx",   v8 * v87,   v86,   v83,   &v90,   &v91);
        __unknown("unlifted adox",   mulhi_u64(v8, v87),   v89,   v85,   &v92,   &v93);
        *(uint64_u *)v81 = v91;
        v94 = a2->f0x70_64;
        v95 = v5 + 24;
        v96 = *(uint64_u *)v95;
        __unknown("unlifted adcx",   v8 * v94,   v93,   v90,   &v97,   &v98);
        __unknown("unlifted adox",   mulhi_u64(v8, v94),   v96,   v92,   &v99,   &v100);
        *(uint64_u *)v88 = v98;
        v101 = a2->f0x78_64;
        v102 = v5 + 32;
        v103 = *(uint64_u *)v102;
        __unknown("unlifted adcx",   v8 * v101,   v100,   v97,   &v104,   &v105);
        __unknown("unlifted adox",   mulhi_u64(v8, v101),   v103,   v99,   &v106,   &v107);
        *(uint64_u *)v95 = v105;
        v108 = a2->f0x80_64;
        v109 = v5 + 40;
        v110 = *(uint64_u *)v109;
        __unknown("unlifted adcx",   v8 * v108,   v107,   v104,   &v111,   &v112);
        __unknown("unlifted adox",   mulhi_u64(v8, v108),   v110,   v106,   &v113,   &v114);
        *(uint64_u *)v102 = v112;
        v115 = a2->f0x88_64;
        v116 = v5 + 48;
        v117 = *(uint64_u *)v116;
        __unknown("unlifted adcx",   v8 * v115,   v114,   v111,   &v118,   &v119);
        __unknown("unlifted adox",   mulhi_u64(v8, v115),   v117,   v113,   &v120,   &v121);
        *(uint64_u *)v109 = v119;
        v122 = a2->f0x90_64;
        v123 = v5 + 56;
        v124 = *(uint64_u *)v123;
        __unknown("unlifted adcx",   v8 * v122,   v121,   v118,   &v125,   &v126);
        __unknown("unlifted adox",   mulhi_u64(v8, v122),   v124,   v120,   &v127,   &v128);
        *(uint64_u *)v116 = v126;
        v129 = a2->f0x98_64;
        v130 = v5 + 64;
        v131 = *(uint64_u *)v130;
        __unknown("unlifted adcx",   v8 * v129,   v128,   v125,   &v132,   &v133);
        __unknown("unlifted adox",   mulhi_u64(v8, v129),   v131,   v127,   &v134,   &v135);
        *(uint64_u *)v123 = v133;
        v136 = a2->f0xa0_64;
        v137 = v5 + 72;
        v138 = *(uint64_u *)v137;
        __unknown("unlifted adcx",   v8 * v136,   v135,   v132,   &v139,   &v140);
        __unknown("unlifted adox",   mulhi_u64(v8, v136),   v138,   v134,   &v141,   &v142);
        *(uint64_u *)v130 = v140;
        v143 = a2->f0xa8_64;
        v144 = v5 + 80;
        v145 = *(uint64_u *)v144;
        __unknown("unlifted adcx",   v8 * v143,   v142,   v139,   &v146,   &v147);
        __unknown("unlifted adox",   mulhi_u64(v8, v143),   v145,   v141,   &v148,   &v149);
        *(uint64_u *)v137 = v147;
        v150 = a2->f0xb0_64;
        v151 = v5 + 88;
        v152 = *(uint64_u *)v151;
        __unknown("unlifted adcx",   v8 * v150,   v149,   v146,   &v153,   &v154);
        __unknown("unlifted adox",   mulhi_u64(v8, v150),   v152,   v148,   &v155,   &v156);
        *(uint64_u *)v144 = v154;
        v157 = a2->f0xb8_64;
        v158 = v5 + 96;
        v159 = *(uint64_u *)v158;
        __unknown("unlifted adcx",   v8 * v157,   v156,   v153,   &v160,   &v161);
        __unknown("unlifted adox",   mulhi_u64(v8, v157),   v159,   v155,   &v162,   &v163);
        *(uint64_u *)v151 = v161;
        __unknown("unlifted adcx",   v6,   v163,   v160,   &v164,   &v165);
        *(uint64_u *)v158 = v165;
        __unknown("unlifted adox",   0,   0,   v162,   &v166);
        __unknown("unlifted adcx",   0,   v166,   v164,   &v6);
        if (v7 != 1) {
            v5 = v81;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    v167 = -v6;
    v168 = pext(a2->f0x0_64, v167);
    v169 = v1 < v168;
    v170 = pext(a2->f0x8_64, v167);
    *(uint64_u *)(v5 - 280) = v1 - v168;
    v171 = sbb_borrow_u64(v2, v170, v169);
    v172 = pext(a2->f0x10_64, v167);
    *(uint64_u *)(v5 - 272) = v2 - v170 - v169;
    v173 = sbb_borrow_u64(v3, v172, v171);
    v174 = pext(a2->f0x18_64, v167);
    *(uint64_u *)(v5 - 264) = v3 - v172 - v171;
    v175 = sbb_borrow_u64(v4, v174, v173);
    v176 = *(uint64_u *)v27;
    v177 = pext(a2->f0x20_64, v167);
    *(uint64_u *)(v5 - 256) = v4 - v174 - v173;
    v178 = sbb_borrow_u64(v176, v177, v175);
    v179 = *(uint64_u *)v33;
    v180 = pext(a2->f0x28_64, v167);
    *(uint64_u *)(v5 - 248) = v176 - v177 - v175;
    v181 = sbb_borrow_u64(v179, v180, v178);
    v182 = *(uint64_u *)v40;
    v183 = pext(a2->f0x30_64, v167);
    *(uint64_u *)(v5 - 240) = v179 - v180 - v178;
    v184 = sbb_borrow_u64(v182, v183, v181);
    v185 = *(uint64_u *)v47;
    v186 = pext(a2->f0x38_64, v167);
    *(uint64_u *)(v5 - 232) = v182 - v183 - v181;
    v187 = sbb_borrow_u64(v185, v186, v184);
    v188 = *(uint64_u *)v54;
    v189 = pext(a2->f0x40_64, v167);
    *(uint64_u *)(v5 - 224) = v185 - v186 - v184;
    v190 = sbb_borrow_u64(v188, v189, v187);
    v191 = *(uint64_u *)v61;
    v192 = pext(a2->f0x48_64, v167);
    *(uint64_u *)(v5 - 216) = v188 - v189 - v187;
    v193 = sbb_borrow_u64(v191, v192, v190);
    v194 = *(uint64_u *)v68;
    v195 = pext(a2->f0x50_64, v167);
    *(uint64_u *)(v5 - 208) = v191 - v192 - v190;
    v196 = sbb_borrow_u64(v194, v195, v193);
    v197 = *(uint64_u *)v5;
    v198 = pext(a2->f0x58_64, v167);
    *(uint64_u *)(v5 - 200) = v194 - v195 - v193;
    v199 = sbb_borrow_u64(v197, v198, v196);
    v200 = *(uint64_u *)v81;
    v201 = pext(a2->f0x60_64, v167);
    *(uint64_u *)(v5 - 192) = v197 - v198 - v196;
    v202 = sbb_borrow_u64(v200, v201, v199);
    v203 = *(uint64_u *)v88;
    v204 = pext(a2->f0x68_64, v167);
    *(uint64_u *)(v5 - 184) = v200 - v201 - v199;
    v205 = sbb_borrow_u64(v203, v204, v202);
    v206 = *(uint64_u *)v95;
    v207 = pext(a2->f0x70_64, v167);
    *(uint64_u *)(v5 - 176) = v203 - v204 - v202;
    v208 = sbb_borrow_u64(v206, v207, v205);
    v209 = *(uint64_u *)v102;
    v210 = pext(a2->f0x78_64, v167);
    *(uint64_u *)(v5 - 168) = v206 - v207 - v205;
    v211 = sbb_borrow_u64(v209, v210, v208);
    v212 = *(uint64_u *)v109;
    v213 = pext(a2->f0x80_64, v167);
    *(uint64_u *)(v5 - 160) = v209 - v210 - v208;
    v214 = sbb_borrow_u64(v212, v213, v211);
    v215 = *(uint64_u *)v116;
    v216 = pext(a2->f0x88_64, v167);
    *(uint64_u *)(v5 - 152) = v212 - v213 - v211;
    v217 = sbb_borrow_u64(v215, v216, v214);
    v218 = *(uint64_u *)v123;
    v219 = pext(a2->f0x90_64, v167);
    *(uint64_u *)(v5 - 144) = v215 - v216 - v214;
    v220 = sbb_borrow_u64(v218, v219, v217);
    v221 = *(uint64_u *)v130;
    v222 = pext(a2->f0x98_64, v167);
    *(uint64_u *)(v5 - 136) = v218 - v219 - v217;
    v223 = sbb_borrow_u64(v221, v222, v220);
    v224 = *(uint64_u *)v137;
    v225 = pext(a2->f0xa0_64, v167);
    *(uint64_u *)(v5 - 128) = v221 - v222 - v220;
    v226 = sbb_borrow_u64(v224, v225, v223);
    v227 = *(uint64_u *)v144;
    v228 = pext(a2->f0xa8_64, v167);
    *(uint64_u *)(v5 - 120) = v224 - v225 - v223;
    v229 = sbb_borrow_u64(v227, v228, v226);
    v230 = *(uint64_u *)v151;
    v231 = pext(a2->f0xb0_64, v167);
    *(uint64_u *)(v5 - 112) = v227 - v228 - v226;
    v232 = *(uint64_u *)v158;
    v233 = pext(a2->f0xb8_64, v167);
    *(uint64_u *)(v5 - 104) = v230 - v231 - v229;
    *(uint64_u *)(v5 - 96) = v232 - v233 - sbb_borrow_u64(v230, v231, v229);
    return;
}
