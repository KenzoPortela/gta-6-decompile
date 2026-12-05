#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9ffa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c630c0.h"

void sub_143b9ffa0(struct s_143b9ffa0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v27, v46;
    void *v2, *v9, *v15, *v23, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v6, v7, v8, v11, v12, v13, v16, v17, v21, v24, v25, v28, v49, v52, v53, v54, v55;
    uint16_t v14, v18, v22;
    struct s_143b9ffa0_32 *v19, *v20;

    v1 = a1->f0x50_32;
    v2 = (void *)a1->f0x58_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    if (a1->f0x10a_16 != 0) {
        v11 = a1->f0x100_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0xda_16 != 0) {
        v12 = a1->f0xd0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = a1->f0x90_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0x8a_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0x80_64;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(v15 + v16 + 8);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v16 = v16 + 64;
        } while ((uint32_t)v14 << 6 != v16);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
    }
    v18 = a1->f0x72_16;
    if (v18 != 0) {
        v19 = (struct s_143b9ffa0_32 *)a1->f0x68_64;
        v20 = v19;
        do {
            v21 = v20->f0x20_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v22 = v20->f0x1a_16;
            if (v22 == 0) goto continue_b45;
            v23 = (void *)v20->f0x10_64;
            v24 = 0;
            do {
                v25 = *(uint64_u *)(v23 + v24 + 8);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v24 = v24 + 64;
            } while ((uint32_t)v22 << 6 != v24);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
        continue_b45:
            v20 = (void *)v20 + 88;
        } while ((uint64_t)v20 != (uint64_t)v18 * 88 + (uint64_t)v19);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
    }
    v26 = (void *)a1->f0x58_64;
    v27 = a1->f0x50_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = v26 + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v29 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v29 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v29 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v29 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v29 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v29 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v29 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v29 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v29 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v29 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v29 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v29 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v29 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v29 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v29 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 272;
        } while ((uint64_t)v27 * 272 != v28);
        v26 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v45 = (void *)a1->f0x48_64;
    v46 = a1->f0x40_32;
    if (v46 != 0) {
        v47 = v45 + 170;
        v48 = v45;
        do {
            v49 = 0;
            v50 = v47;
            do {
                v51 = v48 + v49;
                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b102;
                *(uint8_t *)v51 = 128;
                if (*(uint16_u *)v50 != 0) {
                    v52 = *(uint64_u *)(v50 - 10);
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                }
                if (*(uint16_u *)(v50 - 16) != 0) {
                    v53 = *(uint64_u *)(v50 - 26);
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                }
                if (*(uint16_u *)(v50 - 32) != 0) {
                    v54 = *(uint64_u *)(v50 - 42);
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                }
                if (*(uint16_u *)(v50 - 48) == 0) goto continue_b102;
                v55 = *(uint64_u *)(v50 - 58);
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
            continue_b102:
                v49 = v49 + 1;
                v50 = v50 + 160;
            } while (v49 != 16);
            v48 = v48 + 2576;
            v47 = v47 + 2576;
        } while ((uint64_t)v48 != (uint64_t)v46 * 2576 + (uint64_t)v45);
        v45 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

void sub_143ba03a0(void)
{
    struct s_145c630c0_0 *v1;

    v1 = (struct s_145c630c0_0 *)sub_144d9c160(272);
    if (v1 != NULL) {
        sub_145c630c0(v1);
    }
    return;
}

void sub_143ba03d0(uint64_t a1, struct s_145c630c0_0 *a2)
{
    if (a2 != NULL) {
        sub_145c630c0(a2); return;
    }
    return;
}

void sub_143ba03e0(uint64_t a1, struct s_143b9ffa0_0 *a2)
{
    sub_143b9ffa0(a2); return;
}
