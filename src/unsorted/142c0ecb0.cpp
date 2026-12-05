#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c0ecb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fce80.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140132370.h"
#include "unsorted/14013d990.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14025c690.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403446e0.h"
#include "unsorted/140388080.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1404c2ba0.h"
#include "unsorted/14079e350.h"
#include "unsorted/14089bf50.h"
#include "unsorted/140982620.h"
#include "unsorted/140a36880.h"
#include "unsorted/141025760.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/1418d9e50.h"
#include "unsorted/141a7b710.h"
#include "unsorted/141c1a200.h"
#include "unsorted/14225e270.h"
#include "unsorted/14225e620.h"
#include "unsorted/14225ecb0.h"
#include "unsorted/14225eda0.h"
#include "unsorted/1426eb9d0.h"
#include "unsorted/142bed770.h"
#include "unsorted/142bedf70.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dd1920.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e4b980.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450eb5a0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145162130.h"
#include "unsorted/14519f120.h"
#include "unsorted/145218c30.h"
#include "unsorted/1452ca210.h"
#include "unsorted/1452f3240.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145335670.h"
#include "unsorted/14536ac40.h"
#include "unsorted/1453baf20.h"
#include "unsorted/145520210.h"
#include "unsorted/145536f30.h"
#include "unsorted/145549450.h"
#include "unsorted/1455b60a0.h"
#include "unsorted/1455b6c00.h"
#include "unsorted/1455b6c40.h"
#include "unsorted/1458a6500.h"
#include "unsorted/1458a6510.h"
#include "unsorted/145ec4ab0.h"
#include "unsorted/145ec4fa0.h"

int8_t sub_142c0ecb0(void)
{
    sub_142c0f1c0();
    return 1;
}

int8_t sub_142c0ecc0(void)
{
    sub_144e4b980();
    return 1;
}

int8_t sub_142c0ecd0(void)
{
    return *(uint32_u *)&g_149eddd1c != 0;
}

int32_t sub_142c0ece0(struct s_142c0ece0_0 *a1)
{
    struct s_142c0ece0_32 *v1;
    uint64_t v2, v4, v6, v8, v10;
    int32_t v3, v5, v7, v9;
    uint32_t v11, v13;
    bool v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142c0ece0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x190_64;
    if ((v2 >> 9) & 1) {
        v3 = v1->f0x188_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 290) << 16 == 0x890000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2 >> 11) & 1) {
        v5 = v1->f0x188_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 290) << 16 == 0x8b0000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        v7 = v1->f0x188_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v8 << 2) + 290) << 16 == 0x850000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (!((v2 >> 28) & 1)) {
        return 0;
    }
    v9 = v1->f0x188_32;
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    for (;;) {
        v11 = (uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v10 << 2) + 290) << 16;
        v12 = v11 == 0x11c0000;
        v13 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v12;
        if (v12) {
            return v13;
        }
        if ((uint64_t)((int64_t)v9 - 1) != v10) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return v13;
}

int32_t sub_142c0ee00(struct s_142c0ee00_0 *a1, struct s_142c0ee00_1 *a2, void *a3)
{
    struct s_142c0ee00_32 *v1;
    struct s_142c0f180_2 *v2;
    uint16_t v3;
    uint32_t v4, v6, v11, v12, v13, v14, v16, v20;
    struct s_142c0ee00_33 *v5;
    uint64_t v7, v10, v17, v18, v19, v21, v22, v24, v25, v26, v27, v30;
    void *v8, *v9, *v15, *v23, *v28;
    int8_t v29;
    bool v31;
    uint64_t local_48;

    v1 = (struct s_142c0ee00_32 *)a1->f0x40_64;
    local_48 = (uint64_t)a3;
    v2 = (struct s_142c0f180_2 *)sub_141025760(v1->f0x0_32);
    v3 = v1->f0x70_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            if (a2->f0x4_32 == a2->f0x0_32) break;
            if ((uint8_t)sub_1450eb5a0(a1, v4, __noarg) != 0) {
                v5 = (struct s_142c0ee00_33 *)sub_145520210(((void *)(*(uint64_u *)(a1->f0x40_64 + 104))), v4);
                v6 = a2->f0x4_32;
                a2->f0x4_32 = v6 + 1;
                v7 = (uint64_t)a2 + 8 + ((uint64_t)v6 << 5);
                v8 = (void *)(v7 + 8);
                *(uint64_u *)v7 = 0xffffffff00000000;
                sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), 0, 0);
                v9 = (void *)(v7 + 29);
                *(uint8_t *)v9 = 0;
                *(uint32_u *)(v7 + 4) = v4;
                *(float_u *)(v7 + 24) = (float)(int32_t)v4;
                *(uint32_u *)v7 = 0;
                *(uint8_t *)(v7 + 28) = (uint8_t)(v5->f0x34_32 >> 10) & 1;
                *(uint8_t *)v9 = (((a1->f0x8_32 & 0xfffffffe) ^ 4) | ((uint32_t)f32_to_i64_trunc(a1->f0xb8_f32) ^ v4)) == 0;
                v10 = sub_142c0f180(v5->f0x68_32, v4, v2);
                sub_14079e350(((struct s_140008d40_0 *)(v8)), sub_1455b6c00(a1->f0x54_32, ((void *)(a1->f0x58_64)), v4, (uint8_t)v10));
            }
            v11 = v4 + 1;
            v4 = v11;
        } while (v3 != v4);
    }
    qsort(((char *)((void *)a2)) + 8, a2->f0x4_32, 32, sub_142c0f150);
    *(uint32_u *)a3 = 0xffffffff;
    v12 = a2->f0x4_32;
    if (v12 == 0) {
        v13 = 0;
        return ((v13 >> 11) ^ v13) * 0x8001;
    }
    v14 = f32_to_i64_trunc(a1->f0xb8_f32);
    v15 = ((char *)((void *)a2)) + 36;
    v16 = 0xffffffff;
    v17 = 0;
    v18 = v12;
    for (;;) {
        if (*(uint32_u *)(((char *)(v15)) - 24) == v14) goto continue_b12;
        if (*(uint8_t *)v15 == 1) {
            *(uint32_u *)a3 = v17;
            v18 = a2->f0x4_32;
            v19 = v18;
            break;
        }
        if (v16 == -1) {
            *(uint32_u *)a3 = v17;
            v18 = a2->f0x4_32;
            v16 = v17;
        }
    continue_b12:
        v17 = v17 + 1;
        v19 = (uint32_t)v18;
        if (v17 >= v19) {
            if ((((uint32_t)v18 == 0) | (v16 != -1)) != 0) break;
            v20 = 0;
            *(uint32_u *)a3 = v20;
            v18 = a2->f0x4_32;
            v19 = v18;
            break;
        }
        v15 = ((char *)(v15)) + 32;
    }
    if ((uint32_t)v18 != 0) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = ((char *)((void *)a2)) + v21;
            v24 = sub_144dd1920(((char *)(v23)) + 12, 4, (uint32_t)v22);
            v25 = sub_144dd1920(((char *)(v23)) + 8, 4, (uint32_t)v24);
            v26 = sub_144dd1920(((char *)(v23)) + 32, 4, (uint32_t)v25);
            v27 = sub_144dd1920(((char *)(v23)) + 36, 1, (uint32_t)v26);
            v28 = ((char *)(v23)) + 16;
            v29 = *(uint8_t *)(((char *)(v23)) + 31);
            v30 = *(uint64_u *)v28;
            v31 = v29 < 0;
            v22 = sub_144dd1920(((void *)(v31 ? (uint64_t)v28 : (v30 == 0 ? (uint64_t)&g_14678d1bb : v30))), v31 ? (uint64_t)((uint32_t)(uint8_t)v29 & 0x7f) : (uint64_t)*(uint16_u *)(((char *)(v23)) + 24), (uint32_t)v27);
            v21 = v21 + 32;
        } while (v19 << 5 != v21);
        v13 = v22 * 9;
        return ((v13 >> 11) ^ v13) * 0x8001;
    }
    v13 = 0;
    return ((v13 >> 11) ^ v13) * 0x8001;
}

struct s_142c0f080_0 *sub_142c0f080(struct s_142c0f080_0 *a1, struct s_142c0f080_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403c9020_0 *v2;
    uint64_t v3;
    struct s_142c0f080_32 *v5;
    struct s_142c0f080_33 *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v4) {
        a1->f0x0_32 = v4;
    }
    v5 = ((struct s_142c0f080_32 *)(((char *)((void *)a2)) + 24));
    v6 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        *(uint64_u *)(((char *)((void *)v6)) - 8) = *(uint64_u *)(((char *)((void *)v5)) - 16);
        if ((int8_t)v5->f0x7_8 < 0) {
            *(uint128_u *)v6 = *(uint128_u *)(((char *)((void *)v5)) - 8);
        } else {
            sub_1401bd1f0(v6, ((void *)(*(uint64_u *)(((char *)((void *)v5)) - 8))), v5->f0x0_16);
        }
        v6->f0x14_16 = v5->f0xc_16;
        v6->f0x10_32 = v5->f0x8_32;
        if ((uint64_t)v5 + 16 != (uint64_t)a2 + ((uint64_t)v4 << 5) + 8) {
            v5 = ((struct s_142c0f080_32 *)(((char *)((void *)v5)) + 32));
            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 32));
        } else {
            break;
        }
    }
    a1->f0x4_32 = v4;
    return a1;
}

int32_t sub_142c0f150(struct s_142c0f150_0 *a1, struct s_142c0f150_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x18_f32;
    v2 = a2->f0x18_f32;
    return !(v2 > v1) ? (int32_t)-(int32_t)(v1 > v2) : 1;
}

int8_t sub_142c0f180(uint32_t a1, uint32_t a2, struct s_142c0f180_2 *a3)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_1400fce80(a1);
        rax = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rax;
        }
    }
    if (a3 != NULL) {
        if (a3->f0x4_32 == a2) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void sub_142c0f1c0(void)
{
    struct s_142c0f1c0_32 *v1;
    uint64_t v2, v4, v5, v8, v17, v19, v26, v28, v37, v40, v41, v47, v50, v54, v62, v63, v70, v73, v78,
        v80, v81, v82, v83, v85, v86, v93, v97, v101, v103, v105, v106, v108, v110, v112, v119, v120,
        v123, v125;
    uint32_t v3, v15, v16, v18, v20, v22, v23, v24, v25, v27, v30, v32, v33, v36, v38, v39, v42, v43,
        v44, v45, v49, v52, v53, v55, v56, v59, v60, v61, v64, v65, v66, v67, v68, v75, v76, v84, v87,
        v88, v89, v90, v91, v96, v99, v100, v102, v104, v115, v121, v122, v128, v129, v130, v132, v133,
        v135;
    struct s_142c0f1c0_33 *v6;
    uint128_t v7, v12;
    uint8_t v9, v21, v109, v131;
    void *v10, *v29, *v35, *v46, *v48, *v51, *v57, *v58, *v69, *v71, *v77, *v79, *v92, *v94, *v95, *v113,
        *v114, *v118, *v124, *v126;
    struct s_142c0f1c0_34 *v11;
    float v13, v14;
    bool v31, v34;
    struct s_142c0f1c0_35 *v72;
    struct s_142c0f1c0_36 *v74;
    struct s_142c0f1c0_37 *v98;
    struct s_142c0f1c0_38 *v107;
    uint16_t v111, v117;
    struct s_142c0f1c0_39 *v116;
    struct s_142c0f1c0_40 *v127;
    struct s_142c0f1c0_42 *v134;
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_140[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[8];
    uint8_t local_d8[24];
    uint128_t local_88;

    sub_145549450();
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_158);
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 75) & 4) == 0 && (*(uint8_t *)(v2 + 215) & 4) == 0) {
            *(uint64_u *)local_e0 = 10;
            sub_1455b6c40(&local_158, ((struct s_140005030_32 *)(local_e0)));
            v3 = *(uint32_u *)&local_e0[4];
            if (v3 != 0) {
                v4 = (uint64_t)local_188 + ((uint64_t)v3 << 3) + 168;
                *(uint64_u *)&local_188[40] = v4;
                v5 = (uint64_t)local_d8;
                for (;;) {
                    v6 = ((struct s_141531360_0 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142c0fc80(v6->f0x0_32, (uint8_t)v6->f0x64_32) != 0) {
                        if (v6->f0x70_16 != 0) {
                            v7 = local_158;
                            v8 = 0;
                            v9 = 0;
                            do {
                                v10 = (void *)((v8 << 7) + v6->f0x68_64);
                                v11 = (struct s_142c0f1c0_34 *)sub_1418d9e50(v6->f0x18_32);
                                if (v11 == NULL) goto continue_b24;
                                v12 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                                local_108 = *(uint128_t *)(((char *)((void *)v11)) + 128);
                                local_f8 = v12;
                                local_118 = v7;
                                if ((uint8_t)sub_142bf0b50(((struct s_140057960_0 *)(v10)), &local_f8, &local_108, &local_118) == 0) goto continue_b24;
                                v13 = *(float_u *)(((char *)(v10)) + 48);
                                if (v13 >= 0.0f) {
                                    v14 = v13;
                                } else {
                                    v14 = as_f32(v11->f0x68_32);
                                }
                                if (!(v14 > 0.0f)) {
                                    sub_142c0fcb0(v6, (uint32_t)v8);
                                } else {
                                    v15 = *(uint32_u *)&g_149eddd78;
                                    if (v15 != 0) {
                                        v16 = v6->f0x0_32;
                                        if (v16 != 0) {
                                            v17 = *(uint64_u *)&g_149eddd80;
                                            v18 = v15 - 1;
                                            v19 = v16 & v18;
                                            v20 = *(uint32_u *)(v17 + (v19 << 3));
                                            v21 = v20 != 0;
                                            if (((v20 == v16) | (v20 == 0)) == 0) {
                                                do {
                                                    v19 = (uint32_t)((v17 + 8 + (v19 << 3) - v17) >> 3) & v18;
                                                    v22 = *(uint32_u *)(v17 + (v19 << 3));
                                                    v21 = v22 != 0;
                                                } while (v22 != 0 && v22 != v16);
                                            }
                                            if (v21 != 0) {
                                                v9 = 1;
                                                if (f32_fma(v14, 1000.0f, (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + (v19 << 3) + 4)) > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788) goto continue_b24;
                                                sub_142c0fcb0(v6, (uint32_t)v8);
                                                goto continue_b24;
                                            }
                                        }
                                    }
                                    v23 = *(uint32_u *)&g_14a943788;
                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149eddd78)), ((struct s_1400155c0_1 *)(local_140)), v6);
                                    *(uint32_u *)(*(uint64_u *)local_140 + ((uint64_t)*(uint32_u *)&local_140[12] << 3) + 4) = v23;
                                    v9 = 1;
                                }
                            continue_b24:
                                v8 = v8 + 1;
                            } while (v8 < v6->f0x70_16);
                            v4 = *(uint64_u *)&local_188[40];
                            if ((v9 & 1) != 0) goto continue_b42;
                        }
                    }
                    v24 = *(uint32_u *)&g_149eddd78;
                    if (v24 == 0) goto continue_b42;
                    v25 = v6->f0x0_32;
                    if (v25 == 0) goto continue_b42;
                    v26 = *(uint64_u *)&g_149eddd80;
                    v27 = v24 - 1;
                    v28 = v25 & v27;
                    v29 = (void *)(v26 + (v28 << 3));
                    v30 = *(uint32_u *)v29;
                    v31 = v30 == 0;
                    if (((v30 == v25) | v31) != 0) {
                        if (v31) goto continue_b42;
                        v32 = v27;
                    } else {
                        do {
                            v28 = v27 & (uint32_t)((v26 + 8 + (v28 << 3) - v26) >> 3);
                            v29 = (void *)(v26 + (v28 << 3));
                            v33 = *(uint32_u *)v29;
                            v34 = v33 == 0;
                        } while (!v34 && v33 != v25);
                        if (v34) goto continue_b42;
                        v32 = v27;
                    }
                    v35 = (void *)(v26 + ((uint64_t)(v32 & (uint32_t)(((uint64_t)v29 - v26 + 8) >> 3)) << 3));
                    v36 = *(uint32_u *)v35;
                    v37 = v24;
                    v38 = v36;
                    while (v38 != 0) {
                        v39 = v37 - 1;
                        v40 = (uint32_t)v37;
                        v41 = v26 + ((uint64_t)(v38 & v39) << 3);
                        if ((uint32_t)(((uint64_t)v29 + (((uint64_t)v29 < v41 ? v40 : 0) << 3) - v41) >> 3) >= (uint32_t)(((uint64_t)v35 + (((uint64_t)v35 >= v41 ? 0 : v40) << 3) - v41) >> 3)) {
                            v42 = v39;
                        } else {
                            *(uint64_u *)v29 = *(uint64_u *)v35;
                            v43 = *(uint32_u *)&g_149eddd78;
                            v26 = *(uint64_u *)&g_149eddd80;
                            v42 = v43 - 1;
                            v37 = v43;
                            v29 = v35;
                        }
                        v35 = (void *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v35 - v26 + 8) >> 3) & v42) << 3));
                        v44 = *(uint32_u *)v35;
                        v38 = v44;
                    }
                    *(uint32_u *)v29 = 0;
                    *(uint32_u *)&g_149eddd7c = *(uint32_u *)&g_149eddd7c - 1;
                continue_b42:
                    if (v5 != v4) {
                        v5 = v5 + 8;
                    } else {
                        break;
                    }
                }
            }
            v45 = *(uint32_u *)&g_149eddd78;
            v46 = *(ptr_u *)&g_149eddd80;
            if (v45 == 0) {
                v47 = 0;
            } else {
                v47 = 0;
                while (*(uint32_u *)(((char *)(v46)) + (v47 << 3)) == 0) {
                    v47 = v47 + 1;
                    if (v45 == v47) goto L_b76;
                }
            }
            if ((uint32_t)v47 != v45) {
                v48 = ((char *)(v46)) + ((uint64_t)(uint32_t)v47 << 3);
                v49 = v45;
                v50 = v45;
                v51 = v46;
                do {
                    v52 = *(uint32_u *)&local_e0[4];
                    if (v52 != 0) {
                        v53 = *(uint32_u *)v48;
                        v54 = 0;
                        do {
                            if (v53 != *(uint32_u *)*(uint64_u *)(local_188 + v54 + 176)) goto continue_142c0f5d7;
                            if ((uint32_t)v47 == v49) {
                                v49 = v47;
                                goto continue_b75;
                            }
                            for (;;) {
                                v55 = (uint32_t)v47 + 1;
                                if (v55 >= v49) {
                                    if (v55 == v49) break;
                                    v47 = v55;
                                } else {
                                    if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v55 << 3)) != 0) {
                                        v47 = v55;
                                        goto continue_b75;
                                    }
                                    v47 = v55;
                                }
                            }
                            v47 = v49;
                            goto continue_b75;
                        continue_142c0f5d7:
                            v54 = v54 + 8;
                        } while ((uint64_t)v52 << 3 != v54);
                    }
                    if ((uint32_t)v47 != v49) {
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v47 << 3)) != 0) break;
                            v56 = (uint32_t)v47 + 1;
                            if (v49 == v56) {
                                v47 = v49;
                                break;
                            }
                            v47 = v56;
                        }
                    }
                    v57 = ((char *)(v46)) + ((uint64_t)(uint32_t)v47 << 3);
                    v58 = ((char *)(v51)) + ((uint64_t)((uint32_t)(((uint64_t)v57 - (uint64_t)v51 + 8) >> 3) & (uint32_t)(v50 - 1)) << 3);
                    v59 = *(uint32_u *)v58;
                    v60 = v59;
                    while (v60 != 0) {
                        v61 = v50 - 1;
                        v62 = (uint32_t)v50;
                        v63 = (uint64_t)v51 + ((uint64_t)(v60 & v61) << 3);
                        if ((uint32_t)(((uint64_t)v57 + (((uint64_t)v57 < v63 ? v62 : 0) << 3) - v63) >> 3) >= (uint32_t)(((uint64_t)v58 + (((uint64_t)v58 >= v63 ? 0 : v62) << 3) - v63) >> 3)) {
                            v64 = v61;
                        } else {
                            *(uint64_u *)v57 = *(uint64_u *)v58;
                            v65 = *(uint32_u *)&g_149eddd78;
                            v51 = *(ptr_u *)&g_149eddd80;
                            v64 = v65 - 1;
                            v50 = v65;
                            v57 = v58;
                        }
                        v58 = ((char *)(v51)) + ((uint64_t)((uint32_t)(((uint64_t)v58 - (uint64_t)v51 + 8) >> 3) & v64) << 3);
                        v66 = *(uint32_u *)v58;
                        v60 = v66;
                    }
                    *(uint32_u *)v57 = 0;
                    *(uint32_u *)&g_149eddd7c = *(uint32_u *)&g_149eddd7c - 1;
                    if ((uint32_t)v47 != (uint32_t)v50) {
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v47 << 3)) != 0) break;
                            v67 = (uint32_t)v47 + 1;
                            if ((uint32_t)v50 == v67) {
                                v47 = (uint32_t)v50;
                                v46 = v51;
                                v49 = v47;
                                goto continue_b75;
                            }
                            v47 = v67;
                        }
                        v46 = v51;
                        v49 = v50;
                    } else {
                        v46 = v51;
                        v49 = v47;
                    }
                continue_b75:
                    v50 = *(uint32_u *)&g_149eddd78;
                    v51 = *(ptr_u *)&g_149eddd80;
                    v48 = ((char *)(v46)) + ((uint64_t)(uint32_t)v47 << 3);
                } while ((uint64_t)v48 != (uint64_t)v51 + (v50 << 3));
            }
        }
    }
L_b76:
    v68 = *(uint32_u *)&g_149eddd18;
    v69 = *(ptr_u *)&g_149eddd20;
    if (v68 == 0) {
        v70 = 0;
    } else {
        v71 = v69;
        v70 = 0;
        while (*(uint64_u *)v71 == 0) {
            v70 = v70 + 1;
            if (v68 == v70) goto L_b111;
            v71 = ((char *)(v71)) + 16;
        }
    }
    if ((uint32_t)v70 != v68) {
        v72 = ((struct s_142c0f1c0_35 *)(((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 4)));
        v73 = v68;
        do {
            v74 = (struct s_142c0f1c0_36 *)v72->f0x8_64;
            if (v74 != NULL) {
                local_128 = local_158;
                if ((uint8_t)sub_1453baf20(((struct s_1453baf20_0 *)(v74)), &local_128) != 0 && v74->f0x94_8 == 1) {
                    *(ptr_u *)local_140 = v74;
                    *(ptr_u *)local_e0 = local_140;
                    *(ptr_u *)local_d8 = (void *)sub_1426eb9d0;
                    *(ptr_u *)&local_d8[8] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
                    if ((uint32_t)v70 != (uint32_t)v73) {
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 4)) != 0) break;
                            v75 = (uint32_t)v70 + 1;
                            if ((uint32_t)v73 == v75) {
                                v70 = (uint32_t)v73;
                                break;
                            }
                            v70 = v75;
                        }
                    }
                    v76 = *(uint32_u *)&g_149eddd18;
                    v77 = ((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 4);
                    v78 = *(uint64_u *)&g_149eddd20;
                    v79 = (void *)(v78 + ((uint64_t)((uint32_t)(((uint64_t)v77 - v78 + 16) >> 4) & (v76 - 1)) << 4));
                    v80 = *(uint64_u *)v79;
                    v73 = v76;
                    while (v80 != 0) {
                        v81 = (uint32_t)v73;
                        v82 = ((v80 >> 33) ^ v80) * 0xff51afd7ed558ccd;
                        v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
                        v84 = v73 - 1;
                        v85 = ((uint64_t)(((uint32_t)(v83 >> 33) ^ (uint32_t)v83) & v84) << 4) + v78;
                        if ((uint64_t)v77 < v85) {
                            v86 = v81;
                        } else {
                            v86 = 0;
                        }
                        if ((uint64_t)v79 >= v85) {
                            v81 = 0;
                        }
                        if ((uint32_t)(((v86 << 4) + (uint64_t)v77 - v85) >> 4) >= (uint32_t)(((v81 << 4) + (uint64_t)v79 - v85) >> 4)) {
                            v87 = v84;
                        } else {
                            *(uint128_u *)v77 = *(uint128_u *)v79;
                            v88 = *(uint32_u *)&g_149eddd18;
                            v78 = *(uint64_u *)&g_149eddd20;
                            v87 = v88 - 1;
                            v73 = v88;
                            v77 = v79;
                        }
                        v79 = (void *)(v78 + ((uint64_t)(v87 & (uint32_t)(((uint64_t)v79 - v78 + 16) >> 4)) << 4));
                        v80 = *(uint64_u *)v79;
                    }
                    *(uint64_u *)v77 = 0;
                    *(uint32_u *)&g_149eddd1c = *(uint32_u *)&g_149eddd1c - 1;
                    v69 = *(ptr_u *)&g_149eddd20;
                    if ((uint32_t)v70 == (uint32_t)v73) {
                        v73 = (uint32_t)v70;
                        goto continue_b110;
                    }
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 4)) != 0) goto continue_b110;
                        v89 = (uint32_t)v70 + 1;
                        if ((uint32_t)v73 == v89) {
                            v70 = (uint32_t)v73;
                            goto continue_b110;
                        }
                        v70 = v89;
                    }
                }
            }
            if ((uint32_t)v70 != (uint32_t)v73) {
                for (;;) {
                    v90 = (uint32_t)v70 + 1;
                    if (v90 >= (uint32_t)v73) {
                        if (v90 == (uint32_t)v73) break;
                        v70 = v90;
                    } else {
                        if (*(uint64_u *)(((char *)(v69)) + ((uint64_t)v90 << 4)) != 0) {
                            v70 = v90;
                            goto continue_b110;
                        }
                        v70 = v90;
                    }
                }
                v70 = (uint32_t)v73;
            } else {
                v73 = (uint32_t)v70;
            }
        continue_b110:
            v72 = ((struct s_142c0f1c0_35 *)(((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 4)));
        } while ((uint32_t)v70 != *(uint32_u *)&g_149eddd18);
    }
L_b111:
    v91 = *(uint32_u *)&g_149eddd38;
    v92 = *(ptr_u *)&g_149eddd40;
    if (v91 == 0) {
        v93 = 0;
    } else {
        v94 = v92;
        v93 = 0;
        while (*(uint64_u *)v94 == 0) {
            v93 = v93 + 1;
            if (v91 == v93) {
                sub_145536f30();
                return;
            }
            v94 = ((char *)(v94)) + 16;
        }
    }
    if ((uint32_t)v93 != v91) {
        for (;;) {
            v95 = ((char *)(v92)) + ((uint64_t)(uint32_t)v93 << 4);
            v96 = *(uint32_u *)(((char *)(v95)) + 8);
            v97 = (uint64_t)v96 & 0x1ffff;
            if (v97 != 0x1ffff) {
                v98 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v96 >> 17) & 0x1f) << 3))));
                if (v98 != NULL) {
                    v99 = *(uint32_u *)(v98->f0x28_64 + (v97 << 2));
                    if (((v99 >> 17) & 0x3ff) == v96 >> 22) {
                        v100 = v98->f0x30_32;
                        if ((v99 & v100) == v100) {
                            v101 = v98->f0x0_64;
                            *(uint64_u *)&local_188[40] = v101;
                            if (v101 != 0) {
                                v102 = *(uint32_u *)&g_149eddcc0;
                                if (v102 != 0) {
                                    v103 = *(uint64_u *)v95;
                                    if (v103 != 0) {
                                        v104 = v102 - 1;
                                        v105 = *(uint64_u *)&g_149eddcc8;
                                        v106 = v104 & (uint32_t)v103;
                                        v107 = (struct s_142c0f1c0_38 *)(v105 + v106 * 24);
                                        v108 = *(uint64_u *)v107;
                                        v109 = v108 != 0;
                                        if (v108 != 0 && v108 != v103) {
                                            do {
                                                v106 = ((uint32_t)((v105 + 24 + v106 * 24 - v105) >> 3) * 0xaaaaaaab) & v104;
                                                v107 = (struct s_142c0f1c0_38 *)(v105 + v106 * 24);
                                                v110 = *(uint64_u *)v107;
                                                v109 = v110 != 0;
                                            } while (v110 != 0 && v110 != v103);
                                        }
                                        if (v109 != 0) {
                                            v111 = v107->f0x10_16;
                                            if (v111 != 0) {
                                                v112 = (uint32_t)v97 * v98->f0x8_32;
                                                v113 = (void *)v107->f0x8_64;
                                                *(uint32_u *)&local_188[32] = 0;
                                                *(uint32_u *)&local_188[36] = 0;
                                                *(uint64_u *)&local_188[40] = *(uint64_u *)&local_188[40] + v112;
                                                v114 = v113;
                                                v115 = 0;
                                                do {
                                                    v116 = ((struct s_141a7b720_33 *)(*(ptr_u *)v114));
                                                    if (v116 == NULL || (v116->f0x65_8 & 4) != 0) goto continue_b152;
                                                    v117 = v116->f0x70_16;
                                                    if (v117 == 0) goto continue_b152;
                                                    v118 = (void *)v116->f0x68_64;
                                                    v119 = (uint32_t)v117 << 7;
                                                    v120 = 0;
                                                    v121 = 0;
                                                    do {
                                                        v122 = v121 + ((*(uint8_t *)(((char *)(v118)) + v120 + 52) & 2) == 0);
                                                        v120 = v120 + 128;
                                                        v121 = v122;
                                                    } while (v119 != v120);
                                                    if (v122 < 2) goto continue_b152;
                                                    v123 = *(uint64_u *)v95;
                                                    v124 = v118;
                                                    while (*(uint64_u *)(((char *)(v124)) + 72) != v123 && *(uint64_u *)(((char *)(v124)) + 80) != v123) {
                                                        if (v119 == 128) goto continue_b152;
                                                        v124 = ((char *)(v124)) + 128;
                                                        v119 = v119 - 128;
                                                    }
                                                    v125 = (uint64_t)v124 - (uint64_t)v118;
                                                    if ((uint32_t)(v125 >> 7) >= v117) goto continue_b152;
                                                    v126 = ((char *)(v118)) + ((uint64_t)(uint32_t)(v125 >> 7) << 7);
                                                    v127 = ((struct s_1403cf390_35 *)(*(ptr_u *)(((char *)(v126)) + 112)));
                                                    if (v127 == NULL || (*(uint8_t *)(((char *)(v126)) + 52) & 2) != 0) goto continue_b152;
                                                    v128 = v127->f0x2c_32;
                                                    v129 = v127->f0x30_32;
                                                    if (v128 != 0) {
                                                        v130 = v128;
                                                    } else {
                                                        if (v129 == 0) goto continue_b152;
                                                        v130 = v115;
                                                    }
                                                    v131 = *(uint8_t *)&local_188[32] & 1;
                                                    *(uint32_u *)&local_188[36] = v129 != 0 ? v129 : *(uint32_u *)&local_188[36];
                                                    if (v131 != 0) {
                                                        v115 = v130;
                                                    } else {
                                                        *(uint32_u *)&local_188[32] = (uint32_t)sub_142c0fd10(v116, v125 >> 7);
                                                        v115 = v130;
                                                    }
                                                continue_b152:
                                                    v114 = ((char *)(v114)) + 8;
                                                } while ((uint64_t)v114 != (uint64_t)v113 + ((uint64_t)v111 << 3));
                                                v132 = *(uint32_u *)&local_188[36];
                                                if (v115 != 0 && v132 != 0) {
                                                    v133 = (*(uint8_t *)&local_188[32] & 1) != 0 ? v132 : v115;
                                                    v134 = (struct s_142c0f1c0_42 *)sub_145162130(*(uint32_u *)(*(uint64_u *)&local_188[40] + 156));
                                                    if (v134 != NULL && v134->f0x4c_32 != v133) {
                                                        sub_14006cfb0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), v133, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            for (;;) {
                v135 = (uint32_t)v93 + 1;
                if (v135 >= v91) {
                    if (v135 == v91) {
                        sub_145536f30();
                        return;
                    }
                    v93 = v135;
                } else {
                    if (*(uint64_u *)(((char *)(v92)) + ((uint64_t)v135 << 4)) != 0) break;
                    v93 = v135;
                }
            }
            v93 = v135;
        }
    }
    sub_145536f30();
    return;
}

int8_t sub_142c0fc80(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 8) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1403446e0(a1)));
    if (v1 == 0 || (*(uint8_t *)(v1 + 1) == 0 && *(uint8_t *)(v1 + 2) == 0)) {
        return 1;
    }
    return 0;
}

void sub_142c0fcb0(struct s_141531360_0 *a1, uint32_t a2)
{
    struct s_142c0fe50_0 *v1;

    v1 = (struct s_142c0fe50_0 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), ((uint64_t)(a1)));
    if (v1 != NULL) {
        if ((uint8_t)sub_142c0fe50(v1, a2) == 0) {
            return;
        }
    }
    sub_142c0ff60(a1, a2, 0, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    return;
}

int32_t sub_142c0fd10(struct s_142c0fd10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v10;
    uint32_t v6, v7, v9;
    void *v8;
    uint8_t local_148[258];

    v1 = a1->f0x70_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 100;
    v4 = v1;
    do {
        if (a2 == v2) goto continue_b11;
        v5 = a1->f0x68_64 + v3;
        if ((*(uint8_t *)(v5 - 48) & 6) != 0) goto continue_b11;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            if ((uint8_t)sub_1400fce80(v6) == 0) goto continue_b11;
        }
        v7 = *(uint32_u *)(v5 - 4);
        if (v7 != 0) {
            if ((uint8_t)sub_1400fce80(v7) != 0) goto continue_b11;
        }
        v8 = (void *)(v5 - 12);
        v9 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)v8 == 0) {
            return v9;
        }
        v10 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, ((void *)(v10)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v8)), ((struct s_1400704c0_1 *)(local_148))) == 0) {
            return v9;
        }
        v4 = a1->f0x70_16;
    continue_b11:
        v2 = v2 + 1;
        v3 = v3 + 128;
    } while (v2 < (uint16_t)v4);
    return 0;
}

int32_t sub_142c0fe50(struct s_142c0fe50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v9, v10;
    void *v4, *v11;
    uint64_t v5, v7;
    struct s_142c0fe50_32 *v8;

    if ((uint8_t)sub_142bedb00(a1, a2, 0) == 0 || a1->f0x120_64 != 0 || a1->f0x38_16 != 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 <= 8 && ((uint32_t)391 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    if ((uint8_t)sub_142c10020(((void *)(a1->f0x70_64)), a1->f0x78_16) != 0 || (v1 == 5 && a1->f0xa0_32 == a2)) {
        return 0;
    }
    v2 = a1->f0x114_32;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x118_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + v5);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_142c0ff4c;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_142c0ff4c;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_142c0ff4c;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_142c0ff4c;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL && *(uint8_t *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 48) == 3) {
            return 0;
        }
    continue_142c0ff4c:
        v5 = v5 + 4;
    } while ((uint64_t)v2 << 2 != v5);
    return v3;
}

void sub_142c0ff60(struct s_141531360_0 *a1, uint32_t a2, uint32_t a3, struct s_1450caf90_0 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142bed820_0 *v2;
    uint32_t local_24;

    v1 = a5;
    v2 = (struct s_142bed820_0 *)sub_142c0ffc0(a1, 1, a2, v1);
    if (v2 != NULL) {
        local_24 = 0;
        sub_142bed820(v2, a2, a3, a4, ((uint64_t)(&local_24)), 0, v1);
    }
    return;
}

void *sub_142c0ffc0(struct s_141531360_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    v1 = (void *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), ((uint64_t)(a1)));
    if (((v1 != NULL) | (a2 ^ 1)) != 0) {
        return v1;
    }
    return ((void *)(sub_141531360(a1, 0, a3, a4)));
}

int8_t sub_142c10020(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a1)) + v2;
        if (*(uint32_u *)(((char *)(v3)) + 4) <= 2 && v1 < *(uint32_u *)(((char *)(v3)) + 8)) break;
        v2 = v2 + 20;
        if ((uint64_t)((uint32_t)a2 << 2) * 5 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_142c10060(struct s_142c10060_0 *a1, struct s_142c10060_1 *a2)
{
    struct s_142c10060_32 *v1;
    uint16_t v2;
    void *v3, *v11, *v14;
    uint64_t v4, v5, v6, v12;
    struct s_142c10060_34 *v7;
    uint32_t v8, v13;
    bool v9;
    struct s_142c10060_35 *v10;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v1 = (struct s_142c10060_32 *)a1->f0x40_64;
    v2 = v1->f0x70_16;
    if (v2 == 0) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v3 = (void *)v1->f0x68_64;
    v4 = local_60;
    v5 = 0;
    while (*(uint64_u *)(((char *)(v3)) + v5 + 64) != v4) {
        v5 = v5 + 128;
        if ((uint32_t)v2 << 7 == v5) {
            sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
        }
    }
    if ((uint32_t)(v5 >> 7) >= v2) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v6 = ((uint64_t)(((char *)(sub_145520210(v3, (uint32_t)(v5 >> 7)))) + 112));
    v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v8 = v7->f0x4_32;
    if (v8 != 0) {
        v9 = ((a1->f0xa0_32 ^ (uint32_t)(v5 >> 7)) | (a1->f0xf8_32 ^ 2)) == 0;
        v10 = (struct s_142c10060_35 *)sub_144dd11e0(a2->f0x9c_32);
        if (v10 == NULL) {
            v11 = (void *)v7->f0x8_64;
            v12 = (uint64_t)v8 * 3;
        } else {
            v10->f0x304_32 = v10->f0x304_32 | 0x40100c;
            sub_145218c30(a2);
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)v6));
            v13 = v7->f0x4_32;
            if (v13 == 0) goto L_b15;
            v11 = (void *)v7->f0x8_64;
            v12 = (uint64_t)v13 * 3;
        }
        v14 = v11;
        do {
            sub_142bf06b0(a2, v9, 1, v14, 0);
            v14 = ((char *)(v14)) + 12;
        } while ((uint64_t)v14 != (uint64_t)v11 + (v12 << 2));
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)v6));
    }
L_b15:
    sub_141532300(a1, a2, ((struct s_140005a50_0 *)(((char *)((void *)v7)) + 16)), ((char *)((void *)a1)) + 264, (uint32_t)(v5 >> 7), 1);
    v1 = (struct s_142c10060_32 *)a1->f0x40_64;
    sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
}

void *sub_142c101e0(uint64_t a1)
{
    uint32_t v1, v2, v9, v12, v13;
    uint64_t v3, v4, v5, v7, v8, v10;
    uint8_t v6;
    struct s_142c101e0_32 *v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149eddd38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149eddd40;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        v9 = *(uint32_u *)(v3 + (v4 << 4) + 8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                return (void *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_142c102d0(void *a1)
{
    struct s_142c102d0_32 *v1;
    void *v2;

    v1 = (struct s_142c102d0_32 *)sub_145ec4fa0(((uint64_t)(a1)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

int8_t sub_142c102f0(struct s_142c102f0_0 *a1)
{
    struct s_142c102f0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_142c102f0_33 *v5;
    struct s_142c102f0_34 *v6;
    struct s_142c102f0_35 *v7;
    struct s_142c102f0_36 *v8;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a1, 15)(a1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142c102f0_32 *)sub_141c1a320(local_40);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = (struct s_142c102f0_33 *)sub_1403446e0(*(uint32_u *)*(uint64_u *)(((char *)(v3)) + v4));
            if (v5 != NULL && v5->f0x1_8 != 0) break;
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) {
                return 0;
            }
        }
        return 1;
    }
    v6 = (struct s_142c102f0_34 *)sub_145112f90(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_142c102f0_35 *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = (struct s_142c102f0_36 *)sub_141025760(*(uint32_u *)v7->f0x40_64);
            if (v8 != NULL) {
                return v8->f0x1_8;
            }
        }
    }
    return 0;
}

int8_t sub_142c103a0(struct s_142c103a0_0 *a1)
{
    struct s_142c103a0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_142c103a0_33 *v5;
    struct s_142c103a0_34 *v6;
    struct s_142c103a0_35 *v7;
    struct s_142c103a0_36 *v8;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a1, 15)(a1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142c103a0_32 *)sub_141c1a320(local_40);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = (struct s_142c103a0_33 *)sub_1403446e0(*(uint32_u *)*(uint64_u *)(((char *)(v3)) + v4));
            if (v5 != NULL && v5->f0x2_8 != 0) break;
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) {
                return 0;
            }
        }
        return 1;
    }
    v6 = (struct s_142c103a0_34 *)sub_145112f90(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_142c103a0_35 *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = (struct s_142c103a0_36 *)sub_141025760(*(uint32_u *)v7->f0x40_64);
            if (v8 != NULL) {
                return v8->f0x2_8;
            }
        }
    }
    return 0;
}

int8_t sub_142c10450(void *a1)
{
    uint64_t v1, v8, v11;
    struct s_142c10450_32 *v2;
    uint16_t v3, v7;
    void *v4, *v5, *v9, *v10;
    struct s_142c10450_33 *v6;
    struct s_142c10450_34 *v12;
    uint8_t v13;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a1, 15)(a1, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    v2 = (struct s_142c10450_32 *)sub_141c1a320(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = v4;
    do {
        v6 = ((struct s_142c10450_33 *)(*(ptr_u *)v5));
        v7 = v6->f0x70_16;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)v6->f0x68_64;
            v10 = v9;
            v11 = (uint32_t)v7 << 7;
            while (*(uint64_u *)(((char *)(v10)) + 72) != v1 && *(uint64_u *)(((char *)(v10)) + 80) != v1) {
                if (v11 == 128) {
                    v8 = v7;
                    goto L_b11;
                }
                v10 = ((char *)(v10)) + 128;
                v11 = v11 - 128;
            }
            v8 = (uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 7);
        }
    L_b11:
        if ((uint8_t)sub_14536ac40(v6, v8) == 0) goto continue_142c1050c;
        v12 = (struct s_142c10450_34 *)sub_142c102d0(v6);
        v13 = 1;
        if (v12 == NULL || v12->f0x8_32 - 4 > 2) {
            return v13;
        }
    continue_142c1050c:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return 0;
}

int8_t sub_142c10530(void *a1, struct s_142c10550_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_142c10550(a1, a2, 1) == 1;
    return v1;
}

int32_t sub_142c10550(void *a1, struct s_142c10550_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v6;
    struct s_142c10550_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = sub_144ef6280(a2->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 78) & 4) != 0 || (*(uint8_t *)(v1 + 218) & 4) != 0) {
                return 536;
            }
        }
    }
    VCALL(a1, 15)(a1, &local_48);
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v2 = (struct s_142c10550_32 *)sub_141c1a320(local_60);
    if (v2 == NULL) {
        return 533;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return 533;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = 0;
    for (;;) {
        v6 = sub_142c10620(((struct s_14025c690_32 *)(*(uint64_u *)(((char *)(v4)) + v5))), a1, a2, a3);
        if ((uint32_t)v6 == 1) break;
        v5 = v5 + 8;
        if ((uint32_t)v3 << 3 == v5) {
            return v6;
        }
    }
    return 1;
}

int32_t sub_142c10620(struct s_142c10620_0 *a1, void *a2, struct s_142c10620_2 *a3, uint8_t a4)
{
    uint16_t v1, v7, v15, v20;
    void *v2, *v8, *v11;
    uint64_t v3, v6, v10, v12, v13, v17;
    uint32_t v4, v5, v9, v16, v18, v19, v21;
    struct s_142bedf20_0 *v14;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x65_8 & 4) != 0) {
        return 531;
    }
    v1 = a1->f0x70_16;
    if (v1 == 0) {
        return 531;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 + ((*(uint8_t *)(((char *)(v2)) + v3 + 52) & 2) == 0);
        v3 = v3 + 128;
        v4 = v5;
    } while ((uint32_t)v1 << 7 != v3);
    if (v5 < 2) {
        return 531;
    }
    v6 = ((uint64_t)(sub_1403446e0(a1->f0x0_32)));
    if (v6 != 0) {
        if (*(uint8_t *)(v6 + 1) != 0) {
            return 529;
        }
        if (a3 != NULL && *(uint8_t *)(v6 + 2) != 0) {
            if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
                return 528;
            }
        }
    }
    VCALL(a2, 15)(a2, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v7 = a1->f0x70_16;
    v8 = (void *)a1->f0x68_64;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = local_50;
        v11 = v8;
        v12 = (uint32_t)v7 << 7;
        while (*(uint64_u *)(((char *)(v11)) + 72) != v10 && *(uint64_u *)(((char *)(v11)) + 80) != v10) {
            if (v12 == 128) {
                v9 = v7;
                goto L_b18;
            }
            v11 = ((char *)(v11)) + 128;
            v12 = v12 - 128;
        }
        v9 = ((uint64_t)v11 - (uint64_t)v8) >> 7;
    }
L_b18:
    v13 = sub_1450eb610(v8, v7, v9, 0);
    if ((uint32_t)v13 != 1) {
        return v13;
    }
    v14 = (struct s_142bedf20_0 *)sub_142c102d0(a1);
    v15 = a1->f0x70_16;
    if (v15 == 0) {
        return 534;
    }
    if (v14 == NULL) {
        v16 = 0;
        v17 = v15;
        do {
            if (v9 == v16) goto continue_b31;
            if ((uint32_t)sub_1450eb610(((void *)(a1->f0x68_64)), v17, v16, 1) == 1) {
                return 1;
            }
            v17 = a1->f0x70_16;
        continue_b31:
            v18 = v16 + 1;
            v16 = v18;
        } while (v16 < (uint16_t)v17);
        v13 = 534;
    } else {
        v19 = 0;
        v20 = v15;
        do {
            if (v9 == v19) goto continue_b25;
            if ((uint32_t)sub_142bedf20(v14, v19, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 1) {
                v13 = sub_142bedf20(v14, v9, 0);
                if (((a4 ^ 1) | ((uint32_t)v13 != 1)) != 0) {
                    return v13;
                }
                v13 = (uint8_t)sub_142c10810(v14, v9) != 0 ? (uint32_t)532 : 1;
                return v13;
            }
            v20 = a1->f0x70_16;
        continue_b25:
            v21 = v19 + 1;
            v19 = v21;
        } while (v19 < v20);
        v13 = 534;
    }
    return v13;
}

int8_t sub_142c10810(struct s_142c10810_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    bool v6;

    v1 = a1->f0x8_32;
    if (v1 - 7 < 2) {
        v2 = a1->f0x38_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)a1->f0x30_64;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v4) == a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if ((uint64_t)((uint32_t)v2 << 5) - 32 != v4) {
                v4 = v4 + 32;
            } else {
                break;
            }
        }
    } else {
        v7 = v1 - 4;
        if (v7 > 1) {
            return 0;
        }
        if (a1->f0xa0_32 != a2) {
            return 0;
        }
        if (a1->f0x38_16 == 0) {
            return (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32) == a2;
        }
        v5 = 1;
    }
    return v5;
}

void sub_142c10880(uint64_t a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10, v12, v13;
    uint32_t v2, v11, v14, v15;
    void *v3, *v5;

    v1 = *(uint64_u *)&g_149eddd20;
    v2 = *(uint32_u *)&g_149eddd18;
    v3 = (void *)sub_14152fd10(v2, ((void *)(v1)), a1);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_145ec4fa0(a1)));
    if (v4 == 0) {
        VCALL(v3, 0)(v3, 1); return;
    }
    v5 = (void *)(v1 + ((uint64_t)((uint32_t)((v4 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v6 = *(uint64_u *)v5;
    v7 = v2;
    while (v6 != 0) {
        v8 = (uint32_t)v7;
        v9 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = v7 - 1;
        v12 = ((uint64_t)(((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v11) << 4) + v1;
        if (v4 < v12) {
            v13 = v8;
        } else {
            v13 = 0;
        }
        if ((uint64_t)v5 >= v12) {
            v8 = 0;
        }
        if ((uint32_t)(((v13 << 4) + v4 - v12) >> 4) >= (uint32_t)(((v8 << 4) + (uint64_t)v5 - v12) >> 4)) {
            v14 = v11;
        } else {
            *(uint128_u *)v4 = *(uint128_u *)v5;
            v15 = *(uint32_u *)&g_149eddd18;
            v1 = *(uint64_u *)&g_149eddd20;
            v14 = v15 - 1;
            v7 = v15;
            v4 = (uint64_t)v5;
        }
        v5 = (void *)(v1 + ((uint64_t)(v14 & (uint32_t)(((uint64_t)v5 - v1 + 16) >> 4)) << 4));
        v6 = *(uint64_u *)v5;
    }
    *(uint64_u *)v4 = 0;
    *(uint32_u *)&g_149eddd1c = *(uint32_u *)&g_149eddd1c - 1;
    VCALL(v3, 0)(v3, 1); return;
}

void sub_142c109e0(void *a1, float a2, struct s_142c109e0_2 *a3)
{
    uint16_t v1, v7;
    void *v2, *v4, *v8, *v10;
    uint32_t v3, v14;
    uint64_t v5, v9;
    struct s_142c109e0_32 *v6;
    uint128_t v11, v12, v13;

    a3->f0x4_32 = 0;
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = a3->f0x0_32;
    v4 = v2;
    v5 = 0;
    do {
        v6 = ((struct s_140085e10_32 *)(*(ptr_u *)v4));
        v7 = v6->f0x48_16;
        if (v7 == 0) goto continue_b8;
        v8 = (void *)v6->f0x40_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            v11 = *(uint128_t *)(((char *)(v10)) + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0 && (v12 = v_fsub32x4(v11, *(uint128_u *)a1), v13 = v_fmul32x4(v12, v12), a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                v14 = v5 + 1;
                a3->f0x4_32 = v14;
                *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v5 << 3) + 8) = v10;
                if (v14 == v3) {
                    return;
                }
                v5 = v14;
            }
            v9 = v9 + 8;
        } while ((uint32_t)v7 << 3 != v9);
    continue_b8:
        v4 = ((char *)(v4)) + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    return;
}

int8_t sub_142c10a90(void *a1, float a2)
{
    uint16_t v1, v6;
    uint128_t v2, v9, v10, v11;
    void *v3, *v4, *v7;
    struct s_142c10a90_32 *v5;
    uint64_t v8;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_149eddcb0;
    v4 = v3;
    do {
        v5 = ((struct s_140085e10_32 *)(*(ptr_u *)v4));
        v6 = v5->f0x48_16;
        if (v6 == 0) goto continue_142c10b05;
        v7 = (void *)v5->f0x40_64;
        v8 = 0;
        do {
            v9 = *(uint128_t *)(*(uint64_u *)(((char *)(v7)) + v8) + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0 && (v10 = v_fsub32x4(v9, v2), v11 = v_fmul32x4(v10, v10), a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                return 1;
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    continue_142c10b05:
        v4 = ((char *)(v4)) + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v3);
    return 0;
}

int32_t sub_142c10b20(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 16;
        v6 = v4 + *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + v3) + 72);
        v3 = v5;
        v4 = v6;
    } while ((uint32_t)v1 << 4 != v3);
    return v6;
}

void *sub_142c10b60(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5, v7, v8;
    struct s_142c10b60_32 *v6;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149eddcb0;
        v4 = 0;
        v5 = a1;
        for (;;) {
            v6 = ((struct s_140085e10_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            v7 = v6->f0x48_16;
            v8 = v5 - v7;
            if (v5 < v7) break;
            v4 = v4 + 16;
            if ((uint32_t)v1 << 4 == v4) {
                return NULL;
            }
            v5 = v8;
            a1 = v8;
        }
        v2 = *(ptr_u *)(v6->f0x40_64 + ((uint64_t)(uint32_t)a1 << 3));
    }
    return v2;
}

void sub_142c10bb0(void *a1, uint32_t a2, int8_t a3)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    uint16_t v2;
    void *v3, *v5, *v8, *v11;
    uint128_t v4, v12;
    struct s_142c10bb0_32 *v6;

    if (((a2 == 0) | (a3 < 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint16_u *)&g_149eddcb8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_149eddcb0;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v3;
    do {
        v6 = ((struct s_140106fd0_42 *)(*(ptr_u *)v5));
        v7 = v6->f0x30_32;
        if (v7 == 0) goto L_142c10c6a;
        v8 = (void *)v6->f0x38_64;
        v9 = a2 >> 7;
        for (;;) {
            v10 = v9 & (v7 - 1);
            v11 = ((char *)(v8)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a2) goto continue_142c10c47;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto L_142c10c6a;
                    v1 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                    *(uint32_u *)a1 = v1;
                    return;
                continue_142c10c47:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_142c10c6a:
        v5 = ((char *)(v5)) + 16;
    } while ((uint64_t)v5 != ((uint32_t)v2 << 4) + (uint64_t)v3);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_142c10ca0(struct s_142c10cb0_0 *a1, struct s_142c10cb0_1 *a2)
{
    sub_142c10cb0(a1, a2); return;
}

void sub_142c10cb0(struct s_142c10cb0_0 *a1, struct s_142c10cb0_1 *a2)
{
    uint64_t v1, v15, v16, v21, v30, v33;
    struct s_142c10cb0_32 *v2;
    struct s_142c10cb0_34 *v3;
    struct s_142bed770_0 *v4;
    uint16_t v5, v13, v29;
    void *v6, *v8, *v9, *v14, *v20, *v23, *v31, *v32;
    uint32_t v7, v17, v18;
    float v10;
    struct s_142c10cb0_33 *v11, *v12;
    struct s_142c10fd0_0 *v19;
    uint128_t v22, v24, v25, v26, v27;
    struct s_1450caf90_0 *v28;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[64];

    VCALL(a2, 15)(a2, local_f8);
    local_108 = *(uint128_t *)local_f8;
    sub_145335670(&local_108, &local_110);
    v1 = local_110;
    v2 = (struct s_142c10cb0_32 *)sub_141c1a320(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v3 = (struct s_142c10cb0_34 *)sub_1455b60a0(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_142bed770_0 *)v3->f0x10_64;
                if (v4 != NULL) {
                    sub_142c11070(v4);
                }
            }
        }
    } else {
        v5 = v2->f0x8_16;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)v2->f0x0_64;
        v7 = *(uint32_u *)&g_149eddd18;
        v8 = *(ptr_u *)&g_149eddd20;
        local_160 = (uint64_t)a1;
        local_164 = v7;
        v9 = v6;
        v10 = 3.4028235e38f;
        v11 = NULL;
        do {
            v12 = ((struct s_141531360_0 *)(*(ptr_u *)v9));
            if ((v12->f0x65_8 & 4) != 0) goto continue_b19;
            v13 = v12->f0x70_16;
            if (v13 == 0) goto continue_b19;
            v14 = (void *)v12->f0x68_64;
            v15 = (uint32_t)v13 << 7;
            v16 = 0;
            v17 = 0;
            do {
                v18 = v17 + ((*(uint8_t *)(((char *)(v14)) + v16 + 52) & 2) == 0);
                v16 = v16 + 128;
                v17 = v18;
            } while (v15 != v16);
            if (v18 < 2) goto continue_b19;
            v19 = (struct s_142c10fd0_0 *)sub_14152fd10(local_164, v8, ((uint64_t)(v12)));
            v20 = v14;
            for (;;) {
                if (*(uint64_u *)(((char *)(v20)) + 72) == v1 || *(uint64_u *)(((char *)(v20)) + 80) == v1) {
                    v21 = ((uint64_t)v20 - (uint64_t)v14) >> 7;
                    break;
                }
                if (v15 == 128) {
                    v21 = v13;
                    break;
                }
                v20 = ((char *)(v20)) + 128;
                v15 = v15 - 128;
            }
            if (v19 == NULL) {
                if ((uint32_t)v21 >= v13) {
                    v22 = 0x41200000;
                } else {
                    v23 = ((char *)(v14)) + ((uint64_t)(uint32_t)v21 << 7);
                    v24 = *(uint128_t *)v23;
                    local_148 = *(uint128_t *)(((char *)(v23)) + 16);
                    local_138 = v24;
                    sub_145ec4ab0(&local_138, &local_148, local_f8);
                    local_158 = *(uint128_t *)(local_160 + 112);
                    sub_144dc3790(&local_158, &local_128);
                    v25 = v_fsub32x4(*(uint128_t *)&local_f8[48], local_128);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v22 = insert128(0x3c23d70a, as_u32(f32_fma(0.5f, f32_min_x86(f32_max_x86(0.01f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0.0f), 1.0f), 0.5f)), 0, 32);
                }
            } else {
                v22 = sub_142c10fd0(v19, v21);
            }
            v11 = v10 > as_f32((uint32_t)v22) ? v12 : v11;
            v10 = f32_min_x86(as_f32((uint32_t)v22), v10);
        continue_b19:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != (uint64_t)v6 + ((uint64_t)v5 << 3));
        v28 = (struct s_1450caf90_0 *)local_160;
        if (v11 == NULL) {
            return;
        }
        v29 = v11->f0x70_16;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = (void *)v11->f0x68_64;
            v32 = v31;
            v33 = (uint32_t)v29 << 7;
            while (*(uint64_u *)(((char *)(v32)) + 72) != v1 && *(uint64_u *)(((char *)(v32)) + 80) != v1) {
                if (v33 == 128) {
                    v30 = v29;
                    goto L_b33;
                }
                v32 = ((char *)(v32)) + 128;
                v33 = v33 - 128;
            }
            v30 = (uint32_t)(((uint64_t)v32 - (uint64_t)v31) >> 7);
        }
    L_b33:
        sub_142c0ff60(v11, v30, 2, v28, 1);
    }
    return;
}

float sub_142c10fd0(struct s_142c10fd0_0 *a1, uint32_t a2)
{
    float v1, v4, v6, v7;
    uint16_t v2;
    uint32_t v3, v5;

    v1 = a1->f0xb8_f32;
    v2 = a1->f0x38_16;
    v3 = a1->f0x8_32;
    if (v3 > 8) {
        v4 = 0.0f;
    } else {
        v4 = *(float_u *)(g_146340998 + ((uint64_t)v3 << 2));
    }
    v5 = a1->f0xa0_32;
    if (v2 == 0) {
        v6 = 0.0f;
    } else {
        v6 = f32_fma((float)(int32_t)(uint32_t)v2, 5.0f, 10.0f);
    }
    if (v5 == (uint32_t)f32_to_i64_trunc(v1)) {
        v7 = 0.0f;
    } else {
        v7 = 10.0f;
    }
    return v7 + v6 + v4 + as_f32(as_u32(v1 - (float)(int64_t)(uint64_t)a2) & 0x7fffffff);
}

void sub_142c11070(struct s_142bed770_0 *a1)
{
    sub_142bed770(a1); return;
}

uint64_t sub_142c11080(struct s_142c11080_0 *a1, struct s_142c11080_1 *a2)
{
    uint64_t v1, v3, v7;
    uint8_t v2;
    struct s_14225e270_0 *v4;
    uint32_t v5;
    struct s_142c11080_32 *v6, *v8;
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = a1->f0x120_64;
    v2 = v1 != (uint64_t)a2;
    if (((v1 != 0) & v2) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    sub_1452f3710(a1);
    sub_145302dc0(((char *)((void *)a1)) + 288, a2);
    v3 = sub_144da28f0(a2->f0x9c_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = sub_142c0ee00(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 296)), ((char *)((void *)a1)) + 2356);
    a1->f0x930_32 = v3;
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    sub_144ec8b40();
    v4 = (struct s_14225e270_0 *)sub_1404c2ba0();
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    local_38 = *(uint64_u *)&local_48[4];
    sub_14225e270(v4, 0.0, &local_38, 0.0, 0, 0);
    sub_14225ecb0(v4);
    v5 = a1->f0x12c_32;
    if (v5 != 0) {
        v6 = ((struct s_142c11080_32 *)(((char *)((void *)a1)) + 312));
        v7 = (uint64_t)v5 << 5;
        do {
            v8 = (struct s_142c11080_32 *)v6->f0x0_64;
            sub_14225e620(v4, ((void *)((int8_t)v6->f0xf_8 < 0 ? (uint64_t)v6 : (v8 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v8))), 1, v6->f0x15_8 ^ 1, 1, 0xffffffff);
            v6 = ((struct s_142c11080_32 *)(((char *)((void *)v6)) + 32));
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    sub_14225eda0(v4, a1->f0x934_32);
    sub_144ec8b40();
    return sub_1458a6510(sub_1458a6500(), 34, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 2360)));
}
