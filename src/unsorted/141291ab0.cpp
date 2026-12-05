#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141291ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140266630.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/1402bae50.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407f3730.h"
#include "unsorted/140890e50.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140bf86e0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145171e80.h"
#include "unsorted/14525ef80.h"
#include "unsorted/145761eb0.h"

void sub_141291ab0(struct s_141291ab0_0 *a1, struct s_141291ab0_1 *a2, void *a3, uint8_t a4)
{
    uint16_t v1, v3;
    uint32_t v2, v11, v14, v15, v19, v20, v21, v22, v23, v25, v27, v29, v31, v34, v36, v37, v39, v41,
        v42, v43, v44, v46, v47, v49, v51, v53, v54, v68, v72, v78, v79, v86, v90, v91, v92, v105, v109,
        v110, v112, v122;
    void *v4, *v16, *v17, *v24, *v26, *v30, *v33, *v35, *v40, *v45, *v52, *v55, *v62, *v65, *v66, *v70,
        *v71, *v80, *v83, *v84, *v88, *v89, *v99, *v102, *v103, *v107, *v108, *v111, *v114, *v118, *v124;
    uint64_t v5, v6, v7, v8, v18, v28, v32, v38, v48, v50, v56, v57, v58, v61, v63, v64, v69, v73, v74,
        v75, v81, v82, v87, v93, v94, v95, v98, v100, v101, v106, v113, v117, v119, v120, v123, v125,
        v126, v127, v128, v129, v130, v131;
    struct s_141291ab0_32 *v9, *v12;
    struct s_144dd33e0_1 *v10;
    struct class_146683a80 *v13;
    struct s_141291ab0_33 *v59;
    struct s_141291ab0_34 *v60;
    struct s_141291ab0_36 *v67;
    struct s_141291ab0_37 *v76;
    struct s_141291ab0_38 *v77;
    struct s_141291ab0_40 *v85;
    struct s_141291ab0_45 *v96;
    struct s_141291ab0_46 *v97;
    struct s_141291ab0_48 *v104;
    struct s_141291ab0_41 *v115;
    struct s_141291ab0_42 *v116;
    struct s_141291ab0_44 *v121;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[32];
    uint8_t local_68[16];

    *(uint8_t *)local_98 = a4;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149e8de50)));
    if (a2 == NULL) {
        a1->f0x38d0_8 = 1;
        sub_140522430(((struct s_1400716e0_0 *)(&g_149e8de50))); return;
    }
    v1 = a2->f0x4_16;
    v2 = a1->f0x289c_32 + v1;
    if (a1->f0x2898_32 >= v2) {
        v3 = v1;
    } else {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x2898)), v2);
        v3 = a2->f0x4_16;
    }
    if (v3 == 0) {
        *(uint64_u *)local_a0 = 0;
        local_f0 = 0;
        local_124 = 0;
        local_b0 = 0;
        local_110 = 0;
        local_114 = 0;
        local_e8 = 0;
        *(uint64_u *)local_a8 = 0;
        local_128 = 0;
        local_b8 = 0;
        local_e0 = 0;
        local_c8 = 0;
        local_12c = 0;
        local_f8 = 0;
        v4 = NULL;
        v5 = 0;
    } else {
        *(ptr_u *)&local_88[16] = a3;
        *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 0x36d8;
        local_f8 = 0;
        local_12c = 0;
        *(uint64_u *)local_90 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_e0 = 0;
        local_b8 = 0;
        local_fc = 0;
        local_128 = 0;
        local_100 = 0;
        *(uint64_u *)local_a8 = 0;
        local_e8 = 0;
        local_104 = 0;
        local_114 = 0;
        local_110 = 0;
        local_cc = 0;
        local_b0 = 0;
        *(uint32_u *)local_c0 = 0;
        local_124 = 0;
        local_f0 = 0;
        local_d4 = 0;
        *(uint64_u *)local_a0 = 0;
        v6 = 0;
        v4 = NULL;
        v5 = 0;
        do {
            *(uint128_t *)local_88 = 0;
            v7 = ((uint64_t)(sub_144ddb100(0)));
            v8 = (uint64_t)a2 + (v6 << 2) + 8;
            if ((uint8_t)sub_145171e80(v7, *(uint32_u *)v8, ((struct s_1412df150_1 *)(local_88))) == 0) goto continue_b25;
            v9 = ((struct s_140001550_33 *)(*(ptr_u *)local_88));
            v10 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_88[8]));
            v11 = (uint32_t)sub_144dd3460(v9, v10);
            if (v11 == 144) {
                v12 = (uint8_t)sub_144dd33e0(v9, v10, 144, 0) == 0 ? NULL : v9;
                v13 = (struct class_146683a80 *)sub_144f97130(5136);
                if (v13 != NULL) {
                    ((struct class_146683b30 *)((struct class_146683b30 *)v13))->ctor(v12);
                }
                if ((v12->f0x4_32 & 0xc0) == 64) {
                    local_120 = v5;
                    if (local_114 == local_104) {
                        v14 = local_104;
                        v15 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                        if (v14 != 0) {
                            memcpy(v16, ((void *)(local_110)), (uint64_t)local_104 << 3);
                        }
                        if (local_110 != 0) {
                            sub_144d9c130(local_110);
                        }
                        local_110 = (uint64_t)v16;
                        local_104 = v15;
                    }
                    *(ptr_u *)(local_110 + ((uint64_t)local_114 << 3)) = v13;
                    if (*(uint32_u *)local_a8 != local_100) {
                        v17 = (void *)local_e8;
                        v18 = local_100;
                    } else {
                        v19 = local_100;
                        v18 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                        v17 = (void *)sub_144d9c140(4, v18 << 2);
                        if (v19 != 0) {
                            memcpy(v17, ((void *)(local_e8)), (uint64_t)local_100 << 2);
                        }
                        if (local_e8 != 0) {
                            sub_144d9c130(local_e8);
                        }
                    }
                    local_114 = local_114 + 1;
                    v20 = *(uint64_u *)local_a8;
                    local_e8 = (uint64_t)v17;
                    *(uint64_u *)local_a8 = v20 + 1;
                    local_100 = v18;
                    v21 = v20;
                    v5 = local_120;
                } else {
                    v22 = *(uint32_u *)local_c0;
                    if (local_124 == v22) {
                        v23 = (v22 < 2 ? 1 : v22 >> 1) + *(uint32_u *)local_c0;
                        v24 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                        v25 = *(uint32_u *)local_c0;
                        v26 = (void *)local_f0;
                        if (v25 != 0) {
                            *(ptr_u *)local_c0 = v24;
                            memcpy(v24, v26, (uint64_t)v25 << 3);
                            v24 = *(ptr_u *)local_c0;
                        }
                        if (v26 == NULL) {
                            local_f0 = (uint64_t)v24;
                        } else {
                            sub_144d9c130(((uint64_t)(v26)));
                            local_f0 = (uint64_t)v24;
                        }
                        *(uint32_u *)local_c0 = v23;
                    }
                    *(ptr_u *)(local_f0 + ((uint64_t)local_124 << 3)) = v13;
                    v27 = local_cc;
                    if ((uint32_t)v5 == v27) {
                        local_120 = v5;
                        v28 = (v27 < 2 ? 1 : v27 >> 1) + local_cc;
                        v17 = (void *)sub_144d9c140(4, v28 << 2);
                        v29 = local_cc;
                        v30 = (void *)local_b0;
                        if (v29 != 0) {
                            memcpy(v17, v30, (uint64_t)v29 << 2);
                        }
                        if (v30 != NULL) {
                            sub_144d9c130(((uint64_t)(v30)));
                        }
                        v5 = local_120;
                    } else {
                        v17 = (void *)local_b0;
                        v28 = v27;
                    }
                    local_124 = local_124 + 1;
                    local_b0 = (uint64_t)v17;
                    local_cc = v28;
                    v21 = v5;
                    v5 = (uint32_t)(v5 + 1);
                }
            } else if (v11 != 142) {
                if (v11 != 143) goto continue_b25;
                v13 = (struct class_146683a80 *)sub_144f97130(256);
                if (v13 != NULL) {
                    ((struct class_146683be0 *)((struct class_146683be0 *)v13))->ctor(((void *)((uint8_t)sub_144dd33e0(v9, v10, 143, 0) == 0 ? 0 : (uint64_t)v9)));
                }
                v31 = local_12c;
                if (v31 == *(uint32_u *)local_90) {
                    v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                    *(uint64_u *)local_90 = v32;
                    v33 = (void *)sub_144d9c140(8, v32 << 3);
                    v34 = local_12c;
                    v35 = (void *)local_f8;
                    if (v34 == 0) {
                        v36 = v34;
                    } else {
                        local_120 = (uint64_t)v33;
                        memcpy(v33, v35, (uint64_t)v31 << 3);
                        v33 = (void *)local_120;
                        v36 = local_12c;
                    }
                    if (v35 != NULL) {
                        sub_144d9c130(((uint64_t)(v35)));
                        v36 = local_12c;
                    }
                } else {
                    v33 = (void *)local_f8;
                    v36 = v31;
                }
                local_f8 = (uint64_t)v33;
                *(ptr_u *)(((char *)(v33)) + ((uint64_t)v31 << 3)) = v13;
                v37 = local_d4;
                if (*(uint32_u *)local_a0 == v37) {
                    local_120 = v5;
                    v38 = (v37 < 2 ? 1 : v37 >> 1) + local_d4;
                    v17 = (void *)sub_144d9c140(4, v38 << 2);
                    v39 = local_d4;
                    v40 = (void *)local_c8;
                    if (v39 != 0) {
                        memcpy(v17, v40, (uint64_t)v39 << 2);
                    }
                    if (v40 != NULL) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                    v36 = local_12c;
                    v5 = local_120;
                } else {
                    v38 = v37;
                    v17 = (void *)local_c8;
                }
                local_12c = v36 + 1;
                v41 = *(uint64_u *)local_a0;
                *(uint64_u *)local_a0 = v41 + 1;
                local_d4 = v38;
                local_c8 = (uint64_t)v17;
                v21 = v41;
            } else {
                v13 = (struct class_146683a80 *)sub_144f97130(256);
                if (v13 != NULL) {
                    ((struct class_146683a80 *)(v13))->ctor(((void *)((uint8_t)sub_144dd33e0(v9, v10, 142, 0) == 0 ? 0 : (uint64_t)v9)));
                }
                v42 = local_fc;
                v43 = local_128;
                if (v43 == v42) {
                    local_120 = v5;
                    v44 = (v42 < 2 ? 1 : v42 >> 1) + local_fc;
                    v45 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                    v46 = local_fc;
                    if (v46 != 0) {
                        memcpy(v45, v4, (uint64_t)v46 << 3);
                    }
                    if (v4 != NULL) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    local_fc = v44;
                    v47 = local_128;
                    v4 = v45;
                    v48 = local_e0;
                    v5 = local_120;
                } else {
                    v47 = v43;
                    v48 = local_e0;
                }
                *(ptr_u *)(((char *)(v4)) + ((uint64_t)v47 << 3)) = v13;
                v49 = local_d0;
                if ((uint32_t)v48 == v49) {
                    local_e0 = v48;
                    local_120 = v5;
                    local_128 = v47;
                    v50 = (v49 < 2 ? 1 : v49 >> 1) + local_d0;
                    v17 = (void *)sub_144d9c140(4, v50 << 2);
                    v51 = local_d0;
                    v52 = (void *)local_b8;
                    if (v51 != 0) {
                        memcpy(v17, v52, (uint64_t)v51 << 2);
                    }
                    if (v52 != NULL) {
                        sub_144d9c130(((uint64_t)(v52)));
                    }
                    v48 = local_e0;
                    v47 = local_128;
                    v5 = local_120;
                } else {
                    v17 = (void *)local_b8;
                    v50 = v49;
                }
                local_128 = v47 + 1;
                local_b8 = (uint64_t)v17;
                local_e0 = (uint32_t)v48 + 1;
                local_d0 = v50;
                v21 = v48;
            }
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2)) = *(uint32_u *)v8;
            if (v13 == NULL) goto continue_b25;
            v13->vt->vf3(v13);
            sub_1407f3730(v13, local_68);
            sub_14525ef80(((struct s_14041de20_0 *)(*(uint64_u *)&local_88[24])), v13, ((struct s_140303700_1 *)(local_68)));
            if (*(uint8_t *)local_98 != 0) {
                sub_14486b0f0(((struct s_14486b0f0_0 *)(a1)), v13, *(uint32_u *)*(uint64_u *)&local_88[16]);
            } else {
                sub_1412929d0(a1, v13);
            }
        continue_b25:
            v6 = v6 + 1;
        } while (v6 < a2->f0x4_16);
    }
    *(ptr_u *)local_98 = v4;
    v53 = a1->f0x28ac_32 + local_12c;
    if (a1->f0x28a8_32 < v53) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28a8)), v53);
    }
    v54 = local_12c;
    v55 = (void *)local_f8;
    if (v54 != 0) {
        v56 = (uint64_t)*(uint32_u *)local_a0 << 2;
        v57 = 0;
        do {
            v58 = v57 << 3;
            v59 = ((struct s_141291ab0_33 *)(*(ptr_u *)(((char *)(v55)) + v58)));
            if (v59 == NULL) goto continue_b78;
            v60 = (struct s_141291ab0_34 *)v59->f0x8_64;
            if (v60 == NULL) goto continue_b78;
            v61 = sub_144e66270(v60->f0x1a8_32);
            if (*(uint32_u *)local_a0 != 0) {
                v62 = (void *)local_c8;
                v63 = v56;
                do {
                    if (*(uint32_u *)v62 != (uint32_t)v61) goto continue_1412922d2;
                    v64 = (uint64_t)v62 - local_c8;
                    if ((v64 & 0x200000000) != 0) break;
                    if (v57 == (uint32_t)(v64 >> 2)) break;
                    v65 = (void *)local_f8;
                    v66 = ((char *)(v65)) + v58;
                    v67 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v65)) + ((uint64_t)((uint32_t)(v64 >> 2) & 0x7fffffff) << 3))));
                    *(ptr_u *)(*(uint64_u *)v66 + 16) = v67;
                    v67->f0x18_64 = *(uint64_u *)v66;
                    break;
                continue_1412922d2:
                    v62 = ((char *)(v62)) + 4;
                    v63 = v63 - 4;
                } while (v63 != 0);
            }
            sub_141292940(((struct s_141292940_0 *)(*(uint64_u *)(local_f8 + v58))));
            v68 = a1->f0x28ac_32;
            if (v68 == a1->f0x28a8_32) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28a8)), (v68 > 1 ? v68 >> 1 : 1) + v68);
                v69 = a1->f0x28ac_32;
            } else {
                v69 = v68;
            }
            v70 = (void *)local_f8;
            v71 = (void *)a1->f0x28b0_64;
            a1->f0x28ac_32 = v69 + 1;
            *(uint64_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v69 << 3)) = *(uint64_u *)(((char *)(v70)) + v58);
        continue_b78:
            v57 = v57 + 1;
            v55 = (void *)local_f8;
        } while (v57 != v54);
    }
    v72 = a1->f0x28cc_32 + local_124;
    if (a1->f0x28c8_32 < v72) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28c8)), v72);
    }
    if (local_124 != 0) {
        v73 = local_124;
        v74 = 0;
        do {
            v75 = v74 << 3;
            v76 = ((struct s_141291ab0_37 *)(*(ptr_u *)(local_f0 + v75)));
            if (v76 == NULL) goto continue_b95;
            v77 = (struct s_141291ab0_38 *)v76->f0x8_64;
            if (v77 == NULL) goto continue_b95;
            v78 = (uint32_t)sub_144e66270(v77->f0x1ac_32);
            v79 = v78 != 0 ? v78 : (local_124 != 1 ? 0 : v78);
            if ((uint32_t)v5 != 0) {
                v80 = (void *)local_b0;
                v81 = (uint64_t)(uint32_t)v5 << 2;
                do {
                    if (*(uint32_u *)v80 != v79) goto continue_1412923f0;
                    v82 = (uint64_t)v80 - local_b0;
                    if ((v82 & 0x200000000) != 0) break;
                    if (v74 == (uint32_t)(v82 >> 2)) break;
                    v83 = (void *)local_f0;
                    v84 = ((char *)(v83)) + v75;
                    v85 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v83)) + ((uint64_t)((uint32_t)(v82 >> 2) & 0x7fffffff) << 3))));
                    *(ptr_u *)(*(uint64_u *)v84 + 16) = v85;
                    v85->f0x18_64 = *(uint64_u *)v84;
                    break;
                continue_1412923f0:
                    v80 = ((char *)(v80)) + 4;
                    v81 = v81 - 4;
                } while (v81 != 0);
            }
            sub_141292940(((struct s_141292940_0 *)(*(uint64_u *)(local_f0 + v75))));
            v86 = a1->f0x28cc_32;
            if (v86 == a1->f0x28c8_32) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28c8)), (v86 > 1 ? v86 >> 1 : 1) + v86);
                v87 = a1->f0x28cc_32;
            } else {
                v87 = v86;
            }
            v88 = (void *)local_f0;
            v89 = (void *)a1->f0x28d0_64;
            a1->f0x28cc_32 = v87 + 1;
            *(uint64_u *)(((char *)(v89)) + ((uint64_t)(uint32_t)v87 << 3)) = *(uint64_u *)(((char *)(v88)) + v75);
        continue_b95:
            v74 = v74 + 1;
        } while (v74 != v73);
    }
    v90 = local_114;
    v91 = a1->f0x28dc_32 + v90;
    if (a1->f0x28d8_32 < v91) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28d8)), v91);
        v92 = local_114;
    } else {
        v92 = v90;
    }
    if (v92 != 0) {
        v93 = (uint64_t)*(uint32_u *)local_a8 << 2;
        v94 = 0;
        for (;;) {
            v95 = v94 << 3;
            v96 = ((struct s_141291ab0_45 *)(*(ptr_u *)(local_110 + v95)));
            if (v96 != NULL) {
                v97 = (struct s_141291ab0_46 *)v96->f0x8_64;
                if (v97 != NULL) {
                    v98 = sub_144e66270(v97->f0x1ac_32);
                    if (*(uint32_u *)local_a8 != 0) {
                        v99 = (void *)local_e8;
                        v100 = v93;
                        do {
                            if (*(uint32_u *)v99 != (uint32_t)v98) goto continue_14129286d;
                            v101 = (uint64_t)v99 - local_e8;
                            if ((v101 & 0x200000000) != 0) break;
                            if (v94 == (uint32_t)(v101 >> 2)) break;
                            v102 = (void *)local_110;
                            v103 = ((char *)(v102)) + v95;
                            v104 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v102)) + ((uint64_t)((uint32_t)(v101 >> 2) & 0x7fffffff) << 3))));
                            *(ptr_u *)(*(uint64_u *)v103 + 16) = v104;
                            v104->f0x18_64 = *(uint64_u *)v103;
                            break;
                        continue_14129286d:
                            v99 = ((char *)(v99)) + 4;
                            v100 = v100 - 4;
                        } while (v100 != 0);
                    }
                    sub_141292940(((struct s_141292940_0 *)(*(uint64_u *)(local_110 + v95))));
                    v105 = a1->f0x28dc_32;
                    if (v105 != a1->f0x28d8_32) {
                        v106 = v105;
                    } else {
                        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28d8)), (v105 < 2 ? 1 : v105 >> 1) + v105);
                        v106 = a1->f0x28dc_32;
                    }
                    v107 = (void *)local_110;
                    v108 = (void *)a1->f0x28e0_64;
                    a1->f0x28dc_32 = v106 + 1;
                    *(uint64_u *)(((char *)(v108)) + ((uint64_t)(uint32_t)v106 << 3)) = *(uint64_u *)(((char *)(v107)) + v95);
                }
            }
            v94 = v94 + 1;
            if (v94 == v92) break;
        }
    }
    v109 = a1->f0x28bc_32 + local_128;
    if (a1->f0x28b8_32 < v109) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28b8)), v109);
    }
    v110 = local_128;
    v111 = *(ptr_u *)local_98;
    v112 = local_e0;
    if (v110 != 0) {
        v113 = 0;
        do {
            v114 = ((char *)(v111)) + (v113 << 3);
            v115 = ((struct s_141291ab0_41 *)(*(ptr_u *)v114));
            if (v115 == NULL) goto continue_b114;
            v116 = (struct s_141291ab0_42 *)v115->f0x8_64;
            if (v116 == NULL) goto continue_b114;
            v117 = sub_144e66270(v116->f0x1a8_32);
            if (v112 != 0) {
                v118 = (void *)local_b8;
                v119 = (uint64_t)v112 << 2;
                do {
                    if (*(uint32_u *)v118 != (uint32_t)v117) goto continue_141292522;
                    v120 = (uint64_t)v118 - local_b8;
                    if ((v120 & 0x200000000) != 0) break;
                    if (v113 == (uint32_t)(v120 >> 2)) break;
                    v121 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v111)) + ((uint64_t)((uint32_t)(v120 >> 2) & 0x7fffffff) << 3))));
                    *(ptr_u *)(*(uint64_u *)v114 + 16) = v121;
                    v121->f0x18_64 = *(uint64_u *)v114;
                    break;
                continue_141292522:
                    v118 = ((char *)(v118)) + 4;
                    v119 = v119 - 4;
                } while (v119 != 0);
            }
            sub_141292940(((struct s_141292940_0 *)(*(uint64_u *)v114)));
            v122 = a1->f0x28bc_32;
            if (v122 == a1->f0x28b8_32) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x28b8)), (v122 > 1 ? v122 >> 1 : 1) + v122);
                v123 = a1->f0x28bc_32;
            } else {
                v123 = v122;
            }
            v124 = (void *)a1->f0x28c0_64;
            a1->f0x28bc_32 = v123 + 1;
            *(uint64_u *)(((char *)(v124)) + ((uint64_t)(uint32_t)v123 << 3)) = *(uint64_u *)v114;
        continue_b114:
            v113 = v113 + 1;
        } while (v113 != v110);
    }
    v125 = local_b8;
    if (v125 != 0) {
        sub_144d9c130(v125);
    }
    v126 = local_110;
    if (v111 != NULL) {
        sub_144d9c130(((uint64_t)(v111)));
    }
    v127 = local_e8;
    if (v127 != 0) {
        sub_144d9c130(v127);
    }
    if (v126 != 0) {
        sub_144d9c130(v126);
    }
    v128 = local_b0;
    if (v128 != 0) {
        sub_144d9c130(v128);
    }
    v129 = local_f0;
    if (v129 != 0) {
        sub_144d9c130(v129);
    }
    v130 = local_c8;
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    v131 = local_f8;
    if (v131 != 0) {
        sub_144d9c130(v131);
    }
    a1->f0x38d0_8 = 1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149e8de50))); return;
}

void sub_141292940(struct s_141292940_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        a1->f0xb0_64 = v1 + 32;
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        a1->f0xb8_64 = v2 + 32;
    }
    return;
}

void class_1466839d0::vf3()
{
    struct s_141292970_32 *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (struct s_141292970_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = v_fmul32x4((uint128_t)v1->f0x10_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fsub32x4(v2, v3);
    v5 = v_fadd32x4(v2, v3);
    *(uint128_t *)(((char *)((void *)this)) + 192) = insert128(v_shuffle32x4(v4, v5, 0, 5, 2, 3), (uint64_t)v_shuffle32x4(v5, v4, 0, 5, 2, 3), 64, 64);
    this->f0xd0_f32 = v1->f0x18_f32 * 0.017453292f;
    this->sub_141292a50(); return;
}

void sub_1412929d0(struct s_1412929d0_0 *a1, struct class_146683a80 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x289c_32;
    if (v1 == a1->f0x2898_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 0x2898)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x289c_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x28a0_64;
    a1->f0x289c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void class_1466839d0::sub_141292a50()
{
    void *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 32;
    v2 = (uint8_t)this->vt->vf16__purecall(this);
    sub_141292c50(((struct s_1402bb1b0_0 *)(v1)), v2);
    local_48 = 0;
    if ((uint8_t)this->vt->vf16__purecall(this)   != 0) {
        v3 = 0;
        for (;;) {
            this->vt->vf14__purecall(this, &local_48, (uint32_t)v3, 0.0);
            local_38 = local_48;
            sub_141292b50(((struct s_1402bb1b0_0 *)(v1)), &local_38);
            v4 = (uint8_t)v3 + 1;
            if (v4 < (uint8_t)this->vt->vf16__purecall(this, &local_38)) {
                v3 = (v3 & 0xffffffffffffff00) | v4;
            } else {
                break;
            }
        }
    }
    return;
}

int8_t class_146683b30::vf16()
{
    struct s_141292af0_32 *v1;

    v1 = (struct s_141292af0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1dc_8;
}

int8_t class_146683a80::vf16()
{
    struct s_141292b10_32 *v1;

    v1 = (struct s_141292b10_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1af_8;
}

int8_t class_146683be0::vf16()
{
    struct s_141292b30_32 *v1;

    v1 = (struct s_141292b30_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1b1_8;
}

void sub_141292b50(struct s_141292b50_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v1 + 1;
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 5);
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint32_u *)(((char *)(v3)) + 12) = v1;
        *(uint32_u *)(((char *)(v3)) + 16) = 0;
    }
    return;
}

int8_t class_146683b30::vf14(void *a2, uint8_t a3, uint128_t a4)
{
    struct s_141292b90_32 *v1;
    uint128_t v2;

    v1 = (struct s_141292b90_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x1dc_8 > a3) {
            v2 = *(uint64_u *)(((char *)((void *)v1)) + (uint64_t)a3 * 12 + 480);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, a4, 0, 1, 4, 3), v2, 0, 1, 2, 4);
            return 1;
        }
    }
    return 0;
}

int8_t class_146683a80::vf14(void *a2, uint8_t a3, uint128_t a4)
{
    struct s_141292bd0_32 *v1;
    uint128_t v2;

    v1 = (struct s_141292bd0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x1af_8 > a3) {
            v2 = *(uint64_u *)(((char *)((void *)v1)) + (uint64_t)a3 * 12 + 432);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, a4, 0, 1, 4, 3), v2, 0, 1, 2, 4);
            return 1;
        }
    }
    return 0;
}

int8_t class_146683be0::vf14(void *a2, uint8_t a3, uint128_t a4)
{
    struct s_141292c10_32 *v1;
    uint128_t v2;

    v1 = (struct s_141292c10_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x1b1_8 > a3) {
            v2 = *(uint64_u *)(((char *)((void *)v1)) + (uint64_t)a3 * 12 + 436);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, a4, 0, 1, 4, 3), v2, 0, 1, 2, 4);
            return 1;
        }
    }
    return 0;
}

void sub_141292c50(struct s_141292c50_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x10_32 >= a2) {
        return;
    }
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 5);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x18_64)), (uint64_t)v2 << 5);
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x10_32 = a2;
    return;
}

struct class_146683a80 *class_146683a80::ctor(void *a2)
{
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->ctor();
    this->vt = ((struct class_146683a80_vtbl *)((void *)&g_146683a80));
    this->f0x8_64 = (uint64_t)a2;
    this->f0xf0_64 = 0x900000009;
    this->f0xdc_32 = 3000;
    return this;
}

struct class_146683b30 *class_146683b30::ctor(void *a2)
{
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->ctor();
    this->vt = ((struct class_146683b30_vtbl *)((void *)&g_146683b30));
    this->f0x120_64 = 0;
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)this)) + 240)));
    this->f0x170_64 = 0;
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)this)) + 320)));
    this->f0x1c0_64 = 0;
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)this)) + 400)));
    this->f0x1e0_64 = 24;
    this->f0x1400_64 = 0x4cbebc204cbebc20;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x1408_64 = 0x500000005;
    this->f0xdc_32 = 5000;
    return this;
}

struct class_1466839d0 *class_1466839d0::ctor()
{
    void *v1, *v2;

    this->vt = ((struct class_1466839d0_vtbl *)((void *)&g_1466839d0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    this->f0x4c_32 = 0xffffffff;
    this->f0x50_32 = 0;
    v2 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    this->f0x6c_32 = 0xffffffff;
    this->f0x70_32 = 0;
    sub_140bf87c0(((struct s_140150d50_32 *)(((char *)((void *)this)) + 32)));
    this->f0x20_64 = (uint64_t)&g_146683e40;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0xc974240049742400;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x49742400c9742400;
    this->f0x8_64 = 0;
    this->f0xd0_64 = 0xccbebc2000000000;
    this->f0xd8_64 = 0x3e800000000;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_146683be0 *class_146683be0::ctor(void *a2)
{
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->ctor();
    this->vt = ((struct class_146683be0_vtbl *)((void *)&g_146683be0));
    this->f0xf0_64 = 0x4cbebc2000000000;
    this->f0x8_64 = (uint64_t)a2;
    return this;
}
