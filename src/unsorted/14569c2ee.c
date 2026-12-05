#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569c2ee.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"

struct s_14569c2ee_1 *sub_14569c2ee(struct s_14569c2ee_0 *a1, struct s_14569c2ee_1 *a2, struct s_14569c2ee_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v12, v13, v14, v15, v18, v19, v21, v23, v24, v26, v28, v29,
        v31, v32, v33, v34, v35, v38, v39, v41, v43, v44, v46, v48, v49, v51, v52, v53, v54, v55, v57,
        v59, v60, v62, v64, v65, v67, v69, v70, v72, v73;
    bool v5, v8, v11, v16, v17, v20, v22, v25, v27, v30, v36, v37, v40, v42, v45, v47, v50, v56, v58,
        v61, v63, v66, v68, v71;

    v1 = a2->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x0_64;
    __unknown("unlifted adcx",   v1 * v2,   mulhi_u64(v1, v3),   0,   &v4,   &v5);
    v6 = a3->f0x10_64;
    __unknown("unlifted adcx",   v1 * v6,   mulhi_u64(v1, v2),   v5,   &v7,   &v8);
    v9 = a3->f0x18_64;
    __unknown("unlifted adcx",   v1 * v9,   mulhi_u64(v1, v6),   v8,   &v10,   &v11);
    v12 = a2->f0x8_64;
    __unknown("unlifted adcx",   0,   mulhi_u64(v1, v9),   v11,   &v13);
    v14 = a3->f0x0_64;
    __unknown("unlifted adcx",   v12 * v14,   v4,   0,   &v15,   &v16);
    __unknown("unlifted adox",   mulhi_u64(v12, v14),   v7,   0,   &v17,   &v18);
    __unknown("unlifted adcx",   v12 * v2,   v18,   v16,   &v19,   &v20);
    v21 = a3->f0x10_64;
    __unknown("unlifted adox",   v10,   mulhi_u64(v12, v2),   v17,   &v22,   &v23);
    __unknown("unlifted adcx",   v12 * v21,   v23,   v20,   &v24,   &v25);
    v26 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v12, v21),   v13,   v22,   &v27,   &v28);
    __unknown("unlifted adcx",   v12 * v26,   v28,   v25,   &v29,   &v30);
    __unknown("unlifted adox",   0,   mulhi_u64(v12, v26),   v27,   &v31);
    v32 = a2->f0x10_64;
    __unknown("unlifted adcx",   0,   v31,   v30,   &v33);
    v34 = a3->f0x0_64;
    __unknown("unlifted adcx",   v32 * v34,   v19,   0,   &v35,   &v36);
    __unknown("unlifted adox",   mulhi_u64(v32, v34),   v24,   0,   &v37,   &v38);
    __unknown("unlifted adcx",   v32 * v2,   v38,   v36,   &v39,   &v40);
    v41 = a3->f0x10_64;
    __unknown("unlifted adox",   v29,   mulhi_u64(v32, v2),   v37,   &v42,   &v43);
    __unknown("unlifted adcx",   v32 * v41,   v43,   v40,   &v44,   &v45);
    v46 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v32, v41),   v33,   v42,   &v47,   &v48);
    __unknown("unlifted adcx",   v32 * v46,   v48,   v45,   &v49,   &v50);
    __unknown("unlifted adox",   0,   mulhi_u64(v32, v46),   v47,   &v51);
    v52 = a2->f0x18_64;
    __unknown("unlifted adcx",   0,   v51,   v50,   &v53);
    v54 = a3->f0x0_64;
    __unknown("unlifted adcx",   v52 * v54,   v39,   0,   &v55,   &v56);
    v57 = a3->f0x8_64;
    __unknown("unlifted adox",   mulhi_u64(v52, v54),   v44,   0,   &v58,   &v59);
    __unknown("unlifted adcx",   v52 * v57,   v59,   v56,   &v60,   &v61);
    v62 = a3->f0x10_64;
    __unknown("unlifted adox",   v49,   mulhi_u64(v52, v57),   v58,   &v63,   &v64);
    __unknown("unlifted adcx",   v52 * v62,   v64,   v61,   &v65,   &v66);
    v67 = a3->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v52, v62),   v53,   v63,   &v68,   &v69);
    __unknown("unlifted adcx",   v52 * v67,   v69,   v66,   &v70,   &v71);
    __unknown("unlifted adox",   0,   mulhi_u64(v52, v67),   v68,   &v72);
    __unknown("unlifted adcx",   0,   v72,   v71,   &v73);
    a1->f0x0_64 = v1 * v3;
    a1->f0x8_64 = v15;
    a1->f0x10_64 = v35;
    a1->f0x18_64 = v55;
    a1->f0x20_64 = v60;
    a1->f0x28_64 = v65;
    a1->f0x30_64 = v70;
    a1->f0x38_64 = v73;
    return a2;
}
