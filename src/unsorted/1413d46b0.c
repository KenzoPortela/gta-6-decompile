#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c490.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140164480.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/1403dc100.h"
#include "unsorted/140465670.h"
#include "unsorted/1407625d0.h"
#include "unsorted/1407696f0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140c995b0.h"
#include "unsorted/1413d6920.h"
#include "unsorted/1414a55d0.h"
#include "unsorted/1414c10d0.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141df52b0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/143258110.h"
#include "unsorted/14404cd50.h"
#include "unsorted/144852090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e23f40.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e4f4f0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144eea0b0.h"
#include "unsorted/144f43730.h"
#include "unsorted/144f66610.h"
#include "unsorted/144feae90.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1453bb610.h"
#include "unsorted/1454b5ec0.h"
#include "unsorted/145758060.h"
#include "unsorted/145bfdb30.h"

void sub_1413d46b0(struct s_1413d46b0_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v2, v13, v30, v34, v55, v59, v73, v74;
    uint32_t v3, v6, v8, v9, v10, v12, v18, v23, v24, v27, v29, v37, v39, v42, v43, v44, v46, v48, v50,
        v52, v65, v69, v70, v76, v79;
    uint64_t v4, v5, v11, v15, v17, v20, v21, v22, v25, v28, v31, v35, v38, v40, v41, v51, v53, v60, v61,
        v67, v68, v78;
    void *v7, *v36, *v47, *v56, *v64, *v66, *v72, *v75;
    struct s_1413d46b0_32 *v14;
    struct s_1413d46b0_33 *v16;
    bool v19, v57, v58;
    struct s_1413d46b0_40 *v26;
    struct s_1413d46b0_41 *v32;
    struct s_1413d46b0_42 *v33;
    struct s_1413d46b0_39 *v45;
    uint16_t v49;
    struct s_1413d46b0_34 *v54;
    struct s_1413d46b0_44 *v62;
    struct s_1413d46b0_46 *v63;
    struct s_1413d46b0_43 *v71;
    struct s_1413d46b0_37 *v77;
    struct s_1413d46b0_38 *v80;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[28];
    uint32_t local_90;
    uint8_t local_8c[40];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a1->f0x4_8;
    v2 = a1->f0x5_8;
    local_b0 = a3;
    v3 = a1->f0x2_16 == 0 ? (uint32_t)(v1 >> 4) : (uint32_t)(v2 & 0xf);
    if ((((uint8_t)v3 == 3) | ((v2 & 0x40) == 0)) == 0) {
        sub_140769af0(local_58, a3);
        v4 = *(uint64_u *)local_58;
        if (v4 != 0) {
            v5 = sub_1423d6d50(v4);
            v6 = *(uint32_u *)&g_149df7928;
            v7 = *(ptr_u *)&g_149df7930;
            v8 = v6 << 4;
            if ((uint32_t)v5 == -1) {
                v9 = v8;
            } else {
                if ((uint32_t)v5 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v5 >> 4) * 528 + ((uint32_t)v5 & 0xf)))) break;
                        v10 = (uint32_t)v5 + 1;
                        if (v8 == v10) {
                            v9 = v8;
                            goto L_b62;
                        }
                        v5 = v10;
                    }
                }
                v9 = v5;
            }
        L_b62:
            v11 = (uint64_t)(v9 >> 4) * 528 + ((v9 & 0xf) << 5);
            if (v11 != (uint64_t)(v6 & 0xfffffff) * 528 && *(uint8_t *)(v7 + (v11 + 16) + 24) != 3) {
                v12 = local_b0;
                a1->f0x5_8 = v2 & 0xbf;
                sub_1413d4fc0(a1, v12);
                v13 = 1;
                *(uint8_t *)a2 = v13;
                return;
            }
        }
        a1->f0x0_8 = 0;
        v13 = 0;
        *(uint8_t *)a2 = v13;
        return;
    }
    if ((v1 & 0xf) == (uint8_t)v3) {
        a1->f0x0_8 = 1;
        *(uint8_t *)a2 = 1;
    } else {
        v14 = (struct s_1413d46b0_32 *)sub_144ded1e0(&g_14a024230);
        sub_140c995b0(&local_60, a3);
        v15 = sub_144da24a0(&g_14a024230, a3);
        *(uint64_u *)&local_8c[28] = v15;
        v16 = *(ptr_u *)v15;
        local_b8 = (uint64_t)a1;
        if (v16 != NULL) {
            v17 = v16->f0x8_64;
            *(uint64_u *)&local_8c[4] = v16->f0x10_32;
            *(uint64_u *)&local_8c[20] = v17;
        } else {
            *(uint64_u *)&local_8c[4] = 0;
            *(uint64_u *)&local_8c[20] = 0;
        }
        v18 = a3 & 0x3fffff;
        v19 = v18 == 0x3fffff;
        v20 = v19 ? 0xffffffff : v18;
        v21 = v20 << 1;
        *(uint32_u *)&local_8c[36] = *(uint16_u *)(v14->f0x18_64 + v21);
        v22 = sub_1413d4ed0(a3);
        v23 = *(uint32_u *)&g_14a024238;
        local_c9 = v22;
        sub_144d9edb0(v23, &local_90, a3);
        v24 = local_90 & 0xfffffff;
        sub_144da2320(((uint64_t)(v24 == 0xfffffff ? 0xffffffff : v24) << 2) + *(uint64_u *)&g_14abcc598, local_58);
        v25 = sub_144da2360(local_58);
        *(ptr_u *)&local_8c[12] = v14;
        if ((uint8_t)v25 != 0) {
            v26 = *(ptr_u *)*(uint64_u *)&local_8c[28];
            if (v26 != NULL) {
                v27 = ((uint64_t)local_58 & 0xffffffffffffff00) | (uint8_t)(v26->f0x18_64 != 0);
                goto L_b6;
            }
        }
        v27 = 0;
    L_b6:
        v28 = sub_1453bb610(a3);
        if (((uint8_t)v27 & (uint8_t)v28) == 1) {
            v29 = *(uint64_u *)&local_8c[4];
            if (v29 == 0) {
                v30 = 1;
            } else {
                v31 = 0;
                v30 = 1;
                do {
                    v32 = *(ptr_u *)(*(uint64_u *)&local_8c[20] + (v31 << 3));
                    if (v32 == NULL) goto continue_b46;
                    v33 = (struct s_1413d46b0_42 *)v32->f0x20_64;
                    if (v33 == NULL) goto continue_b46;
                    v34 = v33->f0x84_8;
                    if ((v34 & 0x40) == 0) {
                        v30 = v30 & ((v34 & 8) >> 3);
                    }
                continue_b46:
                    v31 = v31 + 1;
                } while (v29 != v31);
            }
        } else {
            v30 = (uint8_t)v28 ^ 1;
        }
        v35 = local_60;
        *(uint32_u *)&local_ac[24] = v27;
        local_c8 = (uint64_t)a2;
        *(uint128_t *)local_58 = 0;
        sub_1413d56f0(v35, local_58);
        v36 = *(ptr_u *)&local_58[8];
        v37 = *(uint32_u *)&local_58[4];
        local_c0 = (uint64_t)v36;
        if (v37 != 0) {
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            for (;;) {
                v44 = *(uint32_u *)(v36 + v38);
                *(uint32_u *)&local_ac[12] = v39;
                *(uint32_u *)&local_ac[4] = v40;
                *(uint32_u *)&local_ac[16] = v41;
                *(uint32_u *)&local_ac[20] = v42;
                *(uint32_u *)&local_ac[8] = v44;
                if ((uint8_t)sub_144f66610(&g_14aad3da0, v44) != 0) {
                    v40 = *(uint32_u *)&local_ac[4];
                } else {
                    v45 = (struct s_1413d46b0_39 *)sub_144eea0b0(&g_14aad3da0);
                    v46 = *(uint32_u *)&local_ac[8];
                    v47 = (void *)v45->f0x18_64;
                    *(uint32_u *)&local_ac[12] = *(uint32_u *)&local_ac[12] + 1;
                    v48 = v46 & 0x3fffff;
                    v49 = *(uint16_u *)(v47 + ((uint64_t)(v48 == 0x3fffff ? 0xffffffff : v48) << 1)) & 0x180;
                    *(uint32_u *)&local_ac[20] = *(uint32_u *)&local_ac[20] + (v49 == 384);
                    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, local_ac, v46);
                    v50 = *(uint32_u *)local_ac & 0xfffffff;
                    sub_144da2320(((uint64_t)(v50 == 0xfffffff ? 0xffffffff : v50) << 2) + *(uint64_u *)&g_14abcc598, &local_90);
                    v51 = sub_144da2360(&local_90);
                    v52 = *(uint32_u *)&local_ac[8];
                    *(uint32_u *)&local_ac[16] = *(uint32_u *)&local_ac[16] + (uint8_t)v51;
                    v53 = sub_1413d6080(v52);
                    v40 = *(uint32_u *)&local_ac[4] + (uint8_t)v53;
                    v43 = v43 + (v49 == 128);
                }
                v36 = (void *)local_c0;
                v42 = *(uint32_u *)&local_ac[20];
                v41 = *(uint32_u *)&local_ac[16];
                v39 = *(uint32_u *)&local_ac[12];
                v38 = v38 + 4;
                if ((uint64_t)v37 << 2 == v38) break;
            }
        } else {
            v39 = 0;
            v43 = 0;
            v42 = 0;
            v41 = 0;
            v40 = 0;
        }
        if ((uint8_t)v3 != 0) {
            v54 = (struct s_1413d46b0_34 *)local_b8;
            if (v3 != 3) {
                v55 = v54->f0x5_8;
                if ((v55 & 0x20) != 0) {
                    v56 = (void *)local_c8;
                    goto L_b14;
                }
                if (*(uint8_t *)&local_ac[24] != 0) {
                    if ((v30 & 1) != 0) {
                        if ((uint8_t)v3 == 2) {
                            v57 = v39 == 0;
                            if ((!v57 && (uint32_t)v40 != 0) || (!v57 && (uint32_t)v41 != v39)) goto L_b96;
                        } else {
                            if (v3 != 1) {
                                v54 = (struct s_1413d46b0_34 *)local_b8;
                                v56 = (void *)local_c8;
                                goto L_b14;
                            }
                            v58 = v39 == 0;
                            if ((!v58 && (uint32_t)v40 != v39) || (!v58 && v42 != v39)) goto L_b96;
                        }
                        v56 = (void *)local_c8;
                        v54 = (struct s_1413d46b0_34 *)local_b8;
                        if ((~(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) & 0x180) == 0) goto L_b14;
                        goto L_b29;
                    }
                    if ((v55 & 0x10) == 0) {
                        if (*(uint32_u *)&local_8c[4] == 0) {
                            v59 = v55;
                        } else {
                            v60 = *(uint32_u *)&local_8c[4];
                            v61 = 0;
                            do {
                                v62 = *(ptr_u *)(*(uint64_u *)&local_8c[20] + (v61 << 3));
                                if (v62 != NULL) {
                                    v62->f0x35_8 = v62->f0x35_8 | 0x40;
                                    *(uint32_u *)local_ac = 0xfffffff;
                                    sub_144f43730(*(uint32_u *)(v62->f0x20_64 + 92), &local_64);
                                    sub_144fefc40(local_ac, local_64, (__clobbered_r8 & 0xffffffffffff0000) | 2);
                                    local_90 = local_b0;
                                    sub_1454b5ec0(local_8c, local_ac);
                                    sub_1423d6de0(&local_90);
                                    sub_144fefc30(local_8c);
                                    sub_144fefc30(local_ac);
                                }
                                v61 = v61 + 1;
                            } while (v60 != v61);
                            v63 = (struct s_1413d46b0_46 *)local_b8;
                            v59 = v63->f0x5_8;
                        }
                        v64 = (void *)local_b8;
                        *(uint8_t *)(v64 + 5) = v59 | 0x10;
                        goto L_b97;
                    }
                    v65 = *(uint32_u *)&g_149df793c;
                    if (v65 != 0) {
                        v66 = *(ptr_u *)&g_149df7940;
                        v67 = 0;
                        v68 = 4;
                        v69 = v65;
                        do {
                            v70 = *(uint32_u *)(v66 + (v67 << 3)) & 0x3fffff;
                            if ((uint8_t)(v70 != 0x3fffff ? (uint32_t)((v18 == v70) & (v18 != 0x3fffff)) : (uint32_t)v19) != 1) goto continue_b95;
                            if ((uint8_t)sub_144e7ac10(v66 + v68) == 0) break;
                            v69 = *(uint32_u *)&g_149df793c;
                            v66 = *(ptr_u *)&g_149df7940;
                        continue_b95:
                            v67 = v67 + 1;
                            v68 = v68 + 8;
                        } while (v67 < v69);
                    }
                }
            L_b96:
                v64 = (void *)local_b8;
            L_b97:
                *(uint8_t *)v64 = 0;
                goto L_b67;
            }
            if (*(uint8_t *)&local_ac[24] != 0) {
                v71 = *(ptr_u *)*(uint64_u *)&local_8c[28];
                if ((*(uint8_t *)&local_8c[36] & 0x78) != 0) {
                    v72 = (void *)local_c8;
                    v73 = local_c9;
                    if (v71 == NULL) goto L_b50;
                    VCALL(v71, 13)(v71, 1, v41, v40);
                } else {
                    v74 = local_c9;
                    v72 = (void *)local_c8;
                    if ((v74 & (v71 != NULL)) == 0) goto L_b50;
                    v73 = v74;
                }
                if (v73 != 0) {
                    sub_1413d6920(v71, 0, 0);
                }
            L_b50:
                v54->f0x0_8 = 0;
                *(uint8_t *)v72 = 0;
                goto L_b16;
            }
            if ((uint32_t)v41 != 0 || v39 != v43) {
                v75 = (void *)local_c8;
                v54->f0x0_8 = 0;
                *(uint8_t *)v75 = 0;
                goto L_b16;
            }
            v76 = local_b0;
            if ((*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) & 0x180) == 128) {
                v77 = *(ptr_u *)&local_8c[28];
                v78 = sub_144feb2b0(v77->f0x10_64, (uint8_t)v77->f0x20_32);
                v56 = (void *)local_c8;
                if (v78 != 0) {
                    sub_144feb2d0(&g_14a024230, &local_90, v78);
                    v79 = local_90;
                    if ((~v79 & 0x3fffff) != 0) {
                        v80 = (struct s_1413d46b0_38 *)sub_144e23f40(v79);
                        if ((v80->f0x4_8 & 0xf) != 3 && (v80->f0x5_8 & 0x40) == 0 && v80->f0x2_16 == 0) goto L_b29;
                    }
                }
                v54->f0x5_8 = v54->f0x5_8 | 0x40;
                if ((uint8_t)sub_1413d6160(v76) != 0) goto L_b14;
                goto L_b29;
            }
        } else {
            v54 = (struct s_1413d46b0_34 *)local_b8;
            if (v39 == 0 || v43 == 0 || v42 == 0) {
                v56 = (void *)local_c8;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 24) + v21) < 0) goto L_b29;
                goto L_b14;
            }
        }
        v54->f0x0_8 = 0;
        goto L_b67;
    L_b29:
        v54->f0x0_8 = 0;
        *(uint8_t *)v56 = 0;
        goto L_b15;
    L_b67:
        *(uint8_t *)local_c8 = 0;
        goto L_b15;
    L_b14:
        sub_1413d4fc0(v54, local_b0);
        *(uint8_t *)v56 = 1;
    L_b15:
        v36 = (void *)local_c0;
    L_b16:
        if (v36 != NULL) {
            sub_144d9c130(v36);
        }
    }
    return;
}

int32_t sub_1413d4ed0(uint32_t a1)
{
    struct s_144e4f4f0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_1c, a1);
    return sub_1413d4f10(v1, local_1c);
}

int32_t sub_1413d4f10(struct s_144e4f4f0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    bool v3;
    struct s_1413d4f10_32 *v6;
    int32_t v7;
    uint8_t local_24[12];

    v1 = a2 & 0xfffffff;
    v2 = ((uint64_t)v1 * 0x104949cd) >> 37;
    v3 = v1 != 0xfffffff;
    v4 = v3 ? v2 : 0x824a4e;
    if ((*(uint32_u *)(*(uint64_u *)((void *)a1 + (uint64_t)(v3 ? v1 - v2 * 503 : 189) * 160 + 88) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_1400e8f70(local_24, 0);
        v6 = (struct s_1413d4f10_32 *)sub_144e4f4a0(a1, a2);
        if (v6 != NULL) {
            v7 = v6->f0x8_32;
            if (v7 > -1) {
                v5 = (uint32_t)(((int32_t)((v7 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) < 3;
            } else {
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
        sub_1400e8c30(local_24);
    }
    return v5;
}

uint64_t sub_1413d4fc0(struct s_1413d4fc0_0 *a1, uint32_t a2)
{
    uint8_t v1, v19;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v17, v18, v20;
    uint64_t v5, v9, v15, v22, v23;
    void *v8, *v14, *v16, *v21;

    v1 = a1->f0x5_8;
    v2 = a1->f0x4_8 >> 4;
    a1->f0x5_8 = v1 & 0xef;
    v3 = a1->f0x2_16 == 0 ? v2 : (uint32_t)(v1 & 0xf);
    if ((uint8_t)v3 != 0) {
        if (v3 != 3) {
            v4 = *(uint32_u *)&g_149df793c;
            if (((v1 >> 5) & (v4 != 0)) == 0) {
                v5 = v4;
                goto L_b2;
            }
            v5 = v4;
            goto L_b18;
        }
        if ((int8_t)v1 <= -1) {
            a1->f0x5_8 = v1 & 0x6f;
            v6 = *(uint32_u *)&g_149df79d4;
            if (v6 != 0) {
                v7 = a2 & 0x3fffff;
                v8 = *(ptr_u *)&g_149df79d8;
                v9 = v6;
                while ((v10 = *(uint32_u *)(v8 + 4) & 0x3fffff, (uint8_t)(v10 == 0x3fffff ? (uint32_t)(v7 == 0x3fffff) : (uint32_t)((v7 == v10) & (v7 != 0x3fffff))) != 1)) {
                    if (v9 == 1) goto L_b1;
                    v8 = v8 + 16;
                    v9 = v9 - 1;
                }
                sub_1423d6f10(v8);
            }
        }
    }
L_b1:
    v11 = *(uint32_u *)&g_149df793c;
    if (v11 != 0) {
        v5 = v11;
    L_b18:
        v12 = a2 & 0x3fffff;
        v13 = 0;
        v14 = *(ptr_u *)&g_149df7940;
        for (;;) {
            v15 = (uint64_t)v13 << 3;
            v16 = v14 + v15;
            v17 = *(uint32_u *)v16 & 0x3fffff;
            if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v12 == v17) & (v12 != 0x3fffff)) : (uint32_t)(v12 == 0x3fffff)) == 1) {
                sub_144fefc30(v16 + 4);
                sub_1423d6fb0(v15 + *(uint64_u *)&g_149df7940);
                v13 = v13 - 1;
                v5 = *(uint32_u *)&g_149df793c;
                v14 = *(ptr_u *)&g_149df7940;
            }
            v18 = v13 + 1;
            if (v18 >= (uint32_t)v5) break;
            v13 = v18;
        }
    } else {
        v5 = v11;
    }
L_b2:
    a1->f0x0_8 = 1;
    a1->f0x5_8 = a1->f0x5_8 & 0xdf;
    v19 = a1->f0x4_8;
    if ((v19 & 0xf) == (uint8_t)v3) {
        return (v5 & 0xffffffffffffff00) | v19;
    }
    a1->f0x4_8 = (v19 & 0xf0) | (uint8_t)v3;
    v20 = *(uint32_u *)&g_149df79b4;
    if (v20 == 0) {
        return sub_1413d5460(a2);
    }
    v21 = *(ptr_u *)&g_149df79b8;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(v21 + v22);
        if (v23 != 0) {
            ((fn_t)v23)(a2, a1->f0x4_8 & 0xf);
        }
        v22 = v22 + 8;
    } while ((uint64_t)v20 << 3 != v22);
    return sub_1413d5460(a2);
}

void sub_1413d51c0(uint32_t a1, uint8_t a2)
{
    if (a2 < 2) {
        sub_1413d5e00(a1); return;
    }
    if (a2 == 2) {
        sub_1432587b0(a1); return;
    }
    return;
}

void sub_1413d51e0(uint32_t a1, uint8_t a2)
{
    sub_1413d5200(*(uint64_u *)*(uint64_u *)&g_14ab6c900, a1, a2); return;
}

void sub_1413d5200(struct s_1413d52f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t local_20;

    sub_140c995b0(&local_20, a2);
    sub_1413d52f0(a1, local_20, a3 < 2); return;
}

void sub_1413d5240(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1413d5240_32 *v2;
    uint64_t local_18;

    sub_140c995b0(&local_18, a1);
    v1 = local_18;
    if ((a2 & 0xfe) != 2) {
        sub_1413d52a0(v1);
        sub_1413d5bb0(&local_18);
        sub_1413d5960(v1); return;
    }
    sub_1413d5410(v1);
    sub_1413d6500(&local_18);
    v2 = *(ptr_u *)&g_1475946f0;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_1475946f8;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594700;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594708;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594710;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594718;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594720;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594728;
    if (v2 != NULL && v2->f0x390_64 == v1) {
        sub_1414ea9b0(v2, 0); return;
    }
    v2 = *(ptr_u *)&g_147594730;
    if (v2 == NULL || v2->f0x390_64 != v1) {
        v2 = *(ptr_u *)&g_147594738;
        if (v2 == NULL || v2->f0x390_64 != v1) {
            return;
        }
    }
    sub_1414ea9b0(v2, 0); return;
}

void sub_1413d52a0(uint64_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_140258b20(sub_144ddb100(0), a1, 321);
    }
    sub_141df52b0(v1); return;
}

void sub_1413d52f0(struct s_1413d52f0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1413d52f0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v17, v19;
    void *v3, *v7, *v15;
    uint128_t v4, v8;
    uint64_t v13, v16;
    struct s_1413d52f0_33 *v18;

    v1 = (struct s_1413d52f0_32 *)sub_142e7cbd0(a1->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 5)) != a2) goto continue_1413d5376;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = ((v11 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 528);
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = 0;
                v17 = a1->f0x0_32;
                for (;;) {
                    v18 = (struct s_1413d52f0_33 *)sub_1414c10d0(v17, a1->f0x8_64, *(uint64_u *)(v15 + v16));
                    if (v18 != NULL) {
                        v18->f0x2c_8 = (v18->f0x2c_8 & 0xfb) | (a3 << 2);
                        v17 = a1->f0x0_32;
                    }
                    v16 = v16 + 8;
                    if ((uint64_t)v14 << 3 == v16) {
                        return;
                    }
                }
            continue_1413d5376:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_1413d5410(uint64_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_140258b20(sub_144ddb100(0), a1, 321);
    }
    sub_144852090(v1); return;
}

uint64_t sub_1413d5460(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20;
    void *v2, *v8, *v19, *v21;
    uint64_t v4, v17, v18, v22, v23;
    uint128_t v5, v9;
    uint64_t local_30;

    sub_140769af0(&local_30, a1);
    v1 = *(uint32_u *)&g_149df7928;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_149df7930;
        v3 = v1 << 4;
    } else {
        v4 = local_30;
        v2 = *(ptr_u *)&g_149df7930;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = (uint32_t)v4 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (v12 << 5)) != v4) goto continue_1413d54e5;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        goto L_b8;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v3 = v13;
                        goto L_b8;
                    }
                    v3 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) goto L_b8;
                        v15 = v3 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            goto L_b8;
                        }
                        v3 = v15;
                    }
                continue_1413d54e5:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b8:
    v17 = (uint64_t)(v1 & 0xfffffff) * 528;
    v18 = ((v3 & 0xf) << 5) + (uint64_t)(v3 >> 4) * 528;
    if (v18 == v17) {
        return v17;
    }
    v19 = v2 + v18;
    v17 = sub_1413d55f0(v19 + 24);
    if ((uint8_t)v17 != 0) {
        return v17;
    }
    v20 = *(uint32_u *)&g_149df79c4;
    if (v20 == 0) {
        return v17;
    }
    v21 = *(ptr_u *)&g_149df79c8;
    v22 = local_30;
    v23 = 0;
    do {
        v17 = *(uint64_u *)(v21 + v23);
        if (v17 != 0) {
            v17 = ((fn_t)v17)(v22, *(uint8_t *)(v19 + 40));
        }
        v23 = v23 + 8;
    } while ((uint64_t)v20 << 3 != v23);
    return v17;
}

int8_t sub_1413d55f0(struct s_1413d55f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint8_t v3, v6, v10;
    uint64_t v4, v7, v8, v11;
    struct s_1413d55f0_33 *v5;
    struct s_1413d55f0_34 *v9;
    struct s_1413d55f0_32 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_8;
    if (v3 == 0) {
        v4 = 0;
        for (;;) {
            v5 = (struct s_1413d55f0_33 *)sub_144e23f40(*(uint32_u *)(v2 + v4));
            v6 = 1;
            if (v5->f0x0_8 != 1) {
                return v6;
            }
            if (v5->f0x2_16 != 0) {
                if ((v5->f0x5_8 & 0xf) != 1) {
                    return v6;
                }
            } else if (v5->f0x4_8 > 15) {
                return v6;
            }
            v4 = v4 + 4;
            if ((uint64_t)v1 << 2 == v4) {
                return 0;
            }
        }
    }
    v7 = (uint64_t)v1 << 2;
    if (v3 != 3) {
        v8 = 0;
        for (;;) {
            v9 = (struct s_1413d55f0_34 *)sub_144e23f40(*(uint32_u *)(v2 + v8));
            v6 = 1;
            if (v9->f0x0_8 != 1) {
                return v6;
            }
            if (v9->f0x2_16 != 0) {
                v10 = v9->f0x5_8 & 0xf;
            } else {
                v10 = v9->f0x4_8 >> 4;
            }
            if (v3 != v10) {
                return v6;
            }
            v8 = v8 + 4;
            if (v7 == v8) {
                return 0;
            }
        }
    }
    v11 = 0;
    do {
        v12 = (struct s_1413d55f0_32 *)sub_144e23f40(*(uint32_u *)(v2 + v11));
        v6 = 1;
        if (v12->f0x0_8 != 1) {
            return v6;
        }
        if (v12->f0x2_16 != 0) {
            if ((v12->f0x5_8 & 0xf) != 2) {
                return v6;
            }
        } else if ((v12->f0x4_8 & 0xf0) != 48) {
            return v6;
        }
        v11 = v11 + 4;
    } while (v7 != v11);
    return 0;
}

uint64_t sub_1413d56f0(uint64_t a1, struct s_1413d56f0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v19, v22, v26, v27, v29, v30, v31, v32,
        v33, v36, v37;
    void *v2, *v7, *v18, *v20, *v21, *v23, *v28, *v35, *v38;
    uint128_t v4, v8;
    uint64_t v16, v17, v24, v25, v34, v39;

    v1 = *(uint32_u *)&g_14aad3fc0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v2 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 24) != a1) goto continue_1413d576c;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        goto L_b10;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v3 = v13;
                            goto L_b10;
                        }
                        v3 = v14;
                    }
                continue_1413d576c:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v16 = (uint64_t)(v1 & 0xfffffff) * 400;
    v17 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v17 == v16) {
        return v16;
    }
    v16 = v17 + 16;
    v18 = v2 + v16;
    v19 = *(uint32_u *)(v18 + 12);
    if (v19 == 0) {
        return v16;
    }
    v20 = *(ptr_u *)(v18 + 16);
    v21 = v20;
    v22 = *(uint32_u *)&g_14aad3e38;
    v23 = *(ptr_u *)&g_14aad3e30;
    do {
        v24 = *(uint64_u *)v21;
        v25 = v22;
        v16 = v24 / v25;
        v26 = *(uint32_u *)(v23 + ((v24 % v25) << 2));
        if (v26 == -1) goto continue_b30;
        v16 = *(uint64_u *)&g_14aad3e20;
        v27 = v26;
        for (;;) {
            v28 = (void *)(v16 + ((uint64_t)v27 << 4));
            if (*(uint64_u *)v28 == v24) break;
            v29 = *(uint32_u *)(v28 + 12);
            if (v29 == -1) goto continue_b30;
            v27 = v29;
        }
        v30 = *(uint32_u *)(v28 + 8);
        if (v30 == -1) goto continue_b30;
        v31 = v30 & 0x3fffff;
        if (v31 == 0x3fffff) goto continue_b30;
        v32 = *(uint32_u *)&g_14aad3dac;
        v33 = a2->f0x4_32;
        if (v33 != a2->f0x0_32) {
            v34 = v33;
            v35 = (void *)a2->f0x8_64;
        } else {
            v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
            v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
            v37 = a2->f0x4_32;
            if (v37 != 0) {
                v38 = (void *)a2->f0x8_64;
                if (v37 != 1) {
                    memcpy(v35, v38, (uint64_t)v37 << 2);
                } else {
                    *(uint32_u *)v35 = *(uint32_u *)v38;
                }
            }
            v39 = a2->f0x8_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            a2->f0x8_64 = (uint64_t)v35;
            a2->f0x0_32 = v36;
            v34 = a2->f0x4_32;
        }
        v16 = (uint32_t)v34;
        a2->f0x4_32 = v34 + 1;
        *(uint32_u *)(v35 + (v16 << 2)) = ((v32 & 0x3f) << 22) | v31;
        v22 = *(uint32_u *)&g_14aad3e38;
        v23 = *(ptr_u *)&g_14aad3e30;
    continue_b30:
        v21 = v21 + 8;
    } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 3));
    return v16;
}

void sub_1413d5960(uint64_t a1)
{
    struct s_1413d5960_32 *v1;
    struct s_1413d5960_33 *v2;
    struct s_1413d5960_34 *v3;
    struct s_1413d5960_35 *v4;
    struct s_1413d5960_36 *v5;
    struct s_1413d5960_37 *v6;
    struct s_1413d5960_38 *v7;
    struct s_1413d5960_39 *v8;
    struct s_1413d5960_40 *v9;
    struct s_1413d5960_41 *v10;
    struct s_1414a55d0_0 *v11;
    uint64_t v12, v14, v15;
    void *v13;
    uint8_t local_38[16];

    v1 = *(ptr_u *)g_1475946f0;
    if (v1 != NULL && v1->f0x390_64 == a1) {
        return;
    }
    v2 = *(ptr_u *)&g_1475946f8;
    if (v2 != NULL && v2->f0x390_64 == a1) {
        return;
    }
    v3 = *(ptr_u *)&g_147594700;
    if (v3 != NULL && v3->f0x390_64 == a1) {
        return;
    }
    v4 = *(ptr_u *)&g_147594708;
    if (v4 != NULL && v4->f0x390_64 == a1) {
        return;
    }
    v5 = *(ptr_u *)&g_147594710;
    if (v5 != NULL && v5->f0x390_64 == a1) {
        return;
    }
    v6 = *(ptr_u *)&g_147594718;
    if (v6 != NULL && v6->f0x390_64 == a1) {
        return;
    }
    v7 = *(ptr_u *)&g_147594720;
    if (v7 != NULL && v7->f0x390_64 == a1) {
        return;
    }
    v8 = *(ptr_u *)&g_147594728;
    if (v8 != NULL && v8->f0x390_64 == a1) {
        return;
    }
    v9 = *(ptr_u *)&g_147594730;
    if (v9 != NULL && v9->f0x390_64 == a1) {
        return;
    }
    v10 = *(ptr_u *)&g_147594738;
    if (v10 != NULL && v10->f0x390_64 == a1) {
        return;
    }
    v11 = (struct s_1414a55d0_0 *)sub_140258b20(sub_144ddb100(6), a1, 3);
    if (v11 == NULL) {
        return;
    }
    if (*(uint64_u *)g_1475946f0 == 0) {
        v12 = 0;
    } else if (*(uint64_u *)&g_1475946f8 == 0) {
        v12 = 1;
    } else if (*(uint64_u *)&g_147594700 == 0) {
        v12 = 2;
    } else if (*(uint64_u *)&g_147594708 == 0) {
        v12 = 3;
    } else if (*(uint64_u *)&g_147594710 == 0) {
        v12 = 4;
    } else if (*(uint64_u *)&g_147594718 == 0) {
        v12 = 5;
    } else if (*(uint64_u *)&g_147594720 == 0) {
        v12 = 6;
    } else if (*(uint64_u *)&g_147594728 == 0) {
        v12 = 7;
    } else if (*(uint64_u *)&g_147594730 == 0) {
        v12 = 8;
    } else {
        if (*(uint64_u *)&g_147594738 != 0) {
            return;
        }
        v12 = 9;
    }
    v13 = (void *)g_1475946f0 + (v12 << 3);
    *(uint128_t *)local_38 = 0;
    v14 = sub_1414a55d0(v11, v13, 0, local_38, 0xffffffff, 1);
    sub_1407b0760(local_38);
    v15 = *(uint64_u *)&local_38[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    if ((uint8_t)v14 != 0) {
        *(uint64_u *)(*(uint64_u *)v13 + 912) = a1;
        *(uint8_t *)(*(uint64_u *)v13 + 950) = 1;
    }
    return;
}

void sub_1413d5bb0(void *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v29, v31,
        v33;
    bool v3, v30, v35, v39;
    uint64_t v5, v28;
    void *v6, *v12, *v18, *v20;
    uint128_t v8, v9, v13, v21;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_50[17];
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e56968;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e56968;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e56968 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e56958;
            if (v4 == 0) {
                sub_140465670(&g_149e56968); return;
            }
            v5 = *(uint64_u *)a1;
            v6 = *(ptr_u *)&g_149e56960;
            v7 = (uint32_t)v5 >> 7;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = v7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v6 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v9));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_1413d5d0a;
                        if ((v16 | (v11 << 4)) == -1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v17 = *(uint32_u *)&g_149e56948;
                        if (v17 != 0) {
                            v18 = *(ptr_u *)&g_149e56950;
                            for (;;) {
                                v19 = v7 & (v17 - 1);
                                v20 = v18 + (uint64_t)v19 * 144;
                                v21 = *(uint128_t *)v20;
                                v22 = movemask8x16(v_eq8x16(v21, v9));
                                if (v22 != 0) {
                                    v23 = (uint16_t)v22;
                                    do {
                                        v24 = ctz32(v23);
                                        if (*(uint64_u *)(v20 + ((uint64_t)v24 << 3) + 16) == v5) {
                                            if ((v24 | (v19 << 4)) == -1) goto break_b34;
                                            sub_140465670(&g_149e56968); return;
                                        }
                                        v25 = (v23 - 1) & v23;
                                        v23 = v25;
                                    } while (v23 != 0);
                                }
                                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                                v7 = v19 + 1;
                            }
                        }
                    break_b34:
                        local_38 = v5;
                        sub_14404cd50(&g_149e56948, local_50, &local_38);
                        if (*(uint8_t *)&local_50[16] != 1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v26 = *(uint32_u *)&local_50[12];
                        *(uint64_u *)((uint64_t)(v26 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v26 & 0xf) << 3) + 16) = v5;
                        sub_140465670(&g_149e56968); return;
                    continue_1413d5d0a:
                        v27 = (v15 - 1) & v15;
                        v15 = v27;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_149e56968); return;
        }
        v28 = v1;
        v29 = *(uint32_u *)&g_149e56968;
        v30 = v1 == v29;
        *(uint32_u *)&g_149e56968 = v30 ? v1 + 0x10000 : v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        v32 = *(uint64_u *)&g_149e56978;
        v33 = v31;
        while (v33 != 0) {
            if (v32 < 4294967296) {
                pause();
                v32 = *(uint64_u *)&g_149e56978;
            } else {
                v34 = *(uint64_u *)&g_149e56978;
                v35 = v32 == v34;
                *(uint64_u *)&g_149e56978 = v35 ? v32 + -4294967296 : v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) goto L_b16;
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = *(uint64_u *)&g_149e56978;
        do {
            *(uint64_u *)local_50 = v37;
            for (; v37 <= 4294967295; v37 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, local_50) != 0) goto L_b16;
            }
            v38 = *(uint64_u *)&g_149e56978;
            v39 = v37 == v38;
            *(uint64_u *)&g_149e56978 = v39 ? v37 + -4294967296 : v38;
            v37 = v39 ? v37 : v38;
        } while (*(uint64_u *)local_50 != (uint64_t)v37);
    L_b16:
        v1 = v28;
    }
}

void sub_1413d5e00(uint32_t a1)
{
    int32_t v1, v9, v17, v25;
    uint32_t v2, v5, v8, v16, v18, v21, v24, v32;
    void *v3, *v7, *v11, *v12, *v13, *v14, *v15, *v19, *v23, *v26, *v28, *v29, *v30, *v31;
    uint64_t v4, v6, v10, v20, v22, v27;

    v1 = *(uint32_u *)&g_14801d594;
    if (v1 > 0) {
        v2 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_14801d5a0;
        v4 = (int64_t)v1 * 80 - 16;
        v5 = v1;
        v6 = v1;
        for (;;) {
            v7 = v3 + v4;
            v8 = *(uint32_u *)v7 & 0x3fffff;
            if ((uint8_t)(v8 != 0x3fffff ? (uint32_t)((v2 == v8) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) == 1) {
                v9 = *(uint32_u *)&g_14801857c;
                v10 = (int64_t)v9 << 6;
                *(uint32_u *)&g_14801857c = v9 + 1;
                v11 = v7 - 64;
                *(uint64_u *)(g_148018580 + v10) = *(uint64_u *)v11;
                v12 = v7 - 48;
                *(uint128_t *)(g_148018590 + v10) = *(uint128_t *)v12;
                v13 = v7 - 32;
                *(uint128_t *)(g_1480185a0 + v10) = *(uint128_t *)v13;
                v14 = v7 - 16;
                *(uint128_t *)(g_1480185b0 + v10) = *(uint128_t *)v14;
                *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 + *(uint32_u *)v14;
                if (v6 != v5) {
                    v15 = v3 + (uint64_t)(v5 - 1) * 80;
                    *(uint64_u *)v11 = *(uint64_u *)v15;
                    *(uint128_t *)v12 = *(uint128_t *)(v15 + 16);
                    *(uint128_t *)v13 = *(uint128_t *)(v15 + 32);
                    *(uint128_t *)v14 = *(uint128_t *)(v15 + 48);
                    *(uint32_u *)v7 = *(uint32_u *)(v15 + 64);
                    v5 = *(uint32_u *)&g_14801d594;
                    v3 = *(ptr_u *)&g_14801d5a0;
                }
                v16 = v5 - 1;
                *(uint32_u *)&g_14801d594 = v16;
                v5 = v16;
            }
            if (v6 < 2) break;
            v4 = v4 - 80;
            v6 = v6 - 1;
        }
    }
    v17 = *(uint32_u *)&g_14801d834;
    if (v17 <= 0) {
        return;
    }
    v18 = a1 & 0x3fffff;
    v19 = *(ptr_u *)&g_14801d840;
    v20 = (int64_t)v17 * 80 - 16;
    v21 = v17;
    v22 = v17;
    for (;;) {
        v23 = v19 + v20;
        v24 = *(uint32_u *)v23 & 0x3fffff;
        if ((uint8_t)(v24 != 0x3fffff ? (uint32_t)((v18 == v24) & (v18 != 0x3fffff)) : (uint32_t)(v18 == 0x3fffff)) == 1) {
            v25 = *(uint32_u *)&g_148019584;
            v26 = v23 - 64;
            v27 = (int64_t)v25 << 6;
            *(uint32_u *)&g_148019584 = v25 + 1;
            v28 = v23 - 48;
            *(uint64_u *)(g_1480195a0 + v27) = *(uint64_u *)v28;
            *(uint128_t *)(g_148019590 + v27) = *(uint128_t *)v26;
            v29 = v23 - 32;
            *(uint128_t *)(g_1480195b0 + v27) = *(uint128_t *)v29;
            v30 = v23 - 16;
            *(uint128_t *)(g_1480195c0 + v27) = *(uint128_t *)v30;
            *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 + *(uint32_u *)(v23 - 56);
            if (v22 != v21) {
                v31 = v19 + (uint64_t)(v21 - 1) * 80;
                *(uint64_u *)v28 = *(uint64_u *)(v31 + 16);
                *(uint128_t *)v26 = *(uint128_t *)v31;
                *(uint128_t *)v29 = *(uint128_t *)(v31 + 32);
                *(uint128_t *)v30 = *(uint128_t *)(v31 + 48);
                *(uint32_u *)v23 = *(uint32_u *)(v31 + 64);
                v21 = *(uint32_u *)&g_14801d834;
                v19 = *(ptr_u *)&g_14801d840;
            }
            v32 = v21 - 1;
            *(uint32_u *)&g_14801d834 = v32;
            v21 = v32;
        }
        if (v22 < 2) break;
        v20 = v20 - 80;
        v22 = v22 - 1;
    }
    return;
}

uint64_t sub_1413d6080(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8;
    uint64_t v2, v6;
    void *v7;
    uint32_t local_18;
    uint8_t local_14[4];

    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_18, a1);
    v1 = local_18 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_14);
    if ((uint8_t)sub_144da2360(local_14) != 0) {
        v2 = sub_145758060(a1);
        v3 = *(uint32_u *)&g_14aad3fd0;
        v4 = v3 << 4;
        if ((uint32_t)v2 == -1) {
            v5 = v4;
            v6 = (uint64_t)(v3 & 0xfffffff) * 400;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
        }
        if ((uint32_t)v2 == v4) {
            v5 = v2;
            v6 = (uint64_t)(v3 & 0xfffffff) * 400;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
        }
        v7 = *(ptr_u *)&g_14aad3fd8;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v2 >> 4) * 400 + ((uint32_t)v2 & 0xf)))) {
                v5 = v2;
                v6 = (uint64_t)(v3 & 0xfffffff) * 400;
                return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
            }
            v8 = (uint32_t)v2 + 1;
            v2 = v8;
        } while (v4 != v8);
        v5 = v4;
        v6 = (uint64_t)(v3 & 0xfffffff) * 400;
        return (v6 & 0xffffffffffffff00) | (uint8_t)((v5 & 0xf) * 24 + (uint64_t)(v5 >> 4) * 400 != v6);
    }
    return 0;
}

int32_t sub_1413d6160(uint32_t a1)
{
    uint64_t v1, v2, v3, v8, v9, v11, v13, v15;
    uint32_t v4, v5, v7, v10, v16;
    void *v6, *v12;
    struct s_1413d6160_32 *v14;
    struct s_1413d6160_33 *v17;
    uint64_t local_48;
    uint8_t local_40[17];

    sub_140769af0(&local_48, a1);
    v1 = local_48;
    if (v1 == 0) {
        v2 = (uint64_t)&local_48;
        v3 = (v2 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_1413d6380(local_40, &local_48);
    v4 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v2 = v4 >> 4;
        v5 = v4 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v4 & 0xf;
        v2 = v4 >> 4;
        v8 = (v7 << 5) + (v2 * 528 + (uint64_t)v6);
        *(uint64_u *)(v8 + 16) = v1;
        sub_1413d6280(v8 + 24);
        v5 = v7;
    }
    v9 = (v5 << 5) + (v2 * 528 + (uint64_t)v6);
    v10 = *(uint32_u *)(v9 + 28);
    if (v10 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = (uint64_t)v10 << 2;
    v12 = *(ptr_u *)(v9 + 32);
    v13 = 0;
    v3 = (v2 & 0xffffffffffffff00) | 1;
    do {
        v14 = (struct s_1413d6160_32 *)sub_144e23f40(*(uint32_u *)(v12 + v13));
        if ((v14->f0x0_8 & 1) == 0) {
            v3 = v14->f0x2_16 == 0 ? (uint32_t)(((int8_t)(v14->f0x5_8 << 1) >> 7) & (uint8_t)v3) : (uint32_t)(uint8_t)v3;
        }
        v13 = v13 + 4;
    } while (v11 != v13);
    if (((uint8_t)v3 & 1) == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v17 = (struct s_1413d6160_33 *)sub_144e23f40(v16);
        v17->f0x5_8 = v17->f0x5_8 & 0xbf;
        if ((v17->f0x0_8 & 1) == 0) {
            sub_1413d4fc0(v17, v16);
        }
        v15 = v15 + 4;
    } while (v11 != v15);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

struct s_1413d6280_0 *sub_1413d6280(struct s_1413d6280_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 3;
    return a1;
}

void sub_1413d6380(struct s_1413d6380_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26;
    uint64_t v2;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = *(uint32_u *)&g_149df7928;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = *(ptr_u *)&g_149df7930;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint64_u *)(v7 + 16 + (v11 << 5)) != v2) goto continue_1413d63ff;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a1->f0x8_32 = v12;
                        a1->f0xc_32 = v14;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1413d63ff:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = *(uint32_u *)&g_149df792c;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            *(uint32_u *)&g_149df792c = *(uint32_u *)&g_149df792c + 1;
            v22 = (v6 << 4) | v21;
            v23 = *(ptr_u *)&g_149df7930;
            v24 = *(uint32_u *)&g_149df7928 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a1->f0x0_64 = (uint64_t)v23;
            a1->f0x8_32 = v24;
            a1->f0xc_32 = v25;
            a1->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_140769ee0(v20 << 1);
    }
    return;
}

void sub_1413d6500(void *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v42, v43, v46, v51, v52, v54, v55, v56, v57, v59, v61, v63;
    bool v3, v60, v65, v69;
    uint64_t v5, v37, v38, v39, v44, v45, v47, v48, v53, v58;
    void *v6, *v12, *v18, *v22, *v28, *v40, *v49;
    uint128_t v8, v9, v13, v23, v29, v41, v50;
    int64_t v62, v64, v66, v67, v68;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e56968;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e56968;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e56968 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e56958;
            if (v4 == 0) {
                sub_140465670(&g_149e56968); return;
            }
            v5 = *(uint64_u *)a1;
            v6 = *(ptr_u *)&g_149e56960;
            v7 = (uint32_t)v5 >> 7;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = v7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v6 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v9));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_1413d665f;
                        if ((v16 | (v11 << 4)) == -1) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v17 = *(uint32_u *)&g_149e56948;
                        if (v17 == 0) {
                            sub_140465670(&g_149e56968); return;
                        }
                        v18 = *(ptr_u *)&g_149e56950;
                        v19 = v17 - 1;
                        v20 = v7;
                        for (;;) {
                            v21 = v20 & v19;
                            v22 = v18 + (uint64_t)v21 * 144;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v9));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint64_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v5) goto continue_1413d66d4;
                                    if ((v26 | (v21 << 4)) == -1) {
                                        sub_140465670(&g_149e56968); return;
                                    }
                                    for (;;) {
                                        v27 = v7 & v19;
                                        v28 = v18 + (uint64_t)v27 * 144;
                                        v29 = *(uint128_t *)v28;
                                        v30 = movemask8x16(v_eq8x16(v29, v9));
                                        if (v30 != 0) {
                                            v31 = (uint16_t)v30;
                                            do {
                                                v32 = ctz32(v31);
                                                if (*(uint64_u *)(v28 + ((uint64_t)v32 << 3) + 16) != v5) goto continue_1413d6733;
                                                v33 = (v27 << 4) | v32;
                                                if (v33 == -1) {
                                                    sub_140465670(&g_149e56968); return;
                                                }
                                                v34 = v33 >> 4;
                                                v35 = v34;
                                                v36 = v32 & 0xf;
                                                v37 = v17;
                                                for (;;) {
                                                    v38 = v34;
                                                    v39 = v38 * 144;
                                                    v40 = v18 + v39;
                                                    v41 = *(uint128_t *)v40;
                                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                                    v43 = v42 == 0 ? 16 : ctz32(v42);
                                                    if (v34 != v35) {
                                                        if (v43 == 0) break;
                                                        v44 = 0;
                                                        for (;;) {
                                                            v45 = (uint64_t)v40 + (v44 << 3) + 16;
                                                            v46 = (*(uint32_u *)v45 >> 7) & (uint32_t)(v37 - 1);
                                                            if (v35 - v46 + (v35 < v46 ? (uint32_t)v37 : 0) <= (v34 < v46 ? (uint32_t)v37 : 0) + (v34 - v46)) break;
                                                            v44 = v44 + 1;
                                                            if (v43 == v44) {
                                                                v47 = v43;
                                                                goto L_b53;
                                                            }
                                                        }
                                                        v48 = v36;
                                                        v49 = v18 + (uint64_t)v35 * 144;
                                                        *(uint8_t *)(v49 + v48) = *(uint8_t *)(v40 + v44);
                                                        *(uint64_u *)(v49 + (v48 << 3) + 16) = *(uint64_u *)v45;
                                                        v18 = *(ptr_u *)&g_149e56950;
                                                        v40 = v18 + v39;
                                                        v50 = *(uint128_t *)v40;
                                                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                                        v47 = v51 == 0 ? 16 : ctz32(v51);
                                                    } else {
                                                        v47 = v43;
                                                        v44 = v36;
                                                    }
                                                    v52 = v47 - 1;
                                                    if (v52 != (uint32_t)v44) {
                                                        v53 = (uint32_t)v44;
                                                        *(uint8_t *)(v40 + v53) = *(uint8_t *)(v40 + v52);
                                                        *(uint64_u *)(v40 + (v53 << 3) + 16) = *(uint64_u *)(v40 + ((uint64_t)v52 << 3) + 16);
                                                        v18 = *(ptr_u *)&g_149e56950;
                                                        v35 = v38;
                                                        v36 = v52;
                                                    } else {
                                                        v35 = v38;
                                                        v36 = v44;
                                                    }
                                                L_b53:
                                                    if ((uint32_t)v47 != 16) break;
                                                    v54 = *(uint32_u *)&g_149e56948;
                                                    v34 = (v34 + 1) & (v54 - 1);
                                                    v37 = v54;
                                                }
                                                *(uint8_t *)(v18 + (uint64_t)v35 * 144 + v36) = 128;
                                                *(uint32_u *)&g_149e5694c = *(uint32_u *)&g_149e5694c - 1;
                                                sub_140465670(&g_149e56968); return;
                                            continue_1413d6733:
                                                v55 = (v31 - 1) & v31;
                                                v31 = v55;
                                            } while (v31 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                                            sub_140465670(&g_149e56968); return;
                                        }
                                        v7 = v27 + 1;
                                    }
                                continue_1413d66d4:
                                    v56 = (v25 - 1) & v25;
                                    v25 = v56;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                sub_140465670(&g_149e56968); return;
                            }
                            v20 = v21 + 1;
                        }
                    continue_1413d665f:
                        v57 = (v15 - 1) & v15;
                        v15 = v57;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_149e56968); return;
        }
        v58 = v1;
        v59 = *(uint32_u *)&g_149e56968;
        v60 = v1 == v59;
        *(uint32_u *)&g_149e56968 = v60 ? v1 + 0x10000 : v59;
        if (v1 != v59) {
            v1 = v60 ? v58 : (uint64_t)v59;
            continue;
        }
        v61 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        v62 = *(uint64_u *)&g_149e56978;
        v63 = v61;
        while (v63 != 0) {
            if (v62 < 4294967296) {
                pause();
                v62 = *(uint64_u *)&g_149e56978;
            } else {
                v64 = *(uint64_u *)&g_149e56978;
                v65 = v62 == v64;
                *(uint64_u *)&g_149e56978 = v65 ? v62 + -4294967296 : v64;
                v66 = v65 ? v62 : v64;
                if (v62 == v66) goto L_b16;
                v62 = v66;
            }
            v63 = v63 - 1;
        }
        v67 = *(uint64_u *)&g_149e56978;
        do {
            local_48 = v67;
            for (; v67 <= 4294967295; v67 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, &local_48) != 0) goto L_b16;
            }
            v68 = *(uint64_u *)&g_149e56978;
            v69 = v67 == v68;
            *(uint64_u *)&g_149e56978 = v69 ? v67 + -4294967296 : v68;
            v67 = v69 ? v67 : v68;
        } while (local_48 != (uint64_t)v67);
    L_b16:
        v1 = v58;
    }
}
