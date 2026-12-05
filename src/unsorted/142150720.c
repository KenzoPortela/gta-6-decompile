#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142150720.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400882c0.h"
#include "unsorted/145026bd0.h"

int8_t sub_142150720(struct s_142150720_0 *a1)
{
    uint64_t rdx;
    float v1, v8, v18, v25, v32, v39, v46, v65, v72, v79;
    uint8_t v2, v4, v6, v9, v11, v13, v15, v17, v20, v22, v24, v27, v29, v31, v34, v36, v38, v41, v43,
        v45, v48, v50, v52, v54, v56, v58, v60, v62, v64, v67, v69, v71, v74, v76, v78, v81, v83;
    uint64_t v3, v5, v7, v10, v12, v14, v16, v19, v21, v23, v26, v28, v30, v33, v35, v37, v40, v42, v44,
        v47, v49, v51, v53, v55, v57, v59, v61, v66, v68, v73, v75, v80, v82, v85, v86, v90;
    uint32_t v63, v70, v77, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103;
    struct s_142150720_32 *v84;
    uint8_t local_38[45];

    a1->f0xa60_32 = 0;
    *(uint64_u *)&local_38[37] = 0;
    *(uint64_u *)&local_38[32] = 0;
    v1 = a1->f0x778_f32;
    v2 = a1->f0xa6c_8;
    v3 = (rdx & 0xffffffffffffff00) | v2;
    v4 = a1->f0xa6d_8;
    if (v2 != v4 && v1 != 0.0f) {
        if (v1 != 1.0f) {
            v5 = (uint64_t)local_38 + v2 + 32;
            *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
            v6 = v4;
            v3 = v2;
        } else {
            v6 = v4;
        }
    } else {
        v6 = v3;
    }
    v7 = (uint64_t)local_38 + v6 + 32;
    *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    v8 = a1->f0x77c_f32;
    v9 = a1->f0xa6e_8;
    v10 = (v3 & 0xffffffffffffff00) | v9;
    v11 = a1->f0xa6f_8;
    if (v9 != v11) {
        if (v8 != 0.0f) {
            if (v8 != 1.0f) {
                v12 = (uint64_t)local_38 + v9 + 32;
                *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
                v13 = v11;
                v10 = v9;
            } else {
                v13 = v11;
            }
        } else {
            v13 = v10;
        }
    } else {
        v13 = v10;
    }
    v14 = (uint64_t)local_38 + v13 + 32;
    *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
    v15 = a1->f0xa70_8;
    v16 = (v10 & 0xffffffffffffff00) | v15;
    v17 = a1->f0xa71_8;
    if (v15 != v17) {
        v18 = a1->f0x780_f32;
        if (v18 != 0.0f) {
            if (v18 != 1.0f) {
                v19 = (uint64_t)local_38 + v15 + 32;
                *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
                v20 = v17;
                v16 = v15;
            } else {
                v20 = v17;
            }
        } else {
            v20 = v16;
        }
    } else {
        v20 = v16;
    }
    v21 = (uint64_t)local_38 + v20 + 32;
    *(uint8_t *)v21 = *(uint8_t *)v21 + 1;
    v22 = a1->f0xa72_8;
    v23 = (v16 & 0xffffffffffffff00) | v22;
    v24 = a1->f0xa73_8;
    if (v22 != v24) {
        v25 = a1->f0x784_f32;
        if (v25 != 0.0f) {
            if (v25 != 1.0f) {
                v26 = (uint64_t)local_38 + v22 + 32;
                *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
                v27 = v24;
                v23 = v22;
            } else {
                v27 = v24;
            }
        } else {
            v27 = v23;
        }
    } else {
        v27 = v23;
    }
    v28 = (uint64_t)local_38 + v27 + 32;
    *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
    v29 = a1->f0xa74_8;
    v30 = (v23 & 0xffffffffffffff00) | v29;
    v31 = a1->f0xa75_8;
    if (v29 != v31) {
        v32 = a1->f0x788_f32;
        if (v32 != 0.0f) {
            if (v32 != 1.0f) {
                v33 = (uint64_t)local_38 + v29 + 32;
                *(uint8_t *)v33 = *(uint8_t *)v33 + 1;
                v34 = v31;
                v30 = v29;
            } else {
                v34 = v31;
            }
        } else {
            v34 = v30;
        }
    } else {
        v34 = v30;
    }
    v35 = (uint64_t)local_38 + v34 + 32;
    *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
    v36 = a1->f0xa76_8;
    v37 = (v30 & 0xffffffffffffff00) | v36;
    v38 = a1->f0xa77_8;
    if (v36 != v38) {
        v39 = a1->f0x78c_f32;
        if (v39 != 0.0f) {
            if (v39 != 1.0f) {
                v40 = (uint64_t)local_38 + v36 + 32;
                *(uint8_t *)v40 = *(uint8_t *)v40 + 1;
                v41 = v38;
                v37 = v36;
            } else {
                v41 = v38;
            }
        } else {
            v41 = v37;
        }
    } else {
        v41 = v37;
    }
    v42 = (uint64_t)local_38 + v41 + 32;
    *(uint8_t *)v42 = *(uint8_t *)v42 + 1;
    v43 = a1->f0xa78_8;
    v44 = (v37 & 0xffffffffffffff00) | v43;
    v45 = a1->f0xa79_8;
    if (v43 != v45) {
        v46 = a1->f0x790_f32;
        if (v46 != 0.0f) {
            if (v46 != 1.0f) {
                v47 = (uint64_t)local_38 + v43 + 32;
                *(uint8_t *)v47 = *(uint8_t *)v47 + 1;
                v48 = v45;
                v44 = v43;
            } else {
                v48 = v45;
            }
        } else {
            v48 = v44;
        }
    } else {
        v48 = v44;
    }
    v49 = (uint64_t)local_38 + v48 + 32;
    *(uint8_t *)v49 = *(uint8_t *)v49 + 1;
    v50 = a1->f0xa7a_8;
    v51 = (v44 & 0xffffffffffffff00) | v50;
    v52 = a1->f0xa7b_8;
    if (v50 != v52) {
        if (v1 != 0.0f) {
            if (v1 != 1.0f) {
                v53 = (uint64_t)local_38 + v50 + 32;
                *(uint8_t *)v53 = *(uint8_t *)v53 + 1;
                v54 = v52;
                v51 = v50;
            } else {
                v54 = v52;
            }
        } else {
            v54 = v51;
        }
    } else {
        v54 = v51;
    }
    v55 = (uint64_t)local_38 + v54 + 32;
    *(uint8_t *)v55 = *(uint8_t *)v55 + 1;
    v56 = a1->f0xa7c_8;
    v57 = (v51 & 0xffffffffffffff00) | v56;
    v58 = a1->f0xa7d_8;
    if (v56 != v58) {
        if (v8 != 0.0f) {
            if (v8 != 1.0f) {
                v59 = (uint64_t)local_38 + v56 + 32;
                *(uint8_t *)v59 = *(uint8_t *)v59 + 1;
                v60 = v58;
                v57 = v56;
            } else {
                v60 = v58;
            }
        } else {
            v60 = v57;
        }
    } else {
        v60 = v57;
    }
    v61 = (uint64_t)local_38 + v60 + 32;
    *(uint8_t *)v61 = *(uint8_t *)v61 + 1;
    v62 = a1->f0xa7e_8;
    v63 = (v57 & 0xffffffffffffff00) | v62;
    v64 = a1->f0xa7f_8;
    if (v62 != v64) {
        v65 = a1->f0x79c_f32;
        if (v65 != 0.0f) {
            if (v65 != 1.0f) {
                v66 = (uint64_t)local_38 + v62 + 32;
                *(uint8_t *)v66 = *(uint8_t *)v66 + 1;
                v67 = v64;
            } else {
                v67 = v64;
            }
        } else {
            v67 = v63;
        }
    } else {
        v67 = v63;
    }
    v68 = (uint64_t)local_38 + v67 + 32;
    *(uint8_t *)v68 = *(uint8_t *)v68 + 1;
    v69 = a1->f0xa80_8;
    v70 = (v57 & 0xffffffffffffff00) | v69;
    v71 = a1->f0xa81_8;
    if (v69 != v71) {
        v72 = a1->f0x7a0_f32;
        if (v72 != 0.0f) {
            if (v72 != 1.0f) {
                v73 = (uint64_t)local_38 + v69 + 32;
                *(uint8_t *)v73 = *(uint8_t *)v73 + 1;
                v74 = v71;
            } else {
                v74 = v71;
            }
        } else {
            v74 = v70;
        }
    } else {
        v74 = v70;
    }
    v75 = (uint64_t)local_38 + v74 + 32;
    *(uint8_t *)v75 = *(uint8_t *)v75 + 1;
    v76 = a1->f0xa82_8;
    v77 = (v57 & 0xffffffffffffff00) | v76;
    v78 = a1->f0xa83_8;
    if (v76 != v78) {
        v79 = a1->f0x7a4_f32;
        if (v79 != 0.0f) {
            if (v79 != 1.0f) {
                v80 = (uint64_t)local_38 + v76 + 32;
                *(uint8_t *)v80 = *(uint8_t *)v80 + 1;
                v81 = v78;
            } else {
                v81 = v78;
            }
        } else {
            v81 = v77;
        }
    } else {
        v81 = v77;
    }
    v82 = (uint64_t)local_38 + v81 + 32;
    *(uint8_t *)v82 = *(uint8_t *)v82 + 1;
    if (*(uint8_t *)&local_38[36] != 0) {
        v83 = *(uint8_t *)&local_38[34];
        *(uint8_t *)&local_38[34] = v83 + (uint32_t)(v83 == 0);
    }
    if ((a1->f0x5fb_8 & 8) != 0) {
        v84 = (struct s_142150720_32 *)sub_1450278b0(a1);
        if (v84 == NULL || v84->f0x150_8 == 1) {
            v85 = (uint64_t)local_38 + a1->f0x5f6_8 + 32;
            *(uint8_t *)v85 = *(uint8_t *)v85 + 1;
            v86 = (uint64_t)local_38 + a1->f0x5f7_8 + 32;
            *(uint8_t *)v86 = *(uint8_t *)v86 + 1;
        }
    }
    v87 = a1->f0xa5c_32;
    v88 = a1->f0xa60_32;
    if (*(uint8_t *)&local_38[32] != 0) {
        v89 = v88 + 1;
        a1->f0xa60_32 = v89;
        *(uint8_t *)((void *)a1 + v88 + 2660) = 0;
        v90 = v89;
    } else {
        v90 = v88;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[33] != 0) {
        v91 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v91;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 1;
        v90 = v91;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[34] != 0) {
        v92 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v92;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 2;
        v90 = v92;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[35] != 0) {
        v93 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v93;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 3;
        v90 = v93;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[36] != 0) {
        v94 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v94;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 4;
        v90 = v94;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[37] != 0) {
        v95 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v95;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 5;
        v90 = v95;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[38] != 0) {
        v96 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v96;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 6;
        v90 = v96;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[39] != 0) {
        v97 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v97;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 7;
        v90 = v97;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[40] != 0) {
        v98 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v98;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 8;
        v90 = v98;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[41] != 0) {
        v99 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v99;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 9;
        v90 = v99;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[42] != 0) {
        v100 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v100;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 10;
        v90 = v100;
    }
    if ((uint32_t)v90 == v87) {
        return v87 != 0;
    }
    if (*(uint8_t *)&local_38[43] != 0) {
        v101 = (uint32_t)v90 + 1;
        a1->f0xa60_32 = v101;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 11;
        v90 = v101;
    }
    if ((uint32_t)v90 == v87) {
        v102 = v87;
    } else if (*(uint8_t *)&local_38[44] != 0) {
        v103 = v90 + 1;
        a1->f0xa60_32 = v103;
        *(uint8_t *)((void *)a1 + (uint32_t)v90 + 2660) = 12;
        v102 = v103;
    } else {
        v102 = v90;
    }
    return v102 != 0;
}
