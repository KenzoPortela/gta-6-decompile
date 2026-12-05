#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fad80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140229980.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140c2faa0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/14383a540.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145d2b750.h"

void class_1465d5060__vf1(uint64_t a1, struct s_1442fad80_1 *a2)
{
    struct s_1442fad80_32 *v1;
    struct s_1442fad80_33 *v2;
    struct s_1442fad80_34 *v3;
    struct s_1442fad80_35 *v4;
    struct s_1442fad80_36 *v5, *v23;
    struct s_1442fad80_39 *v6, *v24;
    struct s_1442fad80_40 *v7, *v25;
    uint32_t v8, v13, v16, v19, v20, v26, v31, v37, v38, v40, v43, v46, v47, v49, v50, v52, v56, v59,
        v60, v65, v66, v67, v71, v74, v76, v77, v80, v81, v83, v87, v88, v91, v92, v97, v98, v99, v103;
    void *v9, *v14, *v21, *v27, *v32, *v42, *v62, *v95;
    uint64_t v10, v15, v17, v22, v28, v33, v48, v51, v54, v61, v63, v64, v69, v73, v78, v79, v82, v85,
        v93, v94, v96, v101, v105;
    struct s_1442fad80_38 *v11;
    struct s_1442fad80_37 *v12, *v30;
    struct s_1442fad80_41 *v18;
    struct s_1442fad80_42 *v29;
    struct s_1442fad80_43 *v34;
    struct s_1442fad80_44 *v35;
    struct s_1442fad80_45 *v36;
    struct s_1442fad80_46 *v39;
    struct s_1442fad80_53 *v41;
    struct s_1442fad80_54 *v44;
    struct s_1442fad80_55 *v45;
    struct s_1442fad80_56 *v53;
    bool v55, v70, v86, v102;
    struct s_1442fad80_57 *v57;
    float v58, v90;
    struct s_1442fad80_58 *v68;
    struct s_1442fad80_59 *v72;
    struct s_1442fad80_47 *v75;
    struct s_1442fad80_48 *v84;
    struct s_1442fad80_49 *v89;
    struct s_1442fad80_50 *v100;
    struct s_1442fad80_51 *v104;
    struct s_1442fad80_52 *v106;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[64];

    v1 = (struct s_1442fad80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fad80_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1442fad80_34 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) == 0) {
                if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x1a10b2a1) == 0) {
                    return;
                }
            }
        }
    }
    v4 = (struct s_1442fad80_35 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442fad80_36 *)v4->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1442fad80_39 *)v4->f0x10_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1442fad80_40 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b24;
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
            v7 = (struct s_1442fad80_40 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_1442fad80_37 *)v5->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v15);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b24;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
            }
            v12 = (struct s_1442fad80_37 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b24:
    v16 = v11->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22 || (v20 = v18->f0x30_32, (v19 & v20) != v20)) {
        return;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = (uint32_t)v17 * v18->f0x8_32;
    v23 = (struct s_1442fad80_36 *)v4->f0x18_64;
    if (v23 == NULL) {
        v24 = (struct s_1442fad80_39 *)v4->f0x10_64;
        if (v24 == NULL) {
            return;
        }
        v25 = (struct s_1442fad80_40 *)v24->f0x20_64;
        for (;;) {
            v26 = v25->f0xc_32;
            if (v26 != 0) {
                v27 = (void *)v25->f0x10_64;
                v28 = 0;
                do {
                    v29 = *(ptr_u *)(v27 + v28);
                    if (v29 != NULL) {
                        if ((uint8_t)VCALL(v29, 0)(v29, 0x5c496c1e)   != 0) goto break_b47;
                    }
                    v28 = v28 + 8;
                } while ((uint64_t)v26 << 3 != v28);
            }
            v25 = (struct s_1442fad80_40 *)v25->f0x28_64;
            if (v25 == NULL) {
                return;
            }
        }
    } else {
        v30 = (struct s_1442fad80_37 *)v23->f0x20_64;
        for (;;) {
            v31 = v30->f0xc_32;
            if (v31 != 0) {
                v32 = (void *)v30->f0x10_64;
                v33 = 0;
                do {
                    v29 = *(ptr_u *)(v32 + v33);
                    if (v29 != NULL) {
                        if ((uint8_t)VCALL(v29, 0)(v29, 0x5c496c1e)   != 0) goto break_b47;
                    }
                    v33 = v33 + 8;
                } while ((uint64_t)v31 << 3 != v33);
            }
            v30 = (struct s_1442fad80_37 *)v30->f0x28_64;
            if (v30 == NULL) {
                return;
            }
        }
    }
break_b47:
    v34 = (struct s_1442fad80_43 *)v29->f0x28_64;
    v35 = (struct s_1442fad80_44 *)v34->f0x7c0_64;
    v36 = (struct s_1442fad80_45 *)sub_144dd7540(v1->f0x9c_32);
    if (v36 == NULL) {
        return;
    }
    v37 = v36->f0x540_32;
    if (v37 == 3) {
        v38 = v37;
    } else if (v37 == 2) {
        if (*(uint64_u *)((v35 != NULL ? (uint64_t)v35 : (uint64_t)v34 + 1520) + 80) == 0) {
            v38 = 1;
        } else if ((uint8_t)VCALL(v34, 3)(v34)   == 0) {
            v38 = 1;
        } else {
            v39 = (struct s_1442fad80_46 *)sub_145d2b750(v34->f0x780_64, v34->f0x7c8_32);
            if (v39 == NULL) {
                v40 = v34->f0x7c8_32;
                v41 = (struct s_1442fad80_53 *)sub_141bb7df0(v34->f0x780_64, v40);
                if (v41 == NULL) {
                    v38 = 1;
                } else {
                    v42 = (void *)v41->f0x2a0_64;
                    if (v42 == NULL) {
                        v38 = 1;
                    } else if ((uint32_t)VCALL(v42, 36)(v42, v40)   == 0) {
                        v38 = 1;
                    } else {
                        local_c0 = (uint64_t)v42;
                        v43 = 0;
                        for (;;) {
                            v44 = (struct s_1442fad80_54 *)VCALL(v42, 37)(v42, v43);
                            if (v44 == NULL) goto continue_b125;
                            v45 = (struct s_1442fad80_55 *)v44->f0x40_64;
                            *(ptr_u *)local_b8 = v45;
                            *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                            *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                            *(uint32_u *)&local_b8[48] = 0xd6ad822d;
                            v46 = v45->f0x1c_32;
                            *(uint64_u *)&local_b8[24] = 0;
                            *(uint64_u *)&local_b8[8] = 0xffffffff;
                            *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                            v47 = v46 & 0x7fffffff;
                            if (v47 == 0) goto continue_b125;
                            *(uint32_u *)local_d0 = v43;
                            *(uint64_u *)&local_b8[56] = v47;
                            v48 = 0;
                            v49 = 0;
                            v50 = 0;
                            v51 = 0;
                            for (;;) {
                                v52 = (int32_t)(v48 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v48 & 0x1f);
                                if ((v52 & v49) == 0) {
                                    v53 = *(ptr_u *)local_b8;
                                    *(uint32_u *)local_c8 = v50;
                                    v54 = v53->f0x20_64;
                                    v55 = (uint8_t)sub_140a0dee0(local_b8, (v54 != 1 ? v54 + (uint64_t)v53 + 32 : 0) + v51) != 0;
                                    if (v55) {
                                        v56 = v52;
                                    } else {
                                        v56 = 0;
                                    }
                                    if (v55) break;
                                    v49 = v49 | v52;
                                    v50 = *(uint32_u *)local_c8 | v56;
                                } else if ((v52 & v50) != 0) break;
                                v51 = v51 + 80;
                                if (((uint64_t)v47 << 4) + ((uint64_t)v47 << 6) == v51) {
                                    v48 = *(uint64_u *)&local_b8[56];
                                    break;
                                }
                                v48 = v48 + 1;
                            }
                            v57 = *(ptr_u *)local_b8;
                            v58 = *(float_u *)&local_b8[32];
                            *(uint64_u *)local_c8 = 0;
                            v59 = v57->f0x1c_32;
                            *(uint32_u *)&local_b8[16] = v48;
                            v60 = v59 & 0x7fffffff;
                            if (!(v58 > 0.0f)) {
                                v42 = (void *)local_c0;
                                v43 = *(uint32_u *)local_d0;
                            } else {
                                v42 = (void *)local_c0;
                                v43 = *(uint32_u *)local_d0;
                                if (v60 == 0) goto continue_b125;
                                v61 = v57->f0x20_64;
                                v62 = (void *)((v61 == 1 ? 0 : v61 + (uint64_t)v57 + 32) + 72);
                                v63 = 0;
                                for (;;) {
                                    if (*(float_u *)v62 >= v58) break;
                                    v63 = v63 + 1;
                                    if (v60 == v63) goto L_b114;
                                    v62 = v62 + 80;
                                }
                                *(uint64_u *)local_c8 = v63;
                            }
                        L_b114:
                            *(uint32_u *)&local_b8[12] = *(uint64_u *)local_c8;
                            *(uint32_u *)&local_b8[8] = 0xffffffff;
                            *(uint32_u *)&local_b8[28] = 0;
                            *(uint64_u *)&local_b8[20] = 0xffffffff;
                            if (v60 == 0) goto continue_b125;
                            v64 = 0;
                            v65 = 0;
                            v66 = 0;
                            for (;;) {
                                v67 = (int32_t)(v64 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v64 & 0x1f);
                                if ((v67 & v65) == 0) {
                                    v68 = *(ptr_u *)local_b8;
                                    v69 = v68->f0x20_64;
                                    v70 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)(((uint32_t)*(uint64_u *)local_c8 + (uint32_t)v64) % v60) * 80 + (v69 != 1 ? v69 + (uint64_t)v68 + 32 : 0)) != 0;
                                    if (v70) break;
                                    v65 = v65 | v67;
                                    v66 = v66 | (v70 ? v67 : 0);
                                } else if ((v67 & v66) != 0) break;
                                v71 = (uint32_t)v64 + 1;
                                if (v60 == v71) {
                                    v64 = v60;
                                    break;
                                }
                                v64 = v71;
                            }
                            v72 = *(ptr_u *)local_b8;
                            v42 = (void *)local_c0;
                            v43 = *(uint32_u *)local_d0;
                            if ((uint32_t)v64 < (v72->f0x1c_32 & 0x7fffffff)) {
                                v73 = v72->f0x20_64;
                                if (((v73 != 1) & (v73 != 0xffffffffffffffe0 - (uint64_t)v72)) != 0) {
                                    return;
                                }
                            }
                        continue_b125:
                            v74 = v43 + 1;
                            if (v74 < (uint32_t)VCALL(v42, 36)(v42)) {
                                v43 = v74;
                            } else {
                                break;
                            }
                        }
                        v38 = 1;
                    }
                }
            } else {
                v75 = (struct s_1442fad80_47 *)v39->f0x40_64;
                *(ptr_u *)local_b8 = v75;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_b8[48] = 0xd6ad822d;
                v76 = v75->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v77 = v76 & 0x7fffffff;
                if (v77 == 0) {
                    v38 = 1;
                } else {
                    local_c0 = v77;
                    v78 = ((uint64_t)v77 << 4) + ((uint64_t)v77 << 6);
                    *(uint64_u *)local_d0 = v78;
                    v79 = 0;
                    v80 = 0;
                    v81 = 0;
                    v82 = 0;
                    for (;;) {
                        v83 = (int32_t)(v79 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v79 & 0x1f);
                        if ((v83 & v80) == 0) {
                            v84 = *(ptr_u *)local_b8;
                            *(uint32_u *)local_c8 = v81;
                            v85 = v84->f0x20_64;
                            v86 = (uint8_t)sub_140a0dee0(local_b8, (v85 != 1 ? v85 + (uint64_t)v84 + 32 : 0) + v82) != 0;
                            if (v86) {
                                v87 = v83;
                            } else {
                                v87 = 0;
                            }
                            v88 = *(uint32_u *)local_c8;
                            if (v86) break;
                            v78 = *(uint64_u *)local_d0;
                            v80 = v80 | v83;
                            v81 = v88 | v87;
                        } else if ((v83 & v81) != 0) break;
                        v82 = v82 + 80;
                        if (v78 == v82) {
                            v79 = local_c0;
                            break;
                        }
                        v79 = v79 + 1;
                    }
                    v89 = *(ptr_u *)local_b8;
                    v90 = *(float_u *)&local_b8[32];
                    v91 = v89->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v79;
                    v92 = v91 & 0x7fffffff;
                    if (!(v90 > 0.0f)) {
                        v93 = 0;
                    } else {
                        if (v92 == 0) {
                            v38 = 1;
                            goto L_b85;
                        }
                        v94 = v89->f0x20_64;
                        v95 = (void *)((v94 == 1 ? 0 : v94 + (uint64_t)v89 + 32) + 72);
                        v93 = 0;
                        for (;;) {
                            if (*(float_u *)v95 >= v90) break;
                            v93 = v93 + 1;
                            if (v92 == v93) {
                                v93 = 0;
                                break;
                            }
                            v95 = v95 + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v93;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (v92 == 0) {
                        v38 = 1;
                    } else {
                        v96 = 0;
                        v97 = 0;
                        v98 = 0;
                        for (;;) {
                            v99 = (int32_t)(v96 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v96 & 0x1f);
                            if ((v99 & v97) == 0) {
                                v100 = *(ptr_u *)local_b8;
                                *(uint32_u *)local_d0 = v98;
                                *(uint32_u *)local_c8 = v97;
                                v101 = v100->f0x20_64;
                                v102 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)((uint32_t)(v93 + v96) % v92) * 80 + (v101 != 1 ? v101 + (uint64_t)v100 + 32 : 0)) != 0;
                                if (v102) break;
                                v97 = *(uint32_u *)local_c8 | v99;
                                v98 = *(uint32_u *)local_d0 | (v102 ? v99 : 0);
                            } else if ((v99 & v98) != 0) break;
                            v103 = (uint32_t)v96 + 1;
                            if (v92 == v103) {
                                v96 = v92;
                                break;
                            }
                            v96 = v103;
                        }
                        v104 = *(ptr_u *)local_b8;
                        if ((uint32_t)v96 >= (v104->f0x1c_32 & 0x7fffffff)) {
                            v38 = 1;
                        } else {
                            v105 = v104->f0x20_64;
                            if (((v105 != 1) & (v105 != 0xffffffffffffffe0 - (uint64_t)v104)) != 0) {
                                return;
                            }
                            v38 = 1;
                        }
                    }
                }
            }
        }
    } else if (v37 != 1) {
        v38 = 0;
    } else {
        v38 = 2;
    }
L_b85:
    v106 = (struct s_1442fad80_52 *)sub_144dd7540(v1->f0x9c_32);
    if (v106 != NULL) {
        if (v38 != v106->f0xb0c_32) {
            sub_14383a540(v1, v21 + v22, v38); return;
        }
    }
    return;
}
