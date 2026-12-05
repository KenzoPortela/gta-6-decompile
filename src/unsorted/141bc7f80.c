#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc7f80.h"
#include "unsorted/140a02000.h"
#include "unsorted/141bc6450.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141bc7f80(struct s_141bc7f80_0 *a1)
{
    uint128_t xmm9;
    uint16_t v1, v3, v6, v7, v12, v17, v19, v20, v22, v27, v33, v34, v35, v36, v44, v45, v46, v48, v49,
        v57, v58, v59, v60, v90, v107;
    struct s_141bc7f80_34 *v2, *v18;
    struct s_141bc7f80_32 *v4, *v5;
    void *v8, *v10, *v16, *v25, *v30, *v41, *v42, *v53, *v70, *v78, *v83, *v99, *v108;
    uint64_t v9, v11, v13, v15, v24, v26, v28, v29, v37, v38, v39, v40, v43, v51, v52, v61, v62, v65,
        v66, v68, v69, v79, v82, v84, v88, v91, v94, v95, v97, v98, v109;
    struct s_141bc7f80_33 *v14;
    struct s_141bc7f80_35 *v21, *v23;
    struct s_141bc7f80_36 *v31, *v32;
    struct s_141bc7f80_37 *v47;
    uint32_t v50, v80, v85;
    struct s_141bc7f80_38 *v54, *v55;
    bool v56;
    v256_t v63, v64, v67, v71, v72, v73, v74, v75, v92, v93, v96, v100, v101, v102, v103, v104;
    uint128_t v76, v77, v105, v106;
    struct s_141bc7f80_40 *v81, *v87;
    struct s_141bc7f80_39 *v86, *v89;

    if ((void *)a1 == &g_14ab56878) {
        return (uint64_t)&g_14ab56878;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab56880 == v1) {
        v2 = (struct s_141bc7f80_34 *)(uint64_t)v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56882;
        if (v3 == 0) {
            v2 = (struct s_141bc7f80_34 *)(uint64_t)v1;
        } else {
            v4 = *(ptr_u *)&g_14ab56878;
            v5 = v4;
            do {
                v6 = v5->f0x32_16;
                if (v6 != 0) {
                    sub_143e25d10(v5->f0x28_64, v6);
                }
                v7 = v5->f0x1a_16;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v5->f0x10_64;
                v9 = 0;
                do {
                    v10 = v8 + v9;
                    if (*(uint16_u *)(v10 + 26) == 0) goto continue_b11;
                    v11 = *(uint64_u *)(v10 + 16);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b11:
                    v9 = v9 + 32;
                } while ((uint32_t)v7 << 5 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            continue_b14:
                v5 = (void *)v5 + 56;
            } while ((uint64_t)v5 != (uint64_t)v3 * 56 + (uint64_t)v4);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = (struct s_141bc7f80_34 *)(uint64_t)a1->f0x8_16;
        }
    }
    v12 = *(uint16_u *)&g_14ab56880;
    if (v12 != (uint16_t)(uint64_t)v2) {
        *(uint16_u *)&g_14ab56880 = (uint16_t)(uint64_t)v2;
        *(uint16_u *)&g_14ab56882 = (uint16_t)(uint64_t)v2;
        if ((uint16_t)(uint64_t)v2 == 0) {
            *(uint64_u *)&g_14ab56878 = 0;
            return (uint64_t)v2;
        }
        v13 = (uint64_t)(uint16_t)(uint64_t)v2 * 56;
        v14 = (struct s_141bc7f80_33 *)sub_144d9c140(8, v13);
        v15 = 0;
        do {
            v16 = (void *)v14 + v15;
            if (v16 != NULL) {
                *(uint32_u *)v16 = 0;
                *(uint64_u *)(v16 + 16) = 0;
                *(uint32_u *)(v16 + 24) = 0;
                *(uint8_t *)(v16 + 8) = 1;
                *(uint64_u *)(v16 + 40) = 0;
                *(uint32_u *)(v16 + 48) = 0;
                *(uint8_t *)(v16 + 32) = 1;
            }
            v15 = v15 + 56;
        } while (v13 != v15);
        *(ptr_u *)&g_14ab56878 = v14;
        v17 = *(uint16_u *)&g_14ab56880;
        v2 = NULL;
    } else {
        v17 = v12;
        v14 = *(ptr_u *)&g_14ab56878;
    }
    if (v17 == 0) {
        return (uint64_t)v2;
    }
    v18 = (struct s_141bc7f80_34 *)a1->f0x0_64;
    v2 = v18;
    do {
        v14->f0x0_32 = v2->f0x0_32;
        v14->f0x8_8 = v2->f0x8_8;
        if ((void *)v14 == v2) {
            v14->f0x20_8 = v2->f0x20_8;
        } else {
            v19 = v14->f0x18_16;
            if (v19 == v2->f0x18_16) {
                v20 = v19;
                v21 = (struct s_141bc7f80_35 *)v14->f0x10_64;
            } else {
                v22 = v14->f0x1a_16;
                if (v22 != 0) {
                    v23 = (struct s_141bc7f80_35 *)v14->f0x10_64;
                    v24 = 0;
                    do {
                        v25 = (void *)v23 + v24;
                        if (*(uint16_u *)(v25 + 26) == 0) goto continue_b35;
                        v26 = *(uint64_u *)(v25 + 16);
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                    continue_b35:
                        v24 = v24 + 32;
                    } while ((uint32_t)v22 << 5 != v24);
                    if (v23 != NULL) {
                        sub_144d9c130(v23);
                    }
                }
                v27 = v2->f0x18_16;
                if (v14->f0x18_16 != v27) {
                    v14->f0x18_16 = v27;
                    v14->f0x1a_16 = v27;
                    if (v27 == 0) {
                        v14->f0x10_64 = 0;
                        goto L_b61;
                    }
                    v28 = (uint32_t)v27 << 5;
                    v21 = (struct s_141bc7f80_35 *)sub_144d9c140(8, v28);
                    v29 = 0;
                    do {
                        v30 = (void *)v21 + v29;
                        if (v30 != NULL) {
                            *(uint32_u *)v30 = 0;
                            *(uint64_u *)(v30 + 16) = 0;
                            *(uint32_u *)(v30 + 24) = 0;
                            *(uint8_t *)(v30 + 8) = 1;
                        }
                        v29 = v29 + 32;
                    } while (v28 != v29);
                    v14->f0x10_64 = (uint64_t)v21;
                    v20 = v14->f0x18_16;
                } else {
                    v20 = v27;
                    v21 = (struct s_141bc7f80_35 *)v14->f0x10_64;
                }
            }
            if (v20 != 0) {
                v31 = (struct s_141bc7f80_36 *)v2->f0x10_64;
                v32 = v31;
                do {
                    v21->f0x0_32 = v32->f0x0_32;
                    v21->f0x8_8 = v32->f0x8_8;
                    if ((void *)v21 == v32) goto continue_b60;
                    v33 = v21->f0x18_16;
                    v34 = v32->f0x18_16;
                    if (v33 == v34 || v21->f0x1a_16 == 0) {
                        v35 = v33;
                        v36 = v34;
                    } else {
                        v37 = v21->f0x10_64;
                        if (v37 == 0) {
                            v35 = v33;
                            v36 = v34;
                        } else {
                            sub_144d9c130(v37);
                            v35 = v21->f0x18_16;
                            v36 = v32->f0x18_16;
                        }
                    }
                    if (v35 != v36) {
                        v21->f0x18_16 = v36;
                        v21->f0x1a_16 = v36;
                        if (v36 == 0) {
                            v21->f0x10_64 = 0;
                            goto continue_b60;
                        }
                        v38 = (uint32_t)v36 << 3;
                        v39 = sub_144d9c140(4, v38);
                        v40 = 0;
                        do {
                            v41 = (void *)(v39 + v40);
                            if (v41 != NULL) {
                                *(uint64_u *)v41 = 0;
                            }
                            v40 = v40 + 8;
                        } while (v38 != v40);
                        v21->f0x10_64 = v39;
                        v36 = v21->f0x18_16;
                    } else {
                        v39 = v21->f0x10_64;
                    }
                    if (v36 == 0) goto continue_b60;
                    v42 = (void *)v32->f0x10_64;
                    v43 = 0;
                    do {
                        *(uint64_u *)(v39 + v43) = *(uint64_u *)(v42 + v43);
                        v43 = v43 + 8;
                    } while ((uint32_t)v36 << 3 != v43);
                continue_b60:
                    v32 = (void *)v32 + 32;
                    v21 = (void *)v21 + 32;
                } while ((uint64_t)v32 != ((uint32_t)v20 << 5) + (uint64_t)v31);
            }
        L_b61:
            v14->f0x20_8 = v2->f0x20_8;
            v44 = v14->f0x30_16;
            v45 = v2->f0x30_16;
            if (v44 == v45) {
                v46 = v44;
                v47 = (struct s_141bc7f80_37 *)v14->f0x28_64;
            } else {
                v48 = v14->f0x32_16;
                if (v48 == 0) {
                    v49 = v44;
                    v50 = v45;
                } else {
                    sub_143e25d10(v14->f0x28_64, v48);
                    v49 = v14->f0x30_16;
                    v50 = v2->f0x30_16;
                }
                if (v49 != (uint16_t)v50) {
                    v14->f0x30_16 = v50;
                    v14->f0x32_16 = v50;
                    if ((uint16_t)v50 == 0) {
                        v14->f0x28_64 = 0;
                        goto continue_b145;
                    }
                    v51 = (uint64_t)((uint32_t)(uint16_t)v50 << 3) * 9;
                    v47 = (struct s_141bc7f80_37 *)sub_144d9c140(8, v51);
                    v52 = 0;
                    do {
                        v53 = (void *)v47 + v52;
                        if (v53 != NULL) {
                            *(uint32_u *)v53 = 0;
                            *(uint32_u *)(v53 + 8) = 0;
                            *(uint64_u *)(v53 + 32) = 0;
                            *(uint32_u *)(v53 + 40) = 0;
                            *(uint8_t *)(v53 + 24) = 1;
                            *(uint128_u *)(v53 + 48) = 0;
                            *(uint64_u *)(v53 + 64) = 0;
                        }
                        v52 = v52 + 72;
                    } while (v51 != v52);
                    v14->f0x28_64 = (uint64_t)v47;
                    v46 = v14->f0x30_16;
                } else {
                    v46 = v50;
                    v47 = (struct s_141bc7f80_37 *)v14->f0x28_64;
                }
            }
            if (v46 == 0) goto continue_b145;
            v54 = (struct s_141bc7f80_38 *)v2->f0x28_64;
            v55 = v54;
            do {
                v47->f0x0_32 = v55->f0x0_32;
                *(uint128_u *)((void *)v47 + 8) = *(uint128_u *)((void *)v55 + 8);
                v47->f0x18_8 = v55->f0x18_8;
                v56 = (void *)v47 == v55;
                if (v56) {
                    v47->f0x30_64 = v55->f0x30_64;
                } else {
                    v57 = v47->f0x28_16;
                    v58 = v55->f0x28_16;
                    if (v57 == v58 || v47->f0x2a_16 == 0) {
                        v59 = v57;
                        v60 = v58;
                    } else {
                        v61 = v47->f0x20_64;
                        if (v61 == 0) {
                            v59 = v57;
                            v60 = v58;
                        } else {
                            sub_144d9c130(v61);
                            v59 = v47->f0x28_16;
                            v60 = v55->f0x28_16;
                        }
                    }
                    if (v59 != v60) {
                        v47->f0x28_16 = v60;
                        v47->f0x2a_16 = v60;
                        if (v60 == 0) {
                            v47->f0x20_64 = 0;
                            v47->f0x30_64 = v55->f0x30_64;
                            goto L_b101;
                        }
                        v62 = sub_144d9c140(4, (uint32_t)v60 << 3);
                        v63 = concat256_128(__clobbered_ymm9h, xmm9);
                        v64 = v_eq32x8(v63, v63);
                        v65 = (uint64_t)v60 + 0x1fffffffffffffff;
                        v66 = v65 & 0x1fffffffffffffff;
                        v67 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v68 = 0;
                        v69 = 0;
                        do {
                            v70 = (void *)(v62 + v68);
                            v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                            v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 48), (uint128_t)((uint64_t)v70 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 32), (uint128_t)((uint64_t)v70 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 8), 0, 2)), v256(0, 0, 0, 0))));
                            v73 = xor256(v64, v_shuffle64x4(v72, v72, 0, 2, 1, 3));
                            v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                            v75 = xor256(v64, v_shuffle64x4(v74, v74, 0, 2, 1, 3));
                            v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
                            if (((uint8_t)v76 & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3)) = 0;
                            }
                            v77 = v_shuffle32x4(v76, v76, 0, 2, 1, 3);
                            if (((uint8_t)(v77 >> 16) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 8) = 0;
                            }
                            if (((uint8_t)(v77 >> 32) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v77 >> 48) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 24) = 0;
                            }
                            if (((uint8_t)(v77 >> 64) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v77 >> 80) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 40) = 0;
                            }
                            if (((uint8_t)(v77 >> 96) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v77 >> 112) & 1) != 0) {
                                *(uint32_u *)(v62 + (v69 << 3) + 56) = 0;
                            }
                            v69 = v69 + 8;
                            v68 = v68 + 64;
                        } while (v66 - ((uint32_t)v65 & 7) + 8 != v69);
                        v47->f0x20_64 = v62;
                        v60 = v47->f0x28_16;
                        xmm9 = trunc128_256(v64);
                    } else {
                        v62 = v47->f0x20_64;
                    }
                    if (v60 != 0) {
                        v78 = (void *)v55->f0x20_64;
                        v79 = 0;
                        do {
                            *(uint64_u *)(v62 + v79) = *(uint64_u *)(v78 + v79);
                            v79 = v79 + 8;
                        } while ((uint32_t)v60 << 3 != v79);
                    }
                    v47->f0x30_64 = v55->f0x30_64;
                    if (v56) goto continue_b133;
                L_b101:
                    v80 = v47->f0x3c_32;
                    if (v80 != 0) {
                        v81 = (struct s_141bc7f80_40 *)v47->f0x40_64;
                        v82 = 0;
                        for (;;) {
                            v83 = (void *)v81 + v82;
                            if (*(uint16_u *)(v83 + 26) != 0) {
                                v84 = *(uint64_u *)(v83 + 16);
                                if (v84 != 0) {
                                    sub_144d9c130(v84);
                                }
                            }
                            v82 = v82 + 32;
                            if ((uint64_t)v80 << 5 == v82) break;
                        }
                    }
                    v47->f0x3c_32 = 0;
                    v85 = v55->f0x3c_32;
                    if (v85 == 0) goto continue_b133;
                    v86 = (struct s_141bc7f80_39 *)v55->f0x40_64;
                    v87 = (struct s_141bc7f80_40 *)v47->f0x40_64;
                    v88 = (uint64_t)v85 << 5;
                    if (v47->f0x38_32 < v85) {
                        if (v87 != NULL) {
                            sub_144d9c130(v87);
                        }
                        v47->f0x40_64 = 0;
                        v47->f0x38_32 = 0;
                        v87 = (struct s_141bc7f80_40 *)sub_144d9c140(8, v88);
                        v47->f0x40_64 = (uint64_t)v87;
                        if (v87 == NULL) {
                            __trap("bp");
                        }
                        v47->f0x38_32 = v85;
                    }
                    v89 = v86;
                    do {
                        if (v87 == NULL) goto continue_b131;
                        v87->f0x0_32 = v89->f0x0_32;
                        v87->f0x8_8 = v89->f0x8_8;
                        v87->f0x10_64 = 0;
                        v87->f0x18_32 = 0;
                        v90 = v89->f0x18_16;
                        if (v90 == 0) goto continue_b131;
                        v87->f0x18_16 = v90;
                        v87->f0x1a_16 = v90;
                        v91 = sub_144d9c140(4, (uint64_t)v90 << 3);
                        v92 = concat256_128(__clobbered_ymm9h, xmm9);
                        v93 = v_eq32x8(v92, v92);
                        v94 = (uint64_t)v90 + 0x1fffffffffffffff;
                        v95 = v94 & 0x1fffffffffffffff;
                        v96 = or256(v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v97 = 0;
                        v98 = 0;
                        do {
                            v99 = (void *)(v91 + v97);
                            v100 = v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0);
                            v101 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 48), (uint128_t)((uint64_t)v99 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v99 + 32), (uint128_t)((uint64_t)v99 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 16), (uint128_t)((uint64_t)v99 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)((uint64_t)v99 + 8), 0, 2)), v256(0, 0, 0, 0))));
                            v102 = xor256(v93, v_shuffle64x4(v101, v101, 0, 2, 1, 3));
                            v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
                            v104 = xor256(v93, v_shuffle64x4(v103, v103, 0, 2, 1, 3));
                            v105 = (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102)));
                            if (((uint8_t)v105 & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3)) = 0;
                            }
                            v106 = v_shuffle32x4(v105, v105, 0, 2, 1, 3);
                            if (((uint8_t)(v106 >> 16) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 8) = 0;
                            }
                            if (((uint8_t)(v106 >> 32) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v106 >> 48) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 24) = 0;
                            }
                            if (((uint8_t)(v106 >> 64) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v106 >> 80) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 40) = 0;
                            }
                            if (((uint8_t)(v106 >> 96) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v106 >> 112) & 1) != 0) {
                                *(uint32_u *)(v91 + (v98 << 3) + 56) = 0;
                            }
                            v98 = v98 + 8;
                            v97 = v97 + 64;
                        } while (v95 - ((uint32_t)v94 & 7) + 8 != v98);
                        v87->f0x10_64 = v91;
                        v107 = v87->f0x18_16;
                        if (v107 == 0) {
                            xmm9 = trunc128_256(v93);
                            goto continue_b131;
                        }
                        v108 = (void *)v89->f0x10_64;
                        v109 = 0;
                        do {
                            *(uint64_u *)(v91 + v109) = *(uint64_u *)(v108 + v109);
                            v109 = v109 + 8;
                        } while ((uint32_t)v107 << 3 != v109);
                        xmm9 = trunc128_256(v93);
                    continue_b131:
                        v89 = (void *)v89 + 32;
                        v87 = (void *)v87 + 32;
                    } while ((uint64_t)v89 != v88 + (uint64_t)v86);
                    v47->f0x3c_32 = v85;
                }
            continue_b133:
                v55 = (void *)v55 + 72;
                v47 = (void *)v47 + 72;
            } while ((uint64_t)v55 != (uint64_t)v54 + (uint64_t)v46 * 72);
        }
    continue_b145:
        v2 = (void *)v2 + 56;
        v14 = (void *)v14 + 56;
    } while ((uint64_t)v2 != (uint64_t)v17 * 56 + (uint64_t)v18);
    return (uint64_t)v2;
}
