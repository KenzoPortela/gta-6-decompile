#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b24ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037f30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057970.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/1400c7110.h"
#include "unsorted/140101200.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403db270.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406132b0.h"
#include "unsorted/14068df40.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/1415003e0.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141a7bd10.h"
#include "unsorted/141d54ce0.h"
#include "unsorted/142b24920.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145458010.h"
#include "unsorted/1457c2d30.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145b1d950.h"
#include "unsorted/145b24d10.h"

uint64_t sub_142b24ce0(struct s_142b24ce0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v7, v8;
    uint64_t v4, v6;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v5 = ((char *)(v5)) + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    for (;;) {
        v6 = (uint32_t)v4;
        if (*(uint32_u *)(((char *)(v3)) + (v6 << 4)) != 0) break;
        v7 = (uint32_t)v4 + 1;
        if (v2 == v7) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v4 = v7;
    }
    if ((uint32_t)v4 == v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    for (;;) {
        sub_1403db270(((void *)(*(uint64_u *)(((char *)(v3)) + (v6 << 4) + 8))));
        if ((uint32_t)v4 == v2) {
            v6 = v2;
            v8 = v2;
            goto continue_b16;
        }
        v8 = (uint32_t)v4 + 1;
        for (;;) {
            if (v8 >= v2) {
                if (v8 == v2) break;
            } else {
                v6 = v8;
                if (*(uint32_u *)(((char *)(v3)) + (v6 << 4)) != 0) goto continue_b16;
            }
            v8 = v8 + 1;
        }
        v6 = v2;
        v8 = v2;
    continue_b16:
        if ((v6 << 4) + (uint64_t)v3 == ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v4 = v8;
    }
}

void sub_142b24dc0(struct s_142b24dc0_0 *a1)
{
    struct s_142b24dc0_32 *v1;
    uint32_t v2, v11, v13, v14;
    uint64_t v3, v6, v16;
    struct s_142b24dc0_33 *v4, *v15;
    void *v5, *v9, *v10;
    uint8_t v7;
    uint16_t v8;
    struct s_142b24dc0_34 *v12;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff0000028a;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 650) {
            v4 = ((struct s_14041bc50_35 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    for (;;) {
        if (v4->f0x94_32 == -1) {
            a1->f0x48_8 = a1->f0x48_8 | 8;
            break;
        }
        sub_1457c2d30(((struct s_140ddc690_0 *)(local_f8)));
        v7 = (uint8_t)sub_145b24d10(v4, ((uint64_t)(local_f8)));
        if (v7 != 0) {
            v8 = *(uint16_u *)&local_f8[16];
            if (v8 != 0) {
                v9 = *(ptr_u *)&local_f8[8];
                v10 = v9;
                do {
                    v11 = *(uint32_u *)v10;
                    if ((uint8_t)sub_14093e910() != 0) {
                        if ((uint8_t)sub_1433397d0(v11) != 0) goto continue_b14;
                    }
                    if (sub_14093e950(((struct s_14093e950_0 *)(a1)), v11) == 0) {
                        if (sub_142b24f80(((struct s_14093e950_0 *)(a1)), v11) == 0) break;
                    }
                continue_b14:
                    v10 = ((char *)(v10)) + 4;
                } while ((uint64_t)v10 != (uint64_t)v9 + ((uint64_t)v8 << 2));
            }
            v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v13 = v12->f0x4_32;
            v14 = v4->f0x94_32 + 1;
            for (;;) {
                if (v14 >= v13) break;
                v15 = (struct s_142b24dc0_33 *)(v12->f0x8_64 + (uint64_t)v14 * 192);
                if (v15->f0x90_32 == v4->f0x90_32) {
                    v4 = v15;
                    goto L_b20;
                }
                v14 = v14 + 1;
            }
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v12)) + 96));
        }
    L_b20:
        if (*(uint16_u *)&local_f8[18] == 0) goto continue_b23;
        v16 = *(uint64_u *)&local_f8[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    continue_b23:
        if (v7 == 0) break;
    }
    return;
}

uint64_t sub_142b24f80(struct s_142b24f80_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    struct s_142b24f80_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v21, v30, v34, v35, v38, v40, v41, v48;
    bool v5, v12;
    void *v7, *v8, *v15, *v31;
    uint128_t v9, v28, v36;
    uint32_t v10, v13, v16, v17, v18, v19, v20, v22, v23, v24, v45, v47;
    struct s_142b24f80_33 *v11, *v25, *v44, *v46;
    v256_t v26, v27, v29, v32, v33, v37, v39, v42, v43;
    struct s_142b24f80_34 *v49;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e38));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_14068df40(v8);
                v9 = v_eq32x4(xmm7, xmm7);
                for (;;) {
                    v10 = a1->f0x0_32;
                    v11 = (struct s_142b24f80_33 *)a1->f0x8_64;
                    v12 = v10 == 0;
                    if (!v12) {
                        v13 = v10 - 1;
                        v14 = v13 & a2;
                        v15 = ((char *)((void *)v11)) + (v14 << 4);
                        v16 = *(uint32_u *)v15;
                        if (v16 != a2) {
                            v17 = v16;
                            while (v17 != 0) {
                                v14 = (uint32_t)(((uint64_t)v15 - (uint64_t)v11 + 16) >> 4) & v13;
                                v15 = ((char *)((void *)v11)) + (v14 << 4);
                                v18 = *(uint32_u *)v15;
                                if (v18 == a2) goto L_b49;
                                v17 = v18;
                            }
                            if (a1->f0x4_32 == v10 * 75 / 100) goto L_142b250d6;
                            *(uint32_u *)v15 = a2;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v11 = (struct s_142b24f80_33 *)a1->f0x8_64;
                            v19 = (uint32_t)(((uint64_t)v15 - (uint64_t)v11) >> 4);
                            v20 = a1->f0x0_32;
                            if (v20 == v19) {
                                v21 = v19;
                                break;
                            }
                            v21 = v19;
                            do {
                                if (*(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4)) != 0) {
                                    *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
                                    return (uint64_t)v8;
                                }
                                v22 = (uint32_t)v21 + 1;
                                v21 = v22;
                            } while (v20 != v22);
                            v21 = v20;
                            break;
                        }
                        for (;;) {
                        L_b49:
                            if (v10 == (uint32_t)v14) break;
                            v21 = (uint32_t)v14;
                            if (*(uint32_u *)(((char *)((void *)v11)) + (v21 << 4)) != 0) {
                                *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
                                return (uint64_t)v8;
                            }
                            v14 = (uint32_t)v14 + 1;
                        }
                        v21 = v10;
                        break;
                    }
                L_142b250d6:
                    v23 = v10 << 1;
                    v24 = v23 < 33 ? 32 : v23;
                    v25 = (struct s_142b24f80_33 *)sub_144d9c140(8, (uint64_t)v24 << 4);
                    a1->f0x8_64 = (uint64_t)v25;
                    a1->f0x0_32 = v24;
                    v26 = zext256_64((uint64_t)v24 - 1);
                    v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
                    v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v30 = 0;
                    v31 = ((char *)((void *)v25)) + 112;
                    do {
                        v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                        v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
                        v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v9);
                        if (((uint8_t)v35 & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 112) = 0;
                        }
                        if (((uint8_t)(v35 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 96) = 0;
                        }
                        v36 = v_truncsats32to16x8(zext256_128(v28));
                        v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                        v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v9);
                        if (((uint8_t)v38 & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 80) = 0;
                        }
                        if (((uint8_t)(v38 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 64) = 0;
                        }
                        v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
                        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v9);
                        if (((uint8_t)(v41 >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 48) = 0;
                        }
                        if (((uint8_t)(v41 >> 48) & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 32) = 0;
                        }
                        v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
                        v43 = concat256_128(v_truncsats32to16x8(v42), v36);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v31)) - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                            *(uint32_u *)v31 = 0;
                        }
                        v30 = v30 + 8;
                        v31 = ((char *)(v31)) + 128;
                    } while ((((uint64_t)v24 + 7) & 0xfffffffffffffff8) != v30);
                    if (!v12) {
                        v44 = v11;
                        do {
                            v45 = v44->f0x0_32;
                            if (v45 == 0) goto continue_b44;
                            v46 = (struct s_142b24f80_33 *)a1->f0x8_64;
                            v47 = a1->f0x0_32 - 1;
                            v48 = v47 & v45;
                            v49 = ((struct s_140057970_32 *)(((char *)((void *)v46)) + (v48 << 4)));
                            if (v49->f0x0_32 != 0) {
                                do {
                                    v48 = (uint32_t)(((v48 << 4) + ((uint64_t)v46 + 16) - (uint64_t)v46) >> 4) & v47;
                                    v49 = ((struct s_140057970_32 *)(((char *)((void *)v46)) + (v48 << 4)));
                                } while (v49->f0x0_32 != 0);
                            }
                            v49->f0x0_32 = v45;
                            v49->f0x8_64 = v44->f0x8_64;
                            v44->f0x0_32 = 0;
                        continue_b44:
                            v44 = ((struct s_140057970_32 *)(((char *)((void *)v44)) + 16));
                        } while ((uint64_t)v44 != ((uint64_t)v10 << 4) + (uint64_t)v11);
                    }
                    if (v11 != NULL) {
                        sub_144d9c130(((uint64_t)(v11)));
                    }
                }
                *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

void sub_142b253d0(struct s_14093e950_0 *a1, struct s_142b253d0_1 *a2, uint16_t a3)
{
    struct s_142b253d0_1 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;

    if (a3 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_b3;
        v3 = (void *)v1->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = sub_14093e910();
            v6 = *(uint32_u *)(((char *)(v3)) + v4);
            if ((uint8_t)v5 != 0) {
                if ((uint8_t)sub_1433397d0(v6) != 0) goto L_b10;
            }
            if (sub_14093e950(a1, v6) == 0) {
                if (sub_142b24f80(a1, v6) == 0) {
                    return;
                }
            }
        L_b10:
            v4 = v4 + 4;
            if ((uint32_t)v2 << 2 == v4) break;
        }
    continue_b3:
        v1 = ((struct s_140080e00_33 *)(((char *)((void *)v1)) + 48));
    } while ((uint64_t)v1 != ((uint32_t)((uint64_t)a3 * 3) << 4) + (uint64_t)a2);
    return;
}

void sub_142b25480(struct s_142b25480_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm7;
    struct s_142b25480_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v21, v30, v34, v35, v38, v40, v41, v48;
    bool v5, v12;
    void *v7, *v8, *v15, *v31;
    uint128_t v9, v28, v36;
    uint32_t v10, v13, v16, v17, v18, v19, v20, v22, v23, v24, v45, v47;
    struct s_142b25480_33 *v11, *v25, *v44, *v46;
    v256_t v26, v27, v29, v32, v33, v37, v39, v42, v43;
    struct s_142b25480_34 *v49;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e40));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
                a4 = (uint32_t)a4;
            }
            sub_142b258e0(((struct s_140037f30_1 *)(v8)), *(uint32_u *)a3, (uint16_t)a4);
            v9 = v_eq32x4(xmm7, xmm7);
            for (;;) {
                v10 = a1->f0x10_32;
                v11 = (struct s_142b25480_33 *)a1->f0x18_64;
                v12 = v10 == 0;
                if (!v12) {
                    v13 = v10 - 1;
                    v14 = v13 & a2;
                    v15 = ((char *)((void *)v11)) + (v14 << 4);
                    v16 = *(uint32_u *)v15;
                    if (v16 != a2) {
                        v17 = v16;
                        while (v17 != 0) {
                            v14 = (uint32_t)(((uint64_t)v15 - (uint64_t)v11 + 16) >> 4) & v13;
                            v15 = ((char *)((void *)v11)) + (v14 << 4);
                            v18 = *(uint32_u *)v15;
                            if (v18 == a2) goto L_b48;
                            v17 = v18;
                        }
                        if (a1->f0x14_32 == v10 * 75 / 100) goto L_142b255e6;
                        *(uint32_u *)v15 = a2;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v11 = (struct s_142b25480_33 *)a1->f0x18_64;
                        v19 = (uint32_t)(((uint64_t)v15 - (uint64_t)v11) >> 4);
                        v20 = a1->f0x10_32;
                        if (v20 == v19) {
                            v21 = v19;
                            break;
                        }
                        v21 = v19;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4)) != 0) {
                                *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
                                return;
                            }
                            v22 = (uint32_t)v21 + 1;
                            v21 = v22;
                        } while (v20 != v22);
                        v21 = v20;
                        break;
                    }
                    for (;;) {
                    L_b48:
                        if (v10 == (uint32_t)v14) break;
                        v21 = (uint32_t)v14;
                        if (*(uint32_u *)(((char *)((void *)v11)) + (v21 << 4)) != 0) {
                            *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
                            return;
                        }
                        v14 = (uint32_t)v14 + 1;
                    }
                    v21 = v10;
                    break;
                }
            L_142b255e6:
                v23 = v10 << 1;
                v24 = v23 < 33 ? 32 : v23;
                v25 = (struct s_142b25480_33 *)sub_144d9c140(8, (uint64_t)v24 << 4);
                a1->f0x18_64 = (uint64_t)v25;
                a1->f0x10_32 = v24;
                v26 = zext256_64((uint64_t)v24 - 1);
                v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
                v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
                v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v30 = 0;
                v31 = ((char *)((void *)v25)) + 112;
                do {
                    v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                    v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
                    v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                    v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v9);
                    if (((uint8_t)v35 & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 112) = 0;
                    }
                    if (((uint8_t)(v35 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 96) = 0;
                    }
                    v36 = v_truncsats32to16x8(zext256_128(v28));
                    v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                    v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v9);
                    if (((uint8_t)v38 & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 80) = 0;
                    }
                    if (((uint8_t)(v38 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 64) = 0;
                    }
                    v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
                    v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                    v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v9);
                    if (((uint8_t)(v41 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 48) = 0;
                    }
                    if (((uint8_t)(v41 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 32) = 0;
                    }
                    v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
                    v43 = concat256_128(v_truncsats32to16x8(v42), v36);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v31)) - 16) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                        *(uint32_u *)v31 = 0;
                    }
                    v30 = v30 + 8;
                    v31 = ((char *)(v31)) + 128;
                } while ((((uint64_t)v24 + 7) & 0xfffffffffffffff8) != v30);
                if (!v12) {
                    v44 = v11;
                    do {
                        v45 = v44->f0x0_32;
                        if (v45 == 0) goto continue_b43;
                        v46 = (struct s_142b25480_33 *)a1->f0x18_64;
                        v47 = a1->f0x10_32 - 1;
                        v48 = v47 & v45;
                        v49 = ((struct s_140057970_32 *)(((char *)((void *)v46)) + (v48 << 4)));
                        if (v49->f0x0_32 != 0) {
                            do {
                                v48 = (uint32_t)(((v48 << 4) + ((uint64_t)v46 + 16) - (uint64_t)v46) >> 4) & v47;
                                v49 = ((struct s_140057970_32 *)(((char *)((void *)v46)) + (v48 << 4)));
                            } while (v49->f0x0_32 != 0);
                        }
                        v49->f0x0_32 = v45;
                        v49->f0x8_64 = v44->f0x8_64;
                        v44->f0x0_32 = 0;
                    continue_b43:
                        v44 = ((struct s_140057970_32 *)(((char *)((void *)v44)) + 16));
                    } while ((uint64_t)v44 != ((uint64_t)v10 << 4) + (uint64_t)v11);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
            }
            *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v21 << 4) + 8) = v8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_142b258e0_0 *sub_142b258e0(struct s_142b258e0_0 *a1, uint32_t a2, uint16_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    return a1;
}

int32_t sub_142b258f0(struct s_142b258f0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), a2);
    if (v1 != NULL) {
        if ((*(uint8_t *)v1 & 1) != a3) {
            sub_142b25950(v1, a3);
            sub_142b25960(a1->f0x48_8, a2, 1, *(uint8_t *)v1);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_142b25940(struct s_14093e950_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14093e950(a1, a2)));
}

int8_t sub_142b25950(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (*(uint8_t *)a1 & 0xfe) | a2;
    *(uint8_t *)a1 = v1;
    return v1;
}

void sub_142b25960(uint8_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_3[3];

    *(uint8_t *)local_3 = a3;
    *(uint8_t *)&local_3[1] = a4;
    *(uint8_t *)&local_3[2] = a1 & 1;
    sub_142b25990(((struct s_142b25990_0 *)(*(uint64_u *)&g_14a922f90)), a2, ((uint64_t)(local_3)));
    return;
}

void sub_142b25990(struct s_142b25990_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    struct s_142b25990_32 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_142b25990_33 *v7;
    uint8_t local_50[41];

    v1 = ((char *)((void *)a1)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x60_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v2 = (struct s_142b25990_32 *)a1->f0x50_64;
    *(ptr_u *)&local_50[8] = v2;
    *(ptr_u *)&local_50[16] = ((char *)((void *)a1)) + 80;
    *(uint64_u *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = ((char *)((void *)a1)) + 80;
    *(uint8_t *)&local_50[40] = 255;
    v3 = a1->f0x68_64;
    *(uint64_u *)local_50 = v3;
    a1->f0x68_64 = (uint64_t)local_50;
    if (v2 != NULL) {
        do {
            v4 = v2->f0x0_64;
            v5 = v2->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(a2, a3);
            } else {
                ((fn_t)v5)(v4, a2, a3);
            }
            v6 = *(uint8_t *)&local_50[40];
            if ((v6 & 1) == 0) {
                *(uint8_t *)&local_50[40] = v6 | 1;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_50[8]));
            } else {
                v7 = ((struct s_142b25990_33 *)(*(ptr_u *)&local_50[8]));
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_50[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_50[16] = v9;
                    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v9));
                } else {
                    v2 = (struct s_142b25990_32 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_50[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_50[24]);
        v3 = *(uint64_u *)a1->f0x68_64;
    }
    a1->f0x68_64 = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_142b25a80(struct s_142b25a80_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;

    if (a3 != NULL) {
        v1 = *(uint8_t *)a3;
        sub_142b25ae0(a3, a2, (uint8_t)a4);
        if (v1 != (uint8_t)a4) {
            sub_142b25960(a1->f0x48_8, (uint32_t)a2, v1 ^ (uint8_t)a4, *(uint8_t *)a3); return;
        }
    }
    return;
}

void sub_142b25ae0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1400c7110_0 *v1;
    void *v2;
    uint8_t local_1c[12];

    *(uint8_t *)a1 = a3;
    if ((a3 & 2) == 0) {
        return;
    }
    if (*(uint64_u *)&g_1492e0470 != 0) {
        v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
        if (v1 != NULL) {
            if ((uint8_t)((struct class_14639aa60 *)(v1))->sub_1400c7110(1) != 0) {
                v2 = (void *)(*(uint64_u *)&g_1492e0470 + 240);
                sub_141a7bd10(((struct s_1401807d0_0 *)(local_1c)), a2);
                sub_145458010(((struct s_140a7bec0_0 *)(v2)), ((struct s_1401807d0_0 *)(local_1c)), 2, 0x100000001);
            }
        }
    }
    return;
}

void sub_142b25b50(void *a1, uint32_t a2)
{
    sub_142b25b60(a1, a2); return;
}

void sub_142b25b60(void *a1, uint32_t a2)
{
    struct s_142b25b60_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b25b60_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
    if (v1 == NULL) {
        v2 = 0x188111ac;
    } else {
        v2 = v1->f0x10_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_142b25b90(struct s_142b25b90_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4, v7, v11;
    uint64_t v3, v5, v6, v10;
    uint8_t v8, v9;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10_32;
    if (((a2 == 0) | (v2 == 0)) != 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = v2 - 1;
    v5 = a1->f0x18_64;
    v6 = v4 & a2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (((v7 != a2) & v8) != 1) {
        v9 = v8;
    } else {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
            v10 = v6 << 4;
            v11 = *(uint32_u *)(v5 + v10);
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v9 != 0) {
        v3 = *(uint64_u *)(v5 + (v6 << 4) + 8);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

uint64_t sub_142b25c40(struct s_142b25b90_0 *a1, uint32_t a2)
{
    return sub_142b25b90(a1, a2);
}

void sub_142b25c50(uint32_t a1)
{
    struct s_142b25ca0_0 *v1;

    if (a1 == 1) {
        sub_141d54ce0(((struct s_141d54ce0_0 *)(*(uint64_u *)&g_14a922f90)));
        v1 = ((struct s_141d54ce0_0 *)(*(ptr_u *)&g_14a922f90));
        if (v1 != NULL) {
            sub_142b25ca0(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14a922f90 = 0;
    }
    return;
}

void sub_142b25ca0(struct s_142b25ca0_0 *a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    void *v3, *v5, *v19, *v21, *v24, *v26;
    uint32_t v4, v6, v7, v20, v22, v23, v25, v27, v28;
    struct s_142b25ca0_32 *v8, *v13, *v14;
    uint64_t v9, v18;
    bool v10;
    struct s_142b25ca0_33 *v11;
    struct s_142b25ca0_34 *v12;
    struct s_142b25ca0_35 *v15, *v16;
    struct s_142b25ca0_36 *v17;

    sub_141d54ce0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e38));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd5e40));
    *(uint64_u *)&g_147bd5e38 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147bd5e40 = 0;
    v3 = (void *)a1->f0x78_64;
    v4 = a1->f0x74_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint32_u *)v5 = 0;
            a1->f0x74_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    if (a1->f0x60_64 != 0) {
        for (;;) {
            v8 = (struct s_142b25ca0_32 *)a1->f0x50_64;
            if (v8 == NULL) continue;
            v9 = v8->f0x20_64;
            v10 = (uint64_t)&a1->f0x50_64 == v9;
            v8->f0x20_64 = v10 ? 0 : v9;
            if ((uint64_t)&a1->f0x50_64 == (v10 ? (uint64_t)&a1->f0x50_64 : v9)) {
                v11 = (struct s_142b25ca0_33 *)a1->f0x68_64;
                for (; v11 != NULL; v11 = ((struct s_142b25ca0_33 *)(v11->f0x0_64))) {
                    v12 = (struct s_142b25ca0_34 *)v11->f0x8_64;
                    if ((void *)v12 == v8 && (uint64_t)v12 != v11->f0x18_64) {
                        v11->f0x8_64 = v12->f0x10_64;
                        v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                    }
                }
                v13 = (struct s_142b25ca0_32 *)a1->f0x50_64;
                if (v13 == v8) {
                    a1->f0x50_64 = v13->f0x10_64;
                    v8->f0x10_64 = 0;
                    v14 = (struct s_142b25ca0_32 *)a1->f0x50_64;
                    if (v14 == NULL) {
                        a1->f0x58_64 = 0;
                    } else {
                        v14->f0x18_64 = 0;
                    }
                } else {
                    v15 = (struct s_142b25ca0_35 *)a1->f0x58_64;
                    if ((void *)v15 == v8) {
                        a1->f0x58_64 = v15->f0x18_64;
                        v8->f0x18_64 = 0;
                        v16 = (struct s_142b25ca0_35 *)a1->f0x58_64;
                        if (v16 != NULL) {
                            v16->f0x10_64 = 0;
                        }
                    } else {
                        v17 = (struct s_142b25ca0_36 *)v8->f0x10_64;
                        *(ptr_u *)(v8->f0x18_64 + 16) = v17;
                        v17->f0x18_64 = v8->f0x18_64;
                        *(uint128_u *)&v8->f0x10_64 = 0;
                    }
                }
                v18 = a1->f0x60_64 - 1;
                a1->f0x60_64 = v18;
            } else {
                v18 = a1->f0x60_64;
            }
            if (v18 == 0) break;
        }
    }
    v19 = (void *)a1->f0x18_64;
    v20 = a1->f0x14_32;
    v21 = v19;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint32_u *)v21 != 0) {
            v23 = v22 - 1;
            *(uint32_u *)v21 = 0;
            a1->f0x14_32 = v23;
            v22 = v23;
        }
        v21 = ((char *)(v21)) + 16;
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v24 = (void *)a1->f0x8_64;
    v25 = a1->f0x4_32;
    v26 = v24;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint32_u *)v26 != 0) {
            v28 = v27 - 1;
            *(uint32_u *)v26 = 0;
            a1->f0x4_32 = v28;
            v27 = v28;
        }
        v26 = ((char *)(v26)) + 16;
    }
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_142b25ed0(void)
{
    sub_145b1d950(2);
    return 1;
}

uint64_t sub_142b25ef0(struct s_142b24ce0_0 *a1)
{
    return sub_142b24ce0(a1);
}

uint64_t sub_142b25f00(struct s_14093e920_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = a2;
    v1 = sub_142b258f0(((struct s_140101200_32 *)(a1)), a2, 1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_14093e920(a1, a2, 128);
        if ((uint8_t)v1 != 0) {
            sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_14055aab0_1 *)(local_28)), &local_2c);
            v1 = *(uint64_u *)local_28;
            *(uint8_t *)(v1 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4) = 1;
        }
    }
    return v1;
}

int8_t sub_142b25f60(struct s_142b25f60_0 *a1, struct s_142b25f60_1 *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v5, v9;
    void *v6, *v8;
    uint32_t v7;

    v1 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v1;
    if (a2->f0x1d4c0_32 == 0) {
        v2 = v1;
        v3 = v2 & 0xfe;
        a1->f0x48_8 = v3;
        return v3;
    }
    v4 = 0;
    do {
        v5 = sub_14093e910();
        v6 = ((char *)((void *)a2)) + (v4 << 3);
        v7 = *(uint32_u *)v6;
        if ((uint8_t)v5 != 0) {
            if ((uint8_t)sub_1433397d0(v7) != 0) goto continue_b6;
        }
        v8 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), v7);
        if (v8 != NULL) {
            sub_142b25a80(a1, *(uint32_u *)v6, v8, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 4));
        }
    continue_b6:
        v9 = a2->f0x1d4c0_32;
        v4 = v4 + 1;
    } while (v4 < v9);
    v2 = a1->f0x48_8;
    v3 = v2 & 0xfe;
    a1->f0x48_8 = v3;
    return v3;
}

int32_t sub_142b25fe0(struct s_142b25fe0_0 *a1, void *a2, struct s_142b25fe0_2 *a3)
{
    void *v1, *v8, *v10;
    uint32_t v2, v9;
    uint8_t v3, v5;
    uint64_t v4, v6, v7, v11;

    v1 = ((char *)(a2)) + 0xea60;
    v2 = *(uint32_u *)v1;
    if (v2 != a3->f0x3a98_32) {
        return v2;
    }
    v3 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v3;
    if (*(uint32_u *)v1 == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        v5 = (uint8_t)v4 & 0xfe;
        a1->f0x48_8 = v5;
        return (v4 & 0xffffffffffffff00) | v5;
    }
    v6 = 0;
    do {
        v7 = sub_14093e910();
        v8 = ((char *)(a2)) + (v6 << 2);
        v9 = *(uint32_u *)v8;
        if ((uint8_t)v7 != 0) {
            if ((uint8_t)sub_1433397d0(v9) != 0) goto continue_b7;
        }
        v10 = (void *)sub_142b25940(((struct s_14093e950_0 *)(a1)), v9);
        if (v10 != NULL) {
            sub_142b25a80(a1, *(uint32_u *)v8, v10, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)a3)) + v6));
        }
    continue_b7:
        v11 = *(uint32_u *)v1;
        v6 = v6 + 1;
    } while (v6 < v11);
    v4 = (v11 & 0xffffffffffffff00) | a1->f0x48_8;
    v5 = (uint8_t)v4 & 0xfe;
    a1->f0x48_8 = v5;
    return (v4 & 0xffffffffffffff00) | v5;
}

__regs_t sub_142b26080(struct s_14093e950_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_142b26120_0 *v4;

    v1 = sub_14093e910();
    v2 = *(uint32_u *)a2;
    if ((uint8_t)v1 != 0) {
        v3 = sub_1433397d0(v2);
        if ((uint8_t)v3 != 0) {
            return __regs(  v3,   xmm0);
        }
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_142b25940)(a1, v2,   &xmm0);
    if (v3 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_142b24f80)(a1, *(uint32_u *)a2,   &v3,   &xmm0);
    }
    if (a4 < 2) {
        return __regs(  v3,   xmm0);
    }
    v4 = (struct s_142b26120_0 *)sub_142b25c40(((struct s_140026830_32 *)(a1)), *(uint32_u *)a2);
    if (v4 == NULL) {
        return __tailcall(sub_142b25480(((struct s_142b25480_0 *)(a1)), *(uint32_u *)a2, a3, (uint16_t)a4));
    }
    return __tailcall(sub_142b26120(v4, *(uint32_u *)a3, (uint16_t)a4));
}

void sub_142b26120(struct s_142b26120_0 *a1, uint32_t a2, uint16_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    return;
}

int8_t sub_142b26130(struct s_142b26130_0 *a1, struct s_142b26130_1 *a2)
{
    uint32_t v1, v3, v4, v6, v13;
    void *v2, *v9, *v12;
    uint8_t v5, v7, v8;
    uint64_t v10, v11, v14;

    v1 = a1->f0x74_32;
    v2 = (void *)a1->f0x78_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x74_32 = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 8;
    }
    v5 = a1->f0x48_8 | 1;
    a1->f0x48_8 = v5;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        v7 = v5;
        v8 = v7 & 0xfe;
        a1->f0x48_8 = v8;
        return v8;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = 0;
    do {
        v11 = sub_14093e910();
        v12 = ((char *)(v9)) + v10;
        v13 = *(uint32_u *)v12;
        if ((uint8_t)v11 != 0) {
            v14 = sub_1433397d0(v13);
            if ((uint8_t)v14 != 0) goto continue_b12;
        }
        if (sub_14093e950(((struct s_14093e950_0 *)(a1)), v13) == 0) {
            sub_142b24f80(((struct s_14093e950_0 *)(a1)), *(uint32_u *)v12);
        }
        v14 = sub_142b25f00(((struct s_140001550_33 *)(a1)), *(uint32_u *)v12);
    continue_b12:
        v10 = v10 + 4;
    } while ((uint64_t)v6 << 2 != v10);
    v7 = a1->f0x48_8;
    v8 = v7 & 0xfe;
    a1->f0x48_8 = v8;
    return v8;
}

uint64_t sub_142b261e0(uint32_t a1, void *a2, uint8_t a3, struct s_142b261e0_3 *a4)
{
    uint64_t v1, v4, v6;
    void *v2, *v9;
    uint32_t v3, v8, v10;
    int32_t v5;
    int8_t v7;

    a4->f0x1d4c0_32 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return v1;
            }
            v2 = ((char *)(v2)) + 16;
        }
    }
    if ((uint32_t)v1 == a1) {
        return v1;
    }
    v3 = (uint32_t)a3 * 0x3a98;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if ((uint32_t)v4 >= v3) {
            if (v5 == 15000) {
                return v1;
            }
            v6 = ((uint64_t)(uint32_t)v1 << 4) + (uint64_t)a2;
            v7 = *(uint8_t *)*(uint64_u *)(v6 + 8);
            if (v7 >= 0) {
                v8 = v5 + 1;
                a4->f0x1d4c0_32 = v8;
                v9 = ((char *)((void *)a4)) + ((int64_t)v5 << 3);
                *(uint32_u *)v9 = *(uint32_u *)v6;
                *(uint8_t *)(((char *)(v9)) + 4) = v7;
                v5 = v8;
            }
        }
        for (;;) {
            v10 = (uint32_t)v1 + 1;
            if (v10 >= a1) {
                if (v10 == a1) {
                    return v10;
                }
                v1 = v10;
            } else {
                if (*(uint32_u *)(((char *)(a2)) + ((uint64_t)v10 << 4)) != 0) break;
                v1 = v10;
            }
        }
        if ((uint32_t)v4 != v3 + 0x3a97) {
            v4 = (uint32_t)(v4 + 1);
            v1 = v10;
        } else {
            break;
        }
    }
    return v10;
}

void sub_142b26290(struct s_142b26290_0 *a1, uint8_t a2, struct s_142b26290_2 *a3, struct s_142b26290_3 *a4)
{
    uint32_t v1, v5, v6, v10, v13, v14;
    void *v2, *v4;
    uint64_t v3, v12;
    struct s_142b26290_32 *v7;
    int32_t v8, v11;
    int8_t v9;

    a3->f0xea60_32 = 0;
    a4->f0x3a98_32 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = (uint32_t)a2 * 0x3a98;
    v6 = 0;
    v7 = ((struct s_1400262f0_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4)));
    for (;;) {
        if (v6 >= v5) {
            v8 = a3->f0xea60_32;
            if (v8 == 15000 || a4->f0x3a98_32 == 0x3a98) {
                return;
            }
            v9 = *(uint8_t *)v7->f0x8_64;
            if (v9 >= 0) {
                v10 = v7->f0x0_32;
                a3->f0xea60_32 = v8 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v8 << 2)) = v10;
                v11 = a4->f0x3a98_32;
                a4->f0x3a98_32 = v11 + 1;
                *(uint8_t *)(((char *)((void *)a4)) + v11) = v9;
            }
        }
        if ((uint32_t)v3 == v1) {
            v12 = v1;
            v13 = v1;
        } else {
            v13 = (uint32_t)v3 + 1;
            for (;;) {
                if (v13 >= v1) {
                    if (v13 == v1) break;
                } else {
                    v12 = v13;
                    if (*(uint32_u *)(((char *)(v2)) + (v12 << 4)) != 0) goto L_b19;
                }
                v13 = v13 + 1;
            }
            v12 = v1;
            v13 = v1;
        }
    L_b19:
        v7 = ((struct s_1400262f0_0 *)(((char *)(v2)) + (v12 << 4)));
        if ((uint64_t)v7 == ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64) {
            return;
        }
        v14 = v6 + 1;
        if (v14 >= v5 + 0x3a98) {
            return;
        }
        v6 = v14;
        v3 = v13;
    }
}

void sub_142b263c0(struct s_142b263c0_0 *a1, struct s_142b263c0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v13;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v11, v12;

    a2->f0x4_32 = 0;
    v1 = a1->f0x70_32;
    v2 = (void *)a1->f0x78_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3);
        if (*(uint32_u *)v4 != 0) break;
        v5 = (uint32_t)v3 + 1;
        if (v1 == v5) {
            return;
        }
        v3 = v5;
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v6 = a2->f0x4_32;
        if (v6 > 999) {
            return;
        }
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)v4;
        if ((uint32_t)v3 == v1) {
            v12 = v1;
            v13 = v1;
            goto continue_b26;
        }
        v13 = (uint32_t)v3 + 1;
        for (;;) {
            if (v13 >= v1) {
                if (v13 == v1) break;
            } else {
                v12 = v13;
                if (*(uint32_u *)(((char *)(v2)) + (v12 << 3)) != 0) goto continue_b26;
            }
            v13 = v13 + 1;
        }
        v12 = v1;
        v13 = v1;
    continue_b26:
        v4 = ((char *)(v2)) + (v12 << 3);
        if ((uint64_t)v4 == ((uint64_t)a1->f0x70_32 << 3) + a1->f0x78_64) {
            return;
        }
        v3 = v13;
    }
}

int8_t sub_142b26510(struct s_1415003e0_0 *a1, uint32_t a2)
{
    return sub_1415003e0(a1, a2, 0);
}

void sub_142b26520(struct s_142b26520_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v18, v19, v20;
    uint64_t v2, v4, v13, v16, v17;
    void *v5, *v11;
    bool v7, v10;
    uint32_t local_34;
    uint8_t local_30[16];

    local_34 = a2;
    sub_142b258f0(((struct s_140101200_32 *)(a1)), a2, a3);
    if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(a1)), a2, 128) == 0) {
        return;
    }
    if (a3 == 0) {
        v1 = a1->f0x70_32;
        if (((a2 == 0) | (v1 == 0)) != 0) {
            return;
        }
        v2 = a1->f0x78_64;
        v3 = v1 - 1;
        v4 = v3 & a2;
        v5 = (void *)(v2 + (v4 << 3));
        v6 = *(uint32_u *)v5;
        v7 = v6 == 0;
        if (((v6 == a2) | v7) != 0) {
            if (v7) {
                return;
            }
            v8 = v3;
        } else {
            do {
                v4 = (uint32_t)((v2 + 8 + (v4 << 3) - v2) >> 3) & v3;
                v5 = (void *)(v2 + (v4 << 3));
                v9 = *(uint32_u *)v5;
                v10 = v9 == 0;
            } while (!v10 && v9 != a2);
            if (v10) {
                return;
            }
            v8 = v3;
        }
        v11 = (void *)(v2 + ((uint64_t)(v8 & (uint32_t)(((uint64_t)v5 - v2 + 8) >> 3)) << 3));
        v12 = *(uint32_u *)v11;
        v13 = v1;
        v14 = v12;
        while (v14 != 0) {
            v15 = v13 - 1;
            v16 = (uint32_t)v13;
            v17 = v2 + ((uint64_t)(v14 & v15) << 3);
            if ((uint32_t)(((uint64_t)v5 + (((uint64_t)v5 < v17 ? v16 : 0) << 3) - v17) >> 3) >= (uint32_t)(((uint64_t)v11 + (((uint64_t)v11 >= v17 ? 0 : v16) << 3) - v17) >> 3)) {
                v18 = v15;
            } else {
                *(uint64_u *)v5 = *(uint64_u *)v11;
                v19 = a1->f0x70_32;
                v2 = a1->f0x78_64;
                v18 = v19 - 1;
                v13 = v19;
                v5 = v11;
            }
            v11 = (void *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v2 + 8) >> 3) & v18) << 3));
            v20 = *(uint32_u *)v11;
            v14 = v20;
        }
        *(uint32_u *)v5 = 0;
        a1->f0x74_32 = a1->f0x74_32 - 1;
    } else {
        sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_14055aab0_1 *)(local_30)), &local_34);
        *(uint8_t *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4) = a3;
    }
    return;
}
