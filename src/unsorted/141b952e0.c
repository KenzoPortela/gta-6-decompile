#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b952e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140575b40.h"
#include "unsorted/141b221c0.h"
#include "unsorted/141b223d0.h"
#include "unsorted/142146900.h"
#include "unsorted/144c10d20.h"
#include "unsorted/144c10d40.h"

struct s_141b952e0_0 *sub_141b952e0(struct s_141b952e0_0 *a1, struct s_141b952e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    *(uint128_u *)((void *)a1 + 24) = 0;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            sub_141b95350(a1, *(uint64_u *)v4, *(uint64_u *)(v4 + 8), *(uint64_u *)(v4 + 16));
            v3 = v3 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    }
    return a1;
}

void sub_141b95350(struct s_141b95370_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_141b95370(a1, a2, a3, a4, 0, 0);
    return;
}

void sub_141b95370(struct s_141b95370_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v2, v7, v8, v9, v14, v15, v18, v19, v20, v24, v25, v27, v28, v31, v32, v33, v35, v36,
        v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v55, v56, v57, v59, v60,
        v65, v72, v74, v76;
    bool v3, v54, v58, v63, v66, v67, v70, v73, v78, v82;
    uint64_t v4, v5, v6, v13, v21, v22, v34, v40, v41, v51, v64, v71;
    uint8_t v10, v23;
    uint128_t v11, v17, v30;
    void *v12, *v16, *v26, *v29;
    int64_t v61, v62, v68, v69, v75, v77, v79, v80, v81;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[16];

    local_a0 = a4;
    local_a8 = a2;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_a8;
            v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = a1->f0x18_32;
            v8 = (v6 >> 33) ^ v6;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            if (v7 == 0) {
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v12 = (void *)a1->f0x20_64;
                v13 = local_a8;
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v14 = v9;
                for (;;) {
                    v15 = v14 & (v7 - 1);
                    v16 = v12 + (uint64_t)v15 * 784;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v11));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            if (*(uint64_u *)(v16 + 16 + ctz32(v19) * 48) == v13) goto break_b25;
                            v20 = (v19 - 1) & v19;
                            v19 = v20;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b25:
            v21 = local_a0;
            v22 = a6;
            v23 = a5;
            *(ptr_u *)local_68 = a3;
            *(uint64_u *)&local_68[8] = v21;
            sub_144c10d40(local_98, local_68, v22, v23);
            for (;;) {
                v24 = a1->f0x18_32;
                if (v24 == 0) {
                    v25 = 0;
                } else {
                    v26 = (void *)a1->f0x20_64;
                    v27 = v24 - 1;
                    v28 = v9 & v27;
                    for (;;) {
                        v29 = v26 + (uint64_t)v28 * 784;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v11));
                        if (v31 != 0) {
                            local_a0 = (uint64_t)v29 + 16;
                            v32 = (uint16_t)v31;
                            for (;;) {
                                v33 = ctz32(v32);
                                v34 = local_a8;
                                *(uint64_u *)&local_98[40] = v33;
                                if (*(uint64_u *)(local_a0 + v33 * 48) == v34) {
                                    v35 = v24 << 4;
                                    v36 = (uint32_t)*(uint64_u *)&local_98[40] | (v28 << 4);
                                    if (v36 == v35) {
                                        v37 = v35;
                                    } else {
                                        v38 = v36;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v38 >> 4) * 784 + (v38 & 0xf)))) {
                                                v37 = v38;
                                                goto L_b78;
                                            }
                                            v39 = v38 + 1;
                                            v38 = v39;
                                        } while (v35 != v38);
                                        v37 = v35;
                                    }
                                L_b78:
                                    v40 = v37 >> 4;
                                    v41 = v37 & 0xf;
                                    goto break_b45;
                                }
                                v42 = (v32 - 1) & v32;
                                if (v42 == 0) break;
                                v32 = v42;
                            }
                        }
                        v43 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v43 != 0) break;
                        v28 = (v28 + 1) & v27;
                    }
                    v44 = a1->f0x1c_32;
                    if (v44 != v24 * 1392 / 100) {
                        v45 = ctz32(v43);
                        *(uint8_t *)(v29 + v45) = v10;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v46 = (v28 << 4) | v45;
                        v26 = (void *)a1->f0x20_64;
                        v47 = a1->f0x18_32 << 4;
                        if (v46 == v47) {
                            v48 = v46;
                        } else {
                            v48 = v46;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v48 >> 4) * 784 + (v48 & 0xf)))) break;
                                v49 = v48 + 1;
                                if (v47 == v49) {
                                    v48 = v47;
                                    break;
                                }
                                v48 = v49;
                            }
                        }
                        v50 = v48 & 0xf;
                        v40 = v48 >> 4;
                        v51 = v50 * 48 + (v40 * 784 + (uint64_t)v26);
                        *(uint64_u *)(v51 + 16) = local_a8;
                        sub_144c10d20(v51 + 24);
                        v41 = v50;
                        break;
                    }
                    v25 = v44;
                }
                sub_141b221c0((void *)a1 + 24, v25 << 1);
            }
        break_b45:
            sub_142146900(v26 + v40 * 784 + ((uint32_t)(v41 * 3) << 4) + 24, local_98);
            sub_141b223d0(local_98);
            v52 = a1->f0x0_32;
            for (;;) {
                v53 = a1->f0x0_32;
                v54 = v52 == v53;
                a1->f0x0_32 = v54 ? v52 & 0xfeffffff : v53;
                v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                if (v52 != v53) {
                    v52 = v55;
                } else {
                    break;
                }
            }
            if ((v55 & 0xff0000) == 0) {
                if ((v55 & 0xff00) == 0) {
                    return;
                }
                v56 = a1->f0x0_32;
                for (;;) {
                    v57 = a1->f0x0_32;
                    v58 = v56 == v57;
                    a1->f0x0_32 = v58 ? v56 & 0xffff00ff : v57;
                    v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                    if (v56 != v57) {
                        v56 = v59;
                    } else {
                        break;
                    }
                }
                v60 = (v59 >> 8) & 0xff;
                if (v60 == 0) {
                    return;
                }
                v61 = a1->f0x8_64;
                *(uint64_u *)local_98 = v61;
                for (;;) {
                    if (v61 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 8, v60, local_98) != 0) break;
                        v61 = *(uint64_u *)local_98;
                    } else {
                        v62 = a1->f0x8_64;
                        v63 = v61 == v62;
                        a1->f0x8_64 = v63 ? v61 + ((uint64_t)v60 << 32) : (uint64_t)v62;
                        v61 = v63 ? v61 : v62;
                        if (*(uint64_u *)local_98 == (uint64_t)v61) break;
                        *(uint64_u *)local_98 = v61;
                    }
                }
            } else {
                v64 = v55 & 0xfeffffff;
                do {
                    if (((uint32_t)v64 & 0xff0000) == 0) {
                        return;
                    }
                    v65 = a1->f0x0_32;
                    v66 = (uint32_t)v64 == v65;
                    a1->f0x0_32 = v66 ? (uint32_t)(v64 - 0x10000) : v65;
                    v67 = (uint32_t)v64 != v65;
                    if (v67) {
                        v64 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
                    } else {
                        v68 = a1->f0x10_64;
                        for (;;) {
                            *(uint64_u *)local_98 = v68;
                            for (;;) {
                                if (v68 > -1) {
                                    v69 = a1->f0x10_64;
                                    v70 = v68 == v69;
                                    a1->f0x10_64 = v70 ? v68 + 4294967296 : v69;
                                    v68 = v70 ? v68 : v69;
                                    if (*(uint64_u *)local_98 == (uint64_t)v68) goto break_b59;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_98) != 0) goto break_b59;
                                v68 = *(uint64_u *)local_98;
                            }
                        }
                    }
                break_b59:;
                } while (v67);
            }
            return;
        }
        v71 = v1;
        v72 = a1->f0x0_32;
        v73 = v1 == v72;
        a1->f0x0_32 = v73 ? v1 + 0x10000 : v72;
        if (v1 != v72) {
            v1 = v73 ? v71 : (uint64_t)v72;
            continue;
        }
        v74 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v75 = a1->f0x10_64;
        v76 = v74;
        while (v76 != 0) {
            if (v75 < 4294967296) {
                pause();
                v75 = a1->f0x10_64;
            } else {
                v77 = a1->f0x10_64;
                v78 = v75 == v77;
                a1->f0x10_64 = v78 ? v75 + -4294967296 : v77;
                v79 = v78 ? v75 : v77;
                if (v75 == v79) goto L_b16;
                v75 = v79;
            }
            v76 = v76 - 1;
        }
        v80 = a1->f0x10_64;
        do {
            *(uint64_u *)local_98 = v80;
            for (; v80 <= 4294967295; v80 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_98) != 0) goto L_b16;
            }
            v81 = a1->f0x10_64;
            v82 = v80 == v81;
            a1->f0x10_64 = v82 ? v80 + -4294967296 : v81;
            v80 = v82 ? v80 : v81;
        } while (*(uint64_u *)local_98 != (uint64_t)v80);
    L_b16:
        v1 = v71;
    }
}
