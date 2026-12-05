#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c60840.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140037f30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140113960.h"
#include "unsorted/1401139d0.h"
#include "unsorted/140118560.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140a03670.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/1412d1ed0.h"
#include "unsorted/14133e140.h"
#include "unsorted/14154c9b0.h"
#include "unsorted/141a8daf0.h"
#include "unsorted/141b36c20.h"
#include "unsorted/141c8dd10.h"
#include "unsorted/141d12480.h"
#include "unsorted/142081f40.h"
#include "unsorted/1420861b0.h"
#include "unsorted/142086260.h"
#include "unsorted/143bfe220.h"
#include "unsorted/143c59490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fc0510.h"
#include "unsorted/1451ccaf0.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145efc290.h"

void sub_143c60840(struct s_143c60ad0_1 *a1, void *a2)
{
    struct s_143c60840_32 *v1;
    uint32_t v2, v3, v4, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v27, v28, v31, v36, v37, v39,
        v40;
    uint64_t v5, v7, v22, v23, v24, v29, v30, v32, v33, v38;
    void *v6, *v9, *v13, *v25, *v34;
    uint128_t v10, v14, v26, v35;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (struct s_143c60840_32 *)sub_1451ccaf0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    local_5c = v2;
    sub_143c60ad0(local_58, a1);
    if (*(uint32_u *)local_58 != *(uint32_u *)a2) {
        sub_144f61e80(local_58);
        v3 = *(uint32_u *)local_58;
        if (v3 == 0) {
            return;
        }
        sub_141d12480(((struct s_1400598b0_0 *)(&g_1492db018)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v4 = *(uint32_u *)&local_58[12];
        if (*(uint8_t *)&local_58[16] == 0) {
            v5 = v4 >> 4;
            v6 = *(ptr_u *)local_58;
            v7 = v4 & 0xf;
        } else {
            v6 = *(ptr_u *)local_58;
            v7 = v4 & 0xf;
            v5 = v4 >> 4;
            *(uint32_u *)(((char *)(v6)) + v5 * 144 + (v7 << 3) + 16) = v2;
        }
        *(uint32_u *)(((char *)(v6)) + v5 * 144 + (v7 << 3) + 20) = v3;
    } else {
        v8 = *(uint32_u *)&g_1492db018;
        if (v8 == 0) {
            return;
        }
        v9 = *(ptr_u *)&g_1492db020;
        v10 = (uint8_t)v2 & 0x7f;
        v11 = v2 >> 7;
        for (;;) {
            v12 = v11 & (v8 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v2) goto continue_143c608e3;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        return;
                    }
                    v19 = v18 >> 4;
                    v20 = v19;
                    v21 = v17 & 0xf;
                    v22 = v8;
                    for (;;) {
                        v23 = v19;
                        v24 = v23 * 144;
                        v25 = ((char *)(v9)) + v24;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        v28 = v27 == 0 ? 16 : ctz32(v27);
                        if (v19 != v20) {
                            if (v28 == 0) break;
                            v29 = 0;
                            for (;;) {
                                v30 = (uint64_t)v25 + (v29 << 3) + 16;
                                v31 = (*(uint32_u *)v30 >> 7) & (uint32_t)(v22 + 0x1ffffff);
                                if (v20 - v31 + (v20 < v31 ? (uint32_t)v22 : 0) <= (v19 < v31 ? (uint32_t)v22 : 0) + (v19 - v31)) break;
                                v29 = v29 + 1;
                                if (v28 == v29) {
                                    v32 = v28;
                                    goto L_b29;
                                }
                            }
                            v33 = v21;
                            v34 = ((char *)(v9)) + (uint64_t)v20 * 144;
                            *(uint8_t *)(((char *)(v34)) + v33) = *(uint8_t *)(((char *)(v25)) + v29);
                            *(uint64_u *)(((char *)(v34)) + (v33 << 3) + 16) = *(uint64_u *)v30;
                            v9 = *(ptr_u *)&g_1492db020;
                            v25 = ((char *)(v9)) + v24;
                            v35 = *(uint128_t *)v25;
                            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            v32 = v36 == 0 ? 16 : ctz32(v36);
                        } else {
                            v32 = v28;
                            v29 = v21;
                        }
                        v37 = v32 - 1;
                        if (v37 != (uint32_t)v29) {
                            v38 = (uint32_t)v29;
                            *(uint8_t *)(((char *)(v25)) + v38) = *(uint8_t *)(((char *)(v25)) + v37);
                            *(uint64_u *)(((char *)(v25)) + (v38 << 3) + 16) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v37 << 3) + 16);
                            v9 = *(ptr_u *)&g_1492db020;
                            v20 = v23;
                            v21 = v37;
                        } else {
                            v20 = v23;
                            v21 = v29;
                        }
                    L_b29:
                        if ((uint32_t)v32 != 16) break;
                        v39 = *(uint32_u *)&g_1492db018;
                        v19 = (v19 + 1) & (v39 - 1);
                        v22 = v39;
                    }
                    *(uint8_t *)(((char *)(v9)) + (uint64_t)v20 * 144 + v21) = 128;
                    *(uint32_u *)&g_1492db01c = *(uint32_u *)&g_1492db01c - 1;
                    return;
                continue_143c608e3:
                    v40 = (v16 - 1) & v16;
                    v16 = v40;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
    return;
}

void sub_143c60ad0(void *a1, struct s_143c60ad0_1 *a2)
{
    struct s_143c60ad0_32 *v1;

    v1 = (struct s_143c60ad0_32 *)sub_144fc04a0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_143bfe220(((struct s_140003340_34 *)(v1->f0x40_64)), a1);
        if (*(uint32_u *)a1 != 0) {
            return;
        }
    }
    sub_1401139d0(a1, a2); return;
}

int32_t sub_143c60b20(uint64_t a1, struct s_143c60b20_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v6;
    uint8_t v5;

    v1 = (uint32_t)sub_144db6280(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        do {
            v6 = ((uint64_t)(sub_1410eabc0(a2->f0x9c_32, v3, 0, 0)));
            if (v6 != 0) {
                v5 = (uint8_t)sub_142086260(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v6)), a3, a4);
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
            if ((v5 & 1) == 0) break;
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < v1);
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143c60bc0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v7, v8;
    struct s_143c60bc0_32 *v2;
    struct s_143c60bc0_33 *v3;
    struct s_143c60bc0_34 *v6;
    uint64_t v9;
    struct s_143c60bc0_35 *v10;

    v1 = *(uint32_u *)&g_1492d85ec;
    if (v1 <= 624) {
        v2 = ((struct s_140037f30_1 *)(((char *)((void *)&g_1492d85f0)) + ((uint64_t)v1 << 3)));
        while ((void *)v2 != &g_1492d9978) {
            v2->f0x0_32 = 0;
            v2->f0x4_16 = 0;
            v2 = ((struct s_140037f30_1 *)(((char *)((void *)v2)) + 8));
        }
    }
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&g_1492d85ec = 625;
    v4 = *(uint32_u *)&g_1492d997c;
    v5 = v3->f0xc_32;
    if (v4 < v5) {
        v6 = ((struct s_140037f30_1 *)(((char *)((void *)&g_1492d9980)) + ((uint64_t)v4 << 3)));
        do {
            v6->f0x0_32 = 0;
            v6->f0x4_16 = 0;
            v6 = ((struct s_140037f30_1 *)(((char *)((void *)v6)) + 8));
        } while ((uint64_t)v6 != ((uint64_t)v5 << 3) + (uint64_t)&g_1492d9980);
        a2 = (uint64_t)&g_1492d9978;
    }
    v7 = *(uint32_u *)&g_1492dac44;
    *(uint32_u *)&g_1492d997c = v5;
    if (v7 < v5) {
        memset(((char *)((void *)&g_1492dac48)) + v7, (a2 & 0xffffffffffffff00) | 255, v5 - (uint64_t)v7);
    }
    v8 = *(uint32_u *)&g_1492daea4;
    *(uint32_u *)&g_1492dac44 = v5;
    if (v8 <= 24) {
        v9 = (uint64_t)v8 * 12;
        if (v9 != 300) {
            v10 = ((struct s_140119bf0_0 *)(((char *)((void *)&g_1492daea8)) + v9));
            do {
                v10->f0x0_64 = 0xffffffff;
                v10->f0x8_8 = 0;
                v10->f0x9_8 = 0;
                v10 = ((struct s_140119bf0_0 *)(((char *)((void *)v10)) + 12));
            } while ((uint64_t)v10 != 0x1492dafd4);
        }
    }
    *(uint32_u *)&g_1492daea4 = 25;
    return;
}

struct class_146538818 *class_146538818::ctor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146538818_vtbl *)((void *)&g_146538818));
    this->f0x10_32 = a2;
    this->f0x146_16 = 0xffff;
    this->f0x148_8 = (this->f0x148_8 & 0x80) | 4;
    this->f0x149_8 = 0;
    memset(((char *)((void *)this)) + 20, 0, 306);
    sub_141c8dd10();
    return this;
}

void sub_143c60d30(struct s_1412d1f00_0 *a1)
{
    sub_145efc290(a1, 0);
    sub_1412d1ed0(a1); return;
}

void *sub_143c60d50(uint32_t a1)
{
    struct s_143c60d50_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1492dafd8));
    v2 = a1 & 0xffffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

uint64_t sub_143c60d80(uint32_t a1)
{
    struct s_143c60d80_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v14, v17, v20, v31, v33, v41, v42, v58, v60, v68, v69;
    bool v5;
    void *v7, *v8, *v10, *v15, *v18, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v75;
    uint16_t v9, v76;
    uint32_t v16, v19;
    uint128_t v29, v30, v32, v34, v36, v40, v44, v47, v56, v57, v59, v61, v63, v67, v71, v74;
    v256_t v35, v37, v38, v39, v43, v45, v46, v62, v64, v65, v66, v70, v72, v73;
    struct s_140a03670_0 *v77;
    struct s_143c60d80_33 *v78;

    if (a1 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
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
                ((struct class_146538818 *)((struct class_146538818 *)v8))->ctor(a1);
                v9 = *(uint16_u *)&g_1492daff8;
                v10 = *(ptr_u *)&g_1492daff0;
                if (*(uint8_t *)&g_1492dafe8 == 0) {
                    if (v9 != 0) {
                        v11 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v10)) + v11) == a1) {
                                return (uint64_t)v8;
                            }
                            v11 = v11 + 16;
                        } while ((uint32_t)v9 << 4 != v11);
                    }
                } else if (v9 != 0) {
                    v12 = v9;
                    v13 = (uint64_t)v10;
                    do {
                        v14 = v12 >> 1;
                        v15 = (void *)(v13 + (v14 << 4));
                        v16 = *(uint32_u *)v15;
                        v12 = v16 >= a1 ? v14 : ~v14 + v12;
                        v13 = v16 < a1 ? (uint64_t)v15 + 16 : v13;
                    } while ((int64_t)v12 > 0);
                    if (v13 != ((uint32_t)v9 << 4) + (uint64_t)v10 && *(uint32_u *)v13 == a1) {
                        return (uint64_t)v8;
                    }
                }
                *(uint8_t *)&g_1492dafe8 = 0;
                if (v9 != *(uint16_u *)&g_1492daffa) {
                    v17 = v9;
                    v18 = v10;
                } else {
                    v19 = (uint64_t)v9 + 16;
                    v18 = (void *)sub_144d9c140(8, v19 << 4);
                    v20 = (uint32_t)v9 << 4;
                    memcpy(v18, v10, v20);
                    v21 = ((char *)(v18)) + v20;
                    v22 = ((char *)(v21)) + 32;
                    v23 = ((char *)(v21)) + 48;
                    v24 = ((char *)(v21)) + 16;
                    v25 = ((char *)(v21)) + 64;
                    v26 = ((char *)(v21)) + 80;
                    v27 = ((char *)(v21)) + 96;
                    v28 = ((char *)(v21)) + 112;
                    v29 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v24, 0, 2);
                    v30 = v_eq64x2(v29, 0);
                    v31 = v_truncsats32to16x4(v30);
                    v32 = v_eq32x4(v30, v30);
                    v33 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v32);
                    if (((uint8_t)v33 & 1) != 0) {
                        *(uint32_u *)v21 = 0;
                    }
                    v34 = v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2);
                    if (((uint8_t)(v33 >> 16) & 1) != 0) {
                        *(uint32_u *)v24 = 0;
                    }
                    v35 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v29);
                    v36 = v_truncsats32to16x8(v_eq64x4(v35, v256(0, 0, 0, 0)));
                    v37 = concat256_128(v_truncsats32to16x8(v35), v36);
                    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v32) & 1) != 0) {
                        *(uint32_u *)v22 = 0;
                    }
                    v38 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v34);
                    v39 = concat256_128(v_truncsats32to16x8(v38), v36);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v32) >> 16) & 1) != 0) {
                        *(uint32_u *)v23 = 0;
                    }
                    v40 = v_eq64x2(v34, 0);
                    v41 = v_truncsats32to16x4(v40);
                    v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v_eq32x4(v40, v40));
                    if (((uint8_t)(v42 >> 32) & 1) != 0) {
                        *(uint32_u *)v25 = 0;
                    }
                    if (((uint8_t)(v42 >> 48) & 1) != 0) {
                        *(uint32_u *)v26 = 0;
                    }
                    v43 = v_eq64x4(v38, v256(0, 0, 0, 0));
                    v44 = v_truncsats32to16x8(v43);
                    v45 = concat256_128(v44, v44);
                    v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
                    v47 = v_eq32x4(trunc128_256(v46), trunc128_256(v46));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v46, 128) ^ v47) >> 32) & 1) != 0) {
                        *(uint32_u *)v27 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v47) >> 48) & 1) != 0) {
                        *(uint32_u *)v28 = 0;
                    }
                    v48 = ((char *)(v21)) + 160;
                    v49 = ((char *)(v21)) + 176;
                    v50 = ((char *)(v21)) + 128;
                    v51 = ((char *)(v21)) + 144;
                    v52 = ((char *)(v21)) + 192;
                    v53 = ((char *)(v21)) + 208;
                    v54 = ((char *)(v21)) + 224;
                    v55 = ((char *)(v21)) + 240;
                    v56 = v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2);
                    v57 = v_eq64x2(v56, 0);
                    v58 = v_truncsats32to16x4(v57);
                    v59 = v_eq32x4(v57, v57);
                    v60 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v59);
                    if (((uint8_t)v60 & 1) != 0) {
                        *(uint32_u *)v50 = 0;
                    }
                    v61 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2);
                    if (((uint8_t)(v60 >> 16) & 1) != 0) {
                        *(uint32_u *)v51 = 0;
                    }
                    v62 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v56);
                    v63 = v_truncsats32to16x8(v_eq64x4(v62, v256(0, 0, 0, 0)));
                    v64 = concat256_128(v_truncsats32to16x8(v62), v63);
                    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128) ^ v59) & 1) != 0) {
                        *(uint32_u *)v48 = 0;
                    }
                    v65 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v55, 0, 2), v61);
                    v66 = concat256_128(v_truncsats32to16x8(v65), v63);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128) ^ v59) >> 16) & 1) != 0) {
                        *(uint32_u *)v49 = 0;
                    }
                    v67 = v_eq64x2(v61, 0);
                    v68 = v_truncsats32to16x4(v67);
                    v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v_eq32x4(v67, v67));
                    if (((uint8_t)(v69 >> 32) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    if (((uint8_t)(v69 >> 48) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v70 = v_eq64x4(v65, v256(0, 0, 0, 0));
                    v71 = v_truncsats32to16x8(v70);
                    v72 = concat256_128(v71, v71);
                    v73 = v_shuffle64x4(v72, v72, 0, 2, 1, 3);
                    v74 = v_eq32x4(trunc128_256(v73), trunc128_256(v73));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v73, 128) ^ v74) >> 32) & 1) != 0) {
                        *(uint32_u *)v54 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v74) >> 48) & 1) != 0) {
                        *(uint32_u *)v55 = 0;
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    *(uint16_u *)&g_1492daffa = v19;
                    *(ptr_u *)&g_1492daff0 = v18;
                    v17 = *(uint16_u *)&g_1492daff8;
                }
                *(uint16_u *)&g_1492daff8 = v17 + 1;
                v75 = ((char *)(v18)) + ((uint32_t)(uint16_t)v17 << 4);
                *(uint32_u *)v75 = a1;
                *(ptr_u *)(((char *)(v75)) + 8) = v8;
                if (*(uint8_t *)&g_1492dafe8 == 0) {
                    v76 = *(uint16_u *)&g_1492daff8;
                    if (v76 != 0) {
                        v77 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_1492daff0));
                        sub_140a03670(v77, ((struct s_140a03670_0 *)(((char *)((void *)v77)) + ((uint32_t)v76 << 4))), v76);
                    }
                    *(uint8_t *)&g_1492dafe8 = 1;
                }
                v78 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1492dafd8));
                *(uint16_u *)(((char *)(v8)) + 326) = ((uint64_t)v8 - v78->f0x0_64) / v78->f0x8_32;
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

void sub_143c61310(void)
{
    struct s_143c61310_32 *v1;
    uint32_t v2, v6, v7, v8, v10, v12, v13, v14, v19;
    int32_t v3;
    uint64_t v4, v15, v16, v17, v21;
    struct s_143c61310_33 *v5;
    void *v9, *v11, *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37;
    bool v18;

    if (*(uint16_u *)&g_1492daff8 != 0) {
        v1 = (struct s_143c61310_32 *)&g_1492dafe8;
        v2 = 0;
        do {
            sub_1412d1ed0(((struct s_1412d1f00_0 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1492daff0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
    *(uint64_u *)&g_1492daff0 = 0;
    *(uint32_u *)&g_1492daff8 = 0;
    *(uint8_t *)&g_1492dafe8 = 1;
    if (v5 != NULL) {
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = v6;
            for (;;) {
                v8 = v7 - 1;
                v9 = (void *)v5->f0x0_64;
                v10 = v8 & 0xffffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b15;
                v11 = ((char *)(v9)) + v10 * v5->f0x8_32;
                VCALL(v11, 0)(v11, 0);
                v12 = ((uint64_t)v11 - v5->f0x0_64) / v5->f0x8_32;
                v13 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
                v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
                v15 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v16 = v14 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0xffffff) | (v14 & 0x7f000000);
                    v17 = v5->f0x20_64;
                    v18 = v15 == v17;
                    v5->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
                    if (v15 != v17) {
                        v15 = v18 ? v15 : v17;
                    } else {
                        break;
                    }
                }
                if (v5->f0x18_64 != 0) {
                    sub_140189080(v5, v11);
                }
            continue_b15:
                if (v7 != 1) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
            if (v5 == NULL) goto L_b17;
        }
        sub_14591efb0(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
L_b17:
    v19 = *(uint32_u *)&g_1492db018;
    *(uint64_u *)&g_1492dafd8 = 0;
    if (v19 == 0) {
        *(uint32_u *)&g_1492db01c = 0;
        return;
    }
    v20 = *(ptr_u *)&g_1492db020;
    v21 = 0;
    do {
        v22 = ((char *)(v20)) + v21;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v22)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v22)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v22)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v22)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v22)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v22)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v22)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v22)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v22)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v22)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v22)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v22)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v22)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v22)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v22)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v21 = v21 + 144;
    } while (((uint64_t)v19 << 4) + ((uint64_t)v19 << 7) != v21);
    *(uint32_u *)&g_1492db01c = 0;
    return;
}

int8_t sub_143c615e0(void)
{
    return (*(uint32_u *)&g_14abbef40 >= *(uint32_u *)&g_1492dafe4) & ~*(uint8_t *)&g_1492dafe0;
}

uint64_t sub_143c61600(void *a1)
{
    uint64_t rax;
    struct s_143c61600_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = ((struct s_140505490_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x148_8;
    v3 = ~v2;
    if (((((v2 & 2) == 0) | v3) & 1) != 0) {
        v4 = (rax & 0xffffffffffffff00) | v3;
    } else {
        v4 = sub_140a813b0(((struct s_140032130_34 *)(v1)));
        if ((uint8_t)v4 == 0) {
            return sub_143c61640(((struct s_1412d1f00_0 *)(*(uint64_u *)a1)));
        }
    }
    return v4;
}

uint64_t sub_143c61640(struct s_143c61640_0 *a1)
{
    struct s_143c61640_32 *v1;
    uint32_t v2, v4, v15, v16, v27, v29, v30, v31, v32, v33, v34;
    int32_t v3, v17, v18, v20, v22, v24;
    uint8_t v5;
    uint16_t v6, v19;
    bool v7;
    void *v8, *v9, *v14;
    uint64_t v10, v11, v12, v13, v21, v23, v25, v28;
    struct s_143c61640_33 *v26;

    if (*(uint16_u *)&g_1492daff8 != 0) {
        v1 = (struct s_143c61640_32 *)&g_1492dafe8;
        v2 = 0;
        do {
            sub_14133e140(((struct s_1412d1f00_0 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))), a1->f0x146_16);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_1412d1ed0(a1);
    v4 = a1->f0x10_32;
    v5 = *(uint8_t *)&g_1492dafe8;
    v6 = *(uint16_u *)&g_1492daff8;
    v7 = v5 == 0;
    if (v7) {
        if (v6 == 0) goto L_b24;
        v8 = *(ptr_u *)&g_1492daff0;
        v9 = v8;
        v10 = 0;
        while (*(uint32_u *)v9 != v4) {
            v10 = v10 + 1;
            if (v6 == v10) goto L_b24;
            v9 = ((char *)(v9)) + 16;
        }
    } else {
        if (v6 == 0) goto L_b24;
        v8 = *(ptr_u *)&g_1492daff0;
        v11 = v6;
        v12 = (uint64_t)v8;
        do {
            v13 = v11 >> 1;
            v14 = (void *)(v12 + (v13 << 4));
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v4 ? v13 : ~v13 + v11;
            v12 = v15 < v4 ? (uint64_t)v14 + 16 : v12;
        } while ((int64_t)v11 > 0);
        if (v12 == ((uint32_t)v6 << 4) + (uint64_t)v8 || *(uint32_u *)v12 != v4) goto L_b24;
        v10 = (v12 - (uint64_t)v8) >> 4;
    }
    if ((int32_t)v10 >= 0) {
        if (v7) {
            v16 = (uint32_t)v6 - 1;
            *(uint16_u *)&g_1492daff8 = v16;
            *(uint128_u *)(((char *)(v8)) + (((uint32_t)v10 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v8)) + ((v16 & 0xffff) << 4));
        } else {
            v17 = (uint16_t)v10;
            v18 = (uint32_t)v6 - 1;
            if (v18 <= v17) {
                v19 = v18;
            } else {
                v20 = (uint16_t)v10;
                v21 = (uint64_t)(uint32_t)(v17 << 4) + 16;
                do {
                    v22 = v20 + 1;
                    v23 = *(uint64_u *)&g_1492daff0 + v21;
                    *(uint128_u *)(v23 - 16) = *(uint128_u *)v23;
                    v24 = (uint32_t)*(uint16_u *)&g_1492daff8 - 1;
                    v20 = v22;
                    v21 = v21 + 16;
                } while (v24 > v20);
                v19 = v24;
            }
            *(uint16_u *)&g_1492daff8 = v19;
        }
    }
L_b24:
    v25 = VCALL(a1, 0)(a1, 1, v5, v4);
    v26 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v27 = v26->f0xc_32;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v25 = v26->f0x28_64;
        v29 = v26->f0x30_32;
        v28 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v25 + ((uint64_t)((uint32_t)v28 & 0x1ffff) << 2)) & v29) == 0) break;
            v30 = (uint32_t)v28 + 1;
            if (v27 == v30) {
                return v25;
            }
            v28 = v30;
        }
    }
    for (;;) {
    continue_b35:
        if ((uint32_t)v28 == v27) {
            return v25;
        }
        sub_142081f40(((struct class_1465358a0 *)(v26->f0x8_32 * (uint32_t)v28 + v26->f0x0_64)));
        v31 = v26->f0xc_32;
        v32 = v28 + 1;
        v33 = v31 > v32 ? v31 : v32;
        for (;;) {
            if (v33 - 1 == (uint32_t)v28) break;
            v34 = (uint32_t)v28 + 1;
            if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2)) & v26->f0x30_32) == 0) {
                v28 = v34;
                v25 = v33;
                goto continue_b35;
            }
            v28 = v34;
        }
        v28 = v33;
        v25 = v33;
    }
}

void sub_143c61850(uint32_t a1)
{
    void *v1, *v10, *v11, *v17, *v18, *v21, *v25, *v27, *v31;
    uint32_t v2, v3, v4, v8, v13, v15, v16, v22, v23, v26, v29, v30, v33, v34, v35, v36, v37;
    uint64_t v5, v6, v7, v9, v12, v20, v24;
    struct s_143c61850_32 *v14;
    struct s_14154d240_1 *v19;
    uint128_t v28, v32;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_1492db020;
    v2 = *(uint32_u *)&g_1492db018 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return;
    }
    local_60 = 0;
    v7 = v6 + 16;
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    for (;;) {
        v11 = ((char *)(v1)) + v7;
        if (*(uint32_u *)(((char *)(v11)) + 4) == a1) {
            v12 = ((uint64_t)(sub_141b36c20(*(uint32_u *)v11)));
            if (v12 != 0) {
                v13 = *(uint32_u *)v12;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) == 0) {
                        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                                v19 = (struct s_14154d240_1 *)sub_144fc0510(((struct s_1400016d0_33 *)(v18)));
                                if (v19 != NULL) {
                                    sub_1420861b0(((struct s_1400016d0_33 *)(v18)), v19, 0);
                                }
                            }
                        }
                    }
                }
            }
            v20 = v8;
            if (v8 != (uint32_t)v9) {
                v21 = v10;
            } else {
                v9 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v21 = (void *)sub_144d9c140(4, v9 << 2);
                if (v8 != 0) {
                    memcpy(v21, v10, v20 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            v22 = *(uint32_u *)v11;
            local_60 = (uint64_t)v21;
            *(uint32_u *)(((char *)(v21)) + (v20 << 2)) = v22;
            v8 = v8 + 1;
            v10 = v21;
        }
        if (v3 != v2) {
            v23 = v3 + 1;
            for (;;) {
                if (v23 >= v2) {
                    if (v23 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) goto L_b18;
                v23 = v23 + 1;
            }
            v23 = v2;
        } else {
            v23 = v2;
        }
    L_b18:
        v7 = (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 16;
        if (v7 != v5 + 16) goto continue_143c619b7;
        if (v8 == 0) {
            if (v10 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v10))); return;
        }
        v24 = *(uint32_u *)&g_1492db018;
        v25 = v10;
        for (;;) {
            if ((uint32_t)v24 == 0) {
                v24 = 0;
            } else {
                v26 = *(uint32_u *)v25;
                v27 = *(ptr_u *)&g_1492db020;
                v28 = (uint8_t)v26 & 0x7f;
                v29 = v26 >> 7;
                for (;;) {
                    v30 = v29 & (uint32_t)(v24 - 1);
                    v31 = ((char *)(v27)) + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v26) goto continue_143c61a7d;
                            v36 = v35 | (v30 << 4);
                            if (v36 == -1) goto break_b38;
                            sub_143c61b70(v36);
                            v24 = *(uint32_u *)&g_1492db018;
                            goto break_b38;
                        continue_143c61a7d:
                            v37 = (v34 - 1) & v34;
                            v34 = v37;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
            }
        break_b38:
            v25 = ((char *)(v25)) + 4;
            if ((uint64_t)v25 == (uint64_t)v10 + ((uint64_t)v8 << 2)) break;
        }
        if (v10 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v10))); return;
    continue_143c619b7:
        v3 = v23;
    }
}

void sub_143c61b70(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v19, v20;
    void *v2, *v7, *v17;
    uint64_t v5, v6, v12, v13, v15, v16, v21;
    uint128_t v8, v18;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1492db020;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 144;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1492db018;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 3) + 16;
                v14 = (*(uint32_u *)v13 >> 7) & (v11 + 0x1ffffff);
                if (v3 - v14 + (v3 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v15 = v10;
                    goto L_b12;
                }
            }
            v16 = v4;
            v17 = ((char *)(v2)) + (uint64_t)v3 * 144;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v12);
            *(uint64_u *)(((char *)(v17)) + (v16 << 3) + 16) = *(uint64_u *)v13;
            v2 = *(ptr_u *)&g_1492db020;
            v7 = ((char *)(v2)) + v6;
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v12 = v4;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v12) {
            v21 = (uint32_t)v12;
            *(uint8_t *)(((char *)(v7)) + v21) = *(uint8_t *)(((char *)(v7)) + v20);
            *(uint64_u *)(((char *)(v7)) + (v21 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v20 << 3) + 16);
            v2 = *(ptr_u *)&g_1492db020;
            v3 = v5;
            v4 = v20;
        } else {
            v3 = v5;
            v4 = v12;
        }
    L_b12:
        if ((uint32_t)v15 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1492db018 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 144 + v4) = 128;
    *(uint32_u *)&g_1492db01c = *(uint32_u *)&g_1492db01c - 1;
    return;
}
