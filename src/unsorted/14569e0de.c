#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569e0de.h"
#include "unsorted/1400548c0.h"

void sub_14569e0de(struct s_14569e0de_0 *a1, struct s_14569e0de_1 *a2, struct s_14569e0de_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v13, v14, v15, v16, v19, v20, v22, v24, v25, v27, v29,
        v30, v32, v33, v34, v35, v36, v39, v40, v42, v44, v45, v47, v49, v50, v52, v53, v54, v55, v56,
        v58, v60, v61, v63, v65, v66, v68, v70, v71, v73, v74, v75, v78, v79, v82, v83, v86, v87, v90,
        v91, v93, v94, v95, v98, v99, v102, v103, v106, v107, v110, v111, v113, v114, v115, v118, v119,
        v122, v123, v126, v127, v130, v131, v133, v134, v135, v138, v139, v142, v143, v146, v147, v150,
        v151, v153, v154, v155, v156, v157;
    bool v6, v9, v12, v17, v18, v21, v23, v26, v28, v31, v37, v38, v41, v43, v46, v48, v51, v57, v59,
        v62, v64, v67, v69, v72, v76, v77, v80, v81, v84, v85, v88, v89, v92, v96, v97, v100, v101, v104,
        v105, v108, v109, v112, v116, v117, v120, v121, v124, v125, v128, v129, v132, v136, v137, v140,
        v141, v144, v145, v148, v149, v152, v158, v159;

    v1 = a2->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x0_64;
    v4 = v1 * v3;
    __unknown("unlifted adcx",   v1 * v2,   mulhi_u64(v1, v3),   0,   &v5,   &v6);
    v7 = a3->f0x10_64;
    __unknown("unlifted adcx",   v1 * v7,   mulhi_u64(v1, v2),   v6,   &v8,   &v9);
    v10 = a3->f0x18_64;
    __unknown("unlifted adcx",   v1 * v10,   mulhi_u64(v1, v7),   v9,   &v11,   &v12);
    v13 = a2->f0x8_64;
    __unknown("unlifted adcx",   0,   mulhi_u64(v1, v10),   v12,   &v14);
    v15 = a3->f0x0_64;
    __unknown("unlifted adcx",   v13 * v15,   v5,   0,   &v16,   &v17);
    __unknown("unlifted adox",   mulhi_u64(v13, v15),   v8,   0,   &v18,   &v19);
    __unknown("unlifted adcx",   v13 * v2,   v19,   v17,   &v20,   &v21);
    v22 = a3->f0x10_64;
    __unknown("unlifted adox",   v11,   mulhi_u64(v13, v2),   v18,   &v23,   &v24);
    __unknown("unlifted adcx",   v13 * v22,   v24,   v21,   &v25,   &v26);
    v27 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v13, v22),   v14,   v23,   &v28,   &v29);
    __unknown("unlifted adcx",   v13 * v27,   v29,   v26,   &v30,   &v31);
    __unknown("unlifted adox",   0,   mulhi_u64(v13, v27),   v28,   &v32);
    v33 = a2->f0x10_64;
    __unknown("unlifted adcx",   0,   v32,   v31,   &v34);
    v35 = a3->f0x0_64;
    __unknown("unlifted adcx",   v33 * v35,   v20,   0,   &v36,   &v37);
    __unknown("unlifted adox",   mulhi_u64(v33, v35),   v25,   0,   &v38,   &v39);
    __unknown("unlifted adcx",   v33 * v2,   v39,   v37,   &v40,   &v41);
    v42 = a3->f0x10_64;
    __unknown("unlifted adox",   v30,   mulhi_u64(v33, v2),   v38,   &v43,   &v44);
    __unknown("unlifted adcx",   v33 * v42,   v44,   v41,   &v45,   &v46);
    v47 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v33, v42),   v34,   v43,   &v48,   &v49);
    __unknown("unlifted adcx",   v33 * v47,   v49,   v46,   &v50,   &v51);
    __unknown("unlifted adox",   0,   mulhi_u64(v33, v47),   v48,   &v52);
    v53 = a2->f0x18_64;
    __unknown("unlifted adcx",   0,   v52,   v51,   &v54);
    v55 = a3->f0x0_64;
    __unknown("unlifted adcx",   v53 * v55,   v40,   0,   &v56,   &v57);
    v58 = a3->f0x8_64;
    __unknown("unlifted adox",   mulhi_u64(v53, v55),   v45,   0,   &v59,   &v60);
    __unknown("unlifted adcx",   v53 * v58,   v60,   v57,   &v61,   &v62);
    v63 = a3->f0x10_64;
    __unknown("unlifted adox",   v50,   mulhi_u64(v53, v58),   v59,   &v64,   &v65);
    __unknown("unlifted adcx",   v53 * v63,   v65,   v62,   &v66,   &v67);
    v68 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v53, v63),   v54,   v64,   &v69,   &v70);
    __unknown("unlifted adcx",   v53 * v68,   v70,   v67,   &v71,   &v72);
    __unknown("unlifted adox",   0,   mulhi_u64(v53, v68),   v69,   &v73);
    __unknown("unlifted adcx",   0,   v73,   v72,   &v74);
    v75 = v4 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v4,   v4,   0,   &v76);
    __unknown("unlifted adox",   mulhi_u64(v75, 0xf3b9cac2fc632551),   v16,   0,   &v77,   &v78);
    __unknown("unlifted adcx",   v4 * 0x60013b52a0b2dabc,   v78,   v76,   &v79,   &v80);
    __unknown("unlifted adox",   mulhi_u64(v75, 0xbce6faada7179e84),   v36,   v77,   &v81,   &v82);
    __unknown("unlifted adcx",   v4 * 0x332e375511ff43b1,   v82,   v80,   &v83,   &v84);
    __unknown("unlifted adox",   mulhi_u64(v75, 0xffffffffffffffff),   v56,   v81,   &v85,   &v86);
    __unknown("unlifted adcx",   v4 * 0x11ff43b100000000,   v86,   v84,   &v87,   &v88);
    __unknown("unlifted adox",   mulhi_u64(v75, 0xffffffff00000000),   v61,   v85,   &v89,   &v90);
    __unknown("unlifted adcx",   0,   v90,   v88,   &v91,   &v92);
    __unknown("unlifted adox",   0,   0,   v89,   &v93);
    __unknown("unlifted adcx",   0,   v93,   v92,   &v94);
    v95 = v79 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v79,   v79,   0,   &v96);
    __unknown("unlifted adox",   mulhi_u64(v95, 0xf3b9cac2fc632551),   v83,   0,   &v97,   &v98);
    __unknown("unlifted adcx",   v79 * 0x60013b52a0b2dabc,   v98,   v96,   &v99,   &v100);
    __unknown("unlifted adox",   mulhi_u64(v95, 0xbce6faada7179e84),   v87,   v97,   &v101,   &v102);
    __unknown("unlifted adcx",   v79 * 0x332e375511ff43b1,   v102,   v100,   &v103,   &v104);
    __unknown("unlifted adox",   mulhi_u64(v95, 0xffffffffffffffff),   v91,   v101,   &v105,   &v106);
    __unknown("unlifted adcx",   v79 * 0x11ff43b100000000,   v106,   v104,   &v107,   &v108);
    __unknown("unlifted adox",   mulhi_u64(v95, 0xffffffff00000000),   v66,   v105,   &v109,   &v110);
    __unknown("unlifted adcx",   v94,   v110,   v108,   &v111,   &v112);
    __unknown("unlifted adox",   0,   0,   v109,   &v113);
    __unknown("unlifted adcx",   0,   v113,   v112,   &v114);
    v115 = v99 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v99,   v99,   0,   &v116);
    __unknown("unlifted adox",   mulhi_u64(v115, 0xf3b9cac2fc632551),   v103,   0,   &v117,   &v118);
    __unknown("unlifted adcx",   v99 * 0x60013b52a0b2dabc,   v118,   v116,   &v119,   &v120);
    __unknown("unlifted adox",   mulhi_u64(v115, 0xbce6faada7179e84),   v107,   v117,   &v121,   &v122);
    __unknown("unlifted adcx",   v99 * 0x332e375511ff43b1,   v122,   v120,   &v123,   &v124);
    __unknown("unlifted adox",   mulhi_u64(v115, 0xffffffffffffffff),   v111,   v121,   &v125,   &v126);
    __unknown("unlifted adcx",   v99 * 0x11ff43b100000000,   v126,   v124,   &v127,   &v128);
    __unknown("unlifted adox",   mulhi_u64(v115, 0xffffffff00000000),   v71,   v125,   &v129,   &v130);
    __unknown("unlifted adcx",   v114,   v130,   v128,   &v131,   &v132);
    __unknown("unlifted adox",   0,   0,   v129,   &v133);
    __unknown("unlifted adcx",   0,   v133,   v132,   &v134);
    v135 = v119 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v119,   v119,   0,   &v136);
    __unknown("unlifted adox",   mulhi_u64(v135, 0xf3b9cac2fc632551),   v123,   0,   &v137,   &v138);
    __unknown("unlifted adcx",   v119 * 0x60013b52a0b2dabc,   v138,   v136,   &v139,   &v140);
    __unknown("unlifted adox",   mulhi_u64(v135, 0xbce6faada7179e84),   v127,   v137,   &v141,   &v142);
    __unknown("unlifted adcx",   v119 * 0x332e375511ff43b1,   v142,   v140,   &v143,   &v144);
    __unknown("unlifted adox",   mulhi_u64(v135, 0xffffffffffffffff),   v131,   v141,   &v145,   &v146);
    __unknown("unlifted adcx",   v119 * 0x11ff43b100000000,   v146,   v144,   &v147,   &v148);
    __unknown("unlifted adox",   mulhi_u64(v135, 0xffffffff00000000),   v74,   v145,   &v149,   &v150);
    __unknown("unlifted adcx",   v134,   v150,   v148,   &v151,   &v152);
    __unknown("unlifted adox",   0,   0,   v149,   &v153);
    __unknown("unlifted adcx",   0,   v153,   v152,   &v154);
    v155 = -v154;
    v156 = v155 & 0xf3b9cac2fc632551;
    v157 = v155 & 0xbce6faada7179e84;
    v158 = v139 < v156;
    v159 = sbb_borrow_u64(v143, v157, v158);
    a1->f0x0_64 = v139 - v156;
    a1->f0x8_64 = v143 - v157 - v158;
    a1->f0x10_64 = v147 + v154 - v159;
    a1->f0x18_64 = v151 - (v155 & 0xffffffff00000000) - sbb_borrow_u64(v147, v155, v159);
    return;
}
