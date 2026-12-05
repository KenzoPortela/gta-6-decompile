#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a7860.h"
#include "unsorted/140004550.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fce80.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140487bd0.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/143b1ec60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

int8_t sub_1416a7860(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = sub_1416a78d0(a1);
    v2 = *(uint32_u *)&g_149df79f4;
    v3 = (uint16_t)v1;
    if (v2 <= v3) {
        return v2 > v3;
    }
    sub_1416a79a0((uint16_t)v1);
    v4 = *(uint32_u *)a1;
    if (a2 == 0) {
        v5 = v4;
    } else if (sub_1416a78f0(v4) != 0) {
        v5 = v4;
    } else {
        sub_1416a7d40(v4);
        v5 = *(uint32_u *)a1;
    }
    sub_1416a7b90(v5);
    sub_1416a7a90((uint16_t)v1);
    return v2 > v3;
}

uint32_t sub_1416a78d0(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_149df79f8) >> 2) * 0xaaaaaaab;
    return *(uint32_u *)&g_149df79f4 > v1 ? v1 : 0xffff;
}

void *sub_1416a78f0(uint32_t a1)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v4;
    uint8_t v6;
    uint16_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v7 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v7 != 0;
        } while (v7 != 0 && v7 != a1);
    }
    if (v6 != 0) {
        v8 = *(uint16_u *)(v3 + v4 * 12 + 4);
        if (*(uint32_u *)&g_149df79f4 > v8) {
            return (void *)(((uint32_t)((uint64_t)v8 * 3) << 2) + *(uint64_u *)&g_149df79f8);
        }
    }
    return NULL;
}

void sub_1416a79a0(uint16_t a1)
{
    void *v1, *v3;
    uint32_t v2, v7, v8, v10, v12, v14;
    uint16_t v4, v5;
    uint64_t v6, v9, v11;
    uint8_t v13, v15;

    v1 = *(ptr_u *)&g_149df79f8;
    v2 = *(uint32_u *)&g_149df79f4;
    v3 = ((char *)(v1)) + (uint64_t)a1 * 12;
    v4 = *(uint16_u *)(((char *)(v3)) + 10);
    v5 = *(uint16_u *)(((char *)(v3)) + 8);
    if (v2 > v5) {
        *(uint16_u *)(((char *)(v1)) + (uint64_t)v5 * 12 + 10) = v4;
    }
    if (v2 > v4) {
        v6 = (uint64_t)v1 + (uint64_t)v4 * 12 + 8;
    } else {
        v7 = *(uint32_u *)&g_149df7a28;
        if (v7 == 0) {
            return;
        }
        v8 = *(uint32_u *)v3;
        if (v8 == 0) {
            return;
        }
        v9 = *(uint64_u *)&g_149df7a30;
        v10 = v7 - 1;
        v11 = v8 & v10;
        v12 = *(uint32_u *)(v9 + v11 * 12);
        v13 = v12 != 0;
        if (((v12 == v8) | (v12 == 0)) == 0) {
            for (;;) {
                v11 = ((uint32_t)((v9 + 12 + v11 * 12 - v9) >> 2) * 0xaaaaaaab) & v10;
                v14 = *(uint32_u *)(v9 + v11 * 12);
                v15 = v14 != 0;
                v13 = v15;
                if ((v15 & (v14 != v8)) == 0) break;
            }
        }
        if (v13 == 0) {
            return;
        }
        v6 = v9 + v11 * 12 + 4;
        if (*(uint16_u *)v6 != a1) {
            return;
        }
    }
    *(uint16_u *)v6 = v5;
    return;
}

uint64_t sub_1416a7a90(uint64_t a1)
{
    void *v1, *v3;
    uint64_t v2, v6, v9;
    uint16_t v4;
    uint32_t v5, v7, v8;

    v1 = (void *)(uint64_t)(uint16_t)a1;
    if (*(uint32_u *)&g_149df79f4 <= (uint16_t)a1) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)&g_149df79f8 + (uint64_t)v1 * 12;
    *(uint32_u *)(v2 + 8) = 0xffffffff;
    *(uint32_u *)v2 = 0;
    v3 = (void *)(v2 + 6);
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = (uint32_t)v4 + 1 + ((uint16_t)((uint64_t)v4 + 1) == 0);
    v5 = *(uint32_u *)&g_149df7a04;
    if (v5 != *(uint32_u *)&g_149df7a00) {
        v6 = v5;
        v1 = *(ptr_u *)&g_149df7a08;
    } else {
        v7 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v1 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = *(uint32_u *)&g_149df7a04;
        if (v8 != 0) {
            memcpy(v1, ((void *)(*(uint64_u *)&g_149df7a08)), (uint64_t)v8 << 1);
        }
        v9 = *(uint64_u *)&g_149df7a08;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_149df7a08 = v1;
        *(uint32_u *)&g_149df7a00 = v7;
        v6 = *(uint32_u *)&g_149df7a04;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)&g_149df7a04 = v6 + 1;
    *(uint16_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v6 << 1)) = a1;
    return (uint64_t)v1;
}

void sub_1416a7b90(uint32_t a1)
{
    struct s_1416a7b90_32 *v1;
    uint32_t v2, v4, v7, v8, v11, v13, v14, v17, v18, v19;
    uint64_t v3, v5, v12, v15, v16, v21;
    void *v6, *v10;
    bool v9;
    struct class_1462b03e0 *v20;
    uint8_t local_d8[172];

    v1 = (struct s_1416a7b90_32 *)sub_143b1ec60(a1);
    if (v1->f0x8_8 == 1) {
        v2 = *(uint32_u *)&g_149df7a38;
        if (((a1 == 0) | (v2 == 0)) == 0) {
            v3 = *(uint64_u *)&g_149df7a40;
            v4 = v2 - 1;
            v5 = v4 & a1;
            v6 = (void *)(v3 + (v5 << 2));
            v7 = *(uint32_u *)v6;
            if (((v7 != a1) & (v7 != 0)) != 1) {
                if (v7 == 0) goto L_b16;
            } else {
                do {
                    v5 = (uint32_t)((v3 + 4 + (v5 << 2) - v3) >> 2) & v4;
                    v6 = (void *)(v3 + (v5 << 2));
                    v8 = *(uint32_u *)v6;
                    v9 = v8 == 0;
                } while (!v9 && v8 != a1);
                if (v9) goto L_b16;
            }
            v10 = (void *)(v3 + ((uint64_t)(v4 & (uint32_t)(((uint64_t)v6 - v3 + 4) >> 2)) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v2;
            v13 = v11;
            while (v13 != 0) {
                v14 = v12 - 1;
                v15 = (uint32_t)v12;
                v16 = v3 + ((uint64_t)(v13 & v14) << 2);
                if ((uint32_t)(((uint64_t)v6 + (((uint64_t)v6 < v16 ? v15 : 0) << 2) - v16) >> 2) >= (uint32_t)(((uint64_t)v10 + (((uint64_t)v10 >= v16 ? 0 : v15) << 2) - v16) >> 2)) {
                    v17 = v14;
                } else {
                    *(uint32_u *)v6 = v13;
                    v18 = *(uint32_u *)&g_149df7a38;
                    v3 = *(uint64_u *)&g_149df7a40;
                    v17 = v18 - 1;
                    v12 = v18;
                    v6 = v10;
                }
                v10 = (void *)(v3 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v3 + 4) >> 2) & v17) << 2));
                v19 = *(uint32_u *)v10;
                v13 = v19;
            }
            *(uint32_u *)v6 = 0;
            *(uint32_u *)&g_149df7a3c = *(uint32_u *)&g_149df7a3c - 1;
        }
    }
L_b16:
    v20 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v20 != NULL) {
        v21 = v1->f0x0_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
        *(uint32_u *)&local_d8[160] = a1;
        *(uint64_u *)&local_d8[164] = v21;
        *(uint32_u *)&local_d8[16] = 367;
        *(ptr_u *)local_d8 = (void *)&g_14652ad60;
        v20->vt->vf1(v20, local_d8, 0);
        class_146209880__dtor((struct class_146209880 *)local_d8);
    }
    return;
}

void sub_1416a7d40(uint32_t a1)
{
    uint32_t v1, v2, v6, v9, v11, v13, v14, v17, v18, v19, v20, v22, v23, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v46, v47, v50, v55, v56, v58;
    uint64_t v3, v4, v12, v15, v16, v39, v42, v43, v48, v49, v51, v52, v57;
    struct s_1416a7d40_32 *v5, *v10;
    uint8_t v7, v8;
    void *v21, *v27, *v44, *v53;
    uint128_t v24, v28, v45, v54;

    v1 = *(uint32_u *)&g_149df7a28;
    if (((a1 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = *(uint64_u *)&g_149df7a30;
        v4 = v2 & a1;
        v5 = (struct s_1416a7d40_32 *)(v3 + v4 * 12);
        v6 = v5->f0x0_32;
        v7 = v6 != 0;
        v8 = v7;
        if (((v6 != a1) & v7) == 1) {
            for (;;) {
                v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
                v5 = (struct s_1416a7d40_32 *)(v3 + v4 * 12);
                v9 = v5->f0x0_32;
                v8 = v9 != 0;
                if (v9 == 0) break;
                if (v9 == a1) break;
            }
        }
        if (v8 != 0) {
            v10 = (struct s_1416a7d40_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v5 - v3 + 12) >> 2) * 0xaaaaaaab) & v2) * 12);
            v11 = v10->f0x0_32;
            v12 = v1;
            v13 = v11;
            while (v13 != 0) {
                v14 = v12 - 1;
                v15 = (uint32_t)v12;
                v16 = v3 + (uint64_t)(v13 & v14) * 12;
                if ((uint32_t)(((uint64_t)v5 + ((uint64_t)v5 < v16 ? v15 : 0) * 12 - v16) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v10 + ((uint64_t)v10 >= v16 ? 0 : v15) * 12 - v16) >> 2) * 0xaaaaaaab) {
                    v17 = v14;
                } else {
                    v5->f0x8_32 = v10->f0x8_32;
                    v5->f0x0_64 = v10->f0x0_64;
                    v18 = *(uint32_u *)&g_149df7a28;
                    v3 = *(uint64_u *)&g_149df7a30;
                    v17 = v18 - 1;
                    v12 = v18;
                    v5 = v10;
                }
                v10 = (struct s_1416a7d40_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v10 - v3 + 12) >> 2) * 0xaaaaaaab) & v17) * 12);
                v19 = v10->f0x0_32;
                v13 = v19;
            }
            v5->f0x0_32 = 0;
            *(uint32_u *)&g_149df7a2c = *(uint32_u *)&g_149df7a2c - 1;
        }
    }
    v20 = *(uint32_u *)&g_149df7a98;
    if (v20 == 0) {
        v21 = *(ptr_u *)&g_149df7aa0;
        v22 = v20 << 4;
        v23 = v22;
    } else {
        v21 = *(ptr_u *)&g_149df7aa0;
        v24 = (uint8_t)a1 & 0x7f;
        v25 = a1 >> 7;
        for (;;) {
            v26 = v25 & (v20 - 1);
            v27 = ((char *)(v21)) + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) != a1) goto continue_1416a7f14;
                    v32 = v31 | (v26 << 4);
                    if (v32 == -1) {
                        v22 = v20 << 4;
                        v23 = v22;
                        goto L_b25;
                    }
                    v33 = v20 << 4;
                    if (v32 == v33) {
                        v23 = v32;
                        v22 = v32;
                        goto L_b25;
                    }
                    v23 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                            v22 = v33;
                            goto L_b25;
                        }
                        v34 = v23 + 1;
                        if (v33 == v34) {
                            v22 = v33;
                            v23 = v22;
                            goto L_b25;
                        }
                        v23 = v34;
                    }
                continue_1416a7f14:
                    v35 = (v30 - 1) & v30;
                    v30 = v35;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
        v22 = v20 << 4;
        v23 = v22;
    }
L_b25:
    if ((uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) == (uint64_t)(v20 << 4) * 9) {
        return;
    }
    if (v23 == v22) {
        v36 = v22 >> 4;
        v37 = v36;
        v38 = v22 & 0xf;
        v39 = v20;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) goto continue_1416a7f92;
            v40 = v23;
            v36 = v40 >> 4;
            v37 = v36;
            v38 = v40 & 0xf;
            v39 = v20;
            goto L_b36;
        continue_1416a7f92:
            v41 = v23 + 1;
            v23 = v41;
        } while (v22 != v23);
        v36 = v22 >> 4;
        v37 = v36;
        v38 = v22 & 0xf;
        v39 = v20;
    }
    for (;;) {
    L_b36:
        v42 = v36;
        v43 = v42 * 144;
        v44 = ((char *)(v21)) + v43;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
        v47 = v46 == 0 ? 16 : ctz32(v46);
        if (v36 != v37) {
            if (v47 == 0) break;
            v48 = 0;
            for (;;) {
                v49 = (uint64_t)v44 + (v48 << 3) + 16;
                v50 = (*(uint32_u *)v49 >> 7) & (uint32_t)(v39 + 0x1ffffff);
                if (v37 - v50 + (v37 < v50 ? (uint32_t)v39 : 0) <= (v36 < v50 ? (uint32_t)v39 : 0) + (v36 - v50)) break;
                v48 = v48 + 1;
                if (v47 == v48) {
                    v51 = v47;
                    goto L_b47;
                }
            }
            v52 = v38;
            v53 = ((char *)(v21)) + (uint64_t)v37 * 144;
            *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v44)) + v48);
            *(uint64_u *)(((char *)(v53)) + (v52 << 3) + 16) = *(uint64_u *)v49;
            v21 = *(ptr_u *)&g_149df7aa0;
            v44 = ((char *)(v21)) + v43;
            v54 = *(uint128_t *)v44;
            v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
            v51 = v55 == 0 ? 16 : ctz32(v55);
        } else {
            v51 = v47;
            v48 = v38;
        }
        v56 = v51 - 1;
        if (v56 != (uint32_t)v48) {
            v57 = (uint32_t)v48;
            *(uint8_t *)(((char *)(v44)) + v57) = *(uint8_t *)(((char *)(v44)) + v56);
            *(uint64_u *)(((char *)(v44)) + (v57 << 3) + 16) = *(uint64_u *)(((char *)(v44)) + ((uint64_t)v56 << 3) + 16);
            v21 = *(ptr_u *)&g_149df7aa0;
            v37 = v42;
            v38 = v56;
        } else {
            v37 = v42;
            v38 = v48;
        }
    L_b47:
        if ((uint32_t)v51 != 16) break;
        v58 = *(uint32_u *)&g_149df7a98;
        v36 = (v36 + 1) & (v58 - 1);
        v39 = v58;
    }
    *(uint8_t *)(((char *)(v21)) + (uint64_t)v37 * 144 + v38) = 128;
    *(uint32_u *)&g_149df7a9c = *(uint32_u *)&g_149df7a9c - 1;
    return;
}
