#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a8310.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1409cd730.h"
#include "unsorted/141732860.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1429d1620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

void sub_1415a8310(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a1;
    sub_1415a8340(&local_8, &local_4);
    return;
}

void sub_1415a8340(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v21, v23, v24, v25, v27, v28, v31, v32,
        v33, v34, v38, v40, v43, v44, v45, v47, v48, v49, v51, v52, v55, v56, v57, v58, v59, v60, v61,
        v63, v64, v65, v67, v68, v71, v72, v73, v74, v75, v76, v77;
    void *v7, *v11, *v20, *v22, *v29, *v35, *v37, *v39, *v42, *v46, *v53, *v62, *v69;
    uint128_t v8, v12, v26, v30, v50, v54, v66, v70;
    uint64_t v17, v19, v36, v41;
    bool v18;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bc4e40;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a1;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147bc4e48;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_1415a86d7;
                v16 = (v10 << 4) | v15;
                v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = v16 == -1;
                v19 = (v18 ? 0 : v17 + 16) + 8;
                v20 = (void *)(v16 != -1 ? v19 : 0);
                if (v18) {
                    return;
                }
                v21 = *(uint32_u *)v19;
                if (v21 == 0) {
                    return;
                }
                v22 = *(ptr_u *)(v17 + 32);
                v23 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & (v21 - 1);
                    v29 = v22 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 24) != v1) goto continue_1415a86fb;
                            v34 = (v28 << 4) | v33;
                            v35 = v20 + 8;
                            v36 = v34 != -1 ? (uint64_t)(v34 >> 4) * 400 + *(uint64_u *)v35 + (uint64_t)(v33 & 0xf) * 24 + 16 : 0;
                            if (v34 == -1) {
                                return;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v37 = (void *)(v36 + 12);
                            v38 = *(uint32_u *)v37;
                            if (v38 != 0) {
                                v39 = *(ptr_u *)(v36 + 16);
                                v40 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
                                v41 = 0;
                                for (;;) {
                                    v42 = v39 + (v41 << 2);
                                    if (v40 == *(uint32_u *)v42) break;
                                    v41 = v41 + 1;
                                    if (v38 == v41) {
                                        return;
                                    }
                                }
                                v43 = v38 - 1;
                                if (v43 != (uint32_t)v41) {
                                    *(uint32_u *)v42 = *(uint32_u *)(v39 + ((uint64_t)v43 << 2));
                                    v41 = *(uint32_u *)v37 - 1;
                                }
                                *(uint32_u *)v37 = v41;
                                if ((uint32_t)v41 != 0) {
                                    return;
                                }
                            }
                            v44 = *(uint32_u *)v20;
                            if (v44 != 0) {
                                v45 = *(uint32_u *)a2;
                                v46 = *(ptr_u *)v35;
                                v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                                v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                                v49 = (v48 >> 16) ^ v48;
                                v50 = (uint8_t)v49 & 0x7f;
                                v51 = v49 >> 7;
                                for (;;) {
                                    v52 = v51 & (v44 - 1);
                                    v53 = v46 + (uint64_t)v52 * 400;
                                    v54 = *(uint128_t *)v53;
                                    v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v55 != 0) {
                                        v56 = (uint16_t)v55;
                                        do {
                                            v57 = ctz32(v56);
                                            if (*(uint32_u *)(v53 + 16 + (uint64_t)v57 * 24) != v45) goto continue_1415a8720;
                                            v58 = v57 | (v52 << 4);
                                            if (v58 == -1) goto break_b30;
                                            sub_1415a8780(v20, v58);
                                            goto break_b30;
                                        continue_1415a8720:
                                            v59 = (v56 - 1) & v56;
                                            v56 = v59;
                                        } while (v56 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                                    v51 = v52 + 1;
                                }
                            }
                        break_b30:
                            if (*(uint32_u *)(v20 + 4) != 0) {
                                return;
                            }
                            v60 = *(uint32_u *)&g_147bc4e40;
                            if (v60 == 0) {
                                return;
                            }
                            v61 = *(uint32_u *)a1;
                            v62 = *(ptr_u *)&g_147bc4e48;
                            v63 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                            v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                            v65 = (v64 >> 16) ^ v64;
                            v66 = (uint8_t)v65 & 0x7f;
                            v67 = v65 >> 7;
                            for (;;) {
                                v68 = v67 & (v60 - 1);
                                v69 = v62 + (uint64_t)v68 * 400;
                                v70 = *(uint128_t *)v69;
                                v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v71 != 0) {
                                    v72 = (uint16_t)v71;
                                    do {
                                        v73 = ctz32(v72);
                                        if (*(uint32_u *)(v69 + 16 + (uint64_t)v73 * 24) != v61) goto continue_1415a8744;
                                        v74 = v73 | (v68 << 4);
                                        if (v74 == -1) {
                                            return;
                                        }
                                        sub_1415a8a50(v74); return;
                                    continue_1415a8744:
                                        v75 = (v72 - 1) & v72;
                                        v72 = v75;
                                    } while (v72 != 0);
                                }
                                if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) {
                                    return;
                                }
                                v67 = v68 + 1;
                            }
                        continue_1415a86fb:
                            v76 = (v32 - 1) & v32;
                            v32 = v76;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v27 = v28 + 1;
                }
            continue_1415a86d7:
                v77 = (v14 - 1) & v14;
                v14 = v77;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1415a8780(struct s_1415a8780_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25, v28, v29, v32;
    void *v5, *v7, *v12, *v20, *v21, *v26, *v27, *v30, *v31;
    uint128_t v8, v22;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)v12;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1);
                if (v2 - v17 + (v2 < v17 ? v11 : 0) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v12 = v12 + 24;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint32_u *)(v21 + 16) = *(uint32_u *)v12;
            sub_1415a8990(v21 + 24, v12 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            v26 = v7 + (uint64_t)v24 * 24;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v27 = v7 + v25 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_1415a8990(v27 + 24, v26 + 24);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = v3;
    v29 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v28 + v29) = 128;
    v30 = (void *)(v29 + v28 * 24);
    *(uint32_u *)(v30 + 28) = 0;
    v31 = v30 + 32;
    v32 = *(uint64_u *)v31;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)(v30 + 24) = 0;
    *(uint64_u *)v31 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_1415a8990_0 *sub_1415a8990(struct s_1415a8990_0 *a1, struct s_1415a8990_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_1418d8b20(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1415a8a50(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v22, v24, v25;
    void *v2, *v7, *v12, *v20, *v21, *v27, *v28, *v31, *v32, *v33;
    uint64_t v5, v6, v13, v18, v19, v26, v29, v30, v34;
    uint128_t v8, v23;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147bc4e48;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bc4e40;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 24;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            v22 = *(uint32_u *)v12;
            *(uint32_u *)(v21 + 16) = v22;
            sub_1415a8c60(v21 + 24, v12 + 8, v22);
            v2 = *(ptr_u *)&g_147bc4e48;
            v7 = v2 + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v25 = v18 - 1;
        if (v25 == (uint32_t)v13) {
            v3 = v5;
            v4 = v13;
        } else {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            sub_1415a8c60(v28 + 24, v27 + 24, v7);
            v2 = *(ptr_u *)&g_147bc4e48;
            v3 = v5;
            v4 = v25;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bc4e40 - 1);
    }
    v29 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v30 = v4;
    *(uint8_t *)(v30 + v29) = 128;
    v31 = (void *)(v29 + v30 * 24);
    v32 = v31 + 24;
    sub_141732860(v32);
    v33 = v31 + 32;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)v32 = 0;
    *(uint64_u *)v33 = 0;
    *(uint32_u *)&g_147bc4e44 = *(uint32_u *)&g_147bc4e44 - 1;
    return;
}

struct s_1415a8c60_0 *sub_1415a8c60(struct s_1415a8c60_0 *a1, struct s_1415a8c60_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v5;
    void *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141732860(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) == 1) {
        v4 = sub_145503b80(v2, 87);
        sub_1429d4d90(a1, (uint32_t)v4);
        v5 = a1->f0x0_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 400;
            } while ((uint64_t)v5 * 400 != v7);
        }
        sub_1429d4df0(a1, a2);
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}
