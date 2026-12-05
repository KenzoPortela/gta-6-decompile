#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf62b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/1406a7a50.h"
#include "unsorted/141d2a650.h"

uint64_t sub_141bf62b0(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v5, v12, v16, v22, v29, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v51, v52, v55,
        v56, v57, v58, v59, v61, v62, v63, v64, v65, v67, v68, v71, v72, v73, v74, v75, v83, v90, v93;
    struct s_141bf62b0_32 *v2;
    struct s_141bf62b0_33 *v3;
    uint16_t v4, v15;
    bool v6, v17, v33, v34, v40, v41, v42, v92;
    void *v7, *v8, *v11, *v18, *v19, *v23, *v28, *v32, *v49, *v53, *v69, *v77, *v78, *v85, *v91;
    uint8_t v9, v25, v35, v82;
    uint64_t v10, v13, v27, v81, v84, v86;
    struct s_141bf62b0_35 *v14;
    struct s_141bf62b0_36 *v20;
    struct s_141bf62b0_37 *v21;
    struct s_141bf62b0_38 *v24;
    float v26, v80;
    struct s_141bf62b0_39 *v30;
    struct s_141bf62b0_40 *v31;
    uint128_t v50, v54, v66, v70;
    struct s_141bf62b0_44 *v60, *v87;
    struct s_141bf62b0_42 *v76;
    struct s_141bf62b0_45 *v79;
    struct s_141bf62b0_47 *v88;
    struct s_141bf62b0_48 *v89;
    uint32_t local_6c;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)((void *)v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    if (*(uint8_t *)(v8 + 43) != 11) {
        return 0;
    }
    v9 = *(uint8_t *)(v8 + 44);
    if (v9 <= (uint32_t)a2) {
        return 0;
    }
    v10 = (uint32_t)*(int16_u *)(v8 + 38);
    v11 = *(ptr_u *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16);
    v12 = *(uint32_u *)(v11 + ((uint64_t)(uint32_t)(v10 + a2) << 5) + 4);
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff || (uint32_t)v13 > 4799) {
        return 0;
    }
    v14 = *(ptr_u *)((void *)v2 + (v13 << 3) + 3120);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    v16 = v12 >> 16;
    v17 = v14->f0x48_16 != 0;
    if (v16 >= v15 || ((v15 != 0) | v17) == 0) {
        return 0;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18 + (uint64_t)v16 * 52;
    if (*(uint8_t *)(v19 + 43) != 11) {
        return 0;
    }
    if ((*(uint8_t *)(v8 + 13) & 1) != 0) {
        local_6c = a1;
        v20 = (struct s_141bf62b0_36 *)sub_1405d7f00(a1);
        if (v20 != NULL) {
            v21 = (struct s_141bf62b0_37 *)v20->f0x8_64;
            v22 = *(uint32_u *)(v19 + 20);
            v23 = (void *)v21->f0x20_64;
            v24 = (struct s_141bf62b0_38 *)sub_141d2ab90(v23, v21->f0x28_16, v22);
            if (v24 == NULL) {
                return 0;
            }
            v25 = v24->f0x8_32 == v22;
            v26 = 0.0f;
            goto L_b22;
        }
        v27 = v9;
        do {
            v28 = v11 + ((uint64_t)(uint32_t)v10 << 5);
            v29 = *(uint32_u *)(v28 + 4);
            v30 = (struct s_141bf62b0_39 *)sub_1405d7f00(v29);
            if (v30 == NULL) goto continue_141bf6474;
            v31 = (struct s_141bf62b0_40 *)v30->f0x8_64;
            v32 = (void *)v31->f0x20_64;
            v24 = (struct s_141bf62b0_38 *)sub_141d2ab90(v32, v31->f0x28_16, a1);
            if (v24 == NULL) {
                return 0;
            }
            v33 = v24->f0x8_32 == a1;
            v25 = v33;
            if (*(uint32_u *)(v19 + 20) != v29) {
                v26 = *(float_u *)((void *)v24 + 56) - (float)(int32_t)(uint32_t)*(uint8_t *)(v28 + 28);
                goto L_b22;
            }
            v26 = (float)(int32_t)(uint32_t)*(uint8_t *)(v28 + 28);
            v25 = !v33;
            goto L_b22;
        continue_141bf6474:
            v10 = (uint32_t)v10 + 1;
            v27 = v27 - 1;
        } while (v27 != 0);
        if ((*(uint8_t *)(v19 + 13) & 1) != 0) {
            v34 = *(uint32_u *)(v8 + 28) == *(uint32_u *)(v19 + 20);
            v35 = v34;
        } else {
            v36 = *(uint32_u *)(v19 + 24);
            v37 = *(uint32_u *)(v8 + 24);
            if (v36 != v37) {
                v38 = *(uint32_u *)(v8 + 28);
                v35 = v29;
            } else {
                v39 = *(uint32_u *)(v8 + 28);
                v35 = 1;
                if (*(uint32_u *)(v19 + 28) == v39) goto L_b30;
                v38 = v39;
            }
            if (v36 != v38) {
                v35 = 0;
            } else {
                v40 = *(uint32_u *)(v19 + 28) == v37;
                v35 = v40;
            }
        }
    } else if ((*(uint8_t *)(v19 + 13) & 1) != 0) {
        v41 = *(uint32_u *)(v8 + 28) == *(uint32_u *)(v19 + 20);
        v35 = v41;
    } else {
        v42 = (uint32_t)a2 == 1;
        v35 = v42;
    }
L_b30:
    v43 = v2->f0xb500_32;
    if (v43 == 0) {
        return 0;
    }
    v44 = *(uint32_u *)(v8 + 24);
    v45 = v43 - 1;
    v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
    v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
    v48 = (v47 >> 16) ^ v47;
    v49 = (void *)v2->f0xb510_64;
    v50 = (uint8_t)v48 & 0x7f;
    v51 = v48 >> 7;
    for (;;) {
        v52 = v51 & v45;
        v53 = v49 + (uint64_t)v52 * 144;
        v54 = *(uint128_t *)v53;
        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v55 != 0) {
            v56 = (uint16_t)v55;
            do {
                v57 = ctz32(v56);
                if (*(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) != v44) goto continue_141bf656d;
                v58 = (v52 << 4) | v57;
                if (v58 != -1) {
                    v59 = *(uint32_u *)(v49 + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20);
                    if (v59 != 0xfde8) {
                        v60 = (struct s_141bf62b0_44 *)((uint64_t)v59 * 60 + *(uint64_u *)(*(uint64_u *)v2->f0xb4f0_64 + 8));
                        goto break_b42;
                    }
                }
                v60 = NULL;
                goto break_b42;
            continue_141bf656d:
                v61 = (v56 - 1) & v56;
                v56 = v61;
            } while (v56 != 0);
        }
        if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
            v60 = NULL;
            break;
        }
        v51 = v52 + 1;
    }
break_b42:
    v62 = *(uint32_u *)(v8 + 28);
    v63 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
    v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
    v65 = (v64 >> 16) ^ v64;
    v66 = (uint8_t)v65 & 0x7f;
    v67 = v65 >> 7;
    for (;;) {
        v68 = v67 & v45;
        v69 = v49 + (uint64_t)v68 * 144;
        v70 = *(uint128_t *)v69;
        v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v71 != 0) {
            v72 = (uint16_t)v71;
            do {
                v73 = ctz32(v72);
                if (*(uint32_u *)(v69 + ((uint64_t)v73 << 3) + 16) != v62) goto continue_141bf6636;
                v74 = (v68 << 4) | v73;
                if (v74 == -1) {
                    return 0;
                }
                v75 = *(uint32_u *)(v49 + (uint64_t)(v74 >> 4) * 144 + ((uint64_t)(v73 & 0xf) << 3) + 20);
                if (v75 == 0xfde8) {
                    return 0;
                }
                if (v60 == NULL) {
                    return 0;
                }
                v76 = (struct s_141bf62b0_42 *)v2->f0xb4f0_64;
                v77 = *(ptr_u *)(v76->f0x0_64 + 8);
                if (v77 == NULL) {
                    return 0;
                }
                v78 = v77 + (uint64_t)v75 * 60 + 20;
                v79 = NULL;
                v80 = (float)(int32_t)(uint32_t)*(uint16_u *)(v8 + 40);
                v81 = 500;
                for (;;) {
                    v82 = v60->f0x2c_8;
                    if (v82 != 0) {
                        v83 = *(uint32_u *)v78;
                        v84 = v60->f0x38_32;
                        v85 = *(ptr_u *)(v76->f0x8_64 + 8);
                        v86 = 1;
                        for (;;) {
                            v79 = v85 + (uint64_t)(uint32_t)(v84 + v86 - 1) * 20;
                            if (*(uint32_u *)v79 != v83) break;
                            if (v86 < v82) {
                                v86 = v86 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    v26 = v80 + (float)(int32_t)(uint32_t)v79->f0x4_16;
                    v87 = v77 + (uint64_t)v79->f0x2_16 * 60;
                    v88 = (struct s_141bf62b0_47 *)sub_1405d7f00(v87->f0x34_32);
                    if (v88 == NULL) goto continue_141bf6731;
                    v89 = (struct s_141bf62b0_48 *)v88->f0x8_64;
                    v90 = v60->f0x34_32;
                    v91 = (void *)v89->f0x20_64;
                    v24 = (struct s_141bf62b0_38 *)sub_141d2ab90(v91, v89->f0x28_16, v90);
                    if (v24 == NULL) {
                        return 0;
                    }
                    v92 = v24->f0x8_32 == v90;
                    v25 = v92;
                    if (v35 != 0) {
                        v26 = *(float_u *)((void *)v24 + 56) - v26;
                        goto L_b22;
                    }
                    v25 = !v92;
                    goto L_b22;
                continue_141bf6731:
                    if ((uint32_t)v81 > 1) {
                        v78 = (void *)v60 + 20;
                        v80 = v26;
                        v81 = (uint32_t)(v81 - 1);
                        v60 = v87;
                    } else {
                        break;
                    }
                }
                return 0;
            continue_141bf6636:
                v93 = (v72 - 1) & v72;
                v72 = v93;
            } while (v72 != 0);
        }
        if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) break;
        v67 = v68 + 1;
    }
    return 0;
L_b22:
    *(uint8_t *)a3 = v25;
    *(float_u *)a4 = v26;
    return (uint64_t)v24;
}
