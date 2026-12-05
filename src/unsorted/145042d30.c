#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145042d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140055660.h"
#include "unsorted/140059f20.h"
#include "unsorted/140060170.h"
#include "unsorted/1400601e0.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400bc230.h"
#include "unsorted/140118560.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14018a490.h"
#include "unsorted/14018a690.h"
#include "unsorted/1406f8640.h"
#include "unsorted/141662f00.h"
#include "unsorted/143b10050.h"
#include "unsorted/143d0d0b0.h"
#include "unsorted/144c39790.h"
#include "unsorted/144da2350.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145162130.h"
#include "unsorted/1452d02f0.h"
#include "unsorted/1453d2f00.h"

void sub_145042d30(void)
{
    uint64_t v1;

    v1 = 48;
    do {
        sub_145042d70((void *)&g_14a184010 + v1);
        v1 = v1 + 3184;
    } while (v1 != 0x63830);
    return;
}

void sub_145042d70(struct s_145042d70_0 *a1)
{
    uint32_t v1, v5, v8, v10, v13, v16, v35, v38, v40, v46, v50, v52, v57, v62, v68, v73, v74, v75;
    void *v2, *v9, *v15, *v17, *v20, *v29, *v36, *v39, *v41, *v43, *v47, *v49, *v51, *v59, *v69, *v72,
        *v76, *v77;
    struct s_145042d70_41 *v3;
    uint16_t v4, v14, v21;
    int32_t v6, v22, v32;
    uint64_t v7, v12, v18, v19, v23, v24, v25, v37, v42, v54, v61, v64, v67, v71, v79, v81, v82;
    struct s_145042d70_42 *v11;
    struct s_145042d70_43 *v26;
    struct s_145042d70_44 *v27;
    uint8_t v28, v48, v58, v78, v80;
    uint128_t v30, v31, v33, v60;
    struct s_145042d70_45 *v34;
    struct s_145042d70_32 *v44;
    struct s_145042d70_33 *v45;
    struct s_145042d70_38 *v53;
    struct s_145042d70_39 *v55;
    struct s_145042d70_40 *v56;
    struct s_145042d70_34 *v63;
    struct s_145042d70_35 *v65;
    struct s_145042d70_36 *v66;
    struct s_145042d70_37 *v70;
    uint8_t local_4d8[64];
    uint8_t local_498[1052];
    uint8_t local_78[16];

    if ((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) == 0 || a1->f0xbe0_16 == 0xffff) {
        return;
    }
    if (a1->f0xc4a_8 == 1) {
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a1 + 1880;
            *(ptr_u *)&local_4d8[48] = (void *)a1 + (uint64_t)v1 * 80 + 8;
            v3 = (void *)a1 + 8;
            do {
                v3->f0x0_64 = 0;
                v3->f0x49_8 = 0;
                *(ptr_u *)&local_4d8[40] = v3;
                v4 = v3->f0x44_16;
                *(uint32_u *)&local_498[28] = 0xffffffff;
                *(uint32_u *)&local_498[44] = 0xffffffff;
                *(uint32_u *)&local_498[60] = 0xffffffff;
                *(uint32_u *)&local_498[76] = 0xffffffff;
                *(uint32_u *)&local_498[92] = 0xffffffff;
                *(uint32_u *)&local_498[108] = 0xffffffff;
                *(uint32_u *)&local_498[124] = 0xffffffff;
                *(uint32_u *)&local_498[140] = 0xffffffff;
                *(uint32_u *)&local_498[156] = 0xffffffff;
                *(uint32_u *)&local_498[172] = 0xffffffff;
                *(uint32_u *)&local_498[188] = 0xffffffff;
                *(uint32_u *)&local_498[204] = 0xffffffff;
                *(uint32_u *)&local_498[220] = 0xffffffff;
                *(uint32_u *)&local_498[236] = 0xffffffff;
                *(uint32_u *)&local_498[252] = 0xffffffff;
                *(uint32_u *)&local_498[268] = 0xffffffff;
                *(uint32_u *)&local_498[284] = 0xffffffff;
                *(uint32_u *)&local_498[300] = 0xffffffff;
                *(uint32_u *)&local_498[316] = 0xffffffff;
                *(uint32_u *)&local_498[332] = 0xffffffff;
                *(uint32_u *)&local_498[348] = 0xffffffff;
                *(uint32_u *)&local_498[364] = 0xffffffff;
                *(uint32_u *)&local_498[380] = 0xffffffff;
                *(uint32_u *)&local_498[396] = 0xffffffff;
                *(uint32_u *)&local_498[412] = 0xffffffff;
                *(uint32_u *)&local_498[428] = 0xffffffff;
                *(uint32_u *)&local_498[444] = 0xffffffff;
                *(uint32_u *)&local_498[460] = 0xffffffff;
                *(uint32_u *)&local_498[476] = 0xffffffff;
                *(uint32_u *)&local_498[492] = 0xffffffff;
                *(uint32_u *)&local_498[508] = 0xffffffff;
                *(uint64_u *)&local_498[524] = 0xffffffff;
                v5 = a1->f0x754_32;
                if (v5 == 0) {
                    v6 = 0;
                } else {
                    *(uint32_u *)&local_4d8[36] = v4;
                    v7 = 0;
                    v8 = v4;
                    do {
                        if (!((v8 >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b79;
                        v9 = v2 + v7 * 24;
                        v10 = *(uint32_u *)(v9 + 12);
                        if (v10 == 0) goto continue_b79;
                        v11 = *(ptr_u *)(v9 + 16);
                        *(ptr_u *)&local_4d8[56] = (void *)v11 + ((uint64_t)v10 << 4);
                        do {
                            v12 = 0;
                            v13 = 0;
                            v14 = 0;
                            do {
                                v15 = v2 + v12 * 24;
                                v16 = *(uint32_u *)(v15 + 12);
                                if (v16 == 0) goto continue_b74;
                                v17 = *(ptr_u *)(v15 + 16);
                                v18 = v11->f0x0_64;
                                v19 = 0;
                                do {
                                    v20 = v17 + v19;
                                    if (*(uint64_u *)v20 == v18 && *(uint8_t *)(v20 + 8) == v11->f0x8_8) {
                                        v13 = v13 + 1;
                                        v14 = v14 + ((*(uint32_u *)&local_4d8[36] >> ((uint32_t)v12 & 0x1f)) & 1);
                                        goto continue_b74;
                                    }
                                    v19 = v19 + 16;
                                } while ((uint64_t)v16 << 4 != v19);
                            continue_b74:
                                v21 = popcnt32((uint32_t)v4);
                                v12 = v12 + 1;
                            } while ((((uint16_t)v13 <= v14) & ((uint16_t)v13 <= v21) & (v12 < v5)) != 0);
                            if ((uint16_t)v13 == v21 && v14 == v21) {
                                v22 = *(uint32_u *)&local_498[528];
                                *(uint32_u *)&local_498[528] = v22 + 1;
                                *(uint128_u *)(local_4d8 + ((int64_t)v22 << 4) + 80) = *(uint128_u *)v11;
                            }
                            v11 = (void *)v11 + 16;
                        } while ((uint64_t)v11 != *(uint64_u *)&local_4d8[56]);
                    continue_b79:
                        v7 = v7 + 1;
                        v8 = *(uint32_u *)&local_4d8[36];
                    } while (v7 != v5);
                    v6 = *(uint32_u *)&local_498[528];
                }
                *(uint32_u *)&local_498[548] = 0xffffffff;
                *(uint32_u *)&local_498[564] = 0xffffffff;
                *(uint32_u *)&local_498[580] = 0xffffffff;
                *(uint32_u *)&local_498[596] = 0xffffffff;
                *(uint32_u *)&local_498[612] = 0xffffffff;
                *(uint32_u *)&local_498[628] = 0xffffffff;
                *(uint32_u *)&local_498[644] = 0xffffffff;
                *(uint32_u *)&local_498[660] = 0xffffffff;
                *(uint32_u *)&local_498[676] = 0xffffffff;
                *(uint32_u *)&local_498[692] = 0xffffffff;
                *(uint32_u *)&local_498[708] = 0xffffffff;
                *(uint32_u *)&local_498[724] = 0xffffffff;
                *(uint32_u *)&local_498[740] = 0xffffffff;
                *(uint32_u *)&local_498[756] = 0xffffffff;
                *(uint32_u *)&local_498[772] = 0xffffffff;
                *(uint32_u *)&local_498[788] = 0xffffffff;
                *(uint32_u *)&local_498[804] = 0xffffffff;
                *(uint32_u *)&local_498[820] = 0xffffffff;
                *(uint32_u *)&local_498[836] = 0xffffffff;
                *(uint32_u *)&local_498[852] = 0xffffffff;
                *(uint32_u *)&local_498[868] = 0xffffffff;
                *(uint32_u *)&local_498[884] = 0xffffffff;
                *(uint32_u *)&local_498[900] = 0xffffffff;
                *(uint32_u *)&local_498[916] = 0xffffffff;
                *(uint32_u *)&local_498[932] = 0xffffffff;
                *(uint32_u *)&local_498[948] = 0xffffffff;
                *(uint32_u *)&local_498[964] = 0xffffffff;
                *(uint32_u *)&local_498[980] = 0xffffffff;
                *(uint32_u *)&local_498[996] = 0xffffffff;
                *(uint32_u *)&local_498[1012] = 0xffffffff;
                *(uint32_u *)&local_498[1028] = 0xffffffff;
                *(uint64_u *)&local_498[1044] = 0xffffffff;
                if (v6 == 0) goto continue_b92;
                v23 = 0;
                do {
                    v24 = (uint64_t)local_4d8 + v23;
                    v25 = v24 + 80;
                    v26 = (struct s_145042d70_43 *)sub_14018a490(*(uint64_u *)v25);
                    if (v26 == NULL) goto continue_b89;
                    v27 = (struct s_145042d70_44 *)sub_144e8f430(v26->f0x20_64 + 16, *(uint32_u *)&g_14999ed94);
                    v28 = *(uint8_t *)(v24 + 88);
                    if (v27->f0x38_16 <= (uint16_t)v28) goto continue_b89;
                    v29 = (void *)(v27->f0x30_64 + (uint64_t)v28 * 24);
                    if (*(uint32_u *)(v29 + 16) != 0) goto continue_b89;
                    if ((uint8_t)sub_1450437b0(v26->f0x9c_32, v29, local_78, local_498) == 0) goto continue_b89;
                    v30 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(*(uint64_u *)&local_4d8[40] + 44), *(uint128_u *)local_498), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), u128(0xbf400000bf400000, 0xbf400000bf400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v32 = *(uint32_u *)&local_498[1048];
                        v33 = *(uint128_u *)v25;
                        *(uint32_u *)&local_498[1048] = v32 + 1;
                        *(uint128_u *)(local_4d8 + ((int64_t)v32 << 4) + 600) = v33;
                    }
                continue_b89:
                    v23 = v23 + 16;
                } while ((uint64_t)((int64_t)v6 << 4) != v23);
                if (*(uint32_u *)&local_498[1048] != 0) {
                    v34 = *(ptr_u *)&local_4d8[40];
                    v34->f0x0_64 = *(uint64_u *)&local_498[536];
                    v34->f0x49_8 = *(uint8_t *)&local_498[544];
                }
            continue_b92:
                v3 = (struct s_145042d70_41 *)(*(uint64_u *)&local_4d8[40] + 80);
            } while ((uint64_t)v3 != *(uint64_u *)&local_4d8[48]);
        }
        a1->f0xc4a_8 = 0;
    }
    a1->f0xc4b_8 = 0;
    v35 = a1->f0x754_32;
    if (v35 != 0) {
        v36 = (void *)a1 + 1880;
        v37 = 0;
        v38 = v35;
        do {
            v39 = v36 + v37 * 24;
            v40 = *(uint32_u *)(v39 + 12);
            if (v40 == 0) goto continue_b16;
            v41 = *(ptr_u *)(v39 + 16);
            v42 = 0;
            do {
                v43 = v41 + v42;
                v44 = (struct s_145042d70_32 *)sub_14018a490(*(uint64_u *)v43);
                if (v44 == NULL) goto continue_145042e43;
                v45 = (struct s_145042d70_33 *)sub_145043510(v44->f0x9c_32);
                if (v45 == NULL) goto continue_145042e43;
                v46 = v45->f0x14_32;
                if (v46 == 0) goto continue_145042e43;
                v47 = v43 + 8;
                v48 = *(uint8_t *)v47;
                if (v46 <= v48) goto continue_145042e43;
                sub_1450435b0(((uint32_t)((uint64_t)v48 * 9) << 3) + v45->f0x18_64, 2);
                if (a1->f0xc49_8 != 1) goto continue_145042e43;
                v49 = (void *)(v45->f0x18_64 + (uint64_t)*(uint8_t *)v47 * 72);
                if (*(uint32_u *)(v49 + 64) == 1) {
                    sub_1450435b0(v49, 0);
                }
            continue_145042e43:
                v42 = v42 + 16;
            } while ((uint64_t)v40 << 4 != v42);
            v38 = a1->f0x754_32;
        continue_b16:
            v37 = v37 + 1;
        } while (v37 < v38);
        if (v38 != 0) {
            v50 = a1->f0xbec_32;
            if (v50 != -1) {
                v51 = v36 + (uint64_t)v50 * 24;
                v52 = *(uint32_u *)(v51 + 12);
                if (v52 != 0) {
                    v53 = *(ptr_u *)(v51 + 16);
                    v54 = (uint64_t)v52 << 4;
                    do {
                        v55 = (struct s_145042d70_39 *)sub_14018a490(v53->f0x0_64);
                        if (v55 == NULL) goto continue_b47;
                        v56 = (struct s_145042d70_40 *)sub_145043510(v55->f0x9c_32);
                        if (v56 == NULL) goto continue_b47;
                        v57 = v56->f0x14_32;
                        if (v57 == 0) goto continue_b47;
                        v58 = v53->f0x8_8;
                        if (v57 <= v58) goto continue_b47;
                        v59 = (void *)(v56->f0x18_64 + (uint64_t)v58 * 72);
                        if (*(uint32_u *)(v59 + 64) == 1) {
                            v60 = sub_14018a690(a1, v53);
                            if (a1->f0xc49_8 == 0 && 10.0f > as_f32((uint32_t)v60) && *(uint32_u *)(v59 + 44) != 0) {
                                sub_1450435b0(v59, 2);
                                sub_143b10050(v59, v60);
                                goto continue_b47;
                            }
                            v61 = 0;
                        } else if (a1->f0xbf4_32 == 1) {
                            v61 = ((uint64_t)v57 & 0xffffffffffffff00) | (v53->f0x9_8 ^ 1);
                        } else {
                            v61 = 0;
                        }
                        sub_1450435b0(v59, v61);
                    continue_b47:
                        v53 = (void *)v53 + 16;
                        v54 = v54 - 16;
                    } while (v54 != 0);
                }
            }
        }
    }
    v62 = a1->f0x4_32;
    if (v62 == 0) {
        return;
    }
    v63 = (void *)a1 + 8;
    do {
        v64 = v63->f0x0_64;
        if (v64 == 0) goto continue_b21;
        v63->f0x4b_8 = v63->f0x4b_8 & 0xf8;
        v65 = (struct s_145042d70_35 *)sub_14018a490(v64);
        if (v65 == NULL) goto continue_b21;
        v66 = (struct s_145042d70_36 *)sub_145043560(v65->f0x9c_32);
        if (v66 == NULL || v66->f0x14_32 == 0) goto continue_b21;
        v67 = v66->f0x18_64 + (uint64_t)v63->f0x49_8 * 72;
        v68 = *(uint32_u *)(v67 + 4);
        if (v68 == 0) goto continue_b21;
        v69 = *(ptr_u *)(v67 + 8);
        v70 = *(ptr_u *)&g_14a9ec958;
        v71 = 0;
        do {
            v72 = v69 + v71;
            v73 = *(uint32_u *)v72;
            if (v73 == 0x1ffff) goto continue_b39;
            v74 = v73 & 0x1ffff;
            v75 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v74 << 2));
            if ((~v75 & v70->f0x30_32) != 0 || (v75 & 0x7fe0000) != (v73 & 0xfffe0000)) goto continue_b39;
            v76 = (void *)v70->f0x0_64;
            if (v76 == NULL) goto continue_b39;
            v77 = v76 + v74 * v70->f0x8_32;
            v78 = *(uint8_t *)(v72 + 4);
            if (v78 == 2) {
                v79 = sub_14509fb10(v77);
                v80 = v63->f0x4b_8 & 0xfb;
                v81 = (v79 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v79 << 2);
            } else if (v78 != 1) {
                if (v78 != 0) goto continue_b39;
                v81 = sub_14509fb10(v77);
                v80 = v63->f0x4b_8 & 0xfe;
            } else {
                v82 = sub_14509fb10(v77);
                v80 = v63->f0x4b_8 & 0xfd;
                v81 = (v82 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v82 << 1);
            }
            v63->f0x4b_8 = v80 | (uint8_t)v81;
        continue_b39:
            v71 = v71 + 8;
        } while ((uint64_t)v68 << 3 != v71);
    continue_b21:
        v63 = (void *)v63 + 80;
    } while ((uint64_t)v63 != (uint64_t)a1 + (uint64_t)v62 * 80 + 8);
    return;
}

void *sub_145043510(uint32_t a1)
{
    uint16_t v1;
    struct s_145043510_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x198_64 + v2->f0x190_64);
        }
    }
    return NULL;
}

void *sub_145043560(uint32_t a1)
{
    uint16_t v1;
    struct s_145043560_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x198_64 + v2->f0x190_64);
        }
    }
    return NULL;
}

void sub_1450435b0(struct s_1450435b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v4;
    struct s_1450435b0_32 *v6;
    void *v9, *v10;

    if (a1->f0x44_8 != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x8_64 + (v2 << 3);
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14a9ec958;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + v7 * v6->f0x8_32;
        if (*(int8_t *)(v10 + 249) >= 0) {
            sub_145043650(v10, *(uint8_t *)(v4 + 4) == a2, a1->f0x38_64);
            v3 = a1->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_145043650(struct s_145043650_0 *a1, uint8_t a2, struct s_145043650_2 *a3)
{
    struct s_145043650_32 *v1;
    struct s_145043650_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v9;
    struct s_145043650_34 *v7;
    struct s_145043650_35 *v8;

    if ((uint8_t)sub_1452d02f0(a1) == a2) {
        return;
    }
    sub_1450436f0(a1, a2);
    v1 = (struct s_145043650_32 *)a1->f0xe0_64;
    v2 = (struct s_145043650_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a3->f0x40_64;
    v5 = *(uint64_u *)sub_140060170(v2->f0x30_32);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        v8 = (struct s_145043650_35 *)v7->f0x20_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x60_64;
        }
        if (v9 == v5) {
            sub_145043740(v7, v1->f0xa0_32, a2); return;
        }
        v6 = v6 + 8;
    } while ((uint64_t)v3 << 3 != v6);
    return;
}

uint64_t sub_1450436f0(struct s_1450436f0_0 *a1, uint8_t a2)
{
    struct s_1450436f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450436f0_32 *)sub_14509fb10(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        if ((a1->f0xf9_8 & 1) == 0) {
            v2 = (a1->f0xf0_8 & 0xfd) | (a2 << 1);
            a1->f0xf0_8 = v2;
            v1 = (struct s_1450436f0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
        } else {
            v1 = (struct s_1450436f0_32 *)a1->f0xf0_64;
            v1->f0x1_8 = (v1->f0x1_8 & 0xfd) | (a2 << 1);
        }
    }
    return (uint64_t)v1;
}

void sub_145043740(struct s_145043740_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = (uint32_t)sub_1453d2f00(a1->f0xe4_32, a1->f0xe8_64, a2);
    if (v1 >= 0) {
        v2 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 6);
        v3 = a1->f0xf8_64 + v2 + 68;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfd) | (uint8_t)((uint32_t)a3 << 1);
        v4 = a1->f0xf8_64 + v2 + 68;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfb) | (((uint8_t)a3 ^ 1) << 2);
    }
    return;
}

int8_t sub_1450437b0(uint32_t a1, struct s_1450437b0_1 *a2, void *a3, void *a4)
{
    struct s_1450437b0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v4, *v7;
    uint16_t v5, v16;
    struct s_1450437b0_33 *v6;
    uint64_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1450437b0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return 0;
    }
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x30_64;
        v4 = v3;
        do {
            v5 = a2->f0x8_16;
            if (v5 == 0) goto continue_145043848;
            v6 = *(ptr_u *)v4;
            v7 = (void *)a2->f0x0_64;
            v8 = *(uint32_u *)(v6->f0xe0_64 + 272);
            v9 = 0;
            do {
                if (*(uint32_u *)(v7 + v9) != v8) goto continue_14504383f;
                local_88 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_88, &local_78);
                *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_78);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) break;
                v10 = *(uint128_t *)((void *)v6 + ((uint32_t)(a2->f0x10_32 != 1) << 4) + 64);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000))), v14, v_fneg32x4(v14)), v10);
                break;
            continue_14504383f:
                v9 = v9 + 8;
            } while ((uint32_t)v5 << 3 != v9);
        continue_145043848:
            v4 = v4 + 8;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    }
    v15 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v16 = a2->f0x8_16;
        v17 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v16);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(v18);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v15);
        return 1;
    }
    return 0;
}
