#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a6040.h"
#include "unsorted/140a905a0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/144d9a260.h"

void sub_1454a6040(uint64_t a1)
{
    uint32_t v1, v3, v5, v9, v10, v13, v17, v21, v23, v24, v25, v27, v29, v31, v32, v33, v34, v35, v36,
        v37, v41, v42, v45, v54, v55, v62, v63, v64;
    int32_t v2;
    void *v4, *v6, *v11, *v14, *v19, *v22, *v39, *v43, *v57, *v61;
    uint64_t v7, v15, v16, v18, v20, v26, v28, v30, v38, v44, v46, v47, v48, v52, v56;
    int64_t v8;
    v256_t v12, v49, v50, v51, v58, v59, v60;
    uint128_t v40, v53;
    uint8_t local_78[4];

    v1 = *(uint32_u *)&g_147c1cc04;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)&g_147c1cc08;
        v5 = (uint32_t)a1 & 0x3fffff;
        v6 = v4 + (uint64_t)(uint32_t)v2 * 48;
        v7 = v1;
        v8 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v9 = *(uint32_u *)(v6 + 28) & 0x3fffff;
            if ((uint8_t)(v9 == 0x3fffff ? (uint32_t)(v5 == 0x3fffff) : (uint32_t)((v5 == v9) & (v5 != 0x3fffff))) == 1) {
                v10 = v7 - 1;
                if ((uint32_t)v8 != (uint32_t)v7) {
                    v11 = v4 + (uint64_t)v10 * 48;
                    v12 = *(v256_u *)v11;
                    *(v256_u *)(v6 + 16) = *(v256_u *)(v11 + 16);
                    *(v256_u *)v6 = v12;
                }
                *(uint32_u *)&g_147c1cc04 = v10;
                v3 = v10;
                v7 = v10;
            } else {
                v3 = v7;
            }
            if (v8 > 1) {
                v6 = v6 - 48;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    v13 = *(uint32_u *)&g_147c1cc00;
    if (((v13 > v3) & (v13 != 0)) == 1) {
        if (v3 == 0) {
            v14 = *(ptr_u *)&g_147c1cc08;
            v15 = 0;
        } else {
            v16 = v3;
            v15 = sub_144d9c140(8, (v16 << 4) + (v16 << 5));
            v14 = *(ptr_u *)&g_147c1cc08;
            v17 = *(uint32_u *)&g_147c1cc04;
            if (v17 != 0) {
                v18 = 0;
                do {
                    v19 = (void *)(v15 + v18);
                    if (v19 != NULL) {
                        v20 = (uint64_t)v14 + 24 + v18;
                        *(uint128_u *)v19 = *(uint128_u *)(v20 - 24);
                        *(uint32_u *)(v19 + 16) = *(uint32_u *)(v20 - 8);
                        *(uint32_u *)(v19 + 20) = *(uint32_u *)(v20 - 4);
                        *(uint128_u *)(v19 + 24) = *(uint128_u *)v20;
                        *(uint64_u *)(v19 + 37) = *(uint64_u *)(v20 + 13);
                    }
                    v18 = v18 + 48;
                } while (((uint64_t)v17 << 4) + ((uint64_t)v17 << 5) != v18);
            }
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&g_147c1cc08 = v15;
        *(uint32_u *)&g_147c1cc00 = v3;
        a1 = (uint32_t)a1;
    }
    v21 = *(uint32_u *)&g_147c1cc10;
    v22 = *(ptr_u *)&g_147c1cc18;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1808 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 1808;
    v27 = *(uint32_u *)&g_147c1cc14;
    v28 = (uint64_t)(v24 >> 4) * 1808 + (v24 & 0xf) * 112;
    if (v28 == v26) {
        if (v27 != 0) {
            return;
        }
        sub_140c626d0(); return;
    }
    v29 = (uint32_t)a1 & 0x3fffff;
    v30 = v28 + 16;
    v31 = v29;
    v32 = v23;
    do {
        v33 = *(uint32_u *)(v22 + v30 + 100) & 0x3fffff;
        if ((uint8_t)(v33 != 0x3fffff ? (uint32_t)((v31 == v33) & (v29 != 0x3fffff)) : (uint32_t)(v31 == 0x3fffff)) != 0) {
            if (v24 != v32) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1808 + (v24 & 0xf)))) break;
                    v34 = v24 + 1;
                    if (v32 == v34) {
                        v24 = v32;
                        break;
                    }
                    v24 = v34;
                }
            }
            v35 = v24 >> 4;
            v36 = v35;
            v37 = v24 & 0xf;
            for (;;) {
                v38 = v35;
                v39 = v22 + v38 * 1808;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                v42 = v41 == 0 ? 16 : ctz32(v41);
                if (v35 != v36) {
                    if (v42 == 0) {
                        v36 = v36;
                        v31 = v31;
                        break;
                    }
                    v43 = v39 + 16;
                    v44 = 0;
                    for (;;) {
                        v45 = (*(uint32_u *)v43 >> 7) & (v21 - 1);
                        *(uint32_u *)local_78 = (v36 < v45 ? v21 : 0) + (v36 - v45);
                        if (*(uint32_u *)local_78 <= v35 - v45 + (v35 >= v45 ? 0 : v21)) break;
                        v44 = v44 + 1;
                        if (v42 == v44) {
                            v46 = v42;
                            v35 = v38;
                            v36 = v36;
                            v31 = v31;
                            goto L_b44;
                        }
                        v43 = v43 + 112;
                    }
                    v47 = v37;
                    *(uint8_t *)local_78 = *(uint8_t *)(v39 + v44);
                    v48 = (uint64_t)v36 * 1808 + (uint64_t)v22;
                    *(uint8_t *)(v47 + v48) = *(uint8_t *)local_78;
                    v49 = *(v256_u *)v43;
                    v50 = *(v256_u *)(v43 + 32);
                    v51 = *(v256_u *)(v43 + 64);
                    v52 = v47 * 112 + v48;
                    *(v256_u *)(v52 + 96) = *(v256_u *)(v43 + 80);
                    *(v256_u *)(v52 + 80) = v51;
                    *(v256_u *)(v52 + 48) = v50;
                    *(v256_u *)(v52 + 16) = v49;
                    v53 = *(uint128_t *)v39;
                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    v46 = v54 != 0 ? ctz32(v54) : 16;
                    v35 = v38;
                    v31 = v31;
                } else {
                    v46 = v42;
                    v44 = v37;
                }
                v55 = v46 - 1;
                if (v55 != (uint32_t)v44) {
                    *(uint8_t *)local_78 = *(uint8_t *)(v39 + v55);
                    v56 = (uint32_t)v44;
                    *(uint8_t *)(v39 + v56) = *(uint8_t *)local_78;
                    v57 = v39 + (uint64_t)v55 * 112;
                    v58 = *(v256_u *)(v57 + 16);
                    v59 = *(v256_u *)(v57 + 48);
                    v60 = *(v256_u *)(v57 + 80);
                    v61 = v39 + v56 * 112;
                    *(v256_u *)(v61 + 96) = *(v256_u *)(v57 + 96);
                    *(v256_u *)(v61 + 80) = v60;
                    *(v256_u *)(v61 + 48) = v59;
                    *(v256_u *)(v61 + 16) = v58;
                    v35 = v35;
                    v36 = v35;
                    v37 = v55;
                } else {
                    v36 = v35;
                    v37 = v44;
                }
            L_b44:
                if ((uint32_t)v46 != 16) break;
                v35 = (v35 + 1) & (v21 - 1);
            }
            v62 = v27 - 1;
            *(uint8_t *)(v22 + (uint64_t)v36 * 1808 + v37) = 128;
            *(uint32_u *)&g_147c1cc14 = v62;
            while (v23 != v24) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1808 + (v24 & 0xf)))) {
                    v32 = v23;
                    v27 = v62;
                    goto continue_b20;
                }
                v63 = v24 + 1;
                v24 = v63;
            }
            v24 = v23;
            v32 = v23;
            v27 = v62;
        } else if (v24 == v32) {
            v32 = v24;
        } else {
            for (;;) {
                v64 = v24 + 1;
                if (v64 >= v32) {
                    if (v64 == v32) break;
                    v24 = v64;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v64 >> 4) * 1808 + (v64 & 0xf)))) {
                        v24 = v64;
                        goto continue_b20;
                    }
                    v24 = v64;
                }
            }
            v24 = v32;
        }
    continue_b20:
        v30 = (uint64_t)(v24 >> 4) * 1808 + (v24 & 0xf) * 112 + 16;
    } while (v30 != v26 + 16);
    if (v27 != 0) {
        return;
    }
    sub_140c626d0(); return;
}
