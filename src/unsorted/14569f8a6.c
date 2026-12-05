#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569f8a6.h"
#include "unsorted/145676980.h"
#include "unsorted/14569efaa.h"

struct s_14569f8a6_1 *sub_14569f8a6(struct s_14569f8a6_0 *a1, struct s_14569f8a6_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v15, v16, v18, v20, v21, v24, v25, v26, v29,
        v30, v31, v34, v35, v36, v39, v40, v41, v44, v45, v48, v49, v52, v53, v54, v57, v58, v59, v62,
        v63, v64, v67, v68, v69, v70, v73, v74, v76, v78, v80, v81, v83, v85, v86, v89, v90, v92, v94,
        v95, v98, v99, v101, v103, v104, v107, v108, v110, v112, v113, v116, v117, v119, v121, v122, v124,
        v125;
    bool v8, v11, v14, v17, v19, v22, v23, v27, v28, v32, v33, v37, v38, v42, v43, v46, v47, v50, v51,
        v55, v56, v60, v61, v65, v66, v71, v72, v75, v77, v79, v82, v84, v87, v88, v91, v93, v96, v97,
        v100, v102, v105, v106, v109, v111, v114, v115, v118, v120, v123;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x8_64;
    v6 = a2->f0x10_64;
    __unknown("unlifted adcx",   v1 * v6,   mulhi_u64(v1, v5),   0,   &v7,   &v8);
    v9 = a2->f0x18_64;
    __unknown("unlifted adcx",   v1 * v9,   mulhi_u64(v1, v6),   v8,   &v10,   &v11);
    v12 = a2->f0x20_64;
    __unknown("unlifted adcx",   v1 * v12,   mulhi_u64(v1, v9),   v11,   &v13,   &v14);
    v15 = a2->f0x28_64;
    __unknown("unlifted adcx",   v1 * v15,   mulhi_u64(v1, v12),   v14,   &v16,   &v17);
    __unknown("unlifted adcx",   0,   mulhi_u64(v1, v15),   v17,   &v18,   &v19);
    v20 = a2->f0x10_64;
    __unknown("unlifted adcx",   v2 * v20,   v10,   v19,   &v21,   &v22);
    __unknown("unlifted adox",   mulhi_u64(v2, v20),   v13,   0,   &v23,   &v24);
    v25 = a2->f0x18_64;
    __unknown("unlifted adcx",   v2 * v25,   v24,   v22,   &v26,   &v27);
    __unknown("unlifted adox",   mulhi_u64(v2, v25),   v16,   v23,   &v28,   &v29);
    v30 = a2->f0x20_64;
    __unknown("unlifted adcx",   v2 * v30,   v29,   v27,   &v31,   &v32);
    __unknown("unlifted adox",   mulhi_u64(v2, v30),   v18,   v28,   &v33,   &v34);
    v35 = a2->f0x28_64;
    __unknown("unlifted adcx",   v2 * v35,   v34,   v32,   &v36,   &v37);
    __unknown("unlifted adox",   0,   mulhi_u64(v2, v35),   v33,   &v38,   &v39);
    v40 = a2->f0x28_64;
    __unknown("unlifted adcx",   v39,   v3 * v40,   v37,   &v41,   &v42);
    __unknown("unlifted adox",   0,   mulhi_u64(v3, v40),   v38,   &v43,   &v44);
    __unknown("unlifted adcx",   0,   v44,   v42,   &v45,   &v46);
    __unknown("unlifted adcx",   0,   v3,   v46,   &v47);
    v48 = a2->f0x18_64;
    __unknown("unlifted adcx",   v3 * v48,   v31,   v47,   &v49,   &v50);
    __unknown("unlifted adox",   mulhi_u64(v3, v48),   v36,   v43,   &v51,   &v52);
    v53 = a2->f0x20_64;
    __unknown("unlifted adcx",   v3 * v53,   v52,   v50,   &v54,   &v55);
    __unknown("unlifted adox",   v41,   mulhi_u64(v3, v53),   v51,   &v56,   &v57);
    v58 = a2->f0x20_64;
    __unknown("unlifted adcx",   v57,   v4 * v58,   v55,   &v59,   &v60);
    __unknown("unlifted adox",   v45,   mulhi_u64(v4, v58),   v56,   &v61,   &v62);
    v63 = a2->f0x28_64;
    __unknown("unlifted adcx",   v62,   v4 * v63,   v60,   &v64,   &v65);
    __unknown("unlifted adox",   0,   mulhi_u64(v4, v63),   v61,   &v66,   &v67);
    v68 = a2->f0x20_64;
    v69 = a2->f0x28_64;
    __unknown("unlifted adcx",   v67,   v68 * v69,   v65,   &v70,   &v71);
    __unknown("unlifted adox",   0,   mulhi_u64(v68, v69),   v66,   &v72,   &v73);
    __unknown("unlifted adcx",   0,   v73,   v71,   &v74,   &v75);
    __unknown("unlifted adcx",   0,   v75,   &v76,   &v77);
    v78 = a2->f0x0_64;
    a1->f0x0_64 = v78 * v78;
    __unknown("unlifted adox",   v1 * v5,   v72,   &v79,   &v80);
    __unknown("unlifted adcx",   mulhi_u64(v78, v78),   v80,   v77,   &v81,   &v82);
    v83 = a2->f0x8_64;
    __unknown("unlifted adox",   v7,   v79,   &v84,   &v85);
    __unknown("unlifted adcx",   v83 * v83,   v85,   v82,   &v86,   &v87);
    __unknown("unlifted adox",   v21,   v84,   &v88,   &v89);
    __unknown("unlifted adcx",   mulhi_u64(v83, v83),   v89,   v87,   &v90,   &v91);
    v92 = a2->f0x10_64;
    __unknown("unlifted adox",   v26,   v88,   &v93,   &v94);
    __unknown("unlifted adcx",   v92 * v92,   v94,   v91,   &v95,   &v96);
    __unknown("unlifted adox",   v49,   v93,   &v97,   &v98);
    __unknown("unlifted adcx",   mulhi_u64(v92, v92),   v98,   v96,   &v99,   &v100);
    v101 = a2->f0x18_64;
    __unknown("unlifted adox",   v54,   v97,   &v102,   &v103);
    __unknown("unlifted adcx",   v101 * v101,   v103,   v100,   &v104,   &v105);
    __unknown("unlifted adox",   v59,   v102,   &v106,   &v107);
    __unknown("unlifted adcx",   v107,   mulhi_u64(v101, v101),   v105,   &v108,   &v109);
    v110 = a2->f0x20_64;
    __unknown("unlifted adox",   v64,   v106,   &v111,   &v112);
    __unknown("unlifted adcx",   v112,   v110 * v110,   v109,   &v113,   &v114);
    __unknown("unlifted adox",   v70,   v111,   &v115,   &v116);
    __unknown("unlifted adcx",   v116,   mulhi_u64(v110, v110),   v114,   &v117,   &v118);
    v119 = a2->f0x28_64;
    __unknown("unlifted adox",   v74,   v115,   &v120,   &v121);
    __unknown("unlifted adcx",   v121,   v119 * v119,   v118,   &v122,   &v123);
    __unknown("unlifted adcx",   v76,   mulhi_u64(v119, v119),   v123,   &v124);
    __unknown("unlifted adox",   0,   v124,   v120,   &v125);
    a1->f0x8_64 = v81;
    a1->f0x10_64 = v86;
    a1->f0x18_64 = v90;
    a1->f0x20_64 = v95;
    a1->f0x28_64 = v99;
    a1->f0x30_64 = v104;
    a1->f0x38_64 = v108;
    a1->f0x40_64 = v113;
    a1->f0x48_64 = v117;
    a1->f0x50_64 = v122;
    a1->f0x58_64 = v125;
    return a2;
}
