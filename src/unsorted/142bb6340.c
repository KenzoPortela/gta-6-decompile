#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb6340.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1412dc950.h"
#include "unsorted/141c71b90.h"
#include "unsorted/141c82b20.h"
#include "unsorted/141cfa5a0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b96ba0.h"
#include "unsorted/142babd00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/1453c6320.h"

void sub_142bb6340(uint32_t a1)
{
    uint32_t v1, v16;
    uint64_t v2, v3, v6, v8, v12, v14, v17, v18, v21, v23, v27, v29;
    uint16_t v4, v7, v10, v13, v19, v22, v25, v28;
    void *v5, *v9, *v11, *v15, *v20, *v24, *v26, *v30;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 != 8) {
        return;
    }
    sub_144f16940(&g_147bdd580, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(&g_147bdd580) == 0) goto L_b21;
        sub_144f16940(&g_147bdd580, &local_1c);
        v1 = local_1c;
        if ((~v1 & 0xfffffff) == 0) {
            local_14 = 0x3fffff;
            v2 = 0x3fffff;
        } else {
            sub_1453c6320(&local_14, v1);
            v2 = local_14;
        }
        v3 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v2);
        if (v3 != 0) {
            sub_142bb65c0(0x67a02fc1, v3);
        }
    }
    v4 = *(uint16_u *)&g_147bdd590;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_147bdd588;
        v6 = 0;
        v7 = v4;
        v8 = 0;
        do {
            v9 = v5 + v6;
            if (*(uint32_u *)v9 == 0) goto continue_b12;
            if ((uint8_t)sub_1412dc950(v9) == 0) goto L_b21;
            v7 = *(uint16_u *)&g_147bdd590;
            v5 = *(ptr_u *)&g_147bdd588;
        continue_b12:
            v8 = v8 + 1;
            v6 = v6 + 8;
        } while (v8 < v7);
    }
    v10 = *(uint16_u *)&g_147bdd5a8;
    if (v10 == 0) {
        sub_142bb6960(); return;
    }
    v11 = *(ptr_u *)&g_147bdd5a0;
    v12 = 0;
    v13 = v10;
    v14 = 0;
    for (;;) {
        v15 = v11 + v12;
        if (*(uint32_u *)v15 == 0) goto continue_b18;
        if ((uint8_t)sub_141c71b90(v15) == 0) break;
        v13 = *(uint16_u *)&g_147bdd5a8;
        v11 = *(ptr_u *)&g_147bdd5a0;
    continue_b18:
        v14 = v14 + 1;
        if (v14 >= v13) {
            sub_142bb6960(); return;
        }
        v12 = v12 + 8;
    }
L_b21:
    sub_141c82b20(16);
    sub_144f16940(&g_147bdd580, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(&g_147bdd580) != 0) {
            sub_144f16940(&g_147bdd580, &local_1c);
            v16 = local_1c;
            if ((~v16 & 0xfffffff) == 0) {
                local_18 = 0x3fffff;
                v17 = 0x3fffff;
            } else {
                sub_1453c6320(&local_18, v16);
                v17 = local_18;
            }
            v18 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v17);
            if (v18 != 0) {
                sub_142bb65c0(0x67a02fc1, v18);
            }
        }
    }
    v19 = *(uint16_u *)&g_147bdd590;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_147bdd588;
        v21 = 0;
        v22 = v19;
        v23 = 0;
        do {
            v24 = v20 + v21;
            if (*(uint32_u *)v24 != 0) {
                sub_1412dc950(v24);
                v22 = *(uint16_u *)&g_147bdd590;
                v20 = *(ptr_u *)&g_147bdd588;
            }
            v23 = v23 + 1;
            v21 = v21 + 8;
        } while (v23 < v22);
    }
    v25 = *(uint16_u *)&g_147bdd5a8;
    if (v25 == 0) {
        sub_142bb6960(); return;
    }
    v26 = *(ptr_u *)&g_147bdd5a0;
    v27 = 0;
    v28 = v25;
    v29 = 0;
    for (;;) {
        v30 = v26 + v27;
        if (*(uint32_u *)v30 != 0) {
            sub_141c71b90(v30);
            v28 = *(uint16_u *)&g_147bdd5a8;
            v26 = *(ptr_u *)&g_147bdd5a0;
        }
        v29 = v29 + 1;
        if (v29 >= v28) {
            sub_142bb6960(); return;
        }
        v27 = v27 + 8;
    }
}

void sub_142bb65c0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v52, v56, v57;
    void *v2, *v8, *v19, *v46, *v48, *v50, *v54;
    uint8_t v4;
    uint128_t v5, v9, v20, v55;
    uint64_t v14, v26, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v51, v53;
    bool v15;

    v1 = *(uint32_u *)&g_147c17ea8;
    v2 = *(ptr_u *)&g_147c17eb0;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v3;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v5));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a1) goto continue_142bb6647;
                    if ((v12 | (v7 << 4)) != -1) {
                        return;
                    }
                    goto break_b9;
                continue_142bb6647:
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v14 = v1;
    for (;;) {
        v15 = (uint32_t)v14 == 0;
        if (v15) {
            v16 = 0;
        } else {
            v17 = v3;
            for (;;) {
                v18 = v17 & (uint32_t)(v14 - 1);
                v19 = v2 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v5));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + 16 + (v23 << 4)) != a1) goto continue_142bb66de;
                        v24 = (uint32_t)v14 << 4;
                        v25 = v23 | (v18 << 4);
                        if (v25 == v24) {
                            return;
                        }
                        v26 = v25;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) {
                                return;
                            }
                            if (v24 - 1 != (uint32_t)v26) {
                                v26 = (uint32_t)(v26 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142bb66de:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                v28 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v28 != 0) break;
                v17 = v18 + 1;
            }
            v29 = *(uint32_u *)&g_147c17eac;
            if (v29 != (uint32_t)v14 * 1392 / 100) {
                v30 = ctz32(v28);
                v31 = (uint32_t)v14 << 4;
                v32 = (v18 << 4) | v30;
                *(uint8_t *)(v19 + v30) = v4;
                *(uint32_u *)&g_147c17eac = v29 + 1;
                if (v32 == v31) {
                    v33 = v31;
                } else {
                    v34 = v32;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                            v33 = v34;
                            goto L_b46;
                        }
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v31 != v34);
                    v33 = v31;
                }
            L_b46:
                v36 = ((v33 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v33 >> 4) * 272);
                *(uint32_u *)(v36 + 16) = a1;
                *(uint64_u *)(v36 + 24) = a2;
                return;
            }
            v16 = v29;
        }
        v37 = v16 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = v43 >> 4;
        v45 = v44 * 272;
        v46 = (void *)sub_144d9c140(16, v45);
        *(ptr_u *)&g_147c17eb0 = v46;
        *(uint32_u *)&g_147c17ea8 = (uint32_t)(v43 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(v46 + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 272;
        } while (v45 != v47);
        if (!v15) {
            v48 = v2;
            do {
                v49 = 0;
                do {
                    v50 = v48 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b29;
                    v51 = (uint64_t)v48 + 16 + (v49 << 4);
                    v52 = *(uint32_u *)v51;
                    v53 = (v52 >> 7) & (uint32_t)(v44 + 0x1ffffff);
                    for (;;) {
                        v54 = v46 + v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & (uint32_t)(v44 - 1);
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(v54 + (v57 << 4) + 16) = *(uint128_u *)v51;
                    *(uint8_t *)v50 = 128;
                continue_b29:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v48 = v48 + 272;
            } while ((uint64_t)v48 != (uint64_t)(uint32_t)v14 * 272 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v46;
            v14 = (uint32_t)(v43 >> 4);
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_147c17eb0;
            v14 = *(uint32_u *)&g_147c17ea8;
        }
    }
}

void sub_142bb6960(void)
{
    sub_141cfa5a0(sub_1402a23d0(0x5e65a5a4, 0x6f0783f5)); return;
}
