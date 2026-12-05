#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143811fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140275110.h"
#include "unsorted/140300240.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140468c00.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141226960.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1432eb440.h"
#include "unsorted/1437e5810.h"
#include "unsorted/1438072f0.h"
#include "unsorted/143812ec0.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145155340.h"
#include "unsorted/145224170.h"
#include "unsorted/1452930d0.h"
#include "unsorted/145293110.h"
#include "unsorted/1455bdc10.h"

void sub_143811fd0(uint32_t a1)
{
    struct s_143811fd0_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v21, v28, v29, v30;
    void *v3, *v4, *v9, *v10, *v18, *v19, *v24, *v25;
    uint64_t v5, v11, v12, v20, v26, v27;
    struct s_143811fd0_33 *v7;
    int32_t v8, v23;
    struct s_143811fd0_34 *v16;
    struct s_143811fd0_35 *v22;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (v1 != NULL) {
        if (a1 == 0) {
            return;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b20;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(((char *)(v3)) + v5);
                v7 = ((struct s_140049890_34 *)(((char *)(v4)) + v6));
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_b20;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_b20;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v7 = ((struct s_140049890_34 *)(((char *)(v10)) + v14));
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == a1) break;
                if (v15 > a1) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_b20;
            }
        }
        if (v7 != NULL && v7->f0x19_8 == 1) {
            sub_143812160(a1); return;
        }
    }
L_b20:
    v16 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (((a1 == 0) | (v16 == NULL)) != 0) {
        return;
    }
    if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
        v17 = v16->f0x14_32;
        if (v17 == 0) {
            return;
        }
        v18 = (void *)v16->f0x18_64;
        v19 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)(v18)) + v20);
            v22 = ((struct s_140049890_34 *)(((char *)(v19)) + v21));
            if (*(uint32_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) != a1) goto continue_1438120e9;
            if (v22 == NULL || v22->f0x19_8 != 1) {
                return;
            }
            sub_143812230(a1); return;
        continue_1438120e9:
            v20 = v20 + 4;
        } while ((uint64_t)v17 << 2 != v20);
        return;
    }
    v23 = v16->f0x14_32 - 1;
    if (v23 < 0) {
        return;
    }
    v24 = (void *)v16->f0x18_64;
    v25 = *(ptr_u *)&g_14ab83ec0;
    v26 = 0;
    v27 = (uint32_t)v23;
    do {
        v28 = (uint32_t)(v26 + v27) >> 1;
        v29 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 2));
        v22 = ((struct s_140049890_34 *)(((char *)(v25)) + v29));
        v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v22 : (uint64_t)v29) + 32);
        if (v30 == a1) {
            if (v22 == NULL || v22->f0x19_8 != 1) {
                return;
            }
            sub_143812230(a1); return;
        }
        if (v30 > a1) {
            v27 = v28 - 1;
        } else {
            v26 = v28 + 1;
        }
    } while ((int32_t)v26 <= (int32_t)v27);
    return;
}

int32_t sub_143812160(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;
    uint64_t local_24;
    uint32_t local_1c;
    uint8_t local_18[12];

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe6890;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a1) goto continue_1438121cc;
                    if ((v10 | (v5 << 4)) == -1) goto break_b10;
                    return 0;
                continue_1438121cc:
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    local_24 = 0x100000001;
    *(ptr_u *)local_18 = &local_1c;
    local_1c = a1;
    *(uint32_u *)&local_18[8] = 1;
    v12 = sub_1438123a0(((struct s_14001b020_1 *)(local_18)), a1);
    return v12;
}

void sub_143812230(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v24, v25, v26, v28;
    void *v2, *v6, *v14, *v15, *v20, *v21;
    uint128_t v3, v7;
    struct s_143812230_32 *v12;
    uint64_t v16, v22, v23;
    struct s_143812230_33 *v18;
    int32_t v19;
    struct s_143812230_34 *v27;
    uint8_t local_18[12];

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe6890;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) == a1) {
                        if ((v10 | (v5 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    v12 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (v12 == NULL) {
        return;
    }
    if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
        v13 = v12->f0x14_32;
        if (v13 == 0) {
            return;
        }
        v14 = (void *)v12->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(((char *)(v14)) + v16);
            v18 = ((struct s_1404a1f50_33 *)(((char *)(v15)) + v17));
            if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == a1) break;
            v16 = v16 + 4;
            if ((uint64_t)v13 << 2 == v16) {
                return;
            }
        }
    } else {
        v19 = v12->f0x14_32 - 1;
        if (v19 < 0) {
            return;
        }
        v20 = (void *)v12->f0x18_64;
        v21 = *(ptr_u *)&g_14ab83ec0;
        v22 = 0;
        v23 = (uint32_t)v19;
        for (;;) {
            v24 = (uint32_t)(v22 + v23) >> 1;
            v25 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
            v18 = ((struct s_1404a1f50_33 *)(((char *)(v21)) + v25));
            v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
            if (v26 == a1) break;
            if (v26 > a1) {
                v23 = v24 - 1;
            } else {
                v22 = v24 + 1;
            }
            if ((int32_t)v22 > (int32_t)v23) {
                return;
            }
        }
    }
    if (v18 == NULL || v18->f0x19_8 != 1) {
        return;
    }
    v27 = (struct s_143812230_34 *)sub_1403744e0(((void *)(v18->f0x10_64)));
    v28 = v27->f0x4_32;
    *(uint64_u *)local_18 = v27->f0x8_64;
    *(uint32_u *)&local_18[8] = v28;
    sub_1438123a0(((struct s_14001b020_1 *)(local_18)), a1);
    return;
}

int32_t sub_1438123a0(struct s_1438123a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v16, v17, v30, v36, v37, v42, v59, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v74, v77, v80, v87, v95, v96, v97;
    struct s_1438123a0_32 *v2;
    uint32_t v3, v7, v8, v12, v18, v19, v20, v21, v27, v31, v38, v39, v40, v41, v45, v47, v48, v49, v50,
        v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v78, v79, v83, v84, v89, v90, v91, v92, v93,
        v94;
    uint8_t v4, v44;
    struct s_1438123a0_33 *v5;
    void *v9, *v10, *v14, *v15, *v22, *v23, *v28, *v29, *v34, *v35, *v46, *v51, *v73, *v75, *v76, *v81,
        *v85, *v86, *v88;
    int32_t v13, v33;
    struct s_143812ec0_2 *v24;
    struct s_1438123a0_34 *v25;
    struct s_1438123a0_35 *v26, *v32;
    struct s_1438123a0_36 *v43;
    uint128_t v52, v82;
    uint8_t local_508[16];
    uint8_t local_4c2;
    uint8_t local_4c1[9];
    uint8_t local_4b8[32];
    uint8_t local_498[12];
    uint128_t local_488;
    uint64_t local_470;

    v1 = sub_144f97130(16);
    sub_145155b10(((struct s_140038110_0 *)(v1)));
    *(uint128_u *)local_508 = 0;
    *(uint64_u *)&local_4c1[1] = v1;
    sub_1437e5810(((void *)(v1)), 0, 0, 0, *(uint64_u *)local_508, *(uint64_u *)&local_508[8], 0, 33);
    *(uint128_t *)local_4b8 = 0;
    local_470 = 256;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v3 = a1->f0x8_32;
    v4 = (v2 == NULL) | (v3 == 0);
    v5 = (struct s_1438123a0_33 *)((__clobbered_r8 & 0xffffffffffffff00) | v4);
    if (v4 == 0) {
        v6 = a1->f0x0_64;
        v1 = v6;
        do {
            if (v2 != NULL) {
                v7 = *(uint32_u *)v1;
                if (v7 == 0) goto continue_b12;
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v8 = v2->f0x14_32;
                    if (v8 == 0) goto continue_b12;
                    v9 = (void *)v2->f0x18_64;
                    v10 = *(ptr_u *)&g_14ab83ec0;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(((char *)(v9)) + v11);
                        v5 = ((struct class_1463e2310 *)(((char *)(v10)) + v12));
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v5 : (uint64_t)v12) + 32) == v7) break;
                        v11 = v11 + 4;
                        if ((uint64_t)v8 << 2 == v11) goto continue_b12;
                    }
                } else {
                    v13 = v2->f0x14_32 - 1;
                    if (v13 < 0) goto continue_b12;
                    v14 = (void *)v2->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    v17 = (uint32_t)v13;
                    for (;;) {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                        v5 = ((struct class_1463e2310 *)(((char *)(v15)) + v19));
                        v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v5 : (uint64_t)v19) + 32);
                        if (v20 == v7) break;
                        if (v20 > v7) {
                            v17 = v18 - 1;
                        } else {
                            v16 = v18 + 1;
                        }
                        if ((int32_t)v16 > (int32_t)v17) goto continue_b12;
                    }
                }
                if (v5 != NULL && v5->f0x19_8 == 1) {
                    sub_143812a30(((struct s_140003fc0_0 *)(local_4b8)), ((struct s_140001550_33 *)(&local_470)), v5, 0);
                    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v5 = (struct s_1438123a0_33 *)__clobbered_r8;
                }
            }
        continue_b12:
            v1 = v1 + 4;
        } while (v1 != v6 + ((uint64_t)v3 << 2));
        v21 = *(uint32_u *)&local_4b8[4];
        if (v21 != 0) {
            v22 = *(ptr_u *)&local_4b8[8];
            v23 = v22;
            do {
                v24 = ((struct class_1463e2310 *)(*(ptr_u *)v23));
                v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a8));
                local_488 = 0;
                local_4c2 = 0;
                if (v25 == NULL) {
                    v26 = NULL;
                } else {
                    if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
                        v27 = v25->f0x14_32;
                        if (v27 == 0) {
                            v26 = NULL;
                            goto continue_b45;
                        }
                        v28 = (void *)v25->f0x18_64;
                        v29 = *(ptr_u *)&g_14ab83ec0;
                        v30 = 0;
                        for (;;) {
                            v31 = *(uint32_u *)(((char *)(v28)) + v30);
                            v32 = ((struct s_140049890_34 *)(((char *)(v29)) + v31));
                            if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == 0xe4df46d5) break;
                            v30 = v30 + 4;
                            if ((uint64_t)v27 << 2 == v30) {
                                v26 = NULL;
                                goto continue_b45;
                            }
                        }
                    } else {
                        v33 = v25->f0x14_32 - 1;
                        if (v33 < 0) {
                            v26 = NULL;
                            goto continue_b45;
                        }
                        v34 = (void *)v25->f0x18_64;
                        v35 = *(ptr_u *)&g_14ab83ec0;
                        v36 = 0;
                        v37 = (uint32_t)v33;
                        for (;;) {
                            v38 = (uint32_t)(v36 + v37) >> 1;
                            v39 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2));
                            v32 = ((struct s_140049890_34 *)(((char *)(v35)) + v39));
                            v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                            if (v40 == 0xe4df46d5) break;
                            if (v40 > 0xe4df46d5) {
                                v37 = v38 - 1;
                            } else {
                                v36 = v38 + 1;
                            }
                            if ((int32_t)v36 > (int32_t)v37) {
                                v26 = NULL;
                                goto continue_b45;
                            }
                        }
                    }
                    if (v32 == NULL) {
                        v26 = NULL;
                    } else {
                        v26 = v32->f0x19_8 == 0 ? NULL : v32;
                    }
                }
            continue_b45:
                v41 = *(uint32_u *)&local_4b8[4];
                v42 = *(uint64_u *)&local_4c1[1];
                *(uint64_u *)local_498 = *(uint64_u *)&local_4b8[8];
                *(uint32_u *)&local_498[8] = v41;
                sub_143812ec0(0, ((uint64_t)(local_498)), v24, v42, ((uint64_t)(v26)), ((uint64_t)(&local_488)), 0, 1, ((uint64_t)(&local_4c2)), 0, ((uint64_t)(local_4c1)));
                v23 = ((char *)(v23)) + 8;
            } while ((uint64_t)v23 != (uint64_t)v22 + ((uint64_t)v21 << 3));
            v1 = (uint64_t)&local_488;
            v5 = (struct s_1438123a0_33 *)__clobbered_r8;
        }
    }
    v43 = ((struct s_140275110_33 *)(*(ptr_u *)*(uint64_u *)&local_4c1[1]));
    if (v43->f0xc_32 != 0 || v43->f0x1c_32 != 0) {
        v43->f0xbc_32 = 0;
        sub_14101a760(v43, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 1);
        v44 = (uint8_t)a2 & 0x7f;
        *(uint32_u *)&local_4b8[28] = a2 >> 7;
        *(uint32_u *)&local_4b8[24] = ((uint64_t)a2 & 0xffffffffffffff00) | v44;
        for (;;) {
            v45 = *(uint32_u *)&g_148fe6888;
            v46 = *(ptr_u *)&g_148fe6890;
            if (v45 == 0) {
                v47 = 0;
                v48 = 0;
            } else {
                v49 = *(uint32_u *)&local_4b8[28];
                for (;;) {
                    v50 = v49 & (v45 - 1);
                    v51 = ((char *)(v46)) + (uint64_t)v50 * 272;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v53 != 0) {
                        v54 = (uint16_t)v53;
                        do {
                            v55 = ctz32(v54);
                            v1 = v55 << 4;
                            if (*(uint32_u *)(((char *)(v51)) + 16 + v1) != a2) goto continue_143812743;
                            v56 = v45 << 4;
                            v57 = (v1 & 0xffffffffffffff00) | 1;
                            v58 = v55 | (v50 << 4);
                            if (v58 == v56) goto L_b87;
                            v59 = v58;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)((uint32_t)v59 >> 4) * 272 + ((uint32_t)v59 & 0xf)))) goto L_b87;
                                if (v56 - 1 == (uint32_t)v59) goto L_b87;
                                v59 = (uint32_t)(v59 + 1);
                            }
                        continue_143812743:
                            v60 = (v54 - 1) & v54;
                            v54 = v60;
                        } while (v54 != 0);
                    }
                    v61 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    if (v61 != 0) break;
                    v49 = v50 + 1;
                }
                v62 = *(uint32_u *)&g_148fe688c;
                if (v62 != v45 * 1392 / 100) break;
                v47 = v62;
                v48 = v45;
            }
            v63 = v47 << 1;
            v1 = v48;
            v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
            v65 = (v64 >> 1) | v64;
            v66 = (v65 >> 2) | v65;
            v67 = (v66 >> 4) | v66;
            v68 = (v67 >> 8) | v67;
            v69 = ((v68 >> 16) | v68) + 1;
            v70 = (v69 >> 4) * 272;
            v71 = sub_144d9c140(16, v70);
            *(uint64_u *)&g_148fe6890 = v71;
            *(uint32_u *)&g_148fe6888 = (uint32_t)(v69 >> 4);
            v72 = 0;
            do {
                *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                v72 = v72 + 272;
            } while (v70 != v72);
            if (v48 != 0) {
                v1 = v1 * 272 + (uint64_t)v46;
                v73 = v46;
                do {
                    v74 = 0;
                    do {
                        v75 = ((char *)(v73)) + v74;
                        if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b70;
                        v76 = *(ptr_u *)&g_148fe6890;
                        v77 = (uint64_t)v73 + 16 + (v74 << 4);
                        v78 = *(uint32_u *)v77;
                        v79 = *(uint32_u *)&g_148fe6888 - 1;
                        v80 = (v78 >> 7) & v79;
                        for (;;) {
                            v81 = ((char *)(v76)) + v80 * 272;
                            v82 = *(uint128_t *)v81;
                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                            if (v83 != 0) break;
                            v80 = ((uint32_t)v80 + 1) & v79;
                        }
                        v84 = ctz32(v83);
                        *(uint8_t *)(((char *)(v81)) + v84) = (uint8_t)v78 & 0x7f;
                        v85 = ((char *)(v81)) + (v84 << 4);
                        *(uint32_u *)(((char *)(v85)) + 16) = *(uint32_u *)v77;
                        v86 = (void *)(v77 + 8);
                        v87 = *(uint64_u *)v86;
                        *(uint64_u *)v86 = 0;
                        *(uint64_u *)(((char *)(v85)) + 24) = v87;
                        *(uint8_t *)v75 = 128;
                        v88 = *(ptr_u *)v86;
                        if (v88 != NULL) {
                            sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)v88)));
                            sub_144d9c130(((uint64_t)(v88)));
                        }
                    continue_b70:
                        v74 = v74 + 1;
                    } while (v74 != 16);
                    v73 = ((char *)(v73)) + 272;
                } while ((uint64_t)v73 != v1);
            }
            if (v46 != NULL) {
                sub_144d9c130(((uint64_t)(v46)));
            }
        }
        v89 = ctz32(v61);
        v90 = v45 << 4;
        v91 = (v50 << 4) | v89;
        *(uint8_t *)(((char *)(v51)) + v89) = *(uint32_u *)&local_4b8[24];
        *(uint32_u *)&g_148fe688c = v62 + 1;
        if (v91 == v90) {
            v92 = v90;
        } else {
            v93 = v91;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) {
                    v92 = v93;
                    goto L_b86;
                }
                v94 = v93 + 1;
                v93 = v94;
            } while (v90 != v93);
            v92 = v90;
        }
    L_b86:
        v95 = *(uint64_u *)&local_4c1[1];
        v96 = ((v92 & 0xf) << 4) + ((uint64_t)v46 + (uint64_t)(v92 >> 4) * 272);
        *(uint32_u *)(v96 + 16) = a2;
        *(uint64_u *)(v96 + 24) = v95;
        v57 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        sub_145224170(v43);
        sub_144d9c130(*(uint64_u *)&local_4c1[1]);
        v57 = 0;
    }
L_b87:
    *(uint32_u *)&local_4b8[4] = 0;
    v97 = *(uint64_u *)&local_4b8[8];
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    return v57;
}

void sub_143812a30(struct s_143812a30_0 *a1, struct s_143812a30_1 *a2, struct s_144e682e0_0 *a3, struct s_143812a30_3 *a4)
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v15, v22, v23, v24, v26, v29, v31, v33, v39, v40, v44, v51,
        v52, v53;
    uint64_t v2, v6, v14, v20, v21, v25, v30, v34, v43, v49, v50;
    void *v3, *v12, *v13, *v18, *v19, *v41, *v42, *v47, *v48;
    struct s_143812a30_36 *v9;
    struct s_143812a30_37 *v16;
    int32_t v17, v35, v46;
    uint8_t v27;
    struct s_143812a30_43 *v28;
    struct s_143812a30_40 *v32;
    int64_t v36;
    struct s_143812a30_33 *v37;
    struct s_143812a30_34 *v38;
    struct s_143812a30_35 *v45;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[16];
    uint8_t local_bc[12];
    uint8_t local_b0[40];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_78))) == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        for (;;) {
            for (;;) {
            continue_b27:
                if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_b0))) == 0) {
                    v1 = a1->f0x4_32;
                    if (v1 != a1->f0x0_32) {
                        v2 = v1;
                        v3 = (void *)a1->f0x8_64;
                    } else {
                        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
                        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
                        v5 = a1->f0x4_32;
                        if (v5 != 0) {
                            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 3);
                        }
                        v6 = a1->f0x8_64;
                        if (v6 != 0) {
                            sub_144d9c130(v6);
                        }
                        a1->f0x8_64 = (uint64_t)v3;
                        a1->f0x0_32 = v4;
                        v2 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v2 + 1;
                    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
                    return;
                }
                v7 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (v7 != 5) {
                    if (v7 == 2) {
                        sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), &local_d0);
                        v8 = a2->f0x4_32;
                        a2->f0x4_32 = v8 + 1;
                        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v8 << 2) + 8) = local_d0;
                        continue;
                    }
                    if (v7 != 0) continue;
                }
                sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_cc);
                v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (v9 == NULL) continue;
                v10 = *(uint32_u *)local_cc;
                if (v10 == 0) continue;
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v11 = v9->f0x14_32;
                    if (v11 == 0) continue;
                    v12 = (void *)v9->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    for (;;) {
                        v15 = *(uint32_u *)(((char *)(v12)) + v14);
                        v16 = ((struct class_1463e2310 *)(((char *)(v13)) + v15));
                        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v10) break;
                        v14 = v14 + 4;
                        if ((uint64_t)v11 << 2 == v14) goto continue_b27;
                    }
                } else {
                    v17 = v9->f0x14_32 - 1;
                    if (v17 < 0) continue;
                    v18 = (void *)v9->f0x18_64;
                    v19 = *(ptr_u *)&g_14ab83ec0;
                    v20 = 0;
                    v21 = (uint32_t)v17;
                    for (;;) {
                        v22 = (uint32_t)(v20 + v21) >> 1;
                        v23 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2));
                        v16 = ((struct class_1463e2310 *)(((char *)(v19)) + v23));
                        v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
                        if (v24 == v10) break;
                        if (v24 > v10) {
                            v21 = v22 - 1;
                        } else {
                            v20 = v22 + 1;
                        }
                        if ((int32_t)v20 > (int32_t)v21) goto continue_b27;
                    }
                }
                if (v16 == NULL || v16->f0x19_8 != 1) continue;
                v25 = sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (a4 == NULL) {
                    sub_143812a30(a1, a2, v16, a4);
                } else if ((uint32_t)v25 != 5) {
                    sub_143812a30(a1, a2, v16, a4);
                } else {
                    sub_140019da0(*(uint32_u *)(v16->f0x10_64 + 12), &local_d4);
                    sub_143d1ed80(a4->f0x304_32, ((void *)(a4->f0x308_64)), &local_d0, local_d4);
                    v26 = local_d0;
                    *(ptr_u *)&local_bc[4] = a1;
                    *(ptr_u *)&local_cc[4] = a4;
                    if (v26 == 0) {
                        v27 = 0;
                    } else {
                        sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), &local_d8);
                        if (v26 != local_d8) {
                            v28 = (struct s_143812a30_43 *)a4->f0x290_64;
                            v27 = 1;
                            if (v28 != NULL) {
                                v29 = v28->f0xc_32;
                                if (v29 != 0) {
                                    v30 = 0;
                                    for (;;) {
                                        v31 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v28)) + v30 + 16) + 32);
                                        v27 = v31 != v26;
                                        if (v31 == v26) break;
                                        if (((uint64_t)v29 << 3) - 8 == v30) break;
                                        v30 = v30 + 8;
                                    }
                                }
                            }
                        } else {
                            v27 = 0;
                        }
                    }
                    v32 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)&local_cc[4] + 648)));
                    if (v32 != NULL) {
                        v33 = v32->f0xc_32;
                        if (v33 != 0) {
                            *(uint32_u *)&local_cc[12] = *(uint32_u *)(v16->f0x10_64 + 12);
                            v34 = 0;
                            do {
                                sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v32)) + v34 + 16) + 16) + 12), &local_d8);
                                sub_140019da0(*(uint32_u *)&local_cc[12], local_bc);
                                if (local_d8 == *(uint32_u *)local_bc) goto break_143812e0f;
                                v34 = v34 + 8;
                            } while ((uint64_t)v33 << 3 != v34);
                        }
                    }
                    a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_bc[4]));
                    a4 = ((struct s_140300240_0 *)(*(ptr_u *)&local_cc[4]));
                    if (v27 == 0) {
                        sub_143812a30(a1, a2, v16, a4);
                    }
                }
            }
        break_143812e0f:
            a4 = ((struct s_140300240_0 *)(*(ptr_u *)&local_cc[4]));
            a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_bc[4]));
        }
    } else {
        v35 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v35 < 0) {
            return;
        }
        v36 = (uint32_t)v35;
        for (;;) {
            v37 = (struct s_143812a30_33 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v38 == NULL) goto continue_b23;
            v39 = *(uint32_u *)(v37->f0x8_64 + (v36 << 2));
            if (v39 == 0) goto continue_b23;
            if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
                v40 = v38->f0x14_32;
                if (v40 == 0) goto continue_b23;
                v41 = (void *)v38->f0x18_64;
                v42 = *(ptr_u *)&g_14ab83ec0;
                v43 = 0;
                for (;;) {
                    v44 = *(uint32_u *)(((char *)(v41)) + v43);
                    v45 = ((struct class_1463e2310 *)(((char *)(v42)) + v44));
                    if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v39) break;
                    v43 = v43 + 4;
                    if ((uint64_t)v40 << 2 == v43) goto continue_b23;
                }
            } else {
                v46 = v38->f0x14_32 - 1;
                if (v46 < 0) goto continue_b23;
                v47 = (void *)v38->f0x18_64;
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = 0;
                v50 = (uint32_t)v46;
                for (;;) {
                    v51 = (uint32_t)(v49 + v50) >> 1;
                    v52 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2));
                    v45 = ((struct class_1463e2310 *)(((char *)(v48)) + v52));
                    v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
                    if (v53 == v39) break;
                    if (v53 > v39) {
                        v50 = v51 - 1;
                    } else {
                        v49 = v51 + 1;
                    }
                    if ((int32_t)v49 > (int32_t)v50) goto continue_b23;
                }
            }
            if (v45 != NULL && v45->f0x19_8 == 1) {
                sub_143812a30(a1, a2, v45, a4);
            }
        continue_b23:
            if (v36 > 0) {
                v36 = v36 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
