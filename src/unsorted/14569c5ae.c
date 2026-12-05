#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569c5ae.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"

struct s_14569c5ae_1 *sub_14569c5ae(struct s_14569c5ae_0 *a1, struct s_14569c5ae_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v16, v17, v19, v20, v21, v22, v24, v26, v28, v29, v31,
        v33, v34, v36, v38, v40, v42, v44, v45, v47, v48, v50;
    bool v6, v7, v10, v11, v14, v15, v18, v23, v25, v27, v30, v32, v35, v37, v39, v41, v43, v46, v49;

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
    __unknown("unlifted adcx",   v1 * v2,   0,   &v22,   &v23);
    __unknown("unlifted adcx",   v5,   v23,   &v24,   &v25);
    __unknown("unlifted adox",   mulhi_u64(v21, v21),   v22,   0,   &v26,   &v27);
    v28 = a2->f0x8_64;
    __unknown("unlifted adcx",   v9,   v25,   &v29,   &v30);
    __unknown("unlifted adox",   v28 * v28,   v24,   v27,   &v31,   &v32);
    v33 = a2->f0x10_64;
    __unknown("unlifted adcx",   v13,   v30,   &v34,   &v35);
    __unknown("unlifted adox",   mulhi_u64(v28, v28),   v29,   v32,   &v36,   &v37);
    __unknown("unlifted adcx",   v17,   v35,   &v38,   &v39);
    __unknown("unlifted adox",   v33 * v33,   v34,   v37,   &v40,   &v41);
    __unknown("unlifted adcx",   v20,   v39,   &v42,   &v43);
    v44 = a2->f0x18_64;
    __unknown("unlifted adox",   mulhi_u64(v33, v33),   v38,   v41,   &v45,   &v46);
    __unknown("unlifted adcx",   0,   v43,   &v47);
    __unknown("unlifted adox",   v44 * v44,   v42,   v46,   &v48,   &v49);
    __unknown("unlifted adox",   mulhi_u64(v44, v44),   v47,   v49,   &v50);
    a1->f0x0_64 = v21 * v21;
    a1->f0x8_64 = v26;
    a1->f0x10_64 = v31;
    a1->f0x18_64 = v36;
    a1->f0x20_64 = v40;
    a1->f0x28_64 = v45;
    a1->f0x30_64 = v48;
    a1->f0x38_64 = v50;
    return a2;
}
