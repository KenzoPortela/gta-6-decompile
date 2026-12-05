#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569e4ae.h"
#include "unsorted/1400548c0.h"

void sub_14569e4ae(struct s_14569e4ae_0 *a1, struct s_14569e4ae_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v16, v17, v19, v20, v21, v22, v23, v25, v27, v29, v30,
        v32, v34, v35, v37, v39, v41, v43, v45, v46, v48, v49, v51, v52, v55, v56, v59, v60, v63, v64,
        v67, v68, v70, v71, v72, v75, v76, v79, v80, v83, v84, v87, v88, v90, v91, v92, v95, v96, v99,
        v100, v103, v104, v107, v108, v110, v111, v112, v115, v116, v119, v120, v123, v124, v127, v128,
        v130, v131, v132, v133, v134;
    bool v6, v7, v10, v11, v14, v15, v18, v24, v26, v28, v31, v33, v36, v38, v40, v42, v44, v47, v50,
        v53, v54, v57, v58, v61, v62, v65, v66, v69, v73, v74, v77, v78, v81, v82, v85, v86, v89, v93,
        v94, v97, v98, v101, v102, v105, v106, v109, v113, v114, v117, v118, v121, v122, v125, v126, v129,
        v135, v136;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    __unknown("unlifted adox",   v1 * v3,   mulhi_u64(v1, v2),   0,   &v5,   &v6);
    __unknown("unlifted adox",   v1 * v4,   mulhi_u64(v1, v3),   v6,   &v7,   &v8);
    __unknown("unlifted adcx",   v2 * v3,   v8,   0,   &v9,   &v10);
    __unknown("unlifted adox",   mulhi_u64(v2, v3),   mulhi_u64(v1, v4),   v7,   &v11,   &v12);
    __unknown("unlifted adcx",   v4 * v2,   v12,   v10,   &v13,   &v14);
    __unknown("unlifted adox",   mulhi_u64(v4, v2),   0,   v11,   &v15,   &v16);
    __unknown("unlifted adcx",   v4 * v3,   v16,   v14,   &v17,   &v18);
    __unknown("unlifted adox",   mulhi_u64(v4, v3),   0,   v15,   &v19);
    __unknown("unlifted adcx",   v19,   0,   v18,   &v20);
    v21 = a2->f0x0_64;
    v22 = v21 * v21;
    __unknown("unlifted adcx",   v1 * v2,   0,   &v23,   &v24);
    __unknown("unlifted adcx",   v5,   v24,   &v25,   &v26);
    __unknown("unlifted adox",   mulhi_u64(v21, v21),   v23,   0,   &v27,   &v28);
    v29 = a2->f0x8_64;
    __unknown("unlifted adcx",   v9,   v26,   &v30,   &v31);
    __unknown("unlifted adox",   v29 * v29,   v25,   v28,   &v32,   &v33);
    v34 = a2->f0x10_64;
    __unknown("unlifted adcx",   v13,   v31,   &v35,   &v36);
    __unknown("unlifted adox",   mulhi_u64(v29, v29),   v30,   v33,   &v37,   &v38);
    __unknown("unlifted adcx",   v17,   v36,   &v39,   &v40);
    __unknown("unlifted adox",   v34 * v34,   v35,   v38,   &v41,   &v42);
    __unknown("unlifted adcx",   v20,   v40,   &v43,   &v44);
    v45 = a2->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v34, v34),   v39,   v42,   &v46,   &v47);
    __unknown("unlifted adcx",   0,   v44,   &v48);
    __unknown("unlifted adox",   v45 * v45,   v43,   v47,   &v49,   &v50);
    __unknown("unlifted adox",   mulhi_u64(v45, v45),   v48,   v50,   &v51);
    v52 = v22 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v22,   v22,   0,   &v53);
    __unknown("unlifted adox",   mulhi_u64(v52, 0xf3b9cac2fc632551),   v27,   0,   &v54,   &v55);
    __unknown("unlifted adcx",   v22 * 0x60013b52a0b2dabc,   v55,   v53,   &v56,   &v57);
    __unknown("unlifted adox",   mulhi_u64(v52, 0xbce6faada7179e84),   v32,   v54,   &v58,   &v59);
    __unknown("unlifted adcx",   v22 * 0x332e375511ff43b1,   v59,   v57,   &v60,   &v61);
    __unknown("unlifted adox",   mulhi_u64(v52, 0xffffffffffffffff),   v37,   v58,   &v62,   &v63);
    __unknown("unlifted adcx",   v22 * 0x11ff43b100000000,   v63,   v61,   &v64,   &v65);
    __unknown("unlifted adox",   mulhi_u64(v52, 0xffffffff00000000),   v41,   v62,   &v66,   &v67);
    __unknown("unlifted adcx",   0,   v67,   v65,   &v68,   &v69);
    __unknown("unlifted adox",   0,   0,   v66,   &v70);
    __unknown("unlifted adcx",   0,   v70,   v69,   &v71);
    v72 = v56 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v56,   v56,   0,   &v73);
    __unknown("unlifted adox",   mulhi_u64(v72, 0xf3b9cac2fc632551),   v60,   0,   &v74,   &v75);
    __unknown("unlifted adcx",   v56 * 0x60013b52a0b2dabc,   v75,   v73,   &v76,   &v77);
    __unknown("unlifted adox",   mulhi_u64(v72, 0xbce6faada7179e84),   v64,   v74,   &v78,   &v79);
    __unknown("unlifted adcx",   v56 * 0x332e375511ff43b1,   v79,   v77,   &v80,   &v81);
    __unknown("unlifted adox",   mulhi_u64(v72, 0xffffffffffffffff),   v68,   v78,   &v82,   &v83);
    __unknown("unlifted adcx",   v56 * 0x11ff43b100000000,   v83,   v81,   &v84,   &v85);
    __unknown("unlifted adox",   mulhi_u64(v72, 0xffffffff00000000),   v46,   v82,   &v86,   &v87);
    __unknown("unlifted adcx",   v71,   v87,   v85,   &v88,   &v89);
    __unknown("unlifted adox",   0,   0,   v86,   &v90);
    __unknown("unlifted adcx",   0,   v90,   v89,   &v91);
    v92 = v76 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v76,   v76,   0,   &v93);
    __unknown("unlifted adox",   mulhi_u64(v92, 0xf3b9cac2fc632551),   v80,   0,   &v94,   &v95);
    __unknown("unlifted adcx",   v76 * 0x60013b52a0b2dabc,   v95,   v93,   &v96,   &v97);
    __unknown("unlifted adox",   mulhi_u64(v92, 0xbce6faada7179e84),   v84,   v94,   &v98,   &v99);
    __unknown("unlifted adcx",   v76 * 0x332e375511ff43b1,   v99,   v97,   &v100,   &v101);
    __unknown("unlifted adox",   mulhi_u64(v92, 0xffffffffffffffff),   v88,   v98,   &v102,   &v103);
    __unknown("unlifted adcx",   v76 * 0x11ff43b100000000,   v103,   v101,   &v104,   &v105);
    __unknown("unlifted adox",   mulhi_u64(v92, 0xffffffff00000000),   v49,   v102,   &v106,   &v107);
    __unknown("unlifted adcx",   v91,   v107,   v105,   &v108,   &v109);
    __unknown("unlifted adox",   0,   0,   v106,   &v110);
    __unknown("unlifted adcx",   0,   v110,   v109,   &v111);
    v112 = v96 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx",   -v96,   v96,   0,   &v113);
    __unknown("unlifted adox",   mulhi_u64(v112, 0xf3b9cac2fc632551),   v100,   0,   &v114,   &v115);
    __unknown("unlifted adcx",   v96 * 0x60013b52a0b2dabc,   v115,   v113,   &v116,   &v117);
    __unknown("unlifted adox",   mulhi_u64(v112, 0xbce6faada7179e84),   v104,   v114,   &v118,   &v119);
    __unknown("unlifted adcx",   v96 * 0x332e375511ff43b1,   v119,   v117,   &v120,   &v121);
    __unknown("unlifted adox",   mulhi_u64(v112, 0xffffffffffffffff),   v108,   v118,   &v122,   &v123);
    __unknown("unlifted adcx",   v96 * 0x11ff43b100000000,   v123,   v121,   &v124,   &v125);
    __unknown("unlifted adox",   mulhi_u64(v112, 0xffffffff00000000),   v51,   v122,   &v126,   &v127);
    __unknown("unlifted adcx",   v111,   v127,   v125,   &v128,   &v129);
    __unknown("unlifted adox",   0,   0,   v126,   &v130);
    __unknown("unlifted adcx",   0,   v130,   v129,   &v131);
    v132 = -v131;
    v133 = v132 & 0xf3b9cac2fc632551;
    v134 = v132 & 0xbce6faada7179e84;
    v135 = v116 < v133;
    v136 = sbb_borrow_u64(v120, v134, v135);
    a1->f0x0_64 = v116 - v133;
    a1->f0x8_64 = v120 - v134 - v135;
    a1->f0x10_64 = v124 + v131 - v136;
    a1->f0x18_64 = v128 - (v132 & 0xffffffff00000000) - sbb_borrow_u64(v124, v132, v136);
    return;
}
