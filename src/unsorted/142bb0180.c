#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb0180.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/1416aa610.h"
#include "unsorted/144d9a260.h"

void sub_142bb0180(void *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24;
    uint64_t v2, v8, v25, v26;
    uint32_t v7;

    v1 = a1;
    do {
        v2 = 488;
        do {
            v3 = v1 + v2;
            v4 = v3 - 16;
            v5 = *(ptr_u *)v4;
            v6 = v3 - 24;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v9 = v5 + v8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                        *(uint8_t *)v9 = 128;
                    }
                    v10 = v9 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                        *(uint8_t *)v10 = 128;
                    }
                    v11 = v9 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                    }
                    v12 = v9 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v9 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v9 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v9 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v9 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v9 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v9 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v9 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v9 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v9 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v9 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v9 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v9 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v8 = v8 + 144;
                } while (((uint64_t)v7 << 4) + ((uint64_t)v7 << 7) != v8);
                v5 = *(ptr_u *)v4;
            }
            *(uint32_u *)(v3 - 20) = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v4 = 0;
            if (*(uint16_u *)(v3 - 30) != 0) {
                v25 = *(uint64_u *)(v3 - 40);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
            if (*(uint16_u *)(v3 - 54) == 0) goto continue_b46;
            v26 = *(uint64_u *)(v3 - 64);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b46:
            v2 = v2 - 120;
        } while (v2 != 8);
        v1 = v1 + 488;
    } while ((uint64_t)v1 != (uint64_t)a2 * 488 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_142bb0320(void)
{
    struct s_142bb0320_32 *v1;

    v1 = (struct s_142bb0320_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_8 = 1;
    }
    return;
}

uint128_t sub_142bb0360(uint128_t a1, struct s_142bb0360_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_8 = 1;
        a1 = 0;
    }
    return a1;
}

void sub_142bb0380(uint64_t a1, struct s_142bb0380_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67;
    uint32_t v3;
    uint64_t v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68, v69;

    v1 = a2->f0x32_16;
    if (v1 != 0) {
        sub_142bb0180(a2->f0x28_64, v1);
    }
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x10_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = v5 + 24;
                *(uint8_t *)v5 = 128;
                sub_140c7bd70(v6);
                v7 = v5 + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = v5 + 48;
                *(uint8_t *)v9 = 128;
                sub_140c7bd70(v10);
                v11 = v5 + 56;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = v5 + 72;
                *(uint8_t *)v13 = 128;
                sub_140c7bd70(v14);
                v15 = v5 + 80;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = v5 + 96;
                *(uint8_t *)v17 = 128;
                sub_140c7bd70(v18);
                v19 = v5 + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = v5 + 120;
                *(uint8_t *)v21 = 128;
                sub_140c7bd70(v22);
                v23 = v5 + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = v5 + 144;
                *(uint8_t *)v25 = 128;
                sub_140c7bd70(v26);
                v27 = v5 + 152;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = v5 + 168;
                *(uint8_t *)v29 = 128;
                sub_140c7bd70(v30);
                v31 = v5 + 176;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = v5 + 192;
                *(uint8_t *)v33 = 128;
                sub_140c7bd70(v34);
                v35 = v5 + 200;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                v38 = v5 + 216;
                *(uint8_t *)v37 = 128;
                sub_140c7bd70(v38);
                v39 = v5 + 224;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                v42 = v5 + 240;
                *(uint8_t *)v41 = 128;
                sub_140c7bd70(v42);
                v43 = v5 + 248;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                v46 = v5 + 264;
                *(uint8_t *)v45 = 128;
                sub_140c7bd70(v46);
                v47 = v5 + 272;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                v50 = v5 + 288;
                *(uint8_t *)v49 = 128;
                sub_140c7bd70(v50);
                v51 = v5 + 296;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                v54 = v5 + 312;
                *(uint8_t *)v53 = 128;
                sub_140c7bd70(v54);
                v55 = v5 + 320;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                v58 = v5 + 336;
                *(uint8_t *)v57 = 128;
                sub_140c7bd70(v58);
                v59 = v5 + 344;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)v58 = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                v62 = v5 + 360;
                *(uint8_t *)v61 = 128;
                sub_140c7bd70(v62);
                v63 = v5 + 368;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)v62 = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b68;
            v66 = v5 + 384;
            *(uint8_t *)v65 = 128;
            sub_140c7bd70(v66);
            v67 = v5 + 392;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v66 = 0;
            *(uint64_u *)v67 = 0;
        continue_b68:
            v4 = v4 + 400;
        } while ((uint64_t)v3 * 400 != v4);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1416aa610(a2);
    v69 = a2->f0x8_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    a2->f0x8_64 = 0;
    return;
}
