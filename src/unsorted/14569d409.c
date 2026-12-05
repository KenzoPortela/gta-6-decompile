#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569d409.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14569c70d.h"

void sub_14569d409(struct s_14569d409_0 *a1, struct s_14569d409_1 *a2, struct s_14569d409_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v13, v14, v15, v16, v19, v20, v22, v24, v25, v27, v29,
        v30, v32, v33, v34, v35, v36, v39, v40, v42, v44, v45, v47, v49, v50, v52, v53, v54, v55, v56,
        v58, v60, v61, v63, v65, v66, v68, v70, v71, v73, v74, v75, v76, v77, v79, v80, v81, v83, v85,
        v87, v88, v90, v92, v94, v96, v97, v98, v99, v100, v102, v104, v106, v108, v110, v112, v114, v116,
        v117;
    bool v6, v9, v12, v17, v18, v21, v23, v26, v28, v31, v37, v38, v41, v43, v46, v48, v51, v57, v59,
        v62, v64, v67, v69, v72, v78, v82, v84, v86, v89, v91, v93, v95, v101, v103, v105, v107, v109,
        v111, v113, v115, v118, v119;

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
    v75 = v4 << 32;
    v76 = (uint64_t)((((uint128_t)v16 << 64) | v4) >> 32);
    v77 = v16 + v75;
    v78 = add_carry_u64(v16, v75);
    v79 = v36 + v76 + v78;
    v80 = v56 + (v4 << 1) - v75 + (uint64_t)((((uint128_t)v36 << 64) | v16) >> 32) + adc_carry_u64(v36, v76, v78);
    v81 = v61 + v4;
    v82 = add_carry_u64(v61, v4);
    v83 = v66 + v77 + v82;
    v84 = adc_carry_u64(v66, v77, v82);
    v85 = v71 + v79 + v84;
    v86 = adc_carry_u64(v71, v79, v84);
    v87 = v74 + v80 + v86;
    v88 = v56 + v4;
    v89 = add_carry_u64(v56, v4);
    v90 = v81 + v77 + v89;
    v91 = adc_carry_u64(v81, v77, v89);
    v92 = v83 + v79 + v91;
    v93 = adc_carry_u64(v83, v79, v91);
    v94 = v85 + v80 + v93;
    v95 = adc_carry_u64(v85, v80, v93);
    v96 = v87 + v95;
    v97 = (uint64_t)((uint128_t)v80 >> 32);
    v98 = (uint64_t)((((uint128_t)v80 << 64) | v79) >> 32);
    v99 = (uint64_t)((((uint128_t)v79 << 64) | v77) >> 32);
    v100 = (uint64_t)((((uint128_t)v77 << 64) | v4) >> 32);
    v101 = v88 < v75;
    v102 = v90 - v100 - v101;
    v103 = sbb_borrow_u64(v90, v100, v101);
    v104 = v92 - v99 - v103;
    v105 = sbb_borrow_u64(v92, v99, v103);
    v106 = v94 - v98 - v105;
    v107 = sbb_borrow_u64(v94, v98, v105);
    v108 = v96 - v97 - v107;
    v109 = adc_carry_u64(v88 - v75, v99, adc_carry_u64(v36, v100, v77 < v75));
    v110 = v102 + v98 + v109;
    v111 = adc_carry_u64(v102, v98, v109);
    v112 = v104 + v97 + v111;
    v113 = adc_carry_u64(v104, v97, v111);
    v114 = v106 + v113;
    v115 = adc_carry_u64(v106, 0, v113);
    v116 = -(int32_t)adc_carry_u64(v74, v80, v86) - (uint64_t)adc_carry_u64(v87, 0, v95) + sbb_borrow_u64(v96, v97, v107) - adc_carry_u64(v108, 0, v115);
    v117 = (uint32_t)v116;
    v118 = v110 < v116;
    v119 = sbb_borrow_u64(v112, v117, v118);
    a1->f0x0_64 = v110 - v116;
    a1->f0x8_64 = v112 - v117 - v118;
    a1->f0x10_64 = v114 - v119;
    a1->f0x18_64 = v108 + v115 - (v116 & 0xffffffff00000001) - sbb_borrow_u64(v114, 0, v119);
    return;
}
