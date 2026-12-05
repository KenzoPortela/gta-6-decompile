#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143885160.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c490.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057650.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140104a00.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401c0190.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403dde80.h"
#include "unsorted/140450d10.h"
#include "unsorted/140461da0.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404a24f0.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/14086c4f0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a4d440.h"
#include "unsorted/140adf130.h"
#include "unsorted/140c7caa0.h"
#include "unsorted/140f698a0.h"
#include "unsorted/140fd9ad0.h"
#include "unsorted/1410e9dd0.h"
#include "unsorted/1410e9ef0.h"
#include "unsorted/1413b2770.h"
#include "unsorted/1413b32f0.h"
#include "unsorted/1415aa380.h"
#include "unsorted/1415aa3f0.h"
#include "unsorted/1415aa410.h"
#include "unsorted/1416aac30.h"
#include "unsorted/1417bc490.h"
#include "unsorted/141885350.h"
#include "unsorted/1418853f0.h"
#include "unsorted/1418927b0.h"
#include "unsorted/1419a22c0.h"
#include "unsorted/141b2b700.h"
#include "unsorted/141b2ba60.h"
#include "unsorted/142060ca0.h"
#include "unsorted/142061000.h"
#include "unsorted/142096ab0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1424cd320.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142d75890.h"
#include "unsorted/1434f83d0.h"
#include "unsorted/143867e50.h"
#include "unsorted/143885100.h"
#include "unsorted/1438890d0.h"
#include "unsorted/1438895b0.h"
#include "unsorted/143889880.h"
#include "unsorted/143d3ed30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0b00.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fda820.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14515d9e0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/145289d30.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299ca0.h"
#include "unsorted/14532f2d0.h"
#include "unsorted/145504340.h"
#include "unsorted/145883d30.h"
#include "unsorted/145d96750.h"

uint64_t sub_143885160(uint32_t a1)
{
    struct s_143885160_32 *v1;
    struct s_143885160_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_143885160_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143885160_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        return (uint64_t)v2;
    }
    v3 = v2->f0xd00_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = 0;
    do {
        v5 = ((char *)((void *)v2)) + v4;
        if (*(uint64_u *)(((char *)(v5)) + 136) != 0) {
            *(uint8_t *)(((char *)(v5)) + 145) = 1;
        }
        v4 = v4 + 144;
    } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v4);
    return (uint64_t)v2;
}

int32_t sub_1438851d0(uint32_t a1)
{
    struct s_1438851d0_32 *v1;
    struct s_1438851d0_33 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_1438851d0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1438851d0_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        v3 = 0;
    } else {
        v4 = v2->f0xd00_32;
        v5 = 0;
        v3 = 0;
        while (v4 != v5) {
            v3 = v3 + 1 - (sub_1401c0190(a1, v5) == 0);
            v6 = v5 + 1;
            v5 = v6;
        }
    }
    return v3;
}

int32_t sub_143885240(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    *(uint32_u *)a4 = (uint32_t)sub_1438852a0(a1);
    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)a4;
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t sub_143885270(struct s_144e682e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    *(uint32_u *)a4 = (uint32_t)sub_1415aa380(a1);
    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)a4;
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t sub_1438852a0(uint64_t a1)
{
    struct s_1438852a0_32 *v1;
    uint32_t v2, v6, v7, v11, v18, v19, v20;
    struct s_1438852a0_33 *v3;
    void *v4, *v5, *v8, *v9, *v14, *v15;
    uint64_t v10, v16, v17, v21;
    struct s_1438852a0_34 *v12;
    int32_t v13;

    v1 = (struct s_1438852a0_32 *)sub_1403744e0(((void *)(a1)));
    v2 = v1->f0x4_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = v4;
    do {
        if (v3 != NULL) {
            v6 = *(uint32_u *)v5;
            if (v6 == 0) goto continue_b14;
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v7 = v3->f0x14_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v3->f0x18_64;
                v9 = *(ptr_u *)&g_14ab83ec0;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)(v8)) + v10);
                    v12 = ((struct class_1463e2310 *)(((char *)(v9)) + v11));
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                    v10 = v10 + 4;
                    if ((uint64_t)v7 << 2 == v10) goto continue_b14;
                }
            } else {
                v13 = v3->f0x14_32 - 1;
                if (v13 < 0) goto continue_b14;
                v14 = (void *)v3->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                    v12 = ((struct class_1463e2310 *)(((char *)(v15)) + v19));
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v6) break;
                    if (v20 > v6) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) goto continue_b14;
                }
            }
            if (v12 == NULL || v12->f0x19_8 != 1) goto continue_b14;
            v21 = sub_1415aa380(v12);
            if ((int32_t)v21 > 0) {
                return v21;
            }
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        }
    continue_b14:
        v5 = ((char *)(v5)) + 4;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 2));
    return 0;
}

int32_t sub_1438853b0(int16_t a1, struct s_1438853b0_1 *a2, struct s_1438853b0_2 *a3)
{
    struct s_1438853b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v20, v24, v31, v32, v33, v38, v40,
        v44, v51, v52, v53, v54;
    void *v7, *v11, *v17, *v21, *v22, *v27, *v28, *v34, *v41, *v42, *v47, *v48;
    uint128_t v8, v12;
    struct s_1438853b0_34 *v19;
    uint64_t v23, v29, v30, v35, v36, v37, v43, v49, v50;
    struct s_1438853b0_35 *v25;
    int32_t v26, v46;
    struct s_1438853b0_36 *v39;
    struct s_1438853b0_37 *v45;

    if ((uint8_t)sub_142060ca0((uint16_t)a1, a3->f0x60_64, a3->f0x3c8_16) != 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1438853b0_32 *)sub_145289d30((uint32_t)(int16_t)a3->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_143885479;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                if (a2 == NULL) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = a2->f0x48_32;
                if (v18 != 0) {
                    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
                    if (v19 == NULL) {
                        return 0;
                    }
                    if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
                        v20 = v19->f0x14_32;
                        if (v20 == 0) {
                            return 0;
                        }
                        v21 = (void *)v19->f0x18_64;
                        v22 = *(ptr_u *)&g_14ab83ec0;
                        v23 = 0;
                        for (;;) {
                            v24 = *(uint32_u *)(((char *)(v21)) + v23);
                            v25 = ((struct s_1404a1f50_33 *)(((char *)(v22)) + v24));
                            if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v18) break;
                            v23 = v23 + 4;
                            if ((uint64_t)v20 << 2 == v23) {
                                return 0;
                            }
                        }
                    } else {
                        v26 = v19->f0x14_32 - 1;
                        if (v26 < 0) {
                            return 0;
                        }
                        v27 = (void *)v19->f0x18_64;
                        v28 = *(ptr_u *)&g_14ab83ec0;
                        v29 = 0;
                        v30 = (uint32_t)v26;
                        for (;;) {
                            v31 = (uint32_t)(v29 + v30) >> 1;
                            v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
                            v25 = ((struct s_1404a1f50_33 *)(((char *)(v28)) + v32));
                            v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32);
                            if (v33 == v18) break;
                            if (v33 > v18) {
                                v30 = v31 - 1;
                            } else {
                                v29 = v31 + 1;
                            }
                            if ((int32_t)v29 > (int32_t)v30) {
                                return 0;
                            }
                        }
                    }
                    if (v25 == NULL || v25->f0x19_8 != 1) {
                        return 0;
                    }
                    if ((uint8_t)sub_143885720(v25->f0x10_64, a3) != 0) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    return sub_143885940(v25->f0x10_64, a3);
                }
                if (a2->f0x6c_32 != 0) {
                    v34 = ((char *)(v17)) + 8;
                    v35 = 0;
                    do {
                        v36 = v35 << 3;
                        if ((uint8_t)sub_14086c4f0(((struct class_1463e2310 *)(*(uint64_u *)(a2->f0x70_64 + v36))), a3, ((struct s_14086c990_1 *)(v34))) != 0) {
                            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_1410e9ef0(((struct class_1463e2310 *)(*(uint64_u *)(a2->f0x70_64 + v36))), a3, ((struct s_14086c990_1 *)(v34))) != 0) {
                            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                        v35 = v35 + 1;
                    } while (v35 < a2->f0x6c_32);
                    return 0;
                }
                v37 = 0;
                do {
                    v38 = *(uint32_u *)(((char *)((void *)a2)) + (v37 << 3));
                    if (v38 == 0) goto continue_b51;
                    v39 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                    if (v39 == NULL) goto continue_b51;
                    if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
                        v40 = v39->f0x14_32;
                        if (v40 == 0) goto continue_b51;
                        v41 = (void *)v39->f0x18_64;
                        v42 = *(ptr_u *)&g_14ab83ec0;
                        v43 = 0;
                        for (;;) {
                            v44 = *(uint32_u *)(((char *)(v41)) + v43);
                            v45 = ((struct s_140049890_34 *)(((char *)(v42)) + v44));
                            if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v38) break;
                            v43 = v43 + 4;
                            if ((uint64_t)v40 << 2 == v43) goto continue_b51;
                        }
                    } else {
                        v46 = v39->f0x14_32 - 1;
                        if (v46 < 0) goto continue_b51;
                        v47 = (void *)v39->f0x18_64;
                        v48 = *(ptr_u *)&g_14ab83ec0;
                        v49 = 0;
                        v50 = (uint32_t)v46;
                        for (;;) {
                            v51 = (uint32_t)(v49 + v50) >> 1;
                            v52 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2));
                            v45 = ((struct s_140049890_34 *)(((char *)(v48)) + v52));
                            v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
                            if (v53 == v38) break;
                            if (v53 > v38) {
                                v50 = v51 - 1;
                            } else {
                                v49 = v51 + 1;
                            }
                            if ((int32_t)v49 > (int32_t)v50) goto continue_b51;
                        }
                    }
                    if (v45 == NULL || v45->f0x19_8 != 1) goto continue_b51;
                    if ((uint8_t)sub_14086c3a0(((struct s_141323d10_0 *)(v45)), a3) != 0) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)sub_1410e9dd0(((struct s_141323d10_0 *)(v45)), a3) != 0) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                continue_b51:
                    v37 = v37 + 1;
                } while (v37 != 9);
                return 0;
            continue_143885479:
                v54 = (v14 - 1) & v14;
                v14 = v54;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_143885720(uint64_t a1, struct s_143885720_1 *a2)
{
    struct s_143885720_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v26, v29, v32, v34, v35, v36,
        v39, v40, v42;
    void *v7, *v11, *v17, *v20, *v21, *v24, *v25, *v30, *v31;
    uint128_t v8, v12;
    struct s_143885720_34 *v18;
    struct s_143885720_35 *v22;
    struct s_143885720_36 *v27;
    uint64_t v28, v33, v37, v38, v41;

    v1 = (struct s_143885720_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1438857d2;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = (struct s_143885720_34 *)sub_1403744e0(((void *)(a1)));
                v19 = v18->f0x4_32;
                if (v19 == 0) {
                    return 0;
                }
                v20 = (void *)v18->f0x8_64;
                v21 = v20;
                do {
                    v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v23 = *(uint32_u *)v21;
                    if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                        v24 = (void *)v22->f0x18_64;
                        v25 = *(ptr_u *)&g_14ab83ec0;
                        v26 = *(uint32_u *)v24;
                        v27 = ((struct class_1463e2310 *)(((char *)(v25)) + v26));
                        if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) != v23) {
                            v28 = 4;
                            do {
                                v29 = *(uint32_u *)(((char *)(v24)) + v28);
                                v27 = ((struct class_1463e2310 *)(((char *)(v25)) + v29));
                                v28 = v28 + 4;
                            } while (*(uint32_u *)((v29 != 0 ? (uint64_t)v27 : (uint64_t)v29) + 32) != v23);
                        }
                    } else {
                        v30 = (void *)v22->f0x18_64;
                        v31 = *(ptr_u *)&g_14ab83ec0;
                        v32 = v22->f0x14_32 - 1;
                        v33 = v32 >> 1;
                        v34 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                        v27 = ((struct class_1463e2310 *)(((char *)(v31)) + v34));
                        v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                        v36 = v35;
                        v37 = 0;
                        v38 = v32;
                        while (v36 != v23) {
                            if (v36 > v23) {
                                v38 = (uint32_t)v33 - 1;
                            } else {
                                v37 = (uint32_t)v33 + 1;
                            }
                            v33 = (uint32_t)(v37 + v38) >> 1;
                            v39 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                            v27 = ((struct class_1463e2310 *)(((char *)(v31)) + v39));
                            v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v27 : (uint64_t)v39) + 32);
                            v36 = v40;
                        }
                    }
                    v41 = sub_14086c4f0(((struct class_1463e2310 *)(v27->f0x19_8 == 0 ? 0 : (uint64_t)v27)), a2, ((struct s_14086c990_1 *)(((char *)(v17)) + 8)));
                    if ((uint8_t)v41 != 0) {
                        return v41;
                    }
                    v21 = ((char *)(v21)) + 4;
                } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 2));
                return v41;
            continue_1438857d2:
                v42 = (v14 - 1) & v14;
                v14 = v42;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_143885940(uint64_t a1, struct s_143885940_1 *a2)
{
    struct s_143885940_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v26, v29, v32, v34, v35, v36,
        v39, v40, v42;
    void *v7, *v11, *v17, *v20, *v21, *v24, *v25, *v30, *v31;
    uint128_t v8, v12;
    struct s_143885940_34 *v18;
    struct s_143885940_35 *v22;
    struct s_143885940_36 *v27;
    uint64_t v28, v33, v37, v38, v41;

    v1 = (struct s_143885940_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1438859f2;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = (struct s_143885940_34 *)sub_1403744e0(((void *)(a1)));
                v19 = v18->f0x4_32;
                if (v19 == 0) {
                    return 0;
                }
                v20 = (void *)v18->f0x8_64;
                v21 = v20;
                do {
                    v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v23 = *(uint32_u *)v21;
                    if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                        v24 = (void *)v22->f0x18_64;
                        v25 = *(ptr_u *)&g_14ab83ec0;
                        v26 = *(uint32_u *)v24;
                        v27 = ((struct class_1463e2310 *)(((char *)(v25)) + v26));
                        if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) != v23) {
                            v28 = 4;
                            do {
                                v29 = *(uint32_u *)(((char *)(v24)) + v28);
                                v27 = ((struct class_1463e2310 *)(((char *)(v25)) + v29));
                                v28 = v28 + 4;
                            } while (*(uint32_u *)((v29 != 0 ? (uint64_t)v27 : (uint64_t)v29) + 32) != v23);
                        }
                    } else {
                        v30 = (void *)v22->f0x18_64;
                        v31 = *(ptr_u *)&g_14ab83ec0;
                        v32 = v22->f0x14_32 - 1;
                        v33 = v32 >> 1;
                        v34 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                        v27 = ((struct class_1463e2310 *)(((char *)(v31)) + v34));
                        v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                        v36 = v35;
                        v37 = 0;
                        v38 = v32;
                        while (v36 != v23) {
                            if (v36 > v23) {
                                v38 = (uint32_t)v33 - 1;
                            } else {
                                v37 = (uint32_t)v33 + 1;
                            }
                            v33 = (uint32_t)(v37 + v38) >> 1;
                            v39 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                            v27 = ((struct class_1463e2310 *)(((char *)(v31)) + v39));
                            v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v27 : (uint64_t)v39) + 32);
                            v36 = v40;
                        }
                    }
                    v41 = sub_1410e9ef0(((struct class_1463e2310 *)(v27->f0x19_8 == 0 ? 0 : (uint64_t)v27)), a2, ((struct s_14086c990_1 *)(((char *)(v17)) + 8)));
                    if ((uint8_t)v41 != 0) {
                        return v41;
                    }
                    v21 = ((char *)(v21)) + 4;
                } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 2));
                return v41;
            continue_1438859f2:
                v42 = (v14 - 1) & v14;
                v14 = v42;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_143885b60(struct s_143885b60_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v23;
    struct s_143885b60_32 *v2;
    struct s_143885b60_34 *v3;
    int32_t v5, v22;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_143885b60_36 *v20;
    struct s_143885b60_33 *v24;
    uint8_t local_88[40];
    uint8_t local_50[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143885b60_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        v3 = (struct s_143885b60_34 *)sub_144fe37f0(v1);
        v4 = v3->f0x30_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v3->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_143885c42;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v5 = 0;
                            goto break_b14;
                        }
                        v20 = ((struct s_14003c490_41 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        if (v20 == NULL) {
                            v5 = 0;
                            goto break_b14;
                        }
                        v5 = v20->f0x2c0_32;
                        goto break_b14;
                    continue_143885c42:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b14:
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_91();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_50))) == 0) break;
            if (v5 <= 5) {
                v5 = v5 + *(uint32_u *)(((char *)(sub_1415aa410(((void *)(*(uint64_u *)&local_50[32]))))) + 4);
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_88))->ctor_90();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_88))) == 0) break;
            if (v5 <= 5) {
                v5 = v5 + *(uint32_u *)(((char *)(sub_1415aa3f0(((void *)(*(uint64_u *)&local_88[32]))))) + 4);
            }
        }
        v22 = v5 < 6 ? v5 : 6;
        v23 = ~(v22 >> 31) & v22;
    } else {
        v24 = (struct s_143885b60_33 *)v2->f0xb0_64;
        if (((v24 != NULL) & (v2->f0x121_8 >> 4)) != 1) {
            v23 = 0;
        } else {
            v23 = v24->f0xd00_32;
        }
    }
    return v23;
}

uint64_t sub_143885d20(uint32_t a1, struct class_146559660 *a2)
{
    struct s_143885d20_32 *v1;
    struct s_143885d20_34 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v90, v157;
    void *v8, *v12, *v26, *v33, *v41, *v49, *v59, *v60, *v70, *v71, *v81, *v82, *v99, *v106, *v114, *v122,
        *v132, *v133, *v143, *v144, *v154, *v155;
    uint128_t v9, v13, v47, v120;
    struct s_143885d20_35 *v18;
    uint16_t v20, v21, v22, v23, v28, v29, v30, v31, v51, v52, v53, v54, v62, v63, v64, v65, v73, v74,
        v75, v76, v93, v94, v95, v96, v101, v102, v103, v104, v124, v125, v126, v127, v135, v136, v137,
        v138, v146, v147, v148, v149;
    uint64_t v24, v25, v27, v32, v36, v37, v39, v40, v50, v55, v56, v57, v58, v61, v66, v67, v68, v69,
        v72, v77, v78, v79, v80, v83, v85, v86, v89, v97, v98, v100, v105, v109, v110, v112, v113, v123,
        v128, v129, v130, v131, v134, v139, v140, v141, v142, v145, v150, v151, v152, v153, v156, v159,
        v160, v163;
    v256_t v34, v35, v38, v42, v43, v44, v45, v46, v48, v87, v88, v107, v108, v111, v115, v116, v117,
        v118, v119, v121, v161, v162;
    int32_t v84, v158;
    struct s_143885d20_33 *v91;
    uint8_t v92;

    v1 = (struct s_143885d20_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        v2 = (struct s_143885d20_34 *)sub_144fe37f0(a1);
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            return (uint64_t)v2;
        }
        v4 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v2->f0x38_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143885eed;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return (uint64_t)v2;
                    }
                    v2 = (struct s_143885d20_34 *)v2->f0x28_64;
                    v18 = ((struct s_143885d20_35 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    if (v18 == NULL) {
                        return (uint64_t)v2;
                    }
                    a2->f0x8_32 = v18->f0x8_32;
                    if ((void *)v18 == a2) {
                        v19 = v18->f0x70_32;
                        a2->f0x70_32 = v19;
                        *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v18)) + 96);
                        return v19;
                    }
                    v20 = a2->f0x18_16;
                    v21 = v18->f0x18_16;
                    if (v20 == v21 || a2->f0x1a_16 == 0) {
                        v22 = v20;
                        v23 = v21;
                    } else {
                        v24 = a2->f0x10_64;
                        if (v24 == 0) {
                            v22 = v20;
                            v23 = v21;
                        } else {
                            sub_144d9c130(v24);
                            v22 = a2->f0x18_16;
                            v23 = v18->f0x18_16;
                        }
                    }
                    if (v22 == v23) {
                        v25 = a2->f0x10_64;
                    } else {
                        a2->f0x18_16 = v23;
                        a2->f0x1a_16 = v23;
                        if (v23 == 0) {
                            a2->f0x10_64 = 0;
                            goto L_b37;
                        }
                        v25 = sub_144d9c140(4, (uint32_t)v23 << 2);
                        a2->f0x10_64 = v25;
                        v23 = a2->f0x18_16;
                    }
                    if (v23 != 0) {
                        v26 = (void *)v18->f0x10_64;
                        v27 = 0;
                        do {
                            *(uint32_u *)(v25 + v27) = *(uint32_u *)(((char *)(v26)) + v27);
                            v27 = v27 + 4;
                        } while ((uint32_t)v23 << 2 != v27);
                    }
                L_b37:
                    v28 = a2->f0x28_16;
                    v29 = v18->f0x28_16;
                    if (v28 == v29 || a2->f0x2a_16 == 0) {
                        v30 = v28;
                        v31 = v29;
                    } else {
                        v32 = a2->f0x20_64;
                        if (v32 == 0) {
                            v30 = v28;
                            v31 = v29;
                        } else {
                            sub_144d9c130(v32);
                            v30 = a2->f0x28_16;
                            v31 = v18->f0x28_16;
                        }
                    }
                    if (v30 != v31) {
                        a2->f0x28_16 = v31;
                        a2->f0x2a_16 = v31;
                        if (v31 == 0) {
                            a2->f0x20_64 = 0;
                            goto L_b119;
                        }
                        v33 = (void *)sub_144d9c140(4, (uint32_t)v31 << 2);
                        v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v35 = v_eq32x8(v34, v34);
                        v36 = (uint64_t)v31 + 0x3fffffffffffffff;
                        v37 = v36 & 0x3fffffffffffffff;
                        v38 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v39 = 0;
                        v40 = 0;
                        do {
                            v41 = ((char *)(v33)) + v39;
                            v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                            v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v35);
                            v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                            v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v35);
                            v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                            v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v33,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
                            v40 = v40 + 8;
                            v39 = v39 + 32;
                        } while (v37 - ((uint32_t)v36 & 7) + 8 != v40);
                        a2->f0x20_64 = (uint64_t)v33;
                        v31 = a2->f0x28_16;
                    } else {
                        v33 = (void *)a2->f0x20_64;
                    }
                    if (v31 != 0) {
                        v49 = (void *)v18->f0x20_64;
                        v50 = 0;
                        do {
                            *(uint32_u *)(((char *)(v33)) + v50) = *(uint32_u *)(((char *)(v49)) + v50);
                            v50 = v50 + 4;
                        } while ((uint32_t)v31 << 2 != v50);
                    }
                L_b119:
                    v51 = a2->f0x38_16;
                    v52 = v18->f0x38_16;
                    if (v51 == v52 || a2->f0x3a_16 == 0) {
                        v53 = v51;
                        v54 = v52;
                    } else {
                        v55 = a2->f0x30_64;
                        if (v55 == 0) {
                            v53 = v51;
                            v54 = v52;
                        } else {
                            sub_144d9c130(v55);
                            v53 = a2->f0x38_16;
                            v54 = v18->f0x38_16;
                        }
                    }
                    if (v53 != v54) {
                        a2->f0x38_16 = v54;
                        a2->f0x3a_16 = v54;
                        if (v54 == 0) {
                            a2->f0x30_64 = 0;
                            goto L_b136;
                        }
                        v56 = (uint32_t)v54 << 3;
                        v57 = sub_144d9c140(8, v56);
                        v58 = 0;
                        do {
                            v59 = (void *)(v57 + v58);
                            if (v59 != NULL) {
                                *(uint64_u *)v59 = 0;
                            }
                            v58 = v58 + 8;
                        } while (v56 != v58);
                        a2->f0x30_64 = v57;
                        v54 = a2->f0x38_16;
                    } else {
                        v57 = a2->f0x30_64;
                    }
                    if (v54 != 0) {
                        v60 = (void *)v18->f0x30_64;
                        v61 = 0;
                        do {
                            *(uint64_u *)(v57 + v61) = *(uint64_u *)(((char *)(v60)) + v61);
                            v61 = v61 + 8;
                        } while ((uint32_t)v54 << 3 != v61);
                    }
                L_b136:
                    v62 = a2->f0x48_16;
                    v63 = v18->f0x48_16;
                    if (v62 == v63 || a2->f0x4a_16 == 0) {
                        v64 = v62;
                        v65 = v63;
                    } else {
                        v66 = a2->f0x40_64;
                        if (v66 == 0) {
                            v64 = v62;
                            v65 = v63;
                        } else {
                            sub_144d9c130(v66);
                            v64 = a2->f0x48_16;
                            v65 = v18->f0x48_16;
                        }
                    }
                    if (v64 != v65) {
                        a2->f0x48_16 = v65;
                        a2->f0x4a_16 = v65;
                        if (v65 == 0) {
                            a2->f0x40_64 = 0;
                            goto L_b153;
                        }
                        v67 = (uint32_t)v65 << 3;
                        v68 = sub_144d9c140(8, v67);
                        v69 = 0;
                        do {
                            v70 = (void *)(v68 + v69);
                            if (v70 != NULL) {
                                *(uint64_u *)v70 = 0;
                            }
                            v69 = v69 + 8;
                        } while (v67 != v69);
                        a2->f0x40_64 = v68;
                        v65 = a2->f0x48_16;
                    } else {
                        v68 = a2->f0x40_64;
                    }
                    if (v65 != 0) {
                        v71 = (void *)v18->f0x40_64;
                        v72 = 0;
                        do {
                            *(uint64_u *)(v68 + v72) = *(uint64_u *)(((char *)(v71)) + v72);
                            v72 = v72 + 8;
                        } while ((uint32_t)v65 << 3 != v72);
                    }
                L_b153:
                    v73 = a2->f0x58_16;
                    v74 = v18->f0x58_16;
                    if (v73 == v74 || a2->f0x5a_16 == 0) {
                        v75 = v73;
                        v76 = v74;
                    } else {
                        v77 = a2->f0x50_64;
                        if (v77 == 0) {
                            v75 = v73;
                            v76 = v74;
                        } else {
                            sub_144d9c130(v77);
                            v75 = a2->f0x58_16;
                            v76 = v18->f0x58_16;
                        }
                    }
                    if (v75 != v76) {
                        a2->f0x58_16 = v76;
                        a2->f0x5a_16 = v76;
                        if (v76 == 0) {
                            a2->f0x50_64 = 0;
                            goto L_1438867fa;
                        }
                        v78 = (uint32_t)v76 << 3;
                        v79 = sub_144d9c140(8, v78);
                        v80 = 0;
                        do {
                            v81 = (void *)(v79 + v80);
                            if (v81 != NULL) {
                                *(uint64_u *)v81 = 0;
                            }
                            v80 = v80 + 8;
                        } while (v78 != v80);
                        a2->f0x50_64 = v79;
                        v76 = a2->f0x58_16;
                    } else {
                        v79 = a2->f0x50_64;
                    }
                    if (v76 != 0) {
                        v82 = (void *)v18->f0x50_64;
                        v83 = 0;
                        do {
                            *(uint64_u *)(v79 + v83) = *(uint64_u *)(((char *)(v82)) + v83);
                            v83 = v83 + 8;
                        } while ((uint32_t)v76 << 3 != v83);
                    }
                L_1438867fa:
                    a2->f0x70_32 = v18->f0x70_32;
                    *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v18)) + 96);
                    v84 = v18->f0x2c0_32;
                    a2->f0x2c0_32 = v84;
                    if (v84 == 0) {
                        return v84;
                    }
                    v2 = (struct s_143885d20_34 *)(uint64_t)(((int64_t)v84 << 5) + ((int64_t)v84 << 6));
                    v85 = 0;
                    for (;;) {
                        v86 = (uint64_t)v18 + 128 + v85;
                        v87 = *(v256_u *)v86;
                        v88 = *(v256_u *)(v86 + 32);
                        v89 = (uint64_t)a2 + 128 + v85;
                        *(v256_u *)(v89 + 64) = *(v256_u *)(v86 + 64);
                        *(v256_u *)(v89 + 32) = v88;
                        *(v256_u *)v89 = v87;
                        v85 = v85 + 96;
                        if ((uint64_t)v2 == v85) {
                            return (uint64_t)v2;
                        }
                    }
                continue_143885eed:
                    v90 = (v15 - 1) & v15;
                    v15 = v90;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    } else {
        v91 = (struct s_143885d20_33 *)v1->f0xb0_64;
        v92 = (v91 != NULL) & (v1->f0x121_8 >> 4);
        if (v92 != 1) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v92;
        }
        a2->f0x8_32 = v91->f0xa38_32;
        if ((void *)&a2->f0x10_64 != &v91->f0xa40_64) {
            v93 = a2->f0x18_16;
            v94 = v91->f0xa48_16;
            if (v93 == v94 || a2->f0x1a_16 == 0) {
                v95 = v93;
                v96 = v94;
            } else {
                v97 = a2->f0x10_64;
                if (v97 == 0) {
                    v95 = v93;
                    v96 = v94;
                } else {
                    sub_144d9c130(v97);
                    v95 = a2->f0x18_16;
                    v96 = v91->f0xa48_16;
                }
            }
            if (v95 == v96) {
                v98 = a2->f0x10_64;
            } else {
                a2->f0x18_16 = v96;
                a2->f0x1a_16 = v96;
                if (v96 == 0) {
                    a2->f0x10_64 = 0;
                    goto L_b11;
                }
                v98 = sub_144d9c140(4, (uint32_t)v96 << 2);
                a2->f0x10_64 = v98;
                v96 = a2->f0x18_16;
            }
            if (v96 != 0) {
                v99 = (void *)v91->f0xa40_64;
                v100 = 0;
                do {
                    *(uint32_u *)(v98 + v100) = *(uint32_u *)(((char *)(v99)) + v100);
                    v100 = v100 + 4;
                } while ((uint32_t)v96 << 2 != v100);
            }
        }
    L_b11:
        if ((void *)&a2->f0x20_64 != &v91->f0xa50_64) {
            v101 = a2->f0x28_16;
            v102 = v91->f0xa58_16;
            if (v101 == v102 || a2->f0x2a_16 == 0) {
                v103 = v101;
                v104 = v102;
            } else {
                v105 = a2->f0x20_64;
                if (v105 == 0) {
                    v103 = v101;
                    v104 = v102;
                } else {
                    sub_144d9c130(v105);
                    v103 = a2->f0x28_16;
                    v104 = v91->f0xa58_16;
                }
            }
            if (v103 != v104) {
                a2->f0x28_16 = v104;
                a2->f0x2a_16 = v104;
                if (v104 == 0) {
                    a2->f0x20_64 = 0;
                    goto L_b60;
                }
                v106 = (void *)sub_144d9c140(4, (uint32_t)v104 << 2);
                v107 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v108 = v_eq32x8(v107, v107);
                v109 = (uint64_t)v104 + 0x3fffffffffffffff;
                v110 = v109 & 0x3fffffffffffffff;
                v111 = or256(v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v112 = 0;
                v113 = 0;
                do {
                    v114 = ((char *)(v106)) + v112;
                    v115 = v_shuffle64x4(zext256_64(v113), zext256_64(v113), 0, 0, 0, 0);
                    v116 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v114 + 24), (uint128_t)((uint64_t)v114 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v114 + 16), (uint128_t)((uint64_t)v114 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v114 + 8), (uint128_t)((uint64_t)v114 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v114, (uint128_t)((uint64_t)v114 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v117 = xor256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v108);
                    v118 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v115, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v115, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)));
                    v119 = xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v108);
                    v120 = (((uint128_t)v_truncsats32to16x4(extract128_256(v119, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v119))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117)));
                    v121 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v120, v120, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v106,   v113,   0,   trunc128_256(v121),   0,   extract128_256(v121, 128));
                    v113 = v113 + 8;
                    v112 = v112 + 32;
                } while (v110 - ((uint32_t)v109 & 7) + 8 != v113);
                a2->f0x20_64 = (uint64_t)v106;
                v104 = a2->f0x28_16;
            } else {
                v106 = (void *)a2->f0x20_64;
            }
            if (v104 != 0) {
                v122 = (void *)v91->f0xa50_64;
                v123 = 0;
                do {
                    *(uint32_u *)(((char *)(v106)) + v123) = *(uint32_u *)(((char *)(v122)) + v123);
                    v123 = v123 + 4;
                } while ((uint32_t)v104 << 2 != v123);
            }
        }
    L_b60:
        if ((void *)&a2->f0x30_64 != &v91->f0xa60_64) {
            v124 = a2->f0x38_16;
            v125 = v91->f0xa68_16;
            if (v124 == v125 || a2->f0x3a_16 == 0) {
                v126 = v124;
                v127 = v125;
            } else {
                v128 = a2->f0x30_64;
                if (v128 == 0) {
                    v126 = v124;
                    v127 = v125;
                } else {
                    sub_144d9c130(v128);
                    v126 = a2->f0x38_16;
                    v127 = v91->f0xa68_16;
                }
            }
            if (v126 != v127) {
                a2->f0x38_16 = v127;
                a2->f0x3a_16 = v127;
                if (v127 == 0) {
                    a2->f0x30_64 = 0;
                    goto L_b78;
                }
                v129 = (uint32_t)v127 << 3;
                v130 = sub_144d9c140(8, v129);
                v131 = 0;
                do {
                    v132 = (void *)(v130 + v131);
                    if (v132 != NULL) {
                        *(uint64_u *)v132 = 0;
                    }
                    v131 = v131 + 8;
                } while (v129 != v131);
                a2->f0x30_64 = v130;
                v127 = a2->f0x38_16;
            } else {
                v130 = a2->f0x30_64;
            }
            if (v127 != 0) {
                v133 = (void *)v91->f0xa60_64;
                v134 = 0;
                do {
                    *(uint64_u *)(v130 + v134) = *(uint64_u *)(((char *)(v133)) + v134);
                    v134 = v134 + 8;
                } while ((uint32_t)v127 << 3 != v134);
            }
        }
    L_b78:
        if ((void *)&a2->f0x40_64 != &v91->f0xa70_64) {
            v135 = a2->f0x48_16;
            v136 = v91->f0xa78_16;
            if (v135 == v136 || a2->f0x4a_16 == 0) {
                v137 = v135;
                v138 = v136;
            } else {
                v139 = a2->f0x40_64;
                if (v139 == 0) {
                    v137 = v135;
                    v138 = v136;
                } else {
                    sub_144d9c130(v139);
                    v137 = a2->f0x48_16;
                    v138 = v91->f0xa78_16;
                }
            }
            if (v137 != v138) {
                a2->f0x48_16 = v138;
                a2->f0x4a_16 = v138;
                if (v138 == 0) {
                    a2->f0x40_64 = 0;
                    goto L_b96;
                }
                v140 = (uint32_t)v138 << 3;
                v141 = sub_144d9c140(8, v140);
                v142 = 0;
                do {
                    v143 = (void *)(v141 + v142);
                    if (v143 != NULL) {
                        *(uint64_u *)v143 = 0;
                    }
                    v142 = v142 + 8;
                } while (v140 != v142);
                a2->f0x40_64 = v141;
                v138 = a2->f0x48_16;
            } else {
                v141 = a2->f0x40_64;
            }
            if (v138 != 0) {
                v144 = (void *)v91->f0xa70_64;
                v145 = 0;
                do {
                    *(uint64_u *)(v141 + v145) = *(uint64_u *)(((char *)(v144)) + v145);
                    v145 = v145 + 8;
                } while ((uint32_t)v138 << 3 != v145);
            }
        }
    L_b96:
        if ((void *)&a2->f0x50_64 != &v91->f0xa80_64) {
            v146 = a2->f0x58_16;
            v147 = v91->f0xa88_16;
            if (v146 == v147 || a2->f0x5a_16 == 0) {
                v148 = v146;
                v149 = v147;
            } else {
                v150 = a2->f0x50_64;
                if (v150 == 0) {
                    v148 = v146;
                    v149 = v147;
                } else {
                    sub_144d9c130(v150);
                    v148 = a2->f0x58_16;
                    v149 = v91->f0xa88_16;
                }
            }
            if (v148 != v149) {
                a2->f0x58_16 = v149;
                a2->f0x5a_16 = v149;
                if (v149 == 0) {
                    a2->f0x50_64 = 0;
                    goto L_14388657a;
                }
                v151 = (uint32_t)v149 << 3;
                v152 = sub_144d9c140(8, v151);
                v153 = 0;
                do {
                    v154 = (void *)(v152 + v153);
                    if (v154 != NULL) {
                        *(uint64_u *)v154 = 0;
                    }
                    v153 = v153 + 8;
                } while (v151 != v153);
                a2->f0x50_64 = v152;
                v149 = a2->f0x58_16;
            } else {
                v152 = a2->f0x50_64;
            }
            if (v149 != 0) {
                v155 = (void *)v91->f0xa80_64;
                v156 = 0;
                do {
                    *(uint64_u *)(v152 + v156) = *(uint64_u *)(((char *)(v155)) + v156);
                    v156 = v156 + 8;
                } while ((uint32_t)v149 << 3 != v156);
            }
        }
    L_14388657a:
        v157 = v91->f0xaa0_32;
        a2->f0x70_32 = v157;
        *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v91)) + 2704);
        if ((uint64_t)v91 + 2608 == (uint64_t)a2) {
            return v157;
        }
        v158 = v91->f0xcf0_32;
        a2->f0x2c0_32 = v158;
        if (v158 == 0) {
            v2 = (struct s_143885d20_34 *)(uint64_t)v158;
        } else {
            v2 = (struct s_143885d20_34 *)(uint64_t)(((int64_t)v158 << 5) + ((int64_t)v158 << 6));
            v159 = 0;
            do {
                v160 = (uint64_t)v91 + 2736 + v159;
                v161 = *(v256_u *)v160;
                v162 = *(v256_u *)(v160 + 32);
                v163 = (uint64_t)a2 + 128 + v159;
                *(v256_u *)(v163 + 64) = *(v256_u *)(v160 + 64);
                *(v256_u *)(v163 + 32) = v162;
                *(v256_u *)v163 = v161;
                v159 = v159 + 96;
            } while ((uint64_t)v2 != v159);
        }
    }
    return (uint64_t)v2;
}

void sub_143886910(struct s_143886910_0 *a1, struct s_143886910_1 *a2, struct s_143886910_2 *a3)
{
    uint64_t v1, v4, v5, v7, v9, v13, v14, v15, v17, v19, v24, v25, v28, v29, v30, v31, v32, v33;
    int32_t v2, v3, v6, v8, v10, v11, v22, v23;
    void *v12;
    uint32_t v16, v18, v20, v21, v26, v27;
    uint8_t local_c88[104];
    uint8_t local_bb4[496];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    ((struct class_146559660 *)((struct class_146559660 *)local_c88))->ctor();
    sub_143885d20(a1->f0x9c_32, ((struct class_146559660 *)(local_c88)));
    v1 = sub_143885b60(a1);
    v2 = *(uint32_u *)&local_c88[96];
    v3 = *(uint32_u *)&local_c88[100];
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    if (a2->f0x4_32 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 3;
            if ((uint8_t)sub_144f16110(*(uint32_u *)(a2->f0x8_64 + v5)) != 0) {
                sub_140058f30(((struct s_140058f30_0 *)(local_9b0)), *(uint32_u *)(a2->f0x8_64 + v5));
            }
            v4 = v4 + 1;
        } while (v4 < a2->f0x4_32);
        v6 = *(uint32_u *)&local_9b0[4];
        if (v6 != 0) {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = v2 < 2 ? 1 : v2;
            v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v10 = f32_to_i32_trunc((float)(int32_t)(v3 < v8 ? 1 : (v3 < (int32_t)v1 ? (uint32_t)v3 : (uint32_t)v1) - v8 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v8;
            if (v10 != 1) {
                if (v10 >= 2) {
                    if ((uint32_t)v1 == 0) {
                        v11 = 0;
                    } else {
                        v12 = *(ptr_u *)&local_9b0[8];
                        v13 = *(uint32_u *)&local_bb4[492];
                        v14 = 0;
                        v15 = (uint64_t)local_bb4;
                        v11 = 0;
                        v16 = a3->f0x4_32;
                        v17 = 0;
                        do {
                            if (v14 >= v13 || *(uint8_t *)v15 == 0) {
                                v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                                *(uint64_u *)&g_146df5b88 = v9;
                                v18 = v16 + 1;
                                v19 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 3));
                                a3->f0x4_32 = v18;
                                *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 3) + 8) = v19 + v17;
                                v11 = v11 + 1;
                                v16 = v18;
                            }
                            v14 = v14 + 1;
                            v15 = v15 + 96;
                            v17 = v17 + 0x100000000;
                        } while ((uint32_t)v1 != v14);
                    }
                    if (v11 > v10) {
                        v20 = a3->f0x4_32;
                        do {
                            v21 = v20 - 1;
                            v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                            v22 = f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
                            if (v21 != (uint32_t)v22) {
                                *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v22 << 3) + 8) = *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v21 << 3) + 8);
                            }
                            v23 = v11 - 1;
                            v11 = v23;
                            v20 = v21;
                        } while (v11 > v10);
                        *(uint64_u *)&g_146df5b88 = v9;
                        a3->f0x4_32 = v21;
                    }
                }
            } else {
                v24 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                *(uint64_u *)&g_146df5b88 = v25;
                v26 = *(uint32_u *)(*(uint64_u *)&local_9b0[8] + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff)) << 3));
                v27 = a3->f0x4_32;
                a3->f0x4_32 = v27 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v27 << 3) + 8) = v26;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v27 << 3) + 12) = f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff));
            }
        }
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v28 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(ptr_u *)local_c88 = (void *)&g_146559660;
    if (*(uint16_u *)&local_c88[90] != 0) {
        v29 = *(uint64_u *)&local_c88[80];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (*(uint16_u *)&local_c88[74] != 0) {
        v30 = *(uint64_u *)&local_c88[64];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (*(uint16_u *)&local_c88[58] != 0) {
        v31 = *(uint64_u *)&local_c88[48];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (*(uint16_u *)&local_c88[42] != 0) {
        v32 = *(uint64_u *)&local_c88[32];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (*(uint16_u *)&local_c88[26] != 0) {
        v33 = *(uint64_u *)&local_c88[16];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    return;
}

struct class_14659e650 *class_146559660__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c41b30));
}

void class_146559660::vf3()
{
    struct class_146559660 *v1;
    uint16_t v2, v7, v26, v33, v40;
    uint64_t v3, v4, v6, v11, v12, v14, v15, v25, v27, v28, v29, v32, v34, v35, v36, v39, v41, v42, v43,
        v46, v49, v50;
    void *v5, *v8, *v16, *v24, *v30, *v31, *v37, *v38, *v44, *v45, *v47, *v53;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23, v51, v52;
    uint128_t v22;
    int32_t v48;

    v1 = (struct class_146559660 *)sub_144f97130(720);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559660_vtbl *)((void *)&g_146559660));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x10_64 = v4;
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v1->f0x28_16 = v7;
        v1->f0x2a_16 = v7;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v7 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v13 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        v15 = 0;
        do {
            v16 = ((char *)(v8)) + v14;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   v15,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
            v15 = v15 + 8;
            v14 = v14 + 32;
        } while (v12 - ((uint32_t)v11 & 7) + 8 != v15);
        v1->f0x20_64 = (uint64_t)v8;
        v24 = (void *)this->f0x20_64;
        v25 = 0;
        do {
            *(uint32_u *)(((char *)(v8)) + v25) = *(uint32_u *)(((char *)(v24)) + v25);
            v25 = v25 + 4;
        } while ((uint32_t)v7 << 2 != v25);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v26 = this->f0x38_16;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 3;
        v1->f0x38_16 = v26;
        v1->f0x3a_16 = v26;
        v28 = sub_144d9c140(8, v27);
        v29 = 0;
        do {
            v30 = (void *)(v28 + v29);
            if (v30 != NULL) {
                *(uint64_u *)v30 = 0;
            }
            v29 = v29 + 8;
        } while (v27 != v29);
        v1->f0x30_64 = v28;
        v31 = (void *)this->f0x30_64;
        v32 = 0;
        do {
            *(uint64_u *)(v28 + v32) = *(uint64_u *)(((char *)(v31)) + v32);
            v32 = v32 + 8;
        } while ((uint32_t)v26 << 3 != v32);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v33 = this->f0x48_16;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v1->f0x48_16 = v33;
        v1->f0x4a_16 = v33;
        v35 = sub_144d9c140(8, v34);
        v36 = 0;
        do {
            v37 = (void *)(v35 + v36);
            if (v37 != NULL) {
                *(uint64_u *)v37 = 0;
            }
            v36 = v36 + 8;
        } while (v34 != v36);
        v1->f0x40_64 = v35;
        v38 = (void *)this->f0x40_64;
        v39 = 0;
        do {
            *(uint64_u *)(v35 + v39) = *(uint64_u *)(((char *)(v38)) + v39);
            v39 = v39 + 8;
        } while ((uint32_t)v33 << 3 != v39);
    }
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v40 = this->f0x58_16;
    if (v40 != 0) {
        v41 = (uint64_t)v40 << 3;
        v1->f0x58_16 = v40;
        v1->f0x5a_16 = v40;
        v42 = sub_144d9c140(8, v41);
        v43 = 0;
        do {
            v44 = (void *)(v42 + v43);
            if (v44 != NULL) {
                *(uint64_u *)v44 = 0;
            }
            v43 = v43 + 8;
        } while (v41 != v43);
        v1->f0x50_64 = v42;
        v45 = (void *)this->f0x50_64;
        v46 = 0;
        do {
            *(uint64_u *)(v42 + v46) = *(uint64_u *)(((char *)(v45)) + v46);
            v46 = v46 + 8;
        } while ((uint32_t)v40 << 3 != v46);
    }
    v47 = ((char *)((void *)v1)) + 128;
    v1->f0x70_32 = this->f0x70_32;
    *(uint128_t *)(((char *)((void *)v1)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 96);
    sub_1418853f0(((struct s_1418853f0_0 *)(v47)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 224)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 320)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 416)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 512)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 608)));
    v48 = this->f0x2c0_32;
    v1->f0x2c0_32 = v48;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = (uint64_t)this + 128 + v49;
            v51 = *(v256_u *)v50;
            v52 = *(v256_u *)(v50 + 32);
            v53 = ((char *)(v47)) + v49;
            *(v256_u *)(((char *)(v53)) + 64) = *(v256_u *)(v50 + 64);
            *(v256_u *)(((char *)(v53)) + 32) = v52;
            *(v256_u *)v53 = v51;
            v49 = v49 + 96;
        } while ((uint64_t)(((int64_t)v48 << 5) + ((int64_t)v48 << 6)) != v49);
    }
    return;
}

uint64_t sub_143887130(struct s_143887130_0 *a1)
{
    uint64_t r14;
    uint64_t rax;
    struct s_143887130_32 *v1;
    uint8_t v2, v19, v27, v28;
    uint64_t v3, v5, v16, v17, v35, v41;
    void *v4, *v9, *v12, *v26, *v40;
    uint32_t v6, v8, v15, v23, v24, v25, v29, v30, v34, v39, v42;
    int32_t v7;
    struct s_142096ab0_0 *v10;
    int64_t v11;
    struct s_143887130_33 *v13;
    struct s_145299ca0_0 *v14;
    struct s_143887130_34 *v18;
    struct s_143887130_35 *v20;
    struct s_143887130_36 *v21;
    struct s_143887130_37 *v22;
    struct s_143887130_38 *v31;
    uint128_t v32, v33;
    struct s_143887130_40 *v36;
    struct s_143887130_41 *v37;
    float v38;
    struct s_143887130_42 *v43;
    struct s_143887130_43 *v44;
    uint8_t local_c40[24];
    uint8_t local_c28[16];
    uint128_t local_c18;
    uint8_t local_c08[32];
    uint8_t local_6e8[36];

    v1 = (struct s_143887130_32 *)a1->f0xb0_64;
    v2 = a1->f0x121_8 >> 4;
    if (((v1 != NULL) & v2) != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (void *)(v3 + 156);
    v5 = ((uint64_t)(sub_144db7a10(*(uint32_u *)v4)));
    if (v5 == 0) {
        return v5;
    }
    *(uint64_u *)&local_c40[16] = v5;
    v6 = v1->f0xd00_32;
    v7 = v6 - 1;
    if (v7 < 0) {
        v8 = v6;
    } else {
        v9 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v7 * 144 + 136;
        v10 = ((struct s_142096ab0_0 *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v7 << 4) + 1528));
        v11 = (uint32_t)v7;
        for (;;) {
            if (*(uint64_u *)v9 != 0) goto continue_b8;
            if (v1->f0xaa1_8 == 1) {
                sub_142096ab0(v10);
            }
            sub_1419a2de0(v1, (uint32_t)v11);
        continue_b8:
            r14 = v11 - 1;
            if (v11 > 0) {
                v9 = ((char *)(v9)) - 144;
                v10 = ((struct s_142096ab0_0 *)(((char *)((void *)v10)) - 16));
                v11 = r14;
            } else {
                break;
            }
        }
        v8 = v1->f0xd00_32;
    }
    if (v8 != 0) {
        v12 = ((char *)((void *)v1)) + 136;
        r14 = 0;
        do {
            v13 = ((struct class_1462e6510 *)(*(ptr_u *)v12));
            if (v13 == NULL) goto continue_b27;
            v14 = (struct s_145299ca0_0 *)sub_144ec2d10(v13->f0x9c_32);
            if (v14 != NULL) {
                *(uint32_u *)local_c28 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_c28)), 1.0f);
                local_c18 = *(uint64_u *)local_c28;
                sub_145299a50(v14, 0x281e61a500000000, &local_c18, 1, 0);
            }
            if (v13->f0x30_8 != 2) goto continue_b27;
            v15 = v13->f0x9c_32;
            v16 = ((uint64_t)(sub_144dc3fe0(v15)));
            v17 = sub_144dd11b0(v15);
            if ((uint8_t)sub_1409d3e70(0xdcb30937, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                if (((uint8_t)v17 & (((uint64_t)(sub_144de6230(v13->f0x9c_32))) != v3)) != 0) goto continue_b27;
            }
            *(uint64_u *)&local_c28[8] = v16;
            v18 = ((struct s_14018d860_44 *)(*(ptr_u *)&local_c40[16]));
            v19 = v1->f0xaa1_8;
            if ((uint8_t)sub_142061000(v13, v18->f0x220_32, v19) == 0) {
                if ((uint8_t)v17 != 0 || v19 != 0) {
                    if (v13->f0x30_8 != 2 || v19 != 0) goto continue_b27;
                    v20 = (struct s_143887130_35 *)sub_144dc3fe0(v13->f0x9c_32);
                    if (v20->f0xb6_8 == 1) {
                        sub_143888640(v13, v20);
                    }
                } else {
                    v21 = ((struct s_143887130_36 *)(*(ptr_u *)&local_c28[8]));
                    v22 = (struct s_143887130_37 *)sub_1413b32f0(v1, v21->f0xb0_32);
                    v23 = v22->f0x58_32;
                    v24 = *(uint32_u *)sub_1413b2eb0(v1);
                    sub_1418927b0(v21->f0x18_32, ((void *)(v21->f0x20_64)), local_c40, v24, v23);
                    v25 = *(uint32_u *)local_c40;
                    *(ptr_u *)local_6e8 = v13;
                    *(ptr_u *)&local_6e8[8] = v21;
                    *(uint64_u *)&local_6e8[16] = v3;
                    *(ptr_u *)&local_6e8[24] = v22;
                    *(ptr_u *)local_c08 = local_6e8;
                    *(ptr_u *)&local_c08[8] = (void *)sub_143887810;
                    *(ptr_u *)&local_c08[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_c08[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_6e8[32] = v25;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_c08)));
                }
            } else {
                sub_143887640(((struct s_1400016d0_33 *)(v3)), v13, ((struct s_1409e4d40_41 *)(v18)), v1, (uint32_t)r14);
                sub_1419a22c0(((struct s_1419a22c0_0 *)(v3)), ((struct s_1419a22c0_0 *)(v13)), v1, (uint32_t)r14);
            }
        continue_b27:
            r14 = r14 + 1;
            v12 = ((char *)(v12)) + 144;
        } while (r14 < v1->f0xd00_32);
    }
    v26 = (void *)(v3 + 48);
    v27 = *(uint8_t *)v26;
    v28 = v27;
    v29 = *(uint32_u *)v4;
    if ((uint8_t)sub_14515d9e0(v27, v29) == 0 || v1->f0xa98_8 != 1) {
        v30 = v29;
    } else {
        v31 = (struct s_143887130_38 *)sub_144dd1230(v29);
        if (v31 == NULL) {
            v30 = v29;
        } else if (!(*(float_u *)(*(uint64_u *)&local_c40[16] + 1116) > 0.0f)) {
            v30 = v29;
        } else if (!(v31->f0x44_f32 >= 0.95f)) {
            v30 = v29;
        } else {
            sub_143885160(v29);
            v28 = *(uint8_t *)v26;
            v30 = *(uint32_u *)v4;
        }
    }
    v5 = sub_14515d9e0(v28, v30);
    if ((uint8_t)v5 != 0 && v1->f0xa9a_8 == 1) {
        v32 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v3 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (0.42261824f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
            v5 = sub_143885160(v30);
        }
    }
    if (v1->f0xa9b_8 == 1) {
        v34 = v1->f0xd00_32;
        if (v34 == 0) {
            v5 = v34;
        } else {
            v35 = 0;
            v5 = v34;
            do {
                v36 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)((void *)v1)) + 64 + v35 * 144 + 72)));
                if (v36 == NULL || v36->f0x30_8 != 2) goto continue_b51;
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c08)), ((struct s_1400016d0_33 *)(v36)));
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6e8)), ((struct class_1461bf888 *)(local_c08)), 0);
                *(ptr_u *)local_c40 = local_6e8;
                *(uint64_u *)&local_c40[8] = 0;
                for (;;) {
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c40)));
                    v37 = ((struct s_1434feaf0_33 *)(*(ptr_u *)local_c40));
                    if (v37 == NULL) break;
                    if (((uint64_t)(sub_1451f53e0(v37->f0x664_32))) == v3) continue;
                    v38 = v37->f0x66c_f32;
                    if (v38 != 0.0f && v38 >= v1->f0xa9c_f32) {
                        sub_143867e50(v36);
                    }
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
                v5 = v1->f0xd00_32;
            continue_b51:
                v35 = v35 + 1;
            } while (v35 < (uint32_t)v5);
        }
    }
    if (v1->f0xaa3_8 != 1) {
        return v5;
    }
    v39 = v1->f0xd00_32;
    if (v39 == 0) {
        return v5;
    }
    v40 = ((char *)((void *)v1)) + 136;
    v41 = 0;
    v42 = v39;
    do {
        v43 = ((struct s_140051d40_34 *)(*(ptr_u *)v40));
        if (v43 == NULL || v43->f0x30_8 != 2) goto continue_b60;
        v44 = (struct s_143887130_43 *)sub_1450572a0(v43->f0x9c_32);
        if (v44 != NULL && (v44->f0x10_8 & 4) != 0) {
            sub_145883d30(v44);
            v42 = v1->f0xd00_32;
        }
    continue_b60:
        v41 = v41 + 1;
        v5 = v42;
        v40 = ((char *)(v40)) + 144;
    } while (v41 < v5);
    return v5;
}

void sub_143887640(struct s_143887640_0 *a1, struct s_143887640_1 *a2, struct s_143887640_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_143887640_32 *v2;
    struct s_143887640_33 *v3;
    void *v4;
    v256_t v6, v7;
    uint64_t v8, v9;
    uint8_t local_118[64];
    uint8_t local_d8[24];
    uint8_t local_b8[120];

    v1 = a5;
    v2 = (struct s_143887640_32 *)sub_144dc3fe0(a2->f0x9c_32);
    v2->f0xb6_8 = 0;
    v3 = (struct s_143887640_33 *)sub_145504340(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0xfd;
        sub_143d3ed30(v3, 0);
    }
    v4 = ((char *)(a4)) + (uint64_t)v1 * 144;
    if (*(uint8_t *)(((char *)(v4)) + 144) != 0 || (a3->f0x229_8 & 2) != 0) {
        sub_142096ab0(((struct s_142096ab0_0 *)(((char *)(a4)) + ((uint64_t)v1 << 4) + 1528)));
        if ((uint8_t)sub_144dd0b00(a1) != 0) {
            v5 = *(uint32_u *)(((char *)(sub_144e72cf0(a1->f0x9c_32))) + 156);
            if ((uint8_t)sub_145d975f0(v5) != 0) {
                return;
            }
        }
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        if ((uint8_t)sub_141b2ba60(a1, a2, v1, local_118) == 0) {
            return;
        }
        v6 = *(v256_u *)local_118;
        v7 = *(v256_u *)&local_118[32];
        *(ptr_u *)local_b8 = ((char *)(v4)) + 64;
        *(ptr_u *)local_d8 = local_b8;
        *(ptr_u *)&local_d8[8] = (void *)sub_1438895b0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1424cd4b0;
        *(v256_u *)&local_b8[16] = v6;
        *(v256_u *)&local_b8[48] = v7;
        *(ptr_u *)&local_b8[80] = a1;
        *(ptr_u *)&local_b8[88] = a2;
        *(uint32_u *)&local_b8[96] = v1;
        *(ptr_u *)&local_b8[104] = a4;
        *(ptr_u *)&local_b8[112] = v2;
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)local_d8;
    } else {
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_b8[8] = a2;
        *(uint32_u *)&local_b8[16] = v1;
        *(ptr_u *)&local_b8[24] = a4;
        *(ptr_u *)local_118 = local_b8;
        *(ptr_u *)&local_b8[32] = v2;
        *(ptr_u *)&local_118[8] = (void *)sub_143889880;
        *(ptr_u *)&local_118[16] = (void *)sub_1422e66b0;
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)local_118;
    }
    *(uint64_u *)(v9 + 24) = v8;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(v9)));
    return;
}

void sub_143887810(struct s_143887810_0 *a1)
{
    struct s_143887810_32 *v1, *v63;
    uint64_t v2, v21;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v7, v8, v10, v12, v13, v16, v17, v18, v19, v23, v25, v26, v28, v29, v32, v33, v34, v35,
        v40, v41, v62;
    uint128_t v5, v11, v15, v27, v31, v37, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194;
    struct s_143887810_33 *v6, *v22, *v42, *v164, *v166;
    void *v9, *v14, *v24, *v30;
    bool v20, v36;
    struct s_143887810_34 *v38, *v67;
    struct s_1400746e0_0 *v39;
    struct s_143887810_35 *v43, *v165;
    v256_t v64, v68;
    struct s_14532f2d0_0 *v195;
    uint8_t local_288[32];
    uint8_t local_268[272];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_143887810_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144ef4040(v1) != 0) {
        return;
    }
    v2 = a1->f0x10_64;
    *(uint8_t *)&local_268[106] = 0;
    *(uint128_t *)local_288 = 0;
    *(uint64_u *)local_268 = v2;
    *(uint64_u *)&local_268[8] = 0xffffffff00000000;
    *(uint128_t *)&local_268[32] = 0;
    *(uint64_u *)&local_268[48] = 0;
    *(uint64_u *)&local_268[56] = 0x3f80000000000000;
    *(uint64_u *)&local_268[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint64_u *)&local_268[88] = 0x3f80000000000000;
    *(uint16_u *)&local_268[104] = 0;
    *(uint64_u *)&local_268[96] = 0;
    *(uint64_u *)&local_268[128] = 0xbf800000;
    *(uint64_u *)&local_268[112] = 0xbf80000000000000;
    *(uint64_u *)&local_268[120] = 0x3e80000000000000;
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, u128(0x3e80000000000000, 0xbf80000000000000));
    if (v3 == NULL) {
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v6 = (struct s_143887810_33 *)a1->f0x8_64;
        v7 = v6->f0x18_32;
        if (v7 == 0) {
            v8 = 0xffffffff;
            v9 = (void *)v6->f0x20_64;
        } else {
            v10 = a1->f0x20_32;
            v9 = (void *)v6->f0x20_64;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v7 - 1);
                v14 = ((char *)(v9)) + (uint64_t)v13 * 1808;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 112) == v10) {
                            v8 = v18 | (v13 << 4);
                            goto break_b12;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v8 = 0xffffffff;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b12:
        v20 = v8 == -1;
        v21 = sub_1417bc490(v3, *(uint32_u *)*(uint64_u *)((v20 ? 0 : (v20 ? 0 : (uint64_t)(v8 & 0xf) * 112 + ((uint64_t)(v8 >> 4) * 1808 + (uint64_t)v9) + 16) + 16) + 8));
        *(uint32_u *)&local_268[20] = v21;
        v22 = (struct s_143887810_33 *)a1->f0x8_64;
        v23 = a1->f0x20_32;
        v24 = (void *)v22->f0x20_64;
        v25 = v22->f0x18_32;
        sub_140c7caa0(v25, v24, ((void *)(*(uint64_u *)(a1->f0x0_64 + 32))), local_288, v23, 0);
        if (v25 == 0) {
            v26 = 0xffffffff;
        } else {
            v27 = (uint8_t)v23 & 0x7f;
            v28 = v23 >> 7;
            for (;;) {
                v29 = v28 & (v25 - 1);
                v30 = ((char *)(v24)) + (uint64_t)v29 * 1808;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(((char *)(v30)) + 16 + (uint64_t)v34 * 112) == v23) {
                            v26 = v34 | (v29 << 4);
                            goto break_b21;
                        }
                        v35 = (v33 - 1) & v33;
                        v33 = v35;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    v26 = 0xffffffff;
                    break;
                }
                v28 = v29 + 1;
            }
        }
    break_b21:
        v36 = v26 == -1;
        v37 = *(uint128_u *)(*(uint64_u *)((v36 ? 0 : (v36 ? 0 : (uint64_t)(v26 & 0xf) * 112 + ((uint64_t)v24 + (uint64_t)(v26 >> 4) * 1808) + 16) + 16) + 8) + 32);
        v4 = v21;
        v5 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v37);
    }
    v38 = (struct s_143887810_34 *)a1->f0x10_64;
    v39 = (struct s_1400746e0_0 *)VCALL(v38, 21)(v38);
    if (v39 == NULL) {
        v40 = 0xffffffff;
    } else {
        v41 = (uint32_t)sub_1417bc490(v39, *(uint32_u *)a1->f0x18_64);
        *(uint32_u *)&local_268[16] = v41;
        v40 = v41;
    }
    v42 = (struct s_143887810_33 *)a1->f0x8_64;
    if (v42->f0xb6_8 == 0) {
        v43 = (struct s_143887810_35 *)a1->f0x18_64;
        *(uint128_t *)&local_268[32] = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 16), *(uint128_u *)local_288);
        v44 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 32), v5);
        v45 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
        v48 = v_sitof32x4(v47);
        v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v52 = v47 & u128(0x100000001, 0x100000001);
        v53 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_select32x4(v_eq32x4(v52, 0), v51, v53);
        v55 = v_select32x4(v_sub32x4(0, v52), v51, v53);
        v56 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = (uint32_t)v56;
        v59 = (uint32_t)v57;
        v60 = v_shuffle32x4(v57, v56, 2, 2, 6, 6);
        v61 = v_shuffle32x4(v56, v57, 2, 2, 6, 6);
        *(uint128_t *)&local_268[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v56, 1, 1, 5, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v_shuffle32x4(v60, v60, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v56, v57, 1, 1, 5, 5)), v_shuffle32x4(v61, v61, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v62 = 2;
    } else {
        v42->f0xb8_32 = 0;
        v63 = (struct s_143887810_32 *)a1->f0x0_64;
        if ((int32_t)v4 < 0) {
            v64 = *(v256_u *)(((char *)((void *)v63)) + 64);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v63)) + 80);
            *(v256_u *)local_158 = v64;
            v65 = *(uint128_t *)(((char *)((void *)v63)) + 112);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
        } else {
            VCALL(v63, 29)(v63, v4, local_158);
        }
        v67 = (struct s_143887810_34 *)a1->f0x10_64;
        *(uint128_t *)&local_268[256] = v5;
        if ((int32_t)v40 < 0) {
            v68 = *(v256_u *)(((char *)((void *)v67)) + 64);
            *(v256_u *)&local_118[16] = *(v256_u *)(((char *)((void *)v67)) + 80);
            *(v256_u *)local_118 = v68;
            v69 = *(uint128_t *)(((char *)((void *)v67)) + 112);
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v69);
            *(uint128_t *)&local_288[16] = v71;
            *(uint128_t *)&local_118[48] = v71;
        } else {
            VCALL(v67, 29)(v67, v40, local_118);
            *(uint128_t *)&local_288[16] = *(uint128_t *)&local_118[48];
        }
        v72 = *(uint128_t *)&local_118[16];
        v73 = *(uint128_t *)&local_158[16];
        v74 = *(uint128_t *)local_118;
        v75 = *(uint128_t *)&local_118[32];
        v76 = *(uint128_t *)&local_158[32];
        *(uint128_t *)&local_268[208] = v75;
        *(uint128_t *)&local_268[224] = v72;
        v77 = v_shuffle32x4(v_fmul32x4(v72, v73), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v74, v73), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_268[176] = v78;
        *(uint128_t *)&local_268[160] = v77;
        v80 = v_shuffle32x4(v_fmul32x4(v74, v76), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v72, v76), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v75, v76), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v79, v77, 0, 2, 4, 6), v_shuffle32x4(v79, v77, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
        *(uint128_t *)&local_268[192] = v83;
        v87 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
        *(uint128_t *)&local_268[240] = v87;
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87);
        v95 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
        v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        *(uint64_u *)&local_268[144] = 0x3f0000003f000000;
        *(uint64_u *)&local_268[152] = 0x3f0000003f000000;
        v97 = v_fmuladd32x4(v_fneg32x4(v96), v_fadd32x4(v_shuffle32x4(v84, v93, 0, 2, 4, 6), v_shuffle32x4(v84, v93, 1, 3, 5, 7)), v_fmul32x4(v95, v_fadd32x4(v_shuffle32x4(v92, v83, 0, 2, 4, 6), v_shuffle32x4(v92, v83, 1, 3, 5, 7))));
        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v102 = (uint32_t)v94;
        v103 = v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
        v104 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
        v105 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v96, v_shuffle32x4(v103, v103, 2, 0, 5, 7)));
        v106 = rcpps(v104);
        v107 = v_fmuladd32x4(v_fmuladd32x4(v104, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106));
        v108 = (uint32_t)v105;
        v109 = v_fmuladd32x4(v_fneg32x4(v103), v103, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = rsqrtps(v109);
        v111 = v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v112 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v111), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v111));
        v113 = v_select32x4(v112, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109), v94, 1, 3), v_shuffle64x2(v94, v103, 1, 2), 2, 0, 6, 4), v_fmul32x4(v107, v_shuffle32x4(v102, v102, 0, 0, 0, 0)));
        v114 = v_select32x4(v112, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v105, v103, 1, 3), v103, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v107));
        v115 = rcpps(v113);
        v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v114);
        v117 = rcpps(v116);
        v118 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v119 = v_select32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v116);
        v120 = v_fmul32x4(v119, v119);
        v121 = v_fmul32x4(v120, v120);
        v122 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v121, v121), v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v119, v118 & ((v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v123 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
        v124 = v_select32x4(v_fcmp_oeq32x4(v123, v113), v_select32x4(v_fcmp_olt32x4(0, v114), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v113, v123), v_fadd32x4(v122, v_select32x4(v_fcmp_olt32x4(v114, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v122));
        v125 = v_shuffle32x4(v_select32x4(v112, v124, (uint128_t)(uint64_t)v_fmul32x4(v104, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v124, 4, 1, 2, 3);
        v126 = v_fmul32x4(v125, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v127 = *(uint128_t *)&local_268[224];
        v128 = v_ftosi_rtz32x4(v_fadd32x4(v126, (v126 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v129 = v_sitof32x4(v128);
        v130 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v129, v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v125, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v131 = v_fmul32x4(v130, v130);
        v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
        v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v134 = v128 & u128(0x100000001, 0x100000001);
        v135 = *(uint128_t *)&local_268[208];
        v136 = v_select32x4(v_eq32x4(v134, 0), v132, v133);
        v137 = v_select32x4(v_sub32x4(0, v134), v132, v133);
        v138 = v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0);
        v139 = v_select32x4(v138, v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
        v140 = v_eq32x4(v138, v138);
        v141 = v_select32x4(v_eq32x4(v_sub32x4(v128, v140) & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000));
        v142 = *(uint128_t *)local_158;
        v143 = v_fsub32x4(*(uint128_t *)&local_158[48], *(uint128_u *)&local_288[16]);
        v144 = v_shuffle32x4(v_fmul32x4(v127, v142), 0, 0, 1, 2, 7);
        v145 = v_shuffle32x4(v_fmul32x4(v135, v142), 0, 0, 1, 2, 7);
        v146 = v_shuffle32x4(v_fmul32x4(v74, v142), 0, 0, 1, 2, 7);
        v147 = *(uint128_t *)&local_268[192];
        v148 = v_fadd32x4(v_shuffle32x4(v145, v144, 0, 2, 4, 6), v_shuffle32x4(v145, v144, 1, 3, 5, 7));
        v149 = v_fadd32x4(v_shuffle32x4(v146, v144, 0, 2, 4, 6), v_shuffle32x4(v146, v144, 1, 3, 5, 7));
        v150 = v_shuffle32x4(v_fmul32x4(v143, v135), 0, 0, 1, 2, 7);
        v151 = *(uint128_t *)&local_268[176];
        v152 = *(uint128_u *)&local_268[160];
        v153 = v_fadd32x4(v_shuffle32x4(v151, v152, 0, 2, 4, 6), v_shuffle32x4(v151, v152, 1, 3, 5, 7));
        v154 = v_shuffle32x4(v_fmul32x4(v74, v143), 0, 0, 1, 2, 7);
        v155 = v_shuffle32x4(v_fmul32x4(v127, v143), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v150, v155, 0, 2, 4, 6), v_shuffle32x4(v150, v155, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v154, v155, 0, 2, 4, 6), v_shuffle32x4(v154, v155, 1, 3, 5, 7));
        v158 = v_fadd32x4(v_shuffle32x4(v157, v156, 0, 2, 4, 6), v_shuffle32x4(v157, v156, 1, 3, 5, 7));
        v159 = (uint32_t)v141;
        v160 = (uint32_t)v139;
        v161 = v_shuffle32x4(v139, v141, 2, 2, 6, 6);
        v162 = v_shuffle32x4(v141, v139, 2, 2, 6, 6);
        *(uint128_t *)&local_268[32] = v158;
        *(uint128_t *)&local_268[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v141, v139, 1, 1, 5, 5)), v_shuffle32x4(v162, v162, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v139, v141, 1, 1, 5, 5), v_shuffle32x4(v159, v159, 0, 0, 0, 0)), v_shuffle32x4(v161, v161, 0, 2, 5, 7)) ^ 0x80000000);
        v163 = *(uint128_t *)&local_268[240];
        v164 = (struct s_143887810_33 *)a1->f0x8_64;
        *(uint128_t *)(((char *)((void *)v164)) + 192) = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)v164)) + 208) = v_fadd32x4(v_shuffle32x4(v147, v153, 0, 2, 4, 6), v_shuffle32x4(v147, v153, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)v164)) + 224) = v163;
        *(uint128_t *)(((char *)((void *)v164)) + 240) = v158;
        v165 = (struct s_143887810_35 *)a1->f0x18_64;
        v166 = (struct s_143887810_33 *)a1->f0x8_64;
        v167 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v165)) + 32), *(uint128_u *)&local_268[256]);
        v168 = v_fmul32x4(v167, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v169 = v_ftosi_rtz32x4(v_fadd32x4(v168, (v168 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[144]));
        v170 = v_sitof32x4(v169);
        v171 = v_fmuladd32x4(v170, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v167, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v172 = v_fmul32x4(v171, v171);
        v173 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
        v174 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v175 = v169 & u128(0x100000001, 0x100000001);
        v176 = v_select32x4(v_eq32x4(v175, 0), v173, v174);
        v177 = v_select32x4(v_sub32x4(0, v175), v173, v174);
        v178 = v_select32x4(v_eq32x4(v169 & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
        v179 = v_select32x4(v_eq32x4(v_sub32x4(v169, v140) & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000));
        v180 = (uint32_t)v178;
        v181 = (uint32_t)v179;
        v182 = v_shuffle32x4(v178, v179, 2, 2, 6, 6);
        v183 = v_shuffle32x4(v179, v178, 2, 2, 6, 6);
        v184 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v179, 1, 1, 5, 5), v_shuffle32x4(v181, v181, 0, 0, 0, 0)), v_shuffle32x4(v182, v182, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v179, v178, 1, 1, 5, 5)), v_shuffle32x4(v183, v183, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v185 = v_fadd32x4(v184, v184);
        v186 = v_shuffle32x4(v184, v184, 3, 3, 7, 7);
        v187 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
        v188 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
        v189 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
        v190 = v_fmuladd32x4(v188, v185, v_fmul32x4(v189, v186));
        v191 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
        v192 = v_fmuladd32x4(v_fneg32x4(v186), v191, v_fmul32x4(v187, v185));
        v193 = v_fmuladd32x4(v_fneg32x4(v191), v188, v_fneg32x4(v_fmuladd32x4(v187, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v194 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v165)) + 16), *(uint128_u *)local_288);
        *(uint128_t *)(((char *)((void *)v166)) + 256) = v_shuffle32x4(v192, v_shuffle32x4(v193, v190, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v166)) + 272) = v_shuffle32x4(v190, v_shuffle32x4(v192, v193, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v166)) + 288) = v_shuffle32x4(v193, v_shuffle32x4(v190, v192, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v166)) + 304) = v194;
        v43 = (struct s_143887810_35 *)a1->f0x18_64;
        v62 = *(uint32_u *)&local_268[96] | 2;
    }
    *(uint32_u *)&local_268[112] = v43->f0x34_32;
    *(uint32_u *)&local_268[96] = v62;
    if ((uint8_t)sub_140adf130(((void *)(a1->f0x0_64)), local_268) == 0) {
        sub_143885100(*(uint32_u *)(a1->f0x10_64 + 156), *(uint32_u *)(a1->f0x8_64 + 176));
    }
    v195 = (struct s_14532f2d0_0 *)sub_14515d910(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v195 != NULL) {
        sub_14532f2d0(v195, 0xffff);
    }
    return;
}

void sub_143888640(void *a1, struct s_143888640_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[80];

    v1 = f32_fma(*(float_u *)&g_1492e3308, 0.85f, a2->f0xb8_f32);
    v2 = ~insert128(0x3f59999a, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    a2->f0xb8_32 = v2;
    if (!(1.0f > as_f32((uint32_t)v2))) {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 256);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 288);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 304);
        a2->f0xb6_8 = 0;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 288);
        *(uint128_t *)local_128 = v2;
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v22 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v15));
        v23 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v24 = rcpps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24));
        v26 = (uint32_t)v22;
        v27 = (uint32_t)v13;
        v28 = v_fmuladd32x4(v_fneg32x4(v21), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_148 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28), v13, 1, 3), v_shuffle64x2(v13, v21, 1, 2), 2, 0, 6, 4), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v21, 1, 3), v21, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v34 = rcpps(v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
        v36 = rcpps(v35);
        v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
        v39 = v_fmul32x4(v38, v38);
        local_138 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38, v37 & ((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v42 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_select32x4(v_fcmp_oeq32x4(v32, v42), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v42), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41));
        v44 = v_shuffle32x4(v_select32x4(v31, v43, (uint128_t)(uint64_t)v_fmul32x4(v23, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v43, 4, 1, 2, 3);
        v45 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v46 = v_ftosi_rtz32x4(v_fadd32x4((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v45));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_158 = u128(0x100000001, 0x100000001);
        v52 = v46 & u128(0x100000001, 0x100000001);
        v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
        v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
        local_178 = u128(0x200000002, 0x200000002);
        v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_188 = v55;
        v56 = *(uint128_t *)(((char *)((void *)a2)) + 224);
        local_198 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
        v62 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        v63 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = (uint32_t)v61;
        v71 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
        v72 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v64));
        v73 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
        v74 = rcpps(v73);
        v75 = v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74));
        v76 = (uint32_t)v72;
        v77 = v_fmuladd32x4(v_fneg32x4(v71), v71, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v78 = rsqrtps(v77);
        v79 = local_148;
        v80 = v73 & v79;
        v81 = v_fcmp_ugt32x4(v_fadd32x4(v80, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v80));
        v82 = v_select32x4(v81, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v61, 1, 3), v_shuffle64x2(v61, v71, 1, 2), 2, 0, 6, 4), v_fmul32x4(v75, v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
        v83 = v_select32x4(v81, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v71, 1, 3), v71, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
        v84 = rcpps(v82);
        v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v83);
        v86 = rcpps(v85);
        v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & v85);
        v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v87 & ((v85 & u128(0x8000000080000000, 0x8000000080000000)) | local_138), v88)));
        v92 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = *(uint32_u *)local_128;
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = v_select32x4(v_fcmp_oeq32x4(v82, v92), v_select32x4(v_fcmp_olt32x4(0, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v82, v92), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v83, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91));
        v96 = local_188;
        v97 = v_shuffle32x4(v_select32x4(v81, v95, (uint128_t)(uint64_t)v_fmul32x4(v73, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v95, 4, 1, 2, 3);
        v98 = v_fmul32x4(v97, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v99 = local_198;
        v100 = v_ftosi_rtz32x4(v_fadd32x4(v98, (v98 & u128(0x8000000080000000, 0x8000000080000000)) | local_168));
        v101 = v_sitof32x4(v100);
        v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v97)));
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
        v105 = *(uint128_t *)(((char *)((void *)a2)) + 240);
        v106 = (uint32_t)v99;
        v107 = (uint32_t)v96;
        v108 = v_shuffle32x4(v96, v99, 2, 2, 6, 6);
        v109 = v_shuffle32x4(v99, v96, 2, 2, 6, 6);
        v110 = v100 & local_158;
        v111 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v112 = v_select32x4(v_eq32x4(v110, 0), v104, v111);
        v113 = v_select32x4(v_sub32x4(0, v110), v104, v111);
        v114 = local_178;
        v115 = v_select32x4(v_eq32x4(v100 & v114, 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
        v116 = v_select32x4(v_eq32x4(v_sub32x4(v100, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v114, 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
        v117 = (uint32_t)v115;
        v118 = (uint32_t)v116;
        v119 = v_shuffle32x4(v115, v116, 2, 2, 6, 6);
        v120 = v_shuffle32x4(v116, v115, 2, 2, 6, 6);
        v121 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v115, v116, 1, 1, 5, 5), v_shuffle32x4(v118, v118, 0, 0, 0, 0)), v_shuffle32x4(v119, v119, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v116, v115, 1, 1, 5, 5)), v_shuffle32x4(v120, v120, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v122 = v_fmuladd32x4(v94, v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v99, 1, 1, 5, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0)), v_shuffle32x4(v108, v108, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v99, v96, 1, 1, 5, 5)), v_shuffle32x4(v109, v109, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0)), v121), v121);
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126));
        v128 = v_fadd32x4(v127, v127);
        v129 = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
        v130 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v131 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v132 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v133 = v_fmuladd32x4(v131, v128, v_fmul32x4(v132, v129));
        v134 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
        v135 = v_fmuladd32x4(v_fneg32x4(v129), v134, v_fmul32x4(v130, v128));
        v136 = v_fmuladd32x4(v_fneg32x4(v134), v131, v_fneg32x4(v_fmuladd32x4(v130, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v3 = v_shuffle32x4(v135, v_shuffle32x4(v136, v133, 0, 5, 2, 3), 4, 5, 2, 3);
        v4 = v_shuffle32x4(v133, v_shuffle32x4(v135, v136, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = v_shuffle32x4(v136, v_shuffle32x4(v133, v135, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = v_fmuladd32x4(v94, v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 304), v105), v105);
    }
    *(ptr_u *)local_f8 = a1;
    *(ptr_u *)local_118 = local_f8;
    *(ptr_u *)&local_118[8] = (void *)sub_1438890d0;
    *(uint128_t *)&local_f8[16] = v3;
    *(uint128_t *)&local_f8[32] = v4;
    *(uint128_t *)&local_f8[48] = v5;
    *(ptr_u *)&local_118[16] = (void *)sub_1424eb140;
    *(uint128_t *)&local_f8[64] = v6;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_118)));
    return;
}
