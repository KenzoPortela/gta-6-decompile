#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a842c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a842c0(struct s_142a842c0_0 *a1, float a2, float a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v17, v21, v22, v23, v26, v27, v28, v29,
        v30, v32, v33, v34, v35, v36, v38, v39, v40, v42, v57, v58, v59, v60, v61, v66;
    uint8_t v6;
    uint128_t v7, v12, v25, v65;
    void *v8, *v11, *v19, *v24, *v37, *v53, *v55, *v62, *v64, *v68;
    uint64_t v18, v31, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v63, v67;
    bool v20;
    uint8_t local_88[8];
    uint8_t local_80[24];

    *(float_u *)local_88 = a2;
    *(float_u *)&local_88[4] = a3;
    v1 = a1->f0x0_32;
    v2 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    if (v1 == 0) {
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = (void *)a1->f0x8_64;
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v5;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v8 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v7));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 12) != a4) goto continue_142a8436e;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b9;
                    *(uint64_u *)(v8 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 20) = *(uint64_u *)local_88;
                    sub_142a84720(a1); return;
                continue_142a8436e:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    *(uint32_u *)&local_80[12] = v5;
    *(uint32_u *)&local_80[8] = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    v18 = v1;
    for (;;) {
        v19 = (void *)a1->f0x8_64;
        v20 = (uint32_t)v18 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v22 = *(uint32_u *)&local_80[12];
            for (;;) {
                v23 = v22 & (uint32_t)(v18 - 1);
                v24 = v19 + (uint64_t)v23 * 208;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v7));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 12) != a4) goto continue_142a843f6;
                        v29 = (uint32_t)v18 << 4;
                        v30 = v28 | (v23 << 4);
                        if (v30 == v29) {
                            sub_142a84850(a1, local_88, a4);
                            return;
                        }
                        v31 = v30;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v31 >> 4) * 208 + ((uint32_t)v31 & 0xf)))) {
                                sub_142a84850(a1, local_88, a4);
                                return;
                            }
                            if (v29 - 1 == (uint32_t)v31) {
                                sub_142a84850(a1, local_88, a4);
                                return;
                            }
                            v31 = (uint32_t)(v31 + 1);
                        }
                    continue_142a843f6:
                        v32 = (v27 - 1) & v27;
                        v27 = v32;
                    } while (v27 != 0);
                }
                v33 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v33 != 0) break;
                v22 = v23 + 1;
            }
            v34 = a1->f0x4_32;
            if (v34 != (uint32_t)v18 * 1392 / 100) {
                v35 = ctz32(v33);
                v36 = (v23 << 4) | v35;
                *(uint8_t *)(v24 + v35) = *(uint32_u *)&local_80[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v37 = (void *)a1->f0x8_64;
                v38 = a1->f0x0_32 << 4;
                if (v36 == v38) {
                    v39 = v36;
                } else {
                    v39 = v36;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 208 + (v39 & 0xf)))) break;
                        v40 = v39 + 1;
                        if (v38 == v40) {
                            v39 = v38;
                            break;
                        }
                        v39 = v40;
                    }
                }
                v41 = (uint64_t)v37 + (uint64_t)(v39 >> 4) * 208 + (uint64_t)(v39 & 0xf) * 12;
                *(uint32_u *)(v41 + 16) = a4;
                *(uint64_u *)(v41 + 20) = *(uint64_u *)local_88;
                break;
            }
            v21 = v34;
        }
        v42 = v21 << 1;
        *(uint64_u *)&local_80[16] = (uint32_t)v18;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = (v48 >> 4) * 208;
        sub_144fc9930(local_80, 0);
        v50 = sub_144d9c140(16, v49);
        sub_144fd9d80(*(uint64_u *)local_80);
        a1->f0x8_64 = v50;
        a1->f0x0_32 = (uint32_t)(v48 >> 4);
        v51 = 0;
        do {
            *(uint64_u *)(v50 + v51) = 0x8080808080808080;
            *(uint64_u *)((void *)(v50 + v51) + 8) = 0x8080808080808080;
            v51 = v51 + 208;
        } while (v49 != v51);
        if (!v20) {
            v52 = *(uint64_u *)&local_80[16] * 208 + (uint64_t)v19;
            v53 = v19;
            do {
                v54 = 0;
                do {
                    v55 = v53 + v54;
                    if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b29;
                    v56 = (uint64_t)v53 + 16 + v54 * 12;
                    v57 = *(uint32_u *)v56;
                    v58 = a1->f0x0_32 - 1;
                    v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = (void *)a1->f0x8_64;
                    v63 = (v61 >> 7) & v58;
                    for (;;) {
                        v64 = v62 + v63 * 208;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v58;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v61 & 0x7f;
                    v68 = v64 + v67 * 12;
                    *(uint32_u *)(v68 + 24) = *(uint32_u *)(v56 + 8);
                    *(uint64_u *)(v68 + 16) = *(uint64_u *)v56;
                    *(uint8_t *)v55 = 128;
                continue_b29:
                    v54 = v54 + 1;
                } while (v54 != 16);
                v53 = v53 + 208;
            } while ((uint64_t)v53 != v52);
        }
        sub_144fc9930(local_80, 0);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        v18 = a1->f0x0_32;
    }
    sub_142a84850(a1, local_88, a4);
    return;
}

void sub_142a84720(struct s_142a84720_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    a1->f0x10_64 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 208) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_142a84850(a1, v7 + 4, *(uint32_u *)v7);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b16;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) goto continue_b16;
            v8 = v8 + 1;
        }
        v8 = v3;
    continue_b16:
        v9 = (uint64_t)(v8 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 12;
        v7 = (void *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 208 + a1->f0x8_64);
    return;
}

float sub_142a84850(struct s_142a84850_0 *a1, void *a2, uint32_t a3)
{
    float v1;

    v1 = *(float_u *)a2;
    if (v1 > a1->f0x10_f32) {
        a1->f0x10_64 = *(uint64_u *)a2;
        a1->f0x18_32 = a3;
    }
    return v1;
}

void sub_142a84870(struct s_142a84870_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v40, v41, v44, v45, v46, v47, v53, v54, v58, v59;
    void *v2, *v12, *v18, *v38, *v50, *v51, *v56, *v57;
    uint128_t v8, v9, v13, v19, v39, v52;
    uint64_t v31, v36, v37, v43, v48, v49, v55;
    struct s_142a84870_32 *v42;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v2 + (uint64_t)v11 * 208;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 12) != a2) goto continue_142a84908;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v17 = v7 & v3;
                    v18 = v2 + (uint64_t)v17 * 208;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v9));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 12) != a2) goto continue_142a8496b;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) {
                                v24 = v1 << 4;
                            } else {
                                v25 = v1 << 4;
                                if (v23 != v25) {
                                    v26 = v23;
                                    for (;;) {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) goto continue_142a849c1;
                                        if (v26 == v25) {
                                            v27 = v25;
                                            break;
                                        }
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) {
                                                v28 = v26 >> 4;
                                                v29 = v28;
                                                v30 = v26 & 0xf;
                                                v31 = v1;
                                                goto break_b22;
                                            }
                                            v32 = v26 + 1;
                                            v26 = v32;
                                        } while (v25 != v26);
                                        v27 = v25;
                                        break;
                                    continue_142a849c1:
                                        v33 = v26 + 1;
                                        if (v25 == v33) {
                                            v27 = v25;
                                            break;
                                        }
                                        v26 = v33;
                                    }
                                    v28 = v27 >> 4;
                                    v29 = v28;
                                    v30 = v27 & 0xf;
                                    v31 = v1;
                                    goto break_b22;
                                }
                                v24 = v23;
                            }
                            v28 = v24 >> 4;
                            v29 = v28;
                            v30 = v24 & 0xf;
                            v31 = v1;
                            goto break_b22;
                        continue_142a8496b:
                            v34 = (v21 - 1) & v21;
                            v21 = v34;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) == 0) goto continue_142a84980;
                    v35 = v1 << 4;
                    v28 = v35 >> 4;
                    v29 = v28;
                    v30 = v35 & 0xf;
                    v31 = v1;
                    break;
                continue_142a84980:
                    v7 = v17 + 1;
                }
                for (;;) {
                break_b22:
                    v36 = v28;
                    v37 = v36 * 208;
                    v38 = v2 + v37;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                    v41 = v40 == 0 ? 16 : ctz32(v40);
                    if (v28 != v29) {
                        if (v41 == 0) break;
                        v42 = v38 + 16;
                        v43 = 0;
                        while ((v44 = v42->f0x0_32, v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b, v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35, v47 = ((v46 >> 7) ^ (v46 >> 23)) & (uint32_t)(v31 - 1), (v29 < v47 ? (uint32_t)v31 : 0) + (v29 - v47) > (v28 < v47 ? (uint32_t)v31 : 0) + (v28 - v47))) {
                            v43 = v43 + 1;
                            if (v41 == v43) {
                                v48 = v41;
                                goto L_b33;
                            }
                            v42 = (void *)v42 + 12;
                        }
                        v49 = v30;
                        v50 = v2 + (uint64_t)v29 * 208;
                        *(uint8_t *)(v50 + v49) = *(uint8_t *)(v38 + v43);
                        v51 = v50 + v49 * 12;
                        *(uint32_u *)(v51 + 24) = v42->f0x8_32;
                        *(uint64_u *)(v51 + 16) = v42->f0x0_64;
                        v2 = (void *)a1->f0x8_64;
                        v38 = v2 + v37;
                        v52 = *(uint128_t *)v38;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        v48 = v53 == 0 ? 16 : ctz32(v53);
                    } else {
                        v48 = v41;
                        v43 = v30;
                    }
                    v54 = v48 - 1;
                    if (v54 != (uint32_t)v43) {
                        v55 = (uint32_t)v43;
                        *(uint8_t *)(v38 + v55) = *(uint8_t *)(v38 + v54);
                        v56 = v38 + (uint64_t)v54 * 12;
                        v57 = v38 + v55 * 12;
                        *(uint32_u *)(v57 + 24) = *(uint32_u *)(v56 + 24);
                        *(uint64_u *)(v57 + 16) = *(uint64_u *)(v56 + 16);
                        v2 = (void *)a1->f0x8_64;
                        v29 = v36;
                        v30 = v54;
                    } else {
                        v29 = v36;
                        v30 = v43;
                    }
                L_b33:
                    if ((uint32_t)v48 != 16) break;
                    v58 = a1->f0x0_32;
                    v28 = (v28 + 1) & (v58 - 1);
                    v31 = v58;
                }
                *(uint8_t *)(v2 + (uint64_t)v29 * 208 + v30) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                if (a1->f0x18_32 != a2) {
                    return;
                }
                sub_142a84720(a1); return;
            continue_142a84908:
                v59 = (v15 - 1) & v15;
                v15 = v59;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
