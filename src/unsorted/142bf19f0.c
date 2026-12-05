#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf19f0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140117760.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621ae0.h"
#include "unsorted/142bf1840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc2180.h"

void sub_142bf19f0(struct s_142bf19f0_0 *a1, void *a2)
{
    uint16_t v1, v2, v82, v86;
    uint32_t v3, v4, v33, v36, v38, v39, v40, v42, v49, v50, v61, v64, v67, v69, v78;
    uint64_t v5, v10, v11, v15, v30, v32, v35, v43, v45, v52, v54, v56, v57, v58, v60, v63, v66, v72,
        v74, v80, v84, v88;
    void *v6, *v7, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v31, *v41, *v44, *v48, *v51, *v55,
        *v59, *v70, *v73, *v77, *v79, *v83, *v85, *v87;
    v256_t v8, v9, v12, v13, v23, v24, v25, v26, v27;
    uint128_t v28, v29;
    int32_t v34, v65, v71;
    uint8_t v37, v68;
    struct s_142bf19f0_32 *v46, *v47;
    struct s_142bf19f0_33 *v53;
    struct s_142bf19f0_34 *v62;
    struct s_142bf19f0_35 *v75, *v76;
    struct s_142bf19f0_36 *v81;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_254;
    uint8_t local_250[40];
    uint8_t local_228[8];
    uint8_t local_220[24];
    uint8_t local_208[127];
    uint8_t local_188[256];

    *(uint64_u *)local_250 = 0;
    *(uint32_u *)&local_250[8] = 0;
    *(uint64_u *)&local_250[16] = 0;
    *(uint32_u *)&local_250[24] = 0;
    sub_144e4cc20(local_188, "%s.%s", a2, "zmt");
    sub_142bf2120(local_220);
    *(ptr_u *)local_208 = local_250;
    *(uint64_u *)&local_208[8] = 0;
    *(uint32_u *)&local_208[120] = 0;
    *(uint32_u *)&local_208[123] = 0;
    sub_141621ae0(local_220, local_228, local_188, local_208);
    if (*(uint8_t *)&local_208[120] != 0) {
        v1 = *(uint16_u *)&local_250[8];
        v2 = a1->f0x38_16;
        v3 = a1->f0x3a_16;
        *(uint64_u *)&local_250[32] = v2;
        local_268 = v1;
        v4 = v1 + (uint32_t)v2;
        if (v4 <= v3) {
            v5 = v1;
        } else {
            v6 = (void *)a1->f0x30_64;
            v7 = (void *)sub_144d9c140(4, v4 * 12);
            memcpy(v7, v6, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
            if (v1 != 0) {
                v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v9 = v_eq32x8(v8, v8);
                v10 = local_268 * 12 - 12;
                v11 = (v10 / 12 + 8) & 0xfffffffffffffff8;
                v12 = zext256_64(mulhi_u64(v10, 0xaaaaaaaaaaaaaaab));
                v13 = or256(v_lshr64x4(v_shuffle64x4(v12, v12, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v14 = v7 + (uint64_t)v2 * 12;
                v15 = 0;
                do {
                    v16 = v14 + 24;
                    v17 = v14 + 36;
                    v18 = v14 + 12;
                    v19 = v14 + 72;
                    v20 = v14 + 84;
                    v21 = v14 + 48;
                    v22 = v14 + 60;
                    v23 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v9);
                    v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v9);
                    v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                    if (((uint8_t)v28 & 1) != 0) {
                        *(uint32_u *)v14 = 0;
                    }
                    v29 = v_shuffle32x4(v28, v28, 0, 2, 1, 3);
                    if (((uint8_t)(v29 >> 16) & 1) != 0) {
                        *(uint32_u *)v18 = 0;
                    }
                    if (((uint8_t)(v29 >> 32) & 1) != 0) {
                        *(uint32_u *)v16 = 0;
                    }
                    if (((uint8_t)(v29 >> 48) & 1) != 0) {
                        *(uint32_u *)v17 = 0;
                    }
                    if (((uint8_t)(v29 >> 64) & 1) != 0) {
                        *(uint32_u *)v21 = 0;
                    }
                    if (((uint8_t)(v29 >> 80) & 1) != 0) {
                        *(uint32_u *)v22 = 0;
                    }
                    if (((uint8_t)(v29 >> 96) & 1) != 0) {
                        *(uint32_u *)v19 = 0;
                    }
                    if (((uint8_t)(v29 >> 112) & 1) != 0) {
                        *(uint32_u *)v20 = 0;
                    }
                    v15 = v15 + 8;
                    v14 = v14 + 96;
                } while (v11 != v15);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v5 = local_268;
            a1->f0x3a_16 = v4;
            a1->f0x30_64 = (uint64_t)v7;
        }
        a1->f0x38_16 = v4;
        if (v5 != 0) {
            v30 = 0;
            do {
                v31 = *(ptr_u *)local_250;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v31 + v30 * 24),   &v32);
                v33 = a1->f0x20_32;
                if (v33 == 0) {
                    v34 = (uint32_t)sub_1400f6200(10);
                    a1->f0x20_32 = v34;
                    a1->f0x18_64 = sub_144f97130(v34 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v34 << 3);
                    if (v34 != 0) {
                        v35 = 0;
                        do {
                            *(uint64_u *)(a1->f0x18_64 + (v35 << 3)) = 0;
                            v35 = v35 + 1;
                        } while ((uint32_t)v34 != v35);
                    }
                    a1->f0x2f_8 = 1;
                    v36 = v34;
                    v37 = 0;
                } else {
                    v36 = v33;
                    v37 = a1->f0x2f_8 == 0;
                }
                v38 = a1->f0x28_32;
                local_260 = v30 * 3;
                v39 = v38 + 1;
                a1->f0x28_32 = v39;
                if (v39 != v36 || v37 != 0) {
                    v40 = v32;
                    v41 = (void *)a1->f0x18_64;
                } else {
                    local_254 = v32;
                    v42 = (uint32_t)sub_1400f6200(v36);
                    v43 = (uint64_t)v42 << 3;
                    v41 = (void *)sub_144f97130((int32_t)v42 < 0 ? 0xffffffffffffffff : v43);
                    memset(v41, 0, v43);
                    v44 = (void *)a1->f0x18_64;
                    if (v36 != 0) {
                        v45 = 0;
                        do {
                            v46 = *(ptr_u *)(v44 + (v45 << 3));
                            while (v46 != NULL) {
                                v47 = (struct s_142bf19f0_32 *)v46->f0x8_64;
                                v48 = v41 + ((uint64_t)(v46->f0x0_32 % v42) << 3);
                                v46->f0x8_64 = *(uint64_u *)v48;
                                *(ptr_u *)v48 = v46;
                                v46 = v47;
                            }
                            v45 = v45 + 1;
                        } while (v45 != v36);
                    }
                    a1->f0x20_32 = v42;
                    if (v44 == NULL) {
                        v49 = v42;
                    } else {
                        sub_144d9c130(v44);
                        v49 = a1->f0x20_32;
                    }
                    v40 = local_254;
                    a1->f0x18_64 = (uint64_t)v41;
                    v36 = v49;
                }
                v50 = v30 + *(uint64_u *)&local_250[32];
                v51 = v41 + ((uint64_t)(v40 % v36) << 3);
                v52 = *(uint64_u *)v51;
                v53 = (struct s_142bf19f0_33 *)sub_144f97130(16);
                if (v53 != NULL) {
                    v53->f0x0_32 = v40;
                    v53->f0x4_32 = v50;
                    v53->f0x8_64 = v52;
                }
                v54 = local_260;
                *(ptr_u *)v51 = v53;
                v30 = v30 + 1;
                v55 = v31 + (v54 << 3);
                v56 = a1->f0x30_64 + (uint64_t)v50 * 12;
                *(uint32_u *)(v56 + 8) = *(uint32_u *)(v55 + 16);
                *(uint64_u *)v56 = *(uint64_u *)(v55 + 8);
            } while (v30 != local_268);
        }
        if (*(uint16_u *)&local_250[24] != 0) {
            v57 = 0;
            do {
                v58 = *(uint64_u *)&local_250[16] + (v57 << 4);
                v59 = *(ptr_u *)v58;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v58 + 8),   &v60);
                v61 = a1->f0x20_32;
                if (v61 == 0) goto continue_b73;
                v62 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)((uint32_t)v60 % v61) << 3));
                for (; v62 != NULL; v62 = v62->f0x8_64) {
                    if ((uint32_t)v60 != v62->f0x0_32) continue;
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v59,   &v63);
                    v64 = a1->f0x8_32;
                    if (v64 == 0) {
                        v65 = (uint32_t)sub_1400f6200(10);
                        a1->f0x8_32 = v65;
                        a1->f0x0_64 = sub_144f97130(v65 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v65 << 3);
                        if (v65 != 0) {
                            v66 = 0;
                            do {
                                *(uint64_u *)(a1->f0x0_64 + (v66 << 3)) = 0;
                                v66 = v66 + 1;
                            } while ((uint32_t)v65 != v66);
                        }
                        a1->f0x17_8 = 1;
                        v67 = v65;
                        v68 = 0;
                    } else {
                        v67 = v64;
                        v68 = a1->f0x17_8 == 0;
                    }
                    v69 = a1->f0x10_32 + 1;
                    a1->f0x10_32 = v69;
                    if (v69 != v67 || v68 != 0) {
                        v70 = (void *)a1->f0x0_64;
                    } else {
                        local_260 = v63;
                        v71 = (uint32_t)sub_1400f6200(v67);
                        v72 = (uint64_t)(uint32_t)v71 << 3;
                        v70 = (void *)sub_144f97130(v71 < 0 ? 0xffffffffffffffff : v72);
                        memset(v70, 0, v72);
                        v73 = (void *)a1->f0x0_64;
                        if (v67 != 0) {
                            v74 = 0;
                            do {
                                v75 = *(ptr_u *)(v73 + (v74 << 3));
                                while (v75 != NULL) {
                                    v76 = (struct s_142bf19f0_35 *)v75->f0x10_64;
                                    v77 = v70 + ((v75->f0x0_64 % (uint32_t)v71) << 3);
                                    v75->f0x10_64 = *(uint64_u *)v77;
                                    *(ptr_u *)v77 = v75;
                                    v75 = v76;
                                }
                                v74 = v74 + 1;
                            } while (v74 != v67);
                        }
                        v63 = local_260;
                        a1->f0x8_32 = v71;
                        if (v73 == NULL) {
                            v78 = v71;
                        } else {
                            sub_144d9c130(v73);
                            v78 = a1->f0x8_32;
                        }
                        a1->f0x0_64 = (uint64_t)v70;
                        v67 = v78;
                    }
                    v79 = v70 + ((v63 % v67) << 3);
                    v80 = *(uint64_u *)v79;
                    v81 = (struct s_142bf19f0_36 *)sub_144f97130(24);
                    if (v81 != NULL) {
                        v81->f0x0_64 = v63;
                        v81->f0x8_32 = v62->f0x4_32;
                        v81->f0x10_64 = v80;
                    }
                    *(ptr_u *)v79 = v81;
                    break;
                }
            continue_b73:
                v57 = v57 + 1;
            } while (v57 < *(uint16_u *)&local_250[24]);
        }
    }
    v82 = *(uint16_u *)&local_250[26];
    if (v82 != 0) {
        v83 = *(ptr_u *)&local_250[16];
        v84 = 0;
        do {
            v85 = v83 + v84;
            sub_144fb0750(*(uint64_u *)(v85 + 8));
            sub_144fb0750(*(uint64_u *)v85);
            v84 = v84 + 16;
        } while ((uint32_t)v82 << 4 != v84);
        if (v83 != NULL) {
            sub_144d9c130(v83);
        }
    }
    v86 = *(uint16_u *)&local_250[10];
    if (v86 == 0) {
        return;
    }
    v87 = *(ptr_u *)local_250;
    v88 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v87 + v88));
        v88 = v88 + 24;
    } while ((uint64_t)((uint32_t)v86 << 3) * 3 != v88);
    if (v87 != NULL) {
        sub_144d9c130(v87);
    }
    return;
}

void sub_142bf2120(struct s_142bf2120_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c51e0;
    return;
}
