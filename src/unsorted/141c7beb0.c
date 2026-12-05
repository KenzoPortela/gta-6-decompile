#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c7beb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140301860.h"
#include "unsorted/14076b190.h"
#include "unsorted/14092c480.h"
#include "unsorted/141fc8780.h"
#include "unsorted/142bb45c0.h"
#include "unsorted/142bb4650.h"
#include "unsorted/142bb4960.h"
#include "unsorted/142bb49e0.h"
#include "unsorted/142bb4b50.h"
#include "unsorted/142bb4c90.h"
#include "unsorted/142bb4eb0.h"
#include "unsorted/142bb4f20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145953540.h"

void sub_141c7beb0(struct s_141c7beb0_0 *a1)
{
    uint64_t v1, v3, v5, v8, v14, v16, v17, v19, v23, v27, v29, v42, v44, v46, v47, v48, v49, v52;
    v256_t v2, v9, v10;
    uint8_t v4, v45;
    uint128_t v6, v7;
    void *v11, *v13, *v25, *v30, *v38, *v39, *v41, *v51, *v53;
    uint32_t v12, v15, v18, v20, v22, v24, v26, v40, v43;
    struct s_141c7beb0_32 *v21;
    struct s_141c7beb0_33 *v28;
    int64_t v31;
    int32_t v32, v34, v35, v37;
    bool v33, v36;
    uint16_t v50;
    uint8_t local_138[48];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[88];
    uint8_t local_a8[39];
    uint8_t local_81[43];
    uint8_t local_56[22];

    sub_141c7db10(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(v256_u *)&g_14633d368;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint64_u *)&local_100[8] = 0;
    *(uint32_u *)&local_100[16] = 0;
    *(uint8_t *)local_100 = 1;
    *(v256_u *)&local_100[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v2;
    *(uint64_u *)&local_a8[30] = 0xe7594a4d55514845;
    *(uint8_t *)&local_a8[38] = 1;
    v3 = 0;
    v4 = 62;
    do {
        v5 = (uint64_t)local_138 + v3;
        *(uint8_t *)(v5 + 183) = *(uint8_t *)(v5 + 144) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 38);
    ((void (*)(FD_ANYARGS))sub_1459559c0)(local_81, local_100,   &v6,   &v7);
    if (*(uint8_t *)&local_a8[38] == 1) {
        v8 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_138 + v8 + 221) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    v9 = concat256_128(v6, v7);
    v10 = v_eq32x8(v9, v9);
    *(v256_u *)((void *)a1 + 72) = v10;
    *(v256_u *)((void *)a1 + 48) = v10;
    v11 = (void *)a1 + 16;
    *(v256_u *)v11 = v10;
    v12 = *(uint32_u *)&local_100[44];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_100[48];
        v14 = 0;
        v15 = 22;
        do {
            v16 = v14 + 1;
            *(uint32_u *)(v11 + ((uint64_t)*(uint8_t *)(v13 + v14) << 2)) = v15;
            v14 = v16;
            v15 = v15 - 1;
        } while (v12 != v14);
    }
    sub_141c7d870(local_56, *(uint32_u *)&local_100[28], *(uint64_u *)&local_100[32]);
    if (*(uint16_u *)&local_100[16] != 0) {
        *(ptr_u *)&local_100[72] = a1;
        v17 = (uint64_t)local_100;
        v18 = 0;
        do {
            v19 = *(uint64_u *)(v17 + 8) + ((uint64_t)v18 << 5);
            local_104 = *(uint32_u *)v19;
            sub_141c7d1c0(a1, local_a8, &local_104);
            if (*(uint16_u *)(v19 + 24) == 0) goto continue_b19;
            v20 = *(uint32_u *)&local_a8[12];
            v21 = (struct s_141c7beb0_32 *)(v19 + 8);
            *(ptr_u *)&local_100[80] = v21;
            *(uint64_u *)&local_138[40] = (uint64_t)(v20 >> 4) * 400 + *(uint64_u *)local_a8 + (uint64_t)(v20 & 0xf) * 24 + 24;
            v22 = 0;
            do {
                v23 = v21->f0x8_64 + (uint64_t)v22 * 48;
                v24 = *(uint32_u *)v23;
                local_108 = v24;
                v25 = (void *)(v23 + 8);
                if (*(uint8_t *)v25 != 1) goto continue_b14;
                sub_141c7c5d0(*(uint64_u *)&local_138[40], local_a8, &local_108);
                v26 = *(uint32_u *)&local_a8[12];
                v27 = (uint64_t)(v26 & 0xf) * 280 + ((uint64_t)(v26 >> 4) * 4496 + *(uint64_u *)local_a8);
                if ((uint8_t)sub_141c7c390(*(uint64_u *)&local_100[80], v25, v27 + 24) == 0) {
                    v28 = *(ptr_u *)&local_138[40];
                    v29 = sub_142bb45c0(v28->f0x0_32, v28->f0x8_64, v24);
                    if ((uint32_t)v29 != -1) {
                        sub_142bb4650(*(uint64_u *)&local_138[40], (uint32_t)v29);
                    }
                } else {
                    v30 = *(ptr_u *)(v27 + 32);
                    v31 = *(int32_u *)(v27 + 28);
                    sub_141c7ca90(v30, v30 + (v31 << 3), v31, local_56);
                }
            continue_b14:
                v32 = v22 + 1;
                v33 = v32 >= v21->f0x10_16;
                v21 = v33 ? NULL : v21;
                v34 = v33 ? 0 : v32;
                v22 = v34;
            } while (v22 != 0 || v21 != NULL);
        continue_b19:
            v35 = v18 + 1;
            a1 = *(ptr_u *)&local_100[72];
            v36 = v35 >= *(uint16_u *)(v17 + 16);
            v37 = v36 ? 0 : v35;
            v17 = v36 ? 0 : v17;
            v18 = v37;
        } while (((v17 != 0) | (v18 != 0)) != 0);
    }
    v38 = (void *)a1 + 104;
    if ((void *)&local_100[56] != v38) {
        sub_141c7c9b0(v38);
        sub_141c7dec0(v38, &local_100[56]);
    }
    v39 = (void *)a1->f0x80_64;
    v40 = a1->f0x7c_32;
    if (v40 != 0) {
        v41 = v39;
        v42 = v40;
        for (;;) {
            if (*(uint64_u *)v41 != 0) {
                v43 = (uint32_t)v42 - 1;
                *(uint64_u *)v41 = 0;
                a1->f0x7c_32 = v43;
                v42 = v43;
            }
            if ((uint32_t)v42 == 0) break;
            v41 = v41 + 16;
        }
    } else {
        v42 = v40;
    }
    if (a1->f0x78_32 != 0) {
        if (v39 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39,   &v42);
        }
        a1->f0x80_64 = 0;
        a1->f0x78_32 = 0;
    }
    *(uint64_u *)&local_a8[11] = 0x100b0f01ce0b060a;
    *(uint64_u *)&local_a8[19] = 0xab11171117160611;
    *(uint64_u *)local_a8 = 0x50905fb08f4fe01;
    *(uint64_u *)&local_a8[8] = 0x1ce0b060afcc9d3;
    *(uint8_t *)&local_a8[27] = 1;
    v44 = 0;
    v45 = 111;
    do {
        v46 = (uint64_t)local_138 + v44;
        *(uint8_t *)(v46 + 172) = *(uint8_t *)(v46 + 144) + v45;
        v44 = v44 + 1;
        v45 = v45 - 1;
    } while (v44 != 27);
    sub_145955a40(&local_a8[28], (void *)a1 + 120);
    if (*(uint8_t *)&local_a8[27] == 1) {
        v47 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_138 + v47 + 199) = 0;
            v47 = v47 + 1;
        } while (v47 != 0);
    }
    sub_141c7ca10(&local_100[56]);
    *(uint32_u *)&local_100[44] = 0;
    v48 = *(uint64_u *)&local_100[48];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_100[40] = 0;
    *(uint64_u *)&local_100[48] = 0;
    *(uint32_u *)&local_100[28] = 0;
    v49 = *(uint64_u *)&local_100[32];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_100[24] = 0;
    *(uint64_u *)&local_100[32] = 0;
    v50 = *(uint16_u *)&local_100[18];
    if (v50 == 0) {
        return;
    }
    v51 = *(ptr_u *)&local_100[8];
    v52 = 0;
    do {
        v53 = v51 + v52;
        sub_141c7c330(*(uint64_u *)(v53 + 16), *(uint16_u *)(v53 + 26));
        v52 = v52 + 32;
    } while ((uint32_t)v50 << 5 != v52);
    if (v51 != NULL) {
        sub_144d9c130(v51);
    }
    return;
}

void sub_141c7c330(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_141fc8780(a1 + v1);
        if ((uint64_t)((uint32_t)a2 << 4) * 0xfffffffffffffffd + v1 != -40) {
            v1 = v1 + 48;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

int8_t sub_141c7c390(struct s_141c7c390_0 *a1, struct s_141c7c390_1 *a2, struct s_141c7c390_2 *a3)
{
    uint32_t v1, v6, v12, v31;
    void *v2, *v3, *v5, *v8, *v11, *v14, *v15, *v16, *v18, *v21, *v29, *v33;
    uint16_t v4;
    uint64_t v7, v10, v13, v22, v23, v25, v26, v28;
    int64_t v9;
    struct s_141c7c390_32 *v17;
    int32_t v19, v20, v27, v30, v32;
    struct s_141c7c390_33 *v24;

    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = v2;
        do {
            v4 = a1->f0x10_16;
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)a1->f0x8_64;
            v6 = *(uint32_u *)v3;
            v7 = v4;
            v8 = v5;
            v9 = v4;
            do {
                v10 = v7 >> 1;
                v11 = v8 + ((v10 + (v7 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v11 >= v6) {
                    v7 = v10;
                } else {
                    v7 = ~v10 + v9;
                    v8 = v11 + 48;
                }
                v9 = v7;
            } while (v9 > 0);
            if ((uint64_t)v8 == (uint64_t)v5 + ((uint32_t)((uint64_t)v4 * 3) << 4) || *(uint32_u *)v8 != v6) {
                return 0;
            }
            if ((uint8_t)sub_141c7c390(a1, v8 + 8, a3)   == 0) {
                return 0;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    }
    v12 = a2->f0x1c_32;
    if (v12 == 0) {
        v13 = v12;
        return 1;
    }
    v14 = (void *)a2->f0x20_64;
    v15 = (void *)a3 + 16;
    v16 = v14;
    v13 = v12;
    do {
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b36;
        v18 = (void *)a3->f0x8_64;
        v19 = a3->f0x4_32;
        if (v19 == 0) {
            v20 = 0;
            v21 = v18;
        } else {
            v22 = (int64_t)v19 << 3;
            v21 = v18;
            v23 = v22;
            for (;;) {
                v24 = *(ptr_u *)v21;
                v25 = VCALL(v17, 1)(v17);
                if ((uint8_t)v25 == (uint8_t)VCALL(v24, 1)(v24)   && v17->f0x8_32 == v24->f0x8_32) break;
                if (v23 == 8) {
                    v21 = v18 + v22;
                    break;
                }
                v21 = v21 + 8;
                v23 = v23 - 8;
            }
            v20 = a3->f0x4_32;
            v18 = (void *)a3->f0x8_64;
        }
        if ((uint64_t)v21 != (uint64_t)v18 + ((int64_t)v20 << 3)) {
            return 0;
        }
        if ((uint8_t)VCALL(v17, 1)(v17)   == 22 || v17->f0x8_32 == 5) {
            return 0;
        }
        if ((uint8_t)VCALL(v17, 2)(v17)   == 0) {
            return 0;
        }
        v26 = VCALL(v17, 3)(v17);
        v27 = a3->f0x4_32;
        if ((uint32_t)v27 != a3->f0x0_32) {
            v28 = (uint32_t)v27;
            v29 = (void *)a3->f0x8_64;
        } else {
            v30 = v27 / 2;
            v31 = ((uint32_t)(v27 + 1) < 3 ? 1 : v30) + v27;
            if (v31 < 33) {
                v32 = v27;
                v29 = v15;
            } else {
                v29 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v31 << 3);
                v32 = a3->f0x4_32;
            }
            if (v32 != 0) {
                memcpy(v29, a3->f0x8_64, (int64_t)v32 << 3);
            }
            v33 = (void *)a3->f0x8_64;
            if (((v33 == NULL) | (v15 == v33)) == 0) {
                sub_144d9c130(v33);
            }
            a3->f0x8_64 = (uint64_t)v29;
            a3->f0x0_32 = v31;
            v28 = a3->f0x4_32;
        }
        v13 = (int32_t)v28;
        a3->f0x4_32 = v28 + 1;
        *(uint64_u *)(v29 + (v13 << 3)) = v26;
    continue_b36:
        v16 = v16 + 8;
    } while ((uint64_t)v16 != (uint64_t)v14 + ((uint64_t)v12 << 3));
    return 1;
}

void sub_141c7c5d0(struct s_141c7c5d0_0 *a1, struct s_141c7c5d0_1 *a2, void *a3)
{
    void *v1, *v9, *v24, *v39, *v41, *v42, *v47, *v51, *v52, *v53, *v54, *v56, *v58;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v29, v44, v45, v49;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50, v57;
    int32_t v55;
    uint64_t local_88;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 4496;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 280) != v6) goto continue_141c7c684;
                        v14 = v2 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 4496 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b36;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b36:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_141c7c684:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 4496 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                v28 = (uint64_t)(v26 & 0xf) * 280 + ((uint64_t)(v26 >> 4) * 4496 + (uint64_t)v24);
                *(uint32_u *)(v28 + 16) = *(uint32_u *)a3;
                *(uint64_u *)(v28 + 32) = v28 + 40;
                *(uint64_u *)(v28 + 24) = 32;
                break;
            }
            v3 = v21;
            v4 = v2;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 4496;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 4496;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = v1;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b25;
                    v42 = (void *)a1->f0x8_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 280;
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x0_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = v42 + v46 * 4496;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v44 & 0x7f;
                    v51 = v47 + v50 * 280;
                    v52 = v51 + 40;
                    *(uint32_u *)(v51 + 16) = *(uint32_u *)v43;
                    v53 = v51 + 32;
                    *(ptr_u *)v53 = v52;
                    v54 = v51 + 24;
                    *(uint64_u *)v54 = 32;
                    v55 = *(uint32_u *)(v43 + 12);
                    if (v55 != 0) {
                        v56 = *(ptr_u *)(v43 + 16);
                        v57 = (int64_t)v55 << 3;
                        if (v55 >= 33) {
                            v58 = (void *)sub_144d9c140(8, v57);
                            if (v58 == NULL) {
                                v58 = v52;
                            }
                            *(ptr_u *)v53 = v58;
                            *(uint32_u *)v54 = v55;
                            v52 = v58;
                        }
                        memcpy(v52, v56, v57);
                        *(uint32_u *)(v51 + 28) = v55;
                    }
                    *(uint8_t *)v41 = 128;
                    sub_142bb4960(v43 + 8);
                continue_b25:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 4496;
            } while ((uint64_t)v39 != (uint64_t)v4 * 4496 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_141c7c9b0(struct s_141c7c9b0_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    do {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    } while (v3 != 0);
    return;
}

void sub_141c7ca10(struct s_141c7ca10_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7;

    v1 = a1->f0x4_32;
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141c7ca90(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v11, v12, v13, v17, v21, v23, v26, v30, v35, v39, v42, v43, v47, v51, v53, v55, v57,
        v58, v59, v61, v62, v63, v64, v65, v70, v75;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v14, *v32, *v41, *v44, *v54, *v56, *v60, *v66, *v67, *v72, *v73,
        *v77;
    int64_t v3, v4, v8;
    struct s_141c7ca90_32 *v15, *v20, *v46, *v50;
    struct s_141c7ca90_33 *v16, *v19, *v25, *v28, *v33, *v34, *v37, *v38, *v45, *v49;
    uint8_t v18, v22, v27, v31, v36, v40, v48, v52, v71, v76;
    struct s_141c7ca90_34 *v24, *v29;
    struct s_141c7ca90_35 *v68;
    struct s_141c7ca90_36 *v69;
    struct s_141c7ca90_37 *v74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        do {
            local_60 = (uint64_t)a2;
            local_68 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_142bb49e0(a1, v3, v1 >> 3, local_58, a4);
                    a1 = (void *)local_68;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = local_60 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                local_60 = local_60 - 8;
                for (;;) {
                    v5 = (void *)local_60;
                    v4 = v4 - 8;
                    *(uint64_u *)local_58 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_142bb49e0(a1, 0, v4 >> 3, local_58, a4);
                    a1 = (void *)local_68;
                    local_60 = (uint64_t)v5 - 8;
                    if (v4 <= 8) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_58[16] = a3;
            *(ptr_u *)&local_58[8] = v2;
            v6 = a1 + (v1 >> 4 << 3);
            v7 = a2 - 8;
            v8 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = a1;
                v10 = v7;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v9 = a1 + v12;
                v13 = v11 >> 3 << 4;
                sub_142bb4b50(a1, v9, a1 + v13, a4);
                sub_142bb4b50(v6 - v12, v6, v6 + v12, a4);
                v10 = v7 - v12;
                sub_142bb4b50(v7 - v13, v10, v7, a4);
            }
            sub_142bb4b50(v9, v6, v10, a4);
            a2 = v6;
            for (;;) {
                v14 = a2 - 8;
                v15 = *(ptr_u *)v14;
                v16 = *(ptr_u *)a2;
                v17 = VCALL(v15, 1)(v15);
                if ((uint8_t)v17 != (uint8_t)VCALL(v16, 1)(v16)) {
                    v18 = *(uint8_t *)(a4 + (uint8_t)VCALL(v15, 1)(v15));
                    if (v18 < *(uint8_t *)(a4 + (uint8_t)VCALL(v16, 1)(v16))) break;
                } else if ((int32_t)v15->f0x8_32 < (int32_t)v16->f0x8_32) break;
                v19 = *(ptr_u *)a2;
                v20 = *(ptr_u *)v14;
                v21 = VCALL(v19, 1)(v19);
                if ((uint8_t)v21 != (uint8_t)VCALL(v20, 1)(v20)) {
                    v22 = *(uint8_t *)(a4 + (uint8_t)VCALL(v19, 1)(v19));
                    if (v22 < *(uint8_t *)(a4 + (uint8_t)VCALL(v20, 1)(v20))) break;
                    v23 = local_68;
                } else {
                    if ((int32_t)v19->f0x8_32 < (int32_t)v20->f0x8_32) break;
                    v23 = local_68;
                }
                if ((uint64_t)v14 <= v23) {
                    a2 = v14;
                    break;
                }
                a2 = v14;
            }
            for (;;) {
                v6 = v6 + 8;
                if ((uint64_t)v6 >= local_60) break;
                v24 = *(ptr_u *)v6;
                v25 = *(ptr_u *)a2;
                v26 = VCALL(v24, 1)(v24);
                if ((uint8_t)v26 != (uint8_t)VCALL(v25, 1)(v25)) {
                    v27 = *(uint8_t *)(a4 + (uint8_t)VCALL(v24, 1)(v24));
                    if (v27 < *(uint8_t *)(a4 + (uint8_t)VCALL(v25, 1)(v25))) break;
                } else if ((int32_t)v24->f0x8_32 < (int32_t)v25->f0x8_32) break;
                v28 = *(ptr_u *)a2;
                v29 = *(ptr_u *)v6;
                v30 = VCALL(v28, 1)(v28);
                if ((uint8_t)v30 != (uint8_t)VCALL(v29, 1)(v29)) {
                    v31 = *(uint8_t *)(a4 + (uint8_t)VCALL(v28, 1)(v28));
                    if (v31 < *(uint8_t *)(a4 + (uint8_t)VCALL(v29, 1)(v29))) break;
                } else if ((int32_t)v28->f0x8_32 < (int32_t)v29->f0x8_32) break;
            }
            local_70 = (uint64_t)v6;
            v32 = a2;
            for (;;) {
                if ((uint64_t)v6 < local_60) {
                    v33 = *(ptr_u *)a2;
                    v34 = *(ptr_u *)v6;
                    v35 = VCALL(v33, 1)(v33);
                    if ((uint8_t)v35 != (uint8_t)VCALL(v34, 1)(v34)) {
                        v36 = *(uint8_t *)(a4 + (uint8_t)VCALL(v33, 1)(v33));
                        if (v36 < *(uint8_t *)(a4 + (uint8_t)VCALL(v34, 1)(v34))) goto L_b37;
                    } else if ((int32_t)v33->f0x8_32 < (int32_t)v34->f0x8_32) goto L_b37;
                    v37 = *(ptr_u *)v6;
                    v38 = *(ptr_u *)a2;
                    v39 = VCALL(v37, 1)(v37);
                    if ((uint8_t)v39 != (uint8_t)VCALL(v38, 1)(v38)) {
                        v40 = *(uint8_t *)(a4 + (uint8_t)VCALL(v37, 1)(v37));
                        if (v40 < *(uint8_t *)(a4 + (uint8_t)VCALL(v38, 1)(v38))) goto L_b39;
                    } else if ((int32_t)v37->f0x8_32 < (int32_t)v38->f0x8_32) goto L_b39;
                    v41 = (void *)local_70;
                    if (v6 != v41) {
                        v42 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = *(uint64_u *)v6;
                        *(uint64_u *)v6 = v42;
                    }
                    local_70 = (uint64_t)v41 + 8;
                L_b37:
                    v6 = v6 + 8;
                    continue;
                }
            L_b39:
                v43 = local_68;
                if ((uint64_t)v32 <= v43) {
                    v44 = v32;
                } else {
                    for (;;) {
                        v45 = *(ptr_u *)a2;
                        v44 = v32 - 8;
                        v46 = *(ptr_u *)v44;
                        v47 = VCALL(v46, 1)(v46);
                        if ((uint8_t)v47 != (uint8_t)VCALL(v45, 1)(v45)) {
                            v48 = *(uint8_t *)(a4 + (uint8_t)VCALL(v46, 1)(v46));
                            if (v48 >= *(uint8_t *)(a4 + (uint8_t)VCALL(v45, 1)(v45))) goto L_b42;
                        } else if ((int32_t)v46->f0x8_32 >= (int32_t)v45->f0x8_32) goto L_b42;
                        v43 = local_68;
                        goto continue_b50;
                    L_b42:
                        v49 = *(ptr_u *)a2;
                        v50 = *(ptr_u *)v44;
                        v51 = VCALL(v49, 1)(v49);
                        if ((uint8_t)v51 != (uint8_t)VCALL(v50, 1)(v50)) {
                            v52 = *(uint8_t *)(a4 + (uint8_t)VCALL(v49, 1)(v49));
                            v53 = VCALL(v50, 1)(v50);
                            v43 = local_68;
                            if (v52 < *(uint8_t *)(a4 + (uint8_t)v53)) break;
                        } else {
                            v43 = local_68;
                            if ((int32_t)v49->f0x8_32 < (int32_t)v50->f0x8_32) break;
                        }
                        v54 = a2 - 8;
                        if (v32 == a2) {
                            a2 = v54;
                        } else {
                            v55 = *(uint64_u *)v54;
                            *(uint64_u *)v54 = *(uint64_u *)v44;
                            *(uint64_u *)v44 = v55;
                            a2 = v54;
                        }
                    continue_b50:
                        if ((uint64_t)v44 <= v43) goto L_b54;
                        v32 = v44;
                    }
                    v44 = v32;
                }
            L_b54:
                v2 = (void *)local_60;
                if (v6 == v2 && (uint64_t)v44 == v43) break;
                if ((uint64_t)v44 == v43) {
                    v56 = (void *)local_70;
                    if (v56 != v6) {
                        v57 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v56;
                        *(uint64_u *)v56 = v57;
                    }
                    v58 = *(uint64_u *)v6;
                    v59 = *(uint64_u *)a2;
                    local_70 = (uint64_t)v56 + 8;
                    *(uint64_u *)a2 = v58;
                    *(uint64_u *)v6 = v59;
                    v6 = v6 + 8;
                    a2 = a2 + 8;
                    v32 = v44;
                } else {
                    v32 = v44 - 8;
                    if (v6 == v2) {
                        v60 = a2 - 8;
                        v61 = *(uint64_u *)v60;
                        if (v44 != a2) {
                            v62 = *(uint64_u *)v32;
                            *(uint64_u *)v32 = v61;
                            *(uint64_u *)v60 = v62;
                            v61 = v62;
                        }
                        v63 = local_70 - 8;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = v61;
                        local_70 = v63;
                        a2 = v60;
                    } else {
                        v64 = *(uint64_u *)v6;
                        *(uint64_u *)v6 = *(uint64_u *)v32;
                        *(uint64_u *)v32 = v64;
                        v6 = v6 + 8;
                    }
                }
            }
            v65 = *(uint64_u *)&local_58[16];
            a1 = (void *)local_70;
            a3 = (v65 >> 2) + (v65 >> 1);
            if ((int64_t)((uint64_t)a2 - v43) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_141c7ca90(a1, v2, a3, a4);
                a1 = (void *)local_68;
                local_70 = (uint64_t)a1;
                v2 = a2;
            } else {
                sub_141c7ca90(v43, a2, a3, a4);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_70 = (uint64_t)a1;
    }
    if (local_70 == (uint64_t)a2) {
        return;
    }
    v66 = (void *)(local_70 + 8);
    if (v66 == a2) {
        return;
    }
    v67 = (void *)local_70;
    do {
        v68 = *(ptr_u *)(v67 + 8);
        v69 = *(ptr_u *)local_70;
        v70 = VCALL(v68, 1)(v68);
        if ((uint8_t)v70 != (uint8_t)VCALL(v69, 1)(v69)) {
            v71 = *(uint8_t *)(a4 + (uint8_t)VCALL(v68, 1)(v68));
            if (v71 >= *(uint8_t *)(a4 + (uint8_t)VCALL(v69, 1)(v69))) {
                v72 = v66;
                goto L_b74;
            }
        } else if ((int32_t)v68->f0x8_32 >= (int32_t)v69->f0x8_32) {
            v72 = v66;
            goto L_b74;
        }
        v72 = (void *)local_70;
        sub_140301860(v72, v66, v67 + 16);
        goto continue_b81;
        for (;;) {
        L_b74:
            v73 = v72 - 8;
            v74 = *(ptr_u *)v73;
            v75 = VCALL(v68, 1)(v68);
            if ((uint8_t)v75 != (uint8_t)VCALL(v74, 1)(v74)) {
                v76 = *(uint8_t *)(a4 + (uint8_t)VCALL(v68, 1)(v68));
                if (v76 >= *(uint8_t *)(a4 + (uint8_t)VCALL(v74, 1)(v74))) break;
            } else if ((int32_t)v68->f0x8_32 >= (int32_t)v74->f0x8_32) break;
            *(uint64_u *)v72 = *(uint64_u *)v73;
            v72 = v73;
        }
    continue_b81:
        v77 = v66 + 8;
        *(ptr_u *)v72 = v68;
        v67 = v66;
        v66 = v77;
    } while (v66 != a2);
    return;
}

uint64_t sub_141c7d1c0(struct s_141c7d1c0_0 *a1, struct s_141c7d1c0_1 *a2, void *a3)
{
    void *v1, *v9, *v24, *v40, *v42, *v55, *v56, *v57, *v60, *v71, *v74, *v75, *v77, *v78, *v83, *v87,
        *v88, *v89, *v90, *v92, *v94, *v95;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v30, v44, v45, v48, v53, v58, v59, v62, v73, v80, v81, v85;
    uint8_t v7;
    uint128_t v10, v52, v84;
    uint64_t v16, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v49, v50, v51, v54,
        v63, v64, v65, v66, v67, v68, v69, v70, v72, v76, v79, v82, v86, v93, v96;
    struct s_141c7d1c0_32 *v46, *v47, *v61;
    int32_t v91;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_e0 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_141c7d287;
                        v14 = v2 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b58;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b58:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return v16;
                    continue_141c7d287:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                v28 = v26 & 0xf;
                v29 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v24 + v28 * 24;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
                *(uint128_u *)(v29 + 24) = 0;
                v16 = v28 * 3;
                break;
            }
            v3 = v21;
            v4 = v2;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v1;
            do {
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b16;
                    v43 = (uint64_t)v40 + 16 + v41 * 24;
                    v44 = *(uint32_u *)v43;
                    local_e8 = v43;
                    v45 = a1->f0x0_32;
                    v46 = (struct s_141c7d1c0_32 *)(v43 + 8);
                    v47 = (struct s_141c7d1c0_32 *)(v43 + 12);
                    v48 = (v45 - 1) & (v44 >> 7);
                    v49 = v45;
                    do {
                        v50 = v48;
                        v51 = a1->f0x8_64 + v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b47;
                        v54 = ctz32(v53);
                        v55 = (void *)(v51 + v54 * 24);
                        v56 = v55 + 16;
                        *(uint8_t *)(v51 + v54) = (uint8_t)v44 & 0x7f;
                        *(uint32_u *)v56 = *(uint32_u *)v43;
                        v57 = v55 + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = v47->f0x0_32;
                        v59 = v46->f0x0_32;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(v55 + 28) = v58;
                            v47->f0x0_32 = 0;
                            v60 = (void *)(v43 + 16);
                            *(uint64_u *)(v55 + 32) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v46;
                        } else {
                            local_d8 = (uint64_t)v56;
                            if (v58 < 14) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = (uint64_t)v62 * 4496;
                            v70 = sub_144d9c140(16, v69);
                            v71 = v55 + 32;
                            *(uint64_u *)v71 = v70;
                            if (v70 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 4496;
                            } while (v69 != v72);
                            v73 = v46->f0x0_32;
                            if (v73 != 0) {
                                v74 = *(ptr_u *)(v43 + 16);
                                v75 = v74;
                                do {
                                    v76 = 0;
                                    do {
                                        v77 = v75 + v76;
                                        if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b39;
                                        v78 = *(ptr_u *)v71;
                                        v79 = (uint64_t)v75 + 16 + v76 * 280;
                                        v80 = *(uint32_u *)v79;
                                        v81 = *(uint32_u *)v57 - 1;
                                        v82 = (v80 >> 7) & v81;
                                        for (;;) {
                                            v83 = v78 + v82 * 4496;
                                            v84 = *(uint128_t *)v83;
                                            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                            if (v85 != 0) break;
                                            v82 = ((uint32_t)v82 + 1) & v81;
                                        }
                                        v86 = ctz32(v85);
                                        *(uint8_t *)(v83 + v86) = (uint8_t)v80 & 0x7f;
                                        v87 = v83 + v86 * 280;
                                        v88 = v87 + 40;
                                        *(uint32_u *)(v87 + 16) = *(uint32_u *)v79;
                                        v89 = v87 + 32;
                                        *(ptr_u *)v89 = v88;
                                        v90 = v87 + 24;
                                        *(uint64_u *)v90 = 32;
                                        v91 = *(uint32_u *)(v79 + 12);
                                        if (v91 != 0) {
                                            v92 = *(ptr_u *)(v79 + 16);
                                            v93 = (int64_t)v91 << 3;
                                            if (v91 >= 33) {
                                                v94 = (void *)sub_144d9c140(8, v93);
                                                if (v94 == NULL) {
                                                    v94 = v88;
                                                }
                                                *(ptr_u *)v89 = v94;
                                                *(uint32_u *)v90 = v91;
                                                v88 = v94;
                                            }
                                            memcpy(v88, v92, v93);
                                            *(uint32_u *)(v87 + 28) = v91;
                                        }
                                        *(uint8_t *)v77 = 128;
                                        sub_142bb4960(v79 + 8);
                                    continue_b39:
                                        v76 = v76 + 1;
                                    } while (v76 != 16);
                                    v75 = v75 + 4496;
                                } while ((uint64_t)v75 != (uint64_t)v73 * 4496 + (uint64_t)v74);
                            }
                            *(uint32_u *)(v55 + 28) = v47->f0x0_32;
                            v61 = v47;
                        }
                        v61->f0x0_32 = 0;
                        *(uint8_t *)v42 = 128;
                        sub_142bb4c90(v46);
                        v95 = (void *)(v43 + 16);
                        v96 = *(uint64_u *)v95;
                        if (v96 != 0) {
                            sub_144d9c130(v96);
                        }
                        *(uint64_u *)v95 = 0;
                        v48 = v50;
                        v49 = a1->f0x0_32;
                    continue_b47:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b16:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return v16;
}

void sub_141c7d870(void *a1, uint32_t a2, struct s_141c7d870_2 *a3)
{
    struct s_141c7d870_2 *v1, *v6;
    int32_t v2, v3, v18;
    uint64_t v4, v7, v9, v23, v25, v26, v28, v30, v31;
    void *v5, *v10, *v14, *v20, *v21, *v22, *v29;
    uint32_t v8, v11, v12, v17, v27;
    uint8_t v13, v15, v16, v24;
    int64_t v19;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[86];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint128_t *)&local_98[64] = 0;
    *(uint64_u *)local_a8 = 32;
    *(uint64_u *)&local_98[78] = 0;
    if (a2 != 0) {
        v1 = a3;
        do {
            v2 = *(uint32_u *)&local_a8[4];
            if ((uint32_t)v2 == *(uint32_u *)local_a8) {
                v3 = v2 / 2;
                sub_142bb4eb0(local_a8, (uint32_t)(((uint32_t)(v2 + 1) < 3 ? 1 : v3) + v2));
                v4 = *(uint32_u *)&local_a8[4];
            } else {
                v4 = (uint32_t)v2;
            }
            v5 = *(ptr_u *)&local_a8[8];
            *(uint32_u *)&local_a8[4] = v4 + 1;
            *(uint16_u *)(v5 + ((int64_t)(int32_t)v4 << 1)) = v1->f0x0_16;
            v6 = (void *)v1 + 2;
            *(uint8_t *)(local_f8 + v1->f0x1_8 + 160) = 1;
            v1 = v6;
        } while ((uint64_t)v1 != (uint64_t)a3 + ((uint64_t)a2 << 1));
    }
    *(ptr_u *)&local_d8[8] = local_c8;
    *(uint64_u *)local_d8 = 32;
    v7 = 0;
    do {
        if (*(uint8_t *)(local_f8 + v7 + 160) != 0) goto continue_b6;
        v8 = *(uint32_u *)&local_d8[4];
        if (v8 == *(uint32_u *)local_d8) {
            sub_142bb4f20(local_d8, (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = *(uint32_u *)&local_d8[4];
        } else {
            v9 = v8;
        }
        v10 = *(ptr_u *)&local_d8[8];
        *(uint32_u *)&local_d8[4] = v9 + 1;
        *(uint8_t *)(v10 + (uint32_t)v9) = v7;
    continue_b6:
        v7 = v7 + 1;
    } while (v7 != 22);
    v11 = *(uint32_u *)&local_d8[4];
    v12 = v11;
    v13 = 0;
    while (v12 != 0) {
        v14 = *(ptr_u *)&local_d8[8];
        v15 = *(uint8_t *)v14;
        memmove(v14, v14 + 1, (uint64_t)v12 - 1);
        v16 = v13 + 1;
        v17 = *(uint32_u *)&local_d8[4] - 1;
        *(uint32_u *)&local_d8[4] = v17;
        *(uint8_t *)(a1 + v15) = v16;
        v18 = *(uint32_u *)&local_a8[4];
        if (v18 > 0) {
            v19 = v18;
            for (;;) {
                v20 = *(ptr_u *)&local_a8[8];
                v21 = v20 + (v19 << 1);
                v22 = v21 - 2;
                if (*(uint8_t *)v22 != v15) goto continue_b22;
                v23 = *(int32_u *)&local_a8[4];
                v24 = *(uint8_t *)(v21 - 1);
                v25 = (uint64_t)v20 + (v23 << 1) - 2;
                if (v25 != (uint64_t)v22) {
                    *(uint16_u *)v22 = *(uint16_u *)v25;
                    v23 = *(uint32_u *)&local_a8[4];
                    v20 = *(ptr_u *)&local_a8[8];
                }
                *(uint32_u *)&local_a8[4] = (uint32_t)v23 - 1;
                if ((uint32_t)v23 != 1) {
                    v26 = 0;
                    do {
                        if (*(uint8_t *)(v20 + v26 + 1) == v24) goto continue_b22;
                        v26 = v26 + 2;
                    } while ((uint64_t)(((int64_t)(int32_t)v23 << 1) - 2) != v26);
                }
                v27 = *(uint32_u *)&local_d8[4];
                if (v27 == *(uint32_u *)local_d8) {
                    sub_142bb4f20(local_d8, (v27 > 1 ? v27 >> 1 : 1) + v27);
                    v28 = *(uint32_u *)&local_d8[4];
                } else {
                    v28 = v27;
                }
                v29 = *(ptr_u *)&local_d8[8];
                *(uint32_u *)&local_d8[4] = v28 + 1;
                *(uint8_t *)(v29 + (uint32_t)v28) = v24;
            continue_b22:
                if (v19 > 1) {
                    v19 = v19 - 1;
                } else {
                    break;
                }
            }
            v12 = *(uint32_u *)&local_d8[4];
        } else {
            v12 = v17;
        }
        v13 = v16;
    }
    *(uint32_u *)&local_d8[4] = 0;
    v30 = *(uint64_u *)&local_d8[8];
    if ((uint64_t)local_c8 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_a8[4] = 0;
    v31 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    return;
}

void sub_141c7db10(struct s_141c7db10_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_142bb4c90(v4 + 24);
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_142bb4c90(v4 + 48);
            v8 = v4 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_142bb4c90(v4 + 72);
            v11 = v4 + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint64_u *)v11 = 0;
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_142bb4c90(v4 + 96);
            v14 = v4 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)v14 = 0;
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_142bb4c90(v4 + 120);
            v17 = v4 + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_142bb4c90(v4 + 144);
            v20 = v4 + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)v20 = 0;
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_142bb4c90(v4 + 168);
            v23 = v4 + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v23 = 0;
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_142bb4c90(v4 + 192);
            v26 = v4 + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_142bb4c90(v4 + 216);
            v29 = v4 + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint64_u *)v29 = 0;
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_142bb4c90(v4 + 240);
            v32 = v4 + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint64_u *)v32 = 0;
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_142bb4c90(v4 + 264);
            v35 = v4 + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_142bb4c90(v4 + 288);
            v38 = v4 + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint64_u *)v38 = 0;
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            sub_142bb4c90(v4 + 312);
            v41 = v4 + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            sub_142bb4c90(v4 + 336);
            v44 = v4 + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)v44 = 0;
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            sub_142bb4c90(v4 + 360);
            v47 = v4 + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint64_u *)v47 = 0;
        }
        v49 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        sub_142bb4c90(v4 + 384);
        v50 = v4 + 392;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_141c7dec0(struct s_141c7dec0_0 *a1, struct s_141c7dec0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v31, v33, v35, v38;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v19, v22, v23, v25, v27, v28, v34, v36, v40;
    void *v13, *v39, *v41;
    uint128_t v14, v17;
    v256_t v15, v16, v18, v20, v21, v24, v26, v29, v30;
    struct s_141c7dec0_32 *v32;
    struct s_141c7dec0_33 *v37;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
        a1->f0x8_64 = (uint64_t)v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v12;
        v15 = zext256_64((uint64_t)v12 - 1);
        v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
        v17 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
        v18 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        do {
            v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
            v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v14);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + 24) = 0;
            }
            v24 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v25 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)(v13 + 48) = 0;
            }
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + 72) = 0;
            }
            v26 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v14);
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + 96) = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + 120) = 0;
            }
            v29 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
            v30 = concat256_128(v_truncsats32to16x8(v29), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + 168) = 0;
            }
            v19 = v19 + 8;
            v13 = v13 + 192;
        } while ((((uint64_t)v12 + 7) & 0xfffffffffffffff8) != v19);
        v31 = a2->f0x4_32;
        if (v31 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v31;
    }
    v32 = (struct s_141c7dec0_32 *)a2->f0x8_64;
    do {
        v33 = v32->f0x0_32;
        if (v33 == 0) goto continue_b35;
        v34 = a1->f0x8_64;
        v35 = a1->f0x0_32 - 1;
        v36 = v35 & v33;
        v37 = (struct s_141c7dec0_33 *)(v34 + v36 * 24);
        if (v37->f0x0_32 != 0) {
            do {
                v36 = ((uint32_t)((v34 + 24 + v36 * 24 - v34) >> 3) * 0xaaaaaaab) & v35;
                v37 = (struct s_141c7dec0_33 *)(v34 + v36 * 24);
            } while (v37->f0x0_32 != 0);
        }
        v37->f0x0_32 = v33;
        *(uint128_u *)&v37->f0x8_32 = 0;
        v38 = v32->f0xc_32;
        if (v38 != 0) {
            v39 = (void *)v32->f0x10_64;
            v40 = (uint64_t)v38 << 2;
            v41 = (void *)sub_144d9c140(4, v40);
            v37->f0x10_64 = (uint64_t)v41;
            if (v41 == NULL) {
                __trap("bp");
            }
            v37->f0x8_32 = v38;
            memcpy(v41, v39, v40);
            v37->f0xc_32 = v38;
        }
        v10 = v10 - 1;
    continue_b35:
        v32 = (void *)v32 + 24;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}
