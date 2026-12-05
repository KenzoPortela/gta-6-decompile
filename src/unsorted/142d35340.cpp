#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d35340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d2f2f0.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/142d35090.h"
#include "unsorted/143c99950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"

int32_t class_1463743b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint128_t xmm11;
    struct s_142d35340_32 *v1;
    uint32_t v2, v8, v10, v24, v26, v27, v28, v29, v30, v31, v36, v38, v41, v42, v45, v46, v47, v49, v50,
        v51, v58, v59, v60, v62, v63, v66, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v82,
        v83, v84, v104, v106, v107, v108;
    uint64_t v3, v4, v6, v33, v34, v43, v44, v48, v64, v67, v81, v85, v89, v92, v93, v97, v99, v100, v105;
    uint128_t v5, v9, v13, v14, v19, v20, v21, v88, v95;
    void *v7, *v12, *v15, *v16, *v17, *v25, *v32, *v35, *v40, *v52, *v55, *v56, *v57, *v68, *v72, *v103,
        *v110;
    int32_t v11;
    struct s_142d35340_34 *v18;
    uint8_t v22, v53;
    struct s_142d35340_33 *v23, *v109;
    bool v37, v39, v65;
    struct s_142d35340_35 *v54;
    float v61;
    v256_t v86, v87, v90, v91, v94, v96, v98, v101, v102;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142d35340_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
    if (v3 == 0) {
        return v2;
    }
    v4 = (uint64_t)this->vt;
    ((struct class_1463743b0_vtbl *)v4)->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v5);
    v6 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xa7550c02, v1->f0x1c_32)));
    v7 = (void *)a3->f0x0_64;
    v8 = a3->f0x8_32;
    local_10c = v6;
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v7, v8, 0xf59895d6,   &v9);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    v10 = v1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v1->f0x20_64;
        v13 = v_eq32x4(xmm11, xmm11);
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
        v15 = (void *)(v3 + (uint64_t)a5 * 1392);
        v16 = v12;
        v11 = 0;
        do {
            v17 = *(ptr_u *)v16;
            if (v17 == NULL) goto continue_b69;
            if ((uint8_t)sub_140de6660(v17, 0, 0, 1, 1) == 0) {
                v18 = (struct s_142d35340_34 *)VCALL(v17, 7)(v17);
                if (v18 != NULL) {
                    VCALL(v17, 5)(v17, &local_108);
                    v19 = v_fsub32x4(local_f8, local_108);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v22 = v18->f0x30_8;
                        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                        v24 = ((uint64_t)v18 - v23->f0x0_64) / v23->f0x8_32;
                        v25 = ((char *)(v15)) + 1424;
                        v26 = *(uint32_u *)v25;
                        if (v26 == 0) goto continue_b69;
                        v27 = v24 & 0x1ffff;
                        v28 = (((uint32_t)v22 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                        if (v28 == 0x1ffff) goto continue_b69;
                        v29 = v26 - 1;
                        v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                        v32 = ((char *)(v15)) + 1432;
                        v33 = *(uint64_u *)v32;
                        v34 = ((v31 >> 16) ^ v31) & v29;
                        v35 = (void *)(v33 + (v34 << 3));
                        v36 = *(uint32_u *)v35;
                        v37 = v36 == 0x1ffff;
                        if (v37 || v36 == v28) {
                            if (v37) goto continue_b69;
                        } else {
                            do {
                                v34 = v29 & (uint32_t)((v33 + 8 + (v34 << 3) - v33) >> 3);
                                v35 = (void *)(v33 + (v34 << 3));
                                v38 = *(uint32_u *)v35;
                                v39 = v38 == 0x1ffff;
                            } while (!v39 && v38 != v28);
                            if (v39) goto continue_b69;
                        }
                        v40 = (void *)(v33 + ((uint64_t)(v29 & (uint32_t)(((uint64_t)v35 - v33 + 8) >> 3)) << 3));
                        v41 = *(uint32_u *)v40;
                        v42 = v41;
                        v43 = v26;
                        while (v42 != 0x1ffff) {
                            v44 = (uint32_t)v43;
                            v45 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                            v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                            v47 = v43 - 1;
                            v48 = v33 + ((uint64_t)(((v46 >> 16) ^ v46) & v47) << 3);
                            if ((uint32_t)(((uint64_t)v35 + (((uint64_t)v35 < v48 ? v44 : 0) << 3) - v48) >> 3) >= (uint32_t)(((uint64_t)v40 + (((uint64_t)v40 >= v48 ? 0 : v44) << 3) - v48) >> 3)) {
                                v49 = v47;
                            } else {
                                *(uint64_u *)v35 = *(uint64_u *)v40;
                                v50 = *(uint32_u *)v25;
                                v33 = *(uint64_u *)v32;
                                v49 = v50 - 1;
                                v43 = v50;
                                v35 = v40;
                            }
                            v40 = (void *)(v33 + ((uint64_t)((uint32_t)(((uint64_t)v40 - v33 + 8) >> 3) & v49) << 3));
                            v51 = *(uint32_u *)v40;
                            v42 = v51;
                        }
                        *(uint32_u *)v35 = 0x1ffff;
                        v52 = ((char *)(v15)) + 1428;
                        *(uint32_u *)v52 = *(uint32_u *)v52 - 1;
                        goto continue_b69;
                    }
                    if (as_f32((uint32_t)v9) > 0.0f) {
                        v53 = v18->f0x30_8;
                        v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
                        v55 = ((char *)(v15)) + 1432;
                        v56 = *(ptr_u *)v55;
                        v57 = ((char *)(v15)) + 1424;
                        v58 = *(uint32_u *)v57;
                        v59 = (uint32_t)(((uint64_t)v18 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                        v60 = (((uint32_t)v53 & 0x1f) << 17) | v59 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v59 << 2)) << 5) & 0xffc00000);
                        v61 = as_f32((uint32_t)sub_143c99950(v58, v56, v60));
                        if (v61 == 0.0f) {
                            local_114 = *(uint32_u *)&g_14abbef40;
                            v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                            v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                            local_110 = (v63 >> 16) ^ v63;
                            v64 = v58;
                            for (;;) {
                                v65 = (uint32_t)v64 == 0;
                                if (!v65) {
                                    v66 = v64 - 1;
                                    v67 = local_110 & v66;
                                    v68 = ((char *)(v56)) + (v67 << 3);
                                    v69 = *(uint32_u *)v68;
                                    if (v69 != v60) {
                                        v70 = v69;
                                        while (v70 != 0x1ffff) {
                                            v67 = (uint32_t)(((uint64_t)v68 - (uint64_t)v56 + 8) >> 3) & v66;
                                            v68 = ((char *)(v56)) + (v67 << 3);
                                            v71 = *(uint32_u *)v68;
                                            if (v71 == v60) goto L_b65;
                                            v70 = v71;
                                        }
                                        v72 = ((char *)(v15)) + 1428;
                                        if (*(uint32_u *)v72 == (uint32_t)v64 * 75 / 100) goto L_142d3571d;
                                        *(uint32_u *)v68 = v60;
                                        *(uint32_u *)v72 = *(uint32_u *)v72 + 1;
                                        v56 = *(ptr_u *)v55;
                                        v73 = (uint32_t)(((uint64_t)v68 - (uint64_t)v56) >> 3);
                                        v74 = *(uint32_u *)v57;
                                        if (v74 == v73) {
                                            v64 = v73;
                                            v75 = local_114;
                                            break;
                                        }
                                        v76 = local_114;
                                        v77 = v73;
                                        do {
                                            if (*(uint32_u *)(((char *)(v56)) + ((uint64_t)v77 << 3)) != 0x1ffff) {
                                                *(uint32_u *)(((char *)(v56)) + ((uint64_t)v77 << 3) + 4) = v76;
                                                goto continue_b69;
                                            }
                                            v78 = v77 + 1;
                                            v77 = v78;
                                        } while (v74 != v77);
                                        v79 = v74;
                                        *(uint32_u *)(((char *)(v56)) + ((uint64_t)v79 << 3) + 4) = v76;
                                        goto continue_b69;
                                    }
                                L_b65:
                                    if ((uint32_t)v64 == (uint32_t)v67) {
                                        v75 = local_114;
                                        break;
                                    }
                                    v80 = local_114;
                                    for (;;) {
                                        v81 = (uint32_t)v67;
                                        if (*(uint32_u *)(((char *)(v56)) + (v81 << 3)) != 0x1ffff) break;
                                        v82 = (uint32_t)v67 + 1;
                                        if ((uint32_t)v64 == v82) {
                                            *(uint32_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v64 << 3) + 4) = v80;
                                            goto continue_b69;
                                        }
                                        v67 = v82;
                                    }
                                    *(uint32_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v81 << 3) + 4) = v80;
                                    goto continue_b69;
                                }
                            L_142d3571d:
                                v83 = v64 << 1;
                                v84 = v83 < 33 ? 32 : v83;
                                v85 = sub_144d9c140(4, (uint64_t)v84 << 3);
                                *(uint64_u *)v55 = v85;
                                *(uint32_u *)v57 = v84;
                                v86 = zext256_64((uint64_t)v84 - 1);
                                v87 = v_shuffle64x4(v86, v86, 0, 0, 0, 0);
                                v88 = trunc128_256(v87) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v89 = 0;
                                do {
                                    v90 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                                    v91 = or256(v90, v256(0x3, 0x2, 0x1, 0x0));
                                    v92 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v91) ^ u128(0x8000000000000000, 0x8000000000000000), v88));
                                    v93 = v_truncsats32to16x4(v13 ^ (((uint128_t)v92 << 64) | v92));
                                    if (((uint8_t)v93 & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3)) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v93 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 8) = 0x1ffff;
                                    }
                                    v94 = xor256(v87, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v95 = v_truncsats32to16x8(v87);
                                    v96 = concat256_128(v95, v_truncsats32to16x8(v_sgt64x4(xor256(v91, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)));
                                    v97 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128) ^ v13);
                                    if (((uint8_t)v97 & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 16) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v97 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 24) = 0x1ffff;
                                    }
                                    v98 = or256(v90, v256(0x7, 0x6, 0x5, 0x4));
                                    v99 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v98) ^ u128(0x8000000000000000, 0x8000000000000000), v88));
                                    v100 = v_truncsats32to16x4(v13 ^ (((uint128_t)v99 << 64) | v99));
                                    if (((uint8_t)(v100 >> 32) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 32) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v100 >> 48) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 40) = 0x1ffff;
                                    }
                                    v101 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94);
                                    v102 = concat256_128(v_truncsats32to16x8(v101), v95);
                                    if (((uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 48) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle16x16(v101, v101, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                                        *(uint32_u *)(v85 + (v89 << 3) + 56) = 0x1ffff;
                                    }
                                    v89 = v89 + 8;
                                } while ((((uint64_t)v84 + 7) & 0xfffffffffffffff8) != v89);
                                if (!v65) {
                                    v103 = v56;
                                    do {
                                        v104 = *(uint32_u *)v103;
                                        if (v104 == 0x1ffff) goto continue_b53;
                                        v105 = *(uint64_u *)v55;
                                        v106 = ((v104 >> 16) ^ v104) * 0x85ebca6b;
                                        v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                                        v108 = *(uint32_u *)v57 - 1;
                                        v109 = (struct s_142d35340_33 *)(uint64_t)(((v107 >> 16) ^ v107) & v108);
                                        while (*(uint32_u *)(v105 + ((uint64_t)v109 << 3)) != 0x1ffff) {
                                            v109 = (struct s_142d35340_33 *)(uint64_t)((uint32_t)((v105 + 8 + ((uint64_t)v109 << 3) - v105) >> 3) & v108);
                                        }
                                        v110 = (void *)(v105 + ((uint64_t)v109 << 3));
                                        *(uint32_u *)v110 = v104;
                                        *(uint32_u *)(((char *)(v110)) + 4) = *(uint32_u *)(((char *)(v103)) + 4);
                                        *(uint32_u *)v103 = 0x1ffff;
                                    continue_b53:
                                        v103 = ((char *)(v103)) + 8;
                                    } while ((uint64_t)v103 != (uint64_t)v56 + ((uint64_t)(uint32_t)v64 << 3));
                                }
                                if (v56 != NULL) {
                                    sub_144d9c130(((uint64_t)(v56)));
                                }
                                v64 = *(uint32_u *)v57;
                                v56 = *(ptr_u *)v55;
                            }
                            *(uint32_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v64 << 3) + 4) = v75;
                            goto continue_b69;
                        }
                        if (!(v61 >= as_f32((uint32_t)v9))) goto continue_b69;
                    }
                }
            }
            v11 = v11 + 1;
        continue_b69:
            v16 = ((char *)(v16)) + 8;
        } while ((uint64_t)v16 != (uint64_t)v12 + ((uint64_t)v10 << 3));
        v4 = (uint64_t)&local_108;
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v11 >= (int32_t)local_10c);
}
