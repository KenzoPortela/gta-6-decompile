#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569d623.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14569c70d.h"

void sub_14569d623(struct s_14569d623_0 *a1, struct s_14569d623_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v16, v17, v19, v20, v21, v22, v23, v25, v27, v29, v30,
        v32, v34, v35, v37, v39, v41, v43, v45, v46, v48, v49, v51, v52, v53, v54, v56, v57, v58, v60,
        v62, v64, v65, v67, v69, v71, v73, v74, v75, v76, v77, v79, v81, v83, v85, v87, v89, v91, v93,
        v94;
    bool v6, v7, v10, v11, v14, v15, v18, v24, v26, v28, v31, v33, v36, v38, v40, v42, v44, v47, v50,
        v55, v59, v61, v63, v66, v68, v70, v72, v78, v80, v82, v84, v86, v88, v90, v92, v95, v96;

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
    v52 = v22 << 32;
    v53 = (uint64_t)((((uint128_t)v27 << 64) | v22) >> 32);
    v54 = v27 + v52;
    v55 = add_carry_u64(v27, v52);
    v56 = v32 + v53 + v55;
    v57 = v37 + (v22 << 1) - v52 + (uint64_t)((((uint128_t)v32 << 64) | v27) >> 32) + adc_carry_u64(v32, v53, v55);
    v58 = v41 + v22;
    v59 = add_carry_u64(v41, v22);
    v60 = v46 + v54 + v59;
    v61 = adc_carry_u64(v46, v54, v59);
    v62 = v49 + v56 + v61;
    v63 = adc_carry_u64(v49, v56, v61);
    v64 = v51 + v57 + v63;
    v65 = v37 + v22;
    v66 = add_carry_u64(v37, v22);
    v67 = v58 + v54 + v66;
    v68 = adc_carry_u64(v58, v54, v66);
    v69 = v60 + v56 + v68;
    v70 = adc_carry_u64(v60, v56, v68);
    v71 = v62 + v57 + v70;
    v72 = adc_carry_u64(v62, v57, v70);
    v73 = v64 + v72;
    v74 = (uint64_t)((uint128_t)v57 >> 32);
    v75 = (uint64_t)((((uint128_t)v57 << 64) | v56) >> 32);
    v76 = (uint64_t)((((uint128_t)v56 << 64) | v54) >> 32);
    v77 = (uint64_t)((((uint128_t)v54 << 64) | v22) >> 32);
    v78 = v65 < v52;
    v79 = v67 - v77 - v78;
    v80 = sbb_borrow_u64(v67, v77, v78);
    v81 = v69 - v76 - v80;
    v82 = sbb_borrow_u64(v69, v76, v80);
    v83 = v71 - v75 - v82;
    v84 = sbb_borrow_u64(v71, v75, v82);
    v85 = v73 - v74 - v84;
    v86 = adc_carry_u64(v65 - v52, v76, adc_carry_u64(v32, v77, v54 < v52));
    v87 = v79 + v75 + v86;
    v88 = adc_carry_u64(v79, v75, v86);
    v89 = v81 + v74 + v88;
    v90 = adc_carry_u64(v81, v74, v88);
    v91 = v83 + v90;
    v92 = adc_carry_u64(v83, 0, v90);
    v93 = -(int32_t)adc_carry_u64(v51, v57, v63) - (uint64_t)adc_carry_u64(v64, 0, v72) + sbb_borrow_u64(v73, v74, v84) - adc_carry_u64(v85, 0, v92);
    v94 = (uint32_t)v93;
    v95 = v87 < v93;
    v96 = sbb_borrow_u64(v89, v94, v95);
    a1->f0x0_64 = v87 - v93;
    a1->f0x8_64 = v89 - v94 - v95;
    a1->f0x10_64 = v91 - v96;
    a1->f0x18_64 = v85 + v92 - (v93 & 0xffffffff00000001) - sbb_borrow_u64(v91, 0, v96);
    return;
}
