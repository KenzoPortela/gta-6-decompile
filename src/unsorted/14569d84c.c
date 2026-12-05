#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569d84c.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"

struct s_14569d84c_0 *sub_14569d84c(struct s_14569d84c_0 *a1, struct s_14569d84c_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v25, v26, v29, v30,
        v32, v33, v34, v36, v38, v39, v41, v43, v44, v46, v48, v49, v52, v53, v56, v57, v59, v60, v61,
        v63, v65, v66, v68, v70, v71, v73, v75, v76, v79, v80, v83, v84, v86, v87, v88, v90, v92, v93,
        v95, v97, v98, v100, v102, v103, v106, v107, v109, v110, v111, v112, v113;
    bool v8, v10, v13, v15, v18, v20, v23, v24, v27, v28, v31, v35, v37, v40, v42, v45, v47, v50, v51,
        v54, v55, v58, v62, v64, v67, v69, v72, v74, v77, v78, v81, v82, v85, v89, v91, v94, v96, v99,
        v101, v104, v105, v108, v114, v115;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = v1 * a3;
    v7 = a2->f0x0_64;
    __unknown("unlifted adcx",   v6 * v7,   v1,   0,   &v8);
    v9 = a2->f0x8_64;
    __unknown("unlifted adox",   mulhi_u64(v6, v7),   v2,   0,   &v10,   &v11);
    __unknown("unlifted adcx",   v6 * v9,   v11,   v8,   &v12,   &v13);
    v14 = a2->f0x10_64;
    __unknown("unlifted adox",   mulhi_u64(v6, v9),   v3,   v10,   &v15,   &v16);
    __unknown("unlifted adcx",   v16,   v6 * v14,   v13,   &v17,   &v18);
    v19 = a2->f0x18_64;
    __unknown("unlifted adox",   v4,   mulhi_u64(v6, v14),   v15,   &v20,   &v21);
    __unknown("unlifted adcx",   v21,   v6 * v19,   v18,   &v22,   &v23);
    __unknown("unlifted adox",   mulhi_u64(v6, v19),   v5,   v20,   &v24,   &v25);
    __unknown("unlifted adcx",   v25,   0,   v23,   &v26,   &v27);
    __unknown("unlifted adox",   0,   0,   v24,   &v28,   &v29);
    __unknown("unlifted adcx",   0,   v29,   v27,   &v30,   &v31);
    v32 = a1->f0x28_64;
    v33 = v12 * a3;
    v34 = a2->f0x0_64;
    __unknown("unlifted adcx",   v33 * v34,   v12,   v31,   &v35);
    v36 = a2->f0x8_64;
    __unknown("unlifted adox",   v17,   mulhi_u64(v33, v34),   v28,   &v37,   &v38);
    __unknown("unlifted adcx",   v38,   v33 * v36,   v35,   &v39,   &v40);
    v41 = a2->f0x10_64;
    __unknown("unlifted adox",   mulhi_u64(v33, v36),   v22,   v37,   &v42,   &v43);
    __unknown("unlifted adcx",   v43,   v33 * v41,   v40,   &v44,   &v45);
    v46 = a2->f0x18_64;
    __unknown("unlifted adox",   v26,   mulhi_u64(v33, v41),   v42,   &v47,   &v48);
    __unknown("unlifted adcx",   v48,   v33 * v46,   v45,   &v49,   &v50);
    __unknown("unlifted adox",   mulhi_u64(v33, v46),   v32,   v47,   &v51,   &v52);
    __unknown("unlifted adcx",   v30,   v52,   v50,   &v53,   &v54);
    __unknown("unlifted adox",   0,   0,   v51,   &v55,   &v56);
    __unknown("unlifted adcx",   0,   v56,   v54,   &v57,   &v58);
    v59 = a1->f0x30_64;
    v60 = v39 * a3;
    v61 = a2->f0x0_64;
    __unknown("unlifted adcx",   v39,   v60 * v61,   v58,   &v62);
    v63 = a2->f0x8_64;
    __unknown("unlifted adox",   v44,   mulhi_u64(v60, v61),   v55,   &v64,   &v65);
    __unknown("unlifted adcx",   v65,   v60 * v63,   v62,   &v66,   &v67);
    v68 = a2->f0x10_64;
    __unknown("unlifted adox",   mulhi_u64(v60, v63),   v49,   v64,   &v69,   &v70);
    __unknown("unlifted adcx",   v70,   v60 * v68,   v67,   &v71,   &v72);
    v73 = a2->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v60, v68),   v53,   v69,   &v74,   &v75);
    __unknown("unlifted adcx",   v60 * v73,   v75,   v72,   &v76,   &v77);
    __unknown("unlifted adox",   mulhi_u64(v60, v73),   v59,   v74,   &v78,   &v79);
    __unknown("unlifted adcx",   v57,   v79,   v77,   &v80,   &v81);
    __unknown("unlifted adox",   0,   0,   v78,   &v82,   &v83);
    __unknown("unlifted adcx",   0,   v83,   v81,   &v84,   &v85);
    v86 = a1->f0x38_64;
    v87 = v66 * a3;
    v88 = a2->f0x0_64;
    __unknown("unlifted adcx",   v66,   v87 * v88,   v85,   &v89);
    v90 = a2->f0x8_64;
    __unknown("unlifted adox",   v71,   mulhi_u64(v87, v88),   v82,   &v91,   &v92);
    __unknown("unlifted adcx",   v92,   v87 * v90,   v89,   &v93,   &v94);
    v95 = a2->f0x10_64;
    __unknown("unlifted adox",   mulhi_u64(v87, v90),   v76,   v91,   &v96,   &v97);
    __unknown("unlifted adcx",   v87 * v95,   v97,   v94,   &v98,   &v99);
    v100 = a2->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v87, v95),   v80,   v96,   &v101,   &v102);
    __unknown("unlifted adcx",   v87 * v100,   v102,   v99,   &v103,   &v104);
    __unknown("unlifted adox",   mulhi_u64(v87, v100),   v86,   v101,   &v105,   &v106);
    __unknown("unlifted adcx",   v106,   v84,   v104,   &v107,   &v108);
    __unknown("unlifted adox",   0,   0,   v105,   &v109);
    __unknown("unlifted adcx",   0,   v109,   v108,   &v110);
    v111 = -v110;
    v112 = v111 & 0xf3b9cac2fc632551;
    v113 = v111 & 0xbce6faada7179e84;
    v114 = v93 < v112;
    v115 = sbb_borrow_u64(v98, v113, v114);
    a1->f0x0_64 = v93 - v112;
    a1->f0x8_64 = v98 - v113 - v114;
    a1->f0x10_64 = v103 + v110 - v115;
    a1->f0x18_64 = v107 - (v111 & 0xffffffff00000000) - sbb_borrow_u64(v103, v111, v115);
    return a1;
}
