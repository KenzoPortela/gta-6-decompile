#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425da060.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019db0.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037af0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140095400.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011a6c0.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140229980.h"
#include "unsorted/1402af170.h"
#include "unsorted/1402af310.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140323580.h"
#include "unsorted/140440e30.h"
#include "unsorted/140465670.h"
#include "unsorted/1404f3690.h"
#include "unsorted/1404f36e0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14067e4c0.h"
#include "unsorted/1406b92a0.h"
#include "unsorted/1406b9570.h"
#include "unsorted/1406b9590.h"
#include "unsorted/1406b96b0.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1409ce280.h"
#include "unsorted/140a954f0.h"
#include "unsorted/140c375b0.h"
#include "unsorted/140c8e2d0.h"
#include "unsorted/140d56b20.h"
#include "unsorted/140da0300.h"
#include "unsorted/140dc5b30.h"
#include "unsorted/140efad30.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1410428d0.h"
#include "unsorted/141078090.h"
#include "unsorted/14134fb50.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141cbd610.h"
#include "unsorted/141cc8010.h"
#include "unsorted/141d8fbb0.h"
#include "unsorted/141f75d10.h"
#include "unsorted/141f8ef60.h"
#include "unsorted/141f8f2e0.h"
#include "unsorted/141f8f400.h"
#include "unsorted/141f8f590.h"
#include "unsorted/141f8f780.h"
#include "unsorted/14204d270.h"
#include "unsorted/1429885c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1451ac2b0.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fbd80.h"
#include "unsorted/1453c6320.h"
#include "unsorted/145440e10.h"
#include "unsorted/145440e50.h"
#include "unsorted/1454ab3d0.h"
#include "unsorted/1454f0e50.h"
#include "unsorted/1455347e0.h"
#include "unsorted/1455af940.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b789c0.h"

int8_t sub_1425da060(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (*(uint8_t *)&g_14a922eb2 & 2) >> 1;
}

void *sub_1425da0a0(void *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    *(uint32_u *)a1 = 0x80000000;
    sub_1425da0c0(a1, a2, a3, (a4 & 0xffffffffffffff00) | 1);
    return a1;
}

void sub_1425da0c0(void *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[12];

    local_38 = a2;
    v1 = *(uint32_u *)a1;
    if ((v1 & 0x1fffffff) == 0) {
        *(ptr_u *)local_30 = &local_38;
        *(uint32_u *)&local_30[8] = 1;
        sub_1402eaeb0(a1, ((struct s_14001b020_1 *)(local_30)), a3, (a4 & 0xffffffffffffff00) | 7, 0);
    } else {
        v2 = v1 >> 29;
        v3 = sub_1455af940(v2, a3);
        if (((v2 > a3) & (uint8_t)a4) != 0 || (uint8_t)v3 != 0) {
            sub_1451ac2b0(a1, a3); return;
        }
    }
    return;
}

int32_t sub_1425da140(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1;
    return a2 == 0 ? v1 : (a3 == 0 ? v1 : 0);
}

void sub_1425da160(struct s_1425da160_0 *a1, uint8_t a2, struct s_1425da160_2 *a3)
{
    uint16_t v1, v2, v3, v4, v5;

    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    if ((a2 & 1) != 0) {
        v1 = a3->f0x0_16;
        a1->f0x0_16 = v1 < 128 ? (uint32_t)v1 : 128;
    }
    if ((a2 & 2) != 0) {
        v2 = a3->f0x2_16;
        a1->f0x2_16 = v2 < 128 ? (uint32_t)v2 : 128;
    }
    if ((a2 & 4) != 0) {
        v3 = a3->f0x4_16;
        a1->f0x4_16 = v3 < 128 ? (uint32_t)v3 : 128;
    }
    if ((a2 & 8) != 0) {
        v4 = a3->f0x6_16;
        a1->f0x6_16 = v4 < 128 ? (uint32_t)v4 : 128;
    }
    if ((a2 & 0x10) != 0) {
        v5 = a3->f0x8_16;
        a1->f0x8_16 = v5 < 128 ? (uint32_t)v5 : 128;
    }
    return;
}

void sub_1425da200(struct s_1425da200_0 *a1, void *a2, struct s_1425da200_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v7, v20, v23, v24, v26, v29, v31, v34, v35, v41, v45, v48, v52, v53, v55, v56, v64, v76,
        v77;
    struct s_1425da200_32 *v3, *v5;
    uint64_t v4, v6, v10, v13, v15, v21, v27, v28, v32, v33, v37, v40, v42, v43, v44, v47, v57, v59, v60,
        v61, v65, v71;
    void *v8, *v9, *v11, *v16, *v17, *v18, *v19, *v25, *v30, *v36, *v38, *v39, *v46, *v49, *v58, *v62,
        *v63, *v72, *v74;
    struct s_1425da200_42 *v12;
    struct s_1406b96b0_1 *v14;
    struct s_1425da200_43 *v22;
    uint128_t v50;
    struct s_1425da200_37 *v51;
    struct s_1425da200_34 *v54;
    struct s_1425da200_38 *v66;
    uint8_t v67, v68, v69;
    struct s_1425da200_39 *v70;
    struct s_1425da200_40 *v73;
    struct s_1425da200_41 *v75;
    uint8_t local_98[48];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16));
    *(ptr_u *)&local_98[32] = a4;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    *(ptr_u *)&local_98[24] = a1;
    v3 = (struct s_1425da200_32 *)a1->f0x8_64;
    v4 = (uint64_t)v2 * 344 + (uint64_t)v3;
    if (v2 == 0) {
        v5 = v3;
    } else {
        v6 = *(uint64_u *)*(uint64_u *)&local_98[32];
        v5 = v3;
        for (;;) {
            if ((uint8_t)sub_14134fb50(v5->f0x128_64, ((void *)(v6))) != 0) goto continue_b9;
            v7 = v5->f0xc_32;
            if (v7 != a3->f0x8_32) goto continue_b9;
            if (v7 == 0) break;
            v8 = (void *)v5->f0x10_64;
            v9 = (void *)a3->f0x0_64;
            v10 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v8)) + v10) != *(uint64_u *)(((char *)(v9)) + v10)) break;
                v10 = v10 + 16;
                if ((uint64_t)v7 << 4 == v10) goto break_b11;
            }
        continue_b9:
            v5 = ((struct s_141f8ef60_32 *)(((char *)((void *)v5)) + 344));
            if ((uint64_t)v5 == v4) goto L_b13;
        }
    }
break_b11:
    if ((uint64_t)v5 != v4) {
        v5->f0x13c_32 = v5->f0x13c_32 + 1;
        sub_144d9dab0(v1);
        return;
    }
L_b13:
    v11 = *(ptr_u *)&local_98[24];
    *(ptr_u *)&local_98[40] = v1;
    if (v2 == *(uint32_u *)v11) {
        v12 = ((struct s_141f8ef60_0 *)(*(ptr_u *)&local_98[24]));
        sub_141f8ef60(v12, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v13 = v12->f0x4_32;
        v3 = (struct s_1425da200_32 *)v12->f0x8_64;
    } else {
        v13 = v2;
    }
    v14 = (struct s_1406b96b0_1 *)a10;
    v15 = v13 * 344 + (uint64_t)v3;
    *(uint32_u *)(*(uint64_u *)&local_98[24] + 4) = (uint32_t)v13 + 1;
    if (v3 != NULL) {
        *(uint128_u *)v15 = 0;
        *(uint64_u *)(v15 + 16) = v15 + 24;
        *(uint32_u *)(v15 + 8) = 16;
        *(v256_u *)(v15 + 280) = v256(0, 0, 0, 0);
        *(uint32_u *)(v15 + 320) = 0xffffffff;
    }
    v16 = (void *)(v15 + 8);
    *(uint64_u *)v15 = *(uint64_u *)a2;
    if (v16 != v14) {
        v17 = (void *)(v15 + 16);
        v18 = *(ptr_u *)v17;
        v19 = (void *)(v15 + 12);
        v20 = *(uint32_u *)v19;
        if (v20 != 0) {
            v21 = 0;
            do {
                v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v18)) + v21 + 8)));
                if (v22 == NULL) goto continue_b78;
                v23 = v22->f0x8_32;
                v22->f0x8_32 = v23 - 1;
                if (v23 != 1) goto continue_b78;
                VCALL(v22, 1)(v22, v14);
                v24 = v22->f0xc_32;
                v22->f0xc_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v22, 2)(v22, v14);
                }
            continue_b78:
                v21 = v21 + 16;
            } while ((uint64_t)v20 << 4 != v21);
            v18 = *(ptr_u *)v17;
        }
        v25 = (void *)(v15 + 24);
        *(uint32_u *)v19 = 0;
        if (v25 != v18 && v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        *(ptr_u *)v17 = v25;
        *(uint32_u *)v16 = 16;
        sub_1406b96b0(((struct s_140003fc0_0 *)(v16)), v14);
    }
    v26 = a3->f0x8_32;
    if (v26 == 0) {
        *(uint128_t *)local_98 = 0;
    } else {
        v27 = 0;
        v28 = 16;
        v29 = v26;
        do {
            v30 = (void *)(v15 + 12);
            v31 = *(uint32_u *)v30;
            v32 = v27 << 4;
            v33 = *(uint64_u *)(a3->f0x0_64 + v32);
            if (v27 < v31 && *(uint64_u *)(*(uint64_u *)(v15 + 16) + v32) == v33) goto continue_b30;
            v34 = v31 + 1;
            if (*(uint32_u *)v16 < v34) {
                sub_1425da780(((struct s_140058f30_0 *)(v16)), v34);
            }
            sub_1454ab3d0(((struct s_14024d260_0 *)(*(uint64_u *)&local_98[24])), ((struct s_1454ab3d0_1 *)(local_98)), v33);
            v35 = *(uint32_u *)v30;
            v36 = *(ptr_u *)(v15 + 16);
            v37 = (uint64_t)v35 << 4;
            v38 = ((char *)(v36)) + v37;
            if (v27 != v35) {
                if (v36 != NULL) {
                    v39 = ((char *)(v36)) + ((uint64_t)(v35 - 1) << 4);
                    *(uint128_u *)v38 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = 0;
                }
                v40 = v32 + (uint64_t)v36;
                if ((uint64_t)v38 - 16 == v40) {
                    v41 = v35;
                } else {
                    do {
                        v42 = (uint64_t)v36 - 32 + v37;
                        v43 = *(uint64_u *)(v42 + 24);
                        *(uint64_u *)&local_98[16] = v43;
                        if (v43 == 0) goto continue_b37;
                        v44 = *(uint64_u *)&local_98[16] + 8;
                        v45 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v45 - 1;
                        if (v45 != 1) goto continue_b37;
                        v46 = *(ptr_u *)&local_98[16];
                        VCALL(v46, 1)(v46);
                        v47 = *(uint64_u *)&local_98[16] + 12;
                        v48 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v48 - 1;
                        if (v48 == 1) {
                            v49 = *(ptr_u *)&local_98[16];
                            VCALL(v49, 2)(v49);
                        }
                    continue_b37:
                        *(uint128_u *)(v42 + 16) = *(uint128_u *)v42;
                        v37 = v37 - 16;
                        *(uint128_u *)v42 = 0;
                    } while (v28 != v37);
                    v41 = *(uint32_u *)v30;
                }
                *(uint32_u *)v30 = v41 + 1;
                v50 = *(uint128_t *)local_98;
                *(uint128_t *)local_98 = 0;
                v51 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v40 + 8)));
                if (v51 != NULL) {
                    v52 = v51->f0x8_32;
                    v51->f0x8_32 = v52 - 1;
                    if (v52 == 1) {
                        VCALL(v51, 1)(v51);
                        v53 = v51->f0xc_32;
                        v51->f0xc_32 = v53 - 1;
                        if (v53 == 1) {
                            VCALL(v51, 2)(v51);
                        }
                    }
                }
                *(uint128_u *)v40 = v50;
            } else {
                *(uint32_u *)v30 = v35 + 1;
                v54 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_98[8]));
                if (v36 == NULL) {
                    if (v54 != NULL) {
                        v55 = v54->f0x8_32;
                        v54->f0x8_32 = v55 - 1;
                        if (v55 == 1) {
                            VCALL(v54, 1)(v54);
                            v56 = v54->f0xc_32;
                            v54->f0xc_32 = v56 - 1;
                            if (v56 == 1) {
                                VCALL(v54, 2)(v54);
                            }
                        }
                    }
                } else {
                    *(uint64_u *)v38 = *(uint64_u *)local_98;
                    *(ptr_u *)(((char *)(v38)) + 8) = v54;
                }
            }
            v29 = a3->f0x8_32;
        continue_b30:
            v27 = v27 + 1;
            v57 = v29;
            v28 = v28 + 16;
        } while (v27 < v57);
        v58 = (void *)a3->f0x0_64;
        *(uint128_t *)local_98 = 0;
        if (v29 != 0) {
            v59 = v57 << 4;
            v60 = sub_144d9c140(8, v59);
            *(uint64_u *)&local_98[8] = v60;
            if (v60 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v29;
            v61 = 0;
            do {
                v62 = (void *)(v60 + v61);
                if (v62 != NULL) {
                    v63 = ((char *)(v58)) + v61;
                    *(uint64_u *)v62 = *(uint64_u *)v63;
                    *(uint64_u *)(((char *)(v62)) + 8) = *(uint64_u *)(((char *)(v63)) + 8);
                }
                v61 = v61 + 16;
            } while (v59 != v61);
            *(uint32_u *)&local_98[4] = v29;
        }
    }
    v64 = a9;
    sub_1406b9590(((struct s_140003fc0_0 *)(v15 + 280)), ((struct s_140003fc0_0 *)(local_98)));
    *(uint32_u *)&local_98[4] = 0;
    v65 = *(uint64_u *)&local_98[8];
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    v66 = ((struct s_1425da200_38 *)(*(ptr_u *)&local_98[32]));
    *(uint32_u *)(v15 + 320) = v64;
    v67 = a8;
    v68 = a7;
    v69 = a6;
    v70 = (struct s_1425da200_39 *)a5;
    v71 = v66->f0x0_64;
    v72 = (void *)(v15 + 296);
    if (*(uint64_u *)v72 != v71) {
        v73 = (struct s_1425da200_40 *)v66->f0x8_64;
        v74 = (void *)(v15 + 304);
        v75 = ((struct s_140003fc0_36 *)(*(ptr_u *)v74));
        if (v75 != NULL) {
            v76 = v75->f0x8_32;
            v75->f0x8_32 = v76 - 1;
            if (v76 == 1) {
                VCALL(v75, 1)(v75);
                v77 = v75->f0xc_32;
                v75->f0xc_32 = v77 - 1;
                if (v77 == 1) {
                    VCALL(v75, 2)(v75);
                }
            }
        }
        *(uint64_u *)v72 = v71;
        *(ptr_u *)v74 = v73;
        if (v73 != NULL) {
            v73->f0x8_32 = v73->f0x8_32 + 1;
        }
    }
    *(uint64_u *)(v15 + 312) = 0x1ffffffff;
    *(uint64_u *)(v15 + 324) = v70->f0x0_64;
    *(uint16_u *)(v15 + 332) = v70->f0x8_16;
    *(uint8_t *)(v15 + 334) = v69;
    *(uint8_t *)(v15 + 335) = v68;
    *(uint8_t *)(v15 + 336) = v67;
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_98[40]));
    sub_144d9dab0(v1);
    return;
}

void sub_1425da780(struct s_1425da780_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v12;
    uint32_t v2, v10, v11;
    uint64_t v4, v5, v8;
    struct s_1425da780_32 *v9;

    if (a2 < 17) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v3)) + v8 + 8)));
            if (v9 == NULL) goto continue_b13;
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 != 1) goto continue_b13;
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b13:
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_146202fc0::vf1()
{
    struct s_140a954f0_0 *v1;

    v1 = (struct s_140a954f0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140a954f0(v1);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_1425da890(struct s_1425da890_0 *a1, struct s_1425da890_1 *a2, struct s_1425da890_2 *a3)
{
    void *v1, *v9, *v10, *v14, *v19, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34;
    struct s_1425da890_32 *v2, *v6;
    uint32_t v3, v16, v17, v23, v24;
    uint64_t v4, v5, v7, v8, v11, v12, v18;
    struct s_1425da890_33 *v13;
    struct s_1425da890_34 *v15;
    struct s_1425da890_35 *v20;
    struct s_1425da890_36 *v22;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1425da890_32 *)a1->f0x88_64;
    v3 = a1->f0x84_32;
    if (v3 != 0) {
        v4 = a2->f0x0_64;
        v5 = a3->f0x0_64;
        v6 = v2;
        v7 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            if (v6->f0x10_64 == v4 && v6->f0x20_64 == v5) {
                v6->f0x8_32 = v6->f0x8_32 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v6 = ((struct s_1425da890_32 *)(((char *)((void *)v6)) + 48));
            v7 = v7 - 48;
        } while (v7 != 0);
    }
    if (v3 == a1->f0x80_32) {
        sub_141f8f2e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 128)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v8 = a1->f0x84_32;
        v2 = (struct s_1425da890_32 *)a1->f0x88_64;
    } else {
        v8 = v3;
    }
    v9 = ((char *)((void *)v2)) + v8 * 48;
    v10 = ((char *)(v9)) + 16;
    a1->f0x84_32 = (uint32_t)v8 + 1;
    if (v2 == NULL) {
        v11 = *(uint64_u *)v10;
    } else {
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        v11 = 0;
    }
    *(uint32_u *)v9 = 0;
    *(uint8_t *)(((char *)(v9)) + 4) = 0;
    *(uint32_u *)(((char *)(v9)) + 8) = 1;
    v12 = a2->f0x0_64;
    if (v11 != v12) {
        v13 = (struct s_1425da890_33 *)a2->f0x8_64;
        v14 = ((char *)(v9)) + 24;
        v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 1)(v15, v2);
                v17 = v15->f0xc_32;
                v15->f0xc_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v15, 2)(v15);
                }
            }
        }
        *(uint64_u *)v10 = v12;
        *(ptr_u *)v14 = v13;
        if (v13 != NULL) {
            v13->f0x8_32 = v13->f0x8_32 + 1;
        }
    }
    v18 = a3->f0x0_64;
    v19 = ((char *)(v9)) + 32;
    if (*(uint64_u *)v19 != v18) {
        v20 = (struct s_1425da890_35 *)a3->f0x8_64;
        v21 = ((char *)(v9)) + 40;
        v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)v21));
        if (v22 != NULL) {
            v23 = v22->f0x8_32;
            v22->f0x8_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(v22, 1)(v22);
                v24 = v22->f0xc_32;
                v22->f0xc_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v22, 2)(v22);
                }
            }
        }
        *(uint64_u *)v19 = v18;
        *(ptr_u *)v21 = v20;
        if (v20 != NULL) {
            v20->f0x8_32 = v20->f0x8_32 + 1;
        }
    }
    v25 = (void *)a2->f0x0_64;
    VCALL(v25, 5)(v25, 0);
    v26 = (void *)a3->f0x0_64;
    VCALL(v26, 5)(v26, 0);
    v27 = (void *)a2->f0x0_64;
    VCALL(v27, 5)(v27, 1);
    v28 = (void *)a3->f0x0_64;
    VCALL(v28, 5)(v28, 1);
    v29 = (void *)a2->f0x0_64;
    VCALL(v29, 5)(v29, 2);
    v30 = (void *)a3->f0x0_64;
    VCALL(v30, 5)(v30, 2);
    v31 = (void *)a2->f0x0_64;
    VCALL(v31, 5)(v31, 3);
    v32 = (void *)a3->f0x0_64;
    VCALL(v32, 5)(v32, 3);
    v33 = (void *)a2->f0x0_64;
    VCALL(v33, 5)(v33, 4);
    v34 = (void *)a3->f0x0_64;
    VCALL(v34, 5)(v34, 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1425daae0(struct s_1425daae0_0 *a1)
{
    uint32_t v1, v5, v6, v14, v15, v19, v20, v23, v26, v28, v29, v30, v32, v33, v41, v42, v44, v45, v55,
        v58, v59, v61, v62, v65, v66, v73, v74, v77, v78, v85, v86, v88, v89, v90, v98, v99, v100, v102,
        v103;
    struct s_1425daae0_32 *v2;
    uint64_t v3, v8, v10, v13, v17, v24, v35, v36, v39, v43, v47, v49, v50, v51, v53, v56, v63, v68, v69,
        v70, v71, v80, v81, v82, v83, v92, v96;
    struct s_1425daae0_33 *v4, *v7, *v9, *v11, *v12, *v48;
    void *v16, *v21, *v22, *v27, *v31, *v34, *v37, *v38, *v46, *v54, *v75, *v79, *v91, *v93, *v95;
    struct s_1425daae0_34 *v18;
    struct s_1425daae0_35 *v25;
    struct s_1425daae0_36 *v40;
    struct s_1425daae0_38 *v52;
    struct s_1425daae0_39 *v57;
    struct s_1425daae0_40 *v60;
    struct s_1425daae0_37 *v64, *v67;
    struct s_1425daae0_41 *v72;
    struct s_1425daae0_42 *v76;
    struct s_1425daae0_46 *v84;
    struct s_1425daae0_47 *v87;
    struct s_1425daae0_43 *v94;
    struct s_1425daae0_44 *v97;
    struct s_1425daae0_45 *v101;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9437ac;
    local_70 = (uint64_t)a1;
    local_7c = v1;
    v2 = ((struct s_1425daae0_32 *)(((char *)((void *)a1)) + 48));
    v3 = 48;
    do {
        v4 = (struct s_1425daae0_33 *)v2->f0x8_64;
        v5 = v2->f0x4_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = v4;
        } else {
            local_78 = (uint64_t)v2;
            v8 = (uint64_t)v5 * 272;
            local_68 = v3;
            v9 = ((struct s_1425daae0_33 *)(((char *)((void *)v4)) + v8));
            v10 = 0;
            for (;;) {
                v11 = ((struct s_1425daae0_33 *)(((char *)((void *)v4)) + v10));
                if (*(uint8_t *)(((char *)((void *)v11)) + 216) != 1) goto continue_1425dab5e;
                if (v1 - *(uint32_u *)(((char *)((void *)v11)) + 208) <= 1) goto continue_1425dab5e;
                if (v8 - 272 == v10) {
                    v9 = v11;
                    break;
                }
                v12 = ((struct s_1425daae0_33 *)(((char *)((void *)v11)) + 272));
                v7 = v11;
                do {
                    if (v11->f0x1e8_8 == 1 && v1 - v11->f0x1e0_32 > 1) goto continue_b41;
                    v7->f0x0_64 = v12->f0x0_64;
                    memcpy(((char *)((void *)v7)) + 16, ((char *)((void *)v11)) + 288, 144);
                    if ((void *)&v11->f0x1b0_32 != &v7->f0xa0_32) {
                        v7->f0xa4_32 = 0;
                        v13 = v7->f0xa8_64;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        v7->f0xa8_64 = 0;
                        v7->f0xa0_32 = 0;
                        v14 = v11->f0x1b4_32;
                        v15 = v11->f0x1b0_32;
                        if (((v15 != 0) | (v14 == 0)) != 1) {
                            v16 = (void *)sub_144d9c140(16, (uint64_t)v14 * 304);
                            v7->f0xa8_64 = (uint64_t)v16;
                            if (v16 == NULL) {
                                __trap("bp");
                            }
                            v7->f0xa0_32 = v14;
                            memcpy(v16, ((void *)(v11->f0x1b8_64)), (uint64_t)v11->f0x1b4_32 * 304);
                            v17 = v7->f0xa8_64;
                            v7->f0xa0_64 = v11->f0x1b0_64;
                            v11->f0x1b0_64 = 0;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                        } else {
                            v7->f0xa0_32 = v15;
                            v7->f0xa4_32 = v14;
                            v11->f0x1b4_32 = 0;
                        }
                        v7->f0xa8_64 = 0;
                        v7->f0xa8_64 = v11->f0x1b8_64;
                        v11->f0x1b8_64 = 0;
                        v11->f0x1b0_32 = 0;
                    }
                    v7->f0xb0_64 = v11->f0x1c0_64;
                    sub_144fefc00(((char *)((void *)v7)) + 184, ((char *)((void *)v11)) + 456);
                    v7->f0xbc_32 = v11->f0x1cc_32;
                    *(uint128_u *)(((char *)((void *)v7)) + 207) = *(uint128_u *)(((char *)((void *)v11)) + 479);
                    *(uint128_t *)(((char *)((void *)v7)) + 192) = *(uint128_t *)(((char *)((void *)v11)) + 464);
                    v18 = (struct s_1425daae0_34 *)v7->f0xe8_64;
                    if (v18 != NULL) {
                        v19 = v18->f0x8_32;
                        v18->f0x8_32 = v19 - 1;
                        if (v19 == 1) {
                            VCALL(v18, 1)(v18);
                            v20 = v18->f0xc_32;
                            v18->f0xc_32 = v20 - 1;
                            if (v20 == 1) {
                                VCALL(v18, 2)(v18);
                            }
                        }
                    }
                    v21 = ((char *)((void *)v11)) + 496;
                    *(uint128_u *)(((char *)((void *)v7)) + 224) = *(uint128_u *)v21;
                    *(uint128_u *)v21 = 0;
                    if ((void *)&v11->f0x200_32 != &v7->f0xf0_32) {
                        v22 = (void *)v7->f0xf8_64;
                        v23 = v7->f0xf4_32;
                        if (v23 != 0) {
                            v24 = 0;
                            for (;;) {
                                v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v22)) + v24 + 8)));
                                if (v25 != NULL) {
                                    v26 = v25->f0x8_32;
                                    v25->f0x8_32 = v26 - 1;
                                    if (v26 == 1) {
                                        v27 = (void *)v25->f0x0_64;
                                        local_60 = (uint64_t)v22;
                                        VTCALL(v27, 1)(v25);
                                        v28 = v25->f0xc_32;
                                        v25->f0xc_32 = v28 - 1;
                                        if (v28 == 1) {
                                            VCALL(v25, 2)(v25);
                                        }
                                    }
                                }
                                v24 = v24 + 16;
                                if ((uint64_t)v23 << 4 == v24) break;
                            }
                            v22 = (void *)v7->f0xf8_64;
                        }
                        v7->f0xf4_32 = 0;
                        if (v22 != NULL) {
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                        v7->f0xf8_64 = 0;
                        v7->f0xf0_32 = 0;
                        v29 = v11->f0x204_32;
                        v30 = v11->f0x200_32;
                        if (((v30 != 0) | (v29 == 0)) != 1) {
                            v31 = (void *)sub_144d9c140(8, (uint64_t)v29 << 4);
                            v7->f0xf8_64 = (uint64_t)v31;
                            if (v31 == NULL) {
                                __trap("bp");
                            }
                            v7->f0xf0_32 = v29;
                            v32 = v11->f0x204_32;
                            if (v32 == 0) {
                                v33 = 0;
                            } else {
                                v34 = (void *)v11->f0x208_64;
                                v35 = (uint64_t)v32 << 4;
                                v36 = 0;
                                do {
                                    v37 = ((char *)(v31)) + v36;
                                    if (v37 != NULL) {
                                        v38 = ((char *)(v34)) + v36;
                                        *(uint128_u *)v37 = *(uint128_u *)v38;
                                        *(uint128_u *)v38 = 0;
                                    }
                                    v36 = v36 + 16;
                                } while (v35 != v36);
                                v39 = 0;
                                do {
                                    v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v34)) + v39 + 8)));
                                    if (v40 == NULL) goto continue_b60;
                                    v41 = v40->f0x8_32;
                                    v40->f0x8_32 = v41 - 1;
                                    if (v41 != 1) goto continue_b60;
                                    VCALL(v40, 1)(v40);
                                    v42 = v40->f0xc_32;
                                    v40->f0xc_32 = v42 - 1;
                                    if (v42 == 1) {
                                        VCALL(v40, 2)(v40);
                                    }
                                continue_b60:
                                    v39 = v39 + 16;
                                } while (v35 != v39);
                                v33 = v11->f0x204_32;
                                v31 = (void *)v7->f0xf8_64;
                            }
                            v7->f0xf0_32 = v11->f0x200_32;
                            v11->f0x200_32 = 0;
                            v7->f0xf4_32 = v33;
                            v11->f0x204_32 = 0;
                            if (v31 != NULL) {
                                sub_144d9c130(((uint64_t)(v31)));
                            }
                        } else {
                            v7->f0xf0_32 = v30;
                            v7->f0xf4_32 = v29;
                            v11->f0x204_32 = 0;
                        }
                        v7->f0xf8_64 = 0;
                        v7->f0xf8_64 = v11->f0x208_64;
                        v11->f0x208_64 = 0;
                        v11->f0x200_32 = 0;
                    }
                    if ((void *)&v11->f0x210_32 != &v7->f0x100_32) {
                        v7->f0x104_32 = 0;
                        v43 = v7->f0x108_64;
                        if (v43 != 0) {
                            sub_144d9c130(v43);
                        }
                        v7->f0x108_64 = 0;
                        v7->f0x100_32 = 0;
                        v44 = v11->f0x214_32;
                        v45 = v11->f0x210_32;
                        if (((v45 != 0) | (v44 == 0)) != 1) {
                            v46 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                            v7->f0x108_64 = (uint64_t)v46;
                            if (v46 == NULL) {
                                __trap("bp");
                            }
                            v7->f0x100_32 = v44;
                            memcpy(v46, ((void *)(v11->f0x218_64)), (uint64_t)v11->f0x214_32 << 3);
                            v47 = v7->f0x108_64;
                            v7->f0x100_64 = v11->f0x210_64;
                            v11->f0x210_64 = 0;
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                        } else {
                            v7->f0x100_32 = v45;
                            v7->f0x104_32 = v44;
                            v11->f0x214_32 = 0;
                        }
                        v7->f0x108_64 = 0;
                        v7->f0x108_64 = v11->f0x218_64;
                        v11->f0x218_64 = 0;
                        v11->f0x210_32 = 0;
                    }
                    v7 = ((struct s_1425daae0_33 *)(((char *)((void *)v7)) + 272));
                continue_b41:
                    v48 = ((struct s_1425daae0_33 *)(((char *)((void *)v12)) + 272));
                    v11 = v12;
                    v12 = v48;
                } while (v12 != v9);
                v6 = v2->f0x4_32;
                v4 = (struct s_1425daae0_33 *)v2->f0x8_64;
                goto L_b73;
            continue_1425dab5e:
                v10 = v10 + 272;
                if (v8 == v10) break;
            }
            v6 = v5;
            v7 = v9;
        }
    L_b73:
        v49 = (uint64_t)v6 * 272 + (uint64_t)v4;
        if ((uint64_t)v7 == v49) goto continue_b74;
        local_78 = (uint64_t)v2;
        local_68 = v3;
        v50 = ((int64_t)(v49 - (uint64_t)v7) >> 4) * -1085102592571150095;
        v51 = v50 & 0xffffffff;
        if (v51 != 0) {
            v52 = (struct s_1425daae0_38 *)(v51 * 0xfffffffffffffef0 + v49);
            do {
                v52->f0x104_32 = 0;
                v53 = v52->f0x108_64;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                v52->f0x100_32 = 0;
                v52->f0x108_64 = 0;
                v54 = (void *)v52->f0xf8_64;
                v55 = v52->f0xf4_32;
                if (v55 != 0) {
                    v56 = 0;
                    for (;;) {
                        v57 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v54)) + v56 + 8)));
                        if (v57 != NULL) {
                            v58 = v57->f0x8_32;
                            v57->f0x8_32 = v58 - 1;
                            if (v58 == 1) {
                                VCALL(v57, 1)(v57);
                                v59 = v57->f0xc_32;
                                v57->f0xc_32 = v59 - 1;
                                if (v59 == 1) {
                                    VCALL(v57, 2)(v57);
                                }
                            }
                        }
                        v56 = v56 + 16;
                        if ((uint64_t)v55 << 4 == v56) break;
                    }
                    v54 = (void *)v52->f0xf8_64;
                }
                v52->f0xf4_32 = 0;
                if (v54 != NULL) {
                    sub_144d9c130(((uint64_t)(v54)));
                }
                v52->f0xf0_32 = 0;
                v52->f0xf8_64 = 0;
                v60 = (struct s_1425daae0_40 *)v52->f0xe8_64;
                if (v60 != NULL) {
                    v61 = v60->f0x8_32;
                    v60->f0x8_32 = v61 - 1;
                    if (v61 == 1) {
                        VCALL(v60, 1)(v60);
                        v62 = v60->f0xc_32;
                        v60->f0xc_32 = v62 - 1;
                        if (v62 == 1) {
                            VCALL(v60, 2)(v60);
                        }
                    }
                }
                sub_144fefc30(((char *)((void *)v52)) + 184);
                v52->f0xa4_32 = 0;
                v63 = v52->f0xa8_64;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                v52->f0xa0_32 = 0;
                v52->f0xa8_64 = 0;
                v52 = ((struct s_1425daae0_38 *)(((char *)((void *)v52)) + 272));
            } while ((uint64_t)v52 != v49);
            v6 = v2->f0x4_32;
        }
        v2->f0x4_32 = v6 - (uint32_t)v50;
    continue_b74:
        v2 = ((struct s_1425daae0_32 *)(((char *)((void *)a1)) + v3 + 16));
        v3 = v3 + 16;
    } while (v3 != 128);
    v64 = (struct s_1425daae0_37 *)a1->f0xb8_64;
    v65 = a1->f0xb4_32;
    if (v65 == 0) {
        v66 = 0;
        v67 = v64;
    } else {
        v68 = (uint64_t)v65 * 48;
        v69 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 5);
        v70 = 0;
        for (;;) {
            v67 = ((struct s_1425daae0_37 *)(((char *)((void *)v64)) + v70));
            if (*(uint8_t *)(((char *)((void *)v67)) + 4) != 1) goto continue_b103;
            if (v1 - *(uint32_u *)v67 <= 1) goto continue_b103;
            if (v69 - 48 == v70) break;
            do {
                v71 = (uint64_t)v64 + 80 + v70;
                if (*(uint8_t *)(v71 - 28) == 1 && v1 - *(uint32_u *)(v71 - 32) > 1) goto continue_b113;
                v67->f0x8_32 = *(uint32_u *)(v71 - 24);
                v67->f0x0_64 = *(uint64_u *)(v71 - 32);
                v72 = (struct s_1425daae0_41 *)v67->f0x18_64;
                if (v72 != NULL) {
                    v73 = v72->f0x8_32;
                    v72->f0x8_32 = v73 - 1;
                    if (v73 == 1) {
                        VCALL(v72, 1)(v72);
                        v74 = v72->f0xc_32;
                        v72->f0xc_32 = v74 - 1;
                        if (v74 == 1) {
                            VCALL(v72, 2)(v72);
                        }
                    }
                }
                v75 = (void *)(v71 - 16);
                *(uint128_u *)(((char *)((void *)v67)) + 16) = *(uint128_u *)v75;
                *(uint128_u *)v75 = 0;
                v76 = (struct s_1425daae0_42 *)v67->f0x28_64;
                if (v76 != NULL) {
                    v77 = v76->f0x8_32;
                    v76->f0x8_32 = v77 - 1;
                    if (v77 == 1) {
                        VCALL(v76, 1)(v76);
                        v78 = v76->f0xc_32;
                        v76->f0xc_32 = v78 - 1;
                        if (v78 == 1) {
                            VCALL(v76, 2)(v76);
                        }
                    }
                }
                *(uint128_u *)(((char *)((void *)v67)) + 32) = *(uint128_u *)v71;
                *(uint128_u *)v71 = 0;
                v67 = ((struct s_1425daae0_37 *)(((char *)((void *)v67)) + 48));
            continue_b113:
                v70 = v70 + 48;
            } while (v68 - 48 != v70);
            v66 = a1->f0xb4_32;
            v64 = (struct s_1425daae0_37 *)a1->f0xb8_64;
            goto L_b122;
        continue_b103:
            v70 = v70 + 48;
            if (v69 == v70) {
                v67 = ((struct s_1425daae0_37 *)(((char *)((void *)v64)) + v68));
                break;
            }
        }
        v66 = v65;
    }
L_b122:
    v79 = ((char *)((void *)v64)) + (uint64_t)v66 * 48;
    if (v67 != v79) {
        v80 = ((int64_t)((uint64_t)v79 - (uint64_t)v67) >> 4) * -6148914691236517205;
        v81 = v80 & 0xffffffff;
        if (v81 != 0) {
            v82 = -((v81 << 4) + (v81 << 5));
            for (;;) {
                v83 = (uint64_t)v79 + 40 + v82;
                v84 = ((struct s_140003fc0_36 *)(*(ptr_u *)v83));
                if (v84 != NULL) {
                    v85 = v84->f0x8_32;
                    v84->f0x8_32 = v85 - 1;
                    if (v85 == 1) {
                        VCALL(v84, 1)(v84);
                        v86 = v84->f0xc_32;
                        v84->f0xc_32 = v86 - 1;
                        if (v86 == 1) {
                            VCALL(v84, 2)(v84);
                        }
                    }
                }
                v87 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v83 - 16)));
                if (v87 != NULL) {
                    v88 = v87->f0x8_32;
                    v87->f0x8_32 = v88 - 1;
                    if (v88 == 1) {
                        VCALL(v87, 1)(v87);
                        v89 = v87->f0xc_32;
                        v87->f0xc_32 = v89 - 1;
                        if (v89 == 1) {
                            VCALL(v87, 2)(v87);
                        }
                    }
                }
                if (v82 == -48) break;
                v82 = v82 + 48;
            }
            v66 = a1->f0xb4_32;
        }
        a1->f0xb4_32 = v66 - (uint32_t)v80;
    }
    v90 = a1->f0xc4_32;
    if (v90 == 0) {
        return;
    }
    v91 = (void *)a1->f0xc8_64;
    v92 = v90;
    v93 = v91;
    do {
        v94 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v91)) + 8)));
        if (v94 != NULL) {
            if (v94->f0x8_32 == 1) {
                v95 = ((char *)(v91)) + 16;
                v96 = ((uint64_t)(uint32_t)v92 << 4) + (uint64_t)v93;
                if ((uint64_t)v95 != v96) {
                    do {
                        v97 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v95)) - 8)));
                        if (v97 == NULL) goto continue_b129;
                        v98 = v97->f0x8_32;
                        v97->f0x8_32 = v98 - 1;
                        if (v98 != 1) goto continue_b129;
                        VCALL(v97, 1)(v97);
                        v99 = v97->f0xc_32;
                        v97->f0xc_32 = v99 - 1;
                        if (v99 == 1) {
                            VCALL(v97, 2)(v97);
                        }
                    continue_b129:
                        *(uint128_u *)(((char *)(v95)) - 16) = *(uint128_u *)v95;
                        *(uint128_u *)v95 = 0;
                        v95 = ((char *)(v95)) + 16;
                    } while ((uint64_t)v95 != v96);
                    v92 = a1->f0xc4_32;
                    v93 = (void *)a1->f0xc8_64;
                }
                v100 = (uint32_t)v92 - 1;
                a1->f0xc4_32 = v100;
                v101 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v93)) + ((uint64_t)v100 << 4) + 8)));
                if (v101 == NULL) goto continue_b136;
                v102 = v101->f0x8_32;
                v101->f0x8_32 = v102 - 1;
                if (v102 != 1) goto continue_b136;
                VCALL(v101, 1)(v101);
                v103 = v101->f0xc_32;
                v101->f0xc_32 = v103 - 1;
                if (v103 != 1) goto continue_b136;
                VCALL(v101, 2)(v101);
                goto continue_b136;
            }
        }
        v91 = ((char *)(v91)) + 16;
    continue_b136:
        v92 = a1->f0xc4_32;
        v93 = (void *)a1->f0xc8_64;
    } while ((uint64_t)v91 != (v92 << 4) + (uint64_t)v93);
    return;
}

int32_t sub_1425db630(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;

    if (a2 > 3) {
        return 0;
    }
    v1 = (uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)a3 << 2) + ((uint64_t)(a2 != 0) << 1) + 1536) >> (a4 & 0x1f);
    return (uint16_t)v1 > 128 ? v1 : 128;
}

int32_t sub_1425db670(struct s_1425db670_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rdi;
    uint32_t v1, v11, v13, v15, v16, v17, v18, v19, v24, v26, v28, v29, v30, v32, v34, v36, v38, v39,
        v40, v42, v44, v46, v47, v48, v49, v53, v57;
    uint64_t v2, v4, v5, v6, v10, v20, v23, v31, v33, v41, v50, v52, v54, v56, v58;
    void *v3, *v8, *v9, *v12, *v14, *v22, *v25, *v27, *v35, *v37, *v43, *v45;
    uint8_t v7;
    struct s_1425db670_32 *v21;
    struct s_1425db670_34 *v51;
    struct s_1425db670_33 *v55;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0xa8_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        v4 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1425dbf90(v3, a2));
            v3 = ((char *)(v3)) + 320;
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    v5 = a1->f0x70_64;
    if (a1->f0x78_64 == 0) {
        v6 = a1->f0x80_64;
        v7 = 0;
    } else {
        if (a3 != 0) {
            v7 = 1;
            v8 = ((char *)((void *)a1)) + 136;
            goto L_b20;
        }
        v6 = a1->f0x80_64;
        v7 = v6 == 0;
    }
    if (a3 == 0 && v6 != 0) {
        v9 = ((char *)((void *)a1)) + 220;
        sub_144f16940(v9, &local_50);
        if ((~local_50 & 0xfffffff) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v9));
        } else {
            v10 = a1->f0x80_64;
            v11 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v10 % *(uint32_u *)&g_14a92e798) << 2));
            if (v11 != -1) {
                v12 = *(ptr_u *)&g_14a92e780;
                v13 = v11;
                for (;;) {
                    v14 = ((char *)(v12)) + ((uint64_t)v13 << 4);
                    if (*(uint64_u *)v14 == v10) break;
                    v15 = *(uint32_u *)(((char *)(v14)) + 12);
                    if (v15 == -1) goto L_b47;
                    v13 = v15;
                }
                v16 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v16 != -1) {
                    v17 = v16 & 0x3fffff;
                    if (v17 != 0x3fffff) {
                        v18 = *(uint32_u *)&g_14a92e70c;
                        local_4c = 0xfffffff;
                        sub_1451d0a60(&local_50, ((v18 & 0x3f) << 22) | v17, v18);
                        sub_144fefc40(&local_4c, local_50, (__clobbered_r8 & 0xffffffffffff0000) | 38);
                        sub_144fefc00(v9, &local_4c);
                        sub_144fefc30(&local_4c);
                        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v9));
                    }
                }
            }
        }
    L_b47:
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        sub_144f16940(v9, &local_50);
        v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
        if ((~local_50 & 0xfffffff) == 0) {
            return v2;
        }
        sub_144f16940(v9, &local_50);
        v19 = local_50;
        if ((~v19 & 0xfffffff) == 0) {
            v20 = 0x3fffff;
        } else {
            sub_1453c6320(&local_3c, v19);
            v20 = local_3c;
        }
        v21 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v20)));
        if (v21 == NULL) {
            return v2;
        }
        a1->f0xd0_64 = *(uint64_u *)v21->f0x30_64;
        return v2;
    }
    if ((((a1->f0x88_64 | v5) != 0) | v7) == 0) {
        return v2;
    }
    v8 = ((char *)((void *)a1)) + 136;
L_b20:
    v22 = ((char *)((void *)a1)) + 216;
    sub_144f16940(v22, &local_50);
    if ((~local_50 & 0xfffffff) != 0) {
        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v22));
    } else {
        if (v5 == 0) {
            if (v7 == 0) {
                v23 = *(uint64_u *)v8;
                v24 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((v23 % *(uint32_u *)&g_14a92e938) << 2));
                if (v24 == -1) goto L_b61;
                v25 = *(ptr_u *)&g_14a92e920;
                v26 = v24;
                for (;;) {
                    v27 = ((char *)(v25)) + ((uint64_t)v26 << 4);
                    if (*(uint64_u *)v27 == v23) break;
                    v28 = *(uint32_u *)(((char *)(v27)) + 12);
                    if (v28 == -1) goto L_b61;
                    v26 = v28;
                }
                v29 = *(uint32_u *)(((char *)(v27)) + 8);
                if (v29 == -1) goto L_b61;
                v30 = v29 & 0x3fffff;
                if (v30 == 0x3fffff) goto L_b61;
                v31 = *(uint32_u *)&g_14a92e8ac;
                v32 = v30;
            } else {
                v33 = a1->f0x78_64;
                v34 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v33 % *(uint32_u *)&g_14a92e798) << 2));
                if (v34 == -1) goto L_b61;
                v35 = *(ptr_u *)&g_14a92e780;
                v36 = v34;
                for (;;) {
                    v37 = ((char *)(v35)) + ((uint64_t)v36 << 4);
                    if (*(uint64_u *)v37 == v33) break;
                    v38 = *(uint32_u *)(((char *)(v37)) + 12);
                    if (v38 == -1) goto L_b61;
                    v36 = v38;
                }
                v39 = *(uint32_u *)(((char *)(v37)) + 8);
                if (v39 == -1) goto L_b61;
                v40 = v39 & 0x3fffff;
                if (v40 == 0x3fffff) goto L_b61;
                v31 = *(uint32_u *)&g_14a92e70c;
                v32 = v40;
            }
        } else {
            v41 = a1->f0x70_64;
            v42 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((v41 % *(uint32_u *)&g_14a92e868) << 2));
            if (v42 == -1) {
                if ((uint8_t)v2 != 0) goto L_b63;
                return 0;
            }
            v43 = *(ptr_u *)&g_14a92e850;
            v44 = v42;
            for (;;) {
                v45 = ((char *)(v43)) + ((uint64_t)v44 << 4);
                if (*(uint64_u *)v45 == v41) break;
                v46 = *(uint32_u *)(((char *)(v45)) + 12);
                if (v46 == -1) goto L_b61;
                v44 = v46;
            }
            v47 = *(uint32_u *)(((char *)(v45)) + 8);
            if (v47 == -1) goto L_b61;
            v48 = v47 & 0x3fffff;
            if (v48 == 0x3fffff) goto L_b61;
            v31 = *(uint32_u *)&g_14a92e7dc;
            v32 = v48;
        }
        local_4c = 0xfffffff;
        sub_1451d0a60(&local_50, (((uint32_t)v31 & 0x3f) << 22) | v32, v31);
        sub_144fefc40(&local_4c, local_50, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        sub_144fefc00(v22, &local_4c);
        sub_144fefc30(&local_4c);
        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v22));
    }
L_b61:
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (v5 == 0) {
        if (v7 == 0) {
            sub_144f16940(v22, &local_50);
            v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
            if ((~local_50 & 0xfffffff) == 0) {
                return v2;
            }
            sub_144f16940(v22, &local_50);
            v49 = local_50;
            if ((~v49 & 0xfffffff) == 0) {
                v50 = 0x3fffff;
            } else {
                sub_1453c6320(&local_48, v49);
                v50 = local_48;
            }
            v51 = ((struct s_140014c60_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v50)));
            if (v51 == NULL) {
                return v2;
            }
            v52 = v51->f0x18_64;
            a1->f0xc8_64 = v52;
            return v2;
        }
        sub_144f16940(v22, &local_50);
        v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
        if ((~local_50 & 0xfffffff) == 0) {
            return v2;
        }
        sub_144f16940(v22, &local_50);
        v53 = local_50;
        if ((~v53 & 0xfffffff) == 0) {
            v54 = 0x3fffff;
        } else {
            sub_1453c6320(&local_44, v53);
            v54 = local_44;
        }
        v55 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v54)));
        if (v55 == NULL) {
            return v2;
        }
        v56 = v55->f0x30_64;
        v52 = *(uint64_u *)v56;
        a1->f0xc8_64 = v52;
        return v2;
    }
L_b63:
    sub_144f16940(v22, &local_50);
    v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
    if ((~local_50 & 0xfffffff) == 0) {
        return v2;
    }
    sub_144f16940(v22, &local_50);
    v57 = local_50;
    if ((~v57 & 0xfffffff) == 0) {
        v58 = 0x3fffff;
    } else {
        sub_1453c6320(&local_40, v57);
        v58 = local_40;
    }
    v56 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v58);
    v52 = *(uint64_u *)v56;
    a1->f0xc8_64 = v52;
    return v2;
}

int8_t sub_1425dbc00(struct s_1425dbc00_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        if (a1->f0x80_64 != 0 && a1->f0xd0_64 == 0) {
            return 0;
        }
    }
    v1 = a1->f0x78_64 | a1->f0x70_64;
    if ((v1 == 0 && a1->f0x88_64 == 0) || a1->f0xc8_64 != 0) {
        return 1;
    }
    return 0;
}

void sub_1425dbc40(struct s_1425dbc40_0 *a1, uint8_t a2)
{
    bool v1;
    void *v2, *v6, *v11, *v15;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v8, v9, v10, v13, v17;
    struct s_1425dbc40_33 *v5;
    struct s_1425dbc40_34 *v14;
    struct s_1425dbc40_32 *v18;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2 != 0;
    if (!v1) {
        if (a1->f0x80_64 != 0) {
            v2 = ((char *)((void *)a1)) + 220;
            sub_144f16940(v2, &local_34);
            if ((~local_34 & 0xfffffff) != 0) {
                sub_144f16940(v2, &local_34);
                v3 = local_34;
                if ((~v3 & 0xfffffff) == 0) {
                    v4 = 0x3fffff;
                } else {
                    sub_1453c6320(&local_24, v3);
                    v4 = local_24;
                }
                v5 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
                if (v5 == NULL) {
                    return;
                }
                a1->f0xd0_64 = *(uint64_u *)v5->f0x30_64;
                return;
            }
        }
    }
    if (a1->f0x70_64 != 0) {
        v6 = ((char *)((void *)a1)) + 216;
        sub_144f16940(v6, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            sub_144f16940(v6, &local_34);
            v7 = local_34;
            if ((~v7 & 0xfffffff) == 0) {
                v8 = 0x3fffff;
            } else {
                sub_1453c6320(&local_28, v7);
                v8 = local_28;
            }
            v9 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v8);
            v10 = *(uint64_u *)v9;
            a1->f0xc8_64 = v10;
            return;
        }
    }
    if (a1->f0x78_64 != 0 && (v1 || a1->f0x80_64 == 0)) {
        v11 = ((char *)((void *)a1)) + 216;
        sub_144f16940(v11, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            sub_144f16940(v11, &local_34);
            v12 = local_34;
            if ((~v12 & 0xfffffff) == 0) {
                v13 = 0x3fffff;
            } else {
                sub_1453c6320(&local_2c, v12);
                v13 = local_2c;
            }
            v14 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v13)));
            if (v14 == NULL) {
                return;
            }
            v9 = v14->f0x30_64;
            v10 = *(uint64_u *)v9;
            a1->f0xc8_64 = v10;
            return;
        }
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    v15 = ((char *)((void *)a1)) + 216;
    sub_144f16940(v15, &local_34);
    if ((~local_34 & 0xfffffff) == 0) {
        return;
    }
    sub_144f16940(v15, &local_34);
    v16 = local_34;
    if ((~v16 & 0xfffffff) == 0) {
        v17 = 0x3fffff;
    } else {
        sub_1453c6320(&local_30, v16);
        v17 = local_30;
    }
    v18 = ((struct s_140014c60_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v17)));
    if (v18 == NULL) {
        return;
    }
    v10 = v18->f0x18_64;
    a1->f0xc8_64 = v10;
    return;
}

int32_t sub_1425dbe80(struct s_1425dbe80_0 *a1, struct s_1425dbe80_1 *a2)
{
    uint32_t v1, v2, v3, v12, v13;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v10, v14;
    struct s_1425dbe80_32 *v11;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_145b789c0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                    *(uint128_u *)v9 = 0;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v10 + 8)));
                if (v11 == NULL) goto continue_b15;
                v12 = v11->f0x8_32;
                v11->f0x8_32 = v12 - 1;
                if (v12 != 1) goto continue_b15;
                VCALL(v11, 1)(v11);
                v13 = v11->f0xc_32;
                v11->f0xc_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b15:
                v10 = v10 + 16;
            } while (v6 != v10);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

int32_t sub_1425dbf90(void *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v8, v19, v21, v24, v27, v38, v40, v42;
    void *v5, *v6, *v22, *v23, *v25, *v39, *v43, *v45;
    uint32_t v7, v26, v41, v44, v46, v47;
    uint128_t v9, v10, v11, v12, v15, v16, v28, v29, v30, v31, v34, v35;
    float v13, v14, v17, v18, v32, v33, v36, v37;
    uint8_t v20;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = 0;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    do {
        v3 = (uint64_t)a1 + (v1 << 3) + 8;
        v4 = *(uint64_u *)v3;
        if (v4 == 0) goto continue_b15;
        v5 = ((char *)(a2)) + (v1 << 1);
        if (*(uint16_u *)v5 == 0) goto continue_b15;
        v6 = ((char *)(a1)) + 288 + (v1 << 2);
        v7 = *(uint32_u *)v6;
        if ((v7 & 0x1fffffff) == 0) {
            v8 = sub_144f66960(v4);
            if (v8 == 0) goto continue_b15;
            v9 = *(uint128_t *)(((char *)(a1)) + 240);
            v10 = *(uint128_t *)(((char *)(a1)) + 224);
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v8, *(uint16_u *)v5, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)),   &v19);
            sub_1425da0a0(local_a4, *(uint64_u *)v3, (uint8_t)v19, __noarg);
            sub_1409cf0f0(v6, local_a4);
            sub_145440e10(local_a4);
            v20 = v19;
        } else {
            v21 = (uint64_t)*(uint32_u *)sub_140037af0(v7) & 0x3ffff;
            if (v21 == 0) {
                v22 = (void *)&g_1498cc220;
            } else {
                v23 = *(ptr_u *)&g_1498cc2d8;
                v24 = (uint32_t)(v21 * 3) << 4;
                for (;;) {
                    v25 = ((char *)(v23)) + v24;
                    v26 = (((uint32_t)*(uint8_t *)(((char *)(v25)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v25)) - 16);
                    if (v26 == 0) break;
                    v24 = (uint64_t)v26 * 48;
                    v21 = v26;
                }
                v22 = ((char *)(v23)) + v21 * 48 - 10;
            }
            v27 = ((uint64_t)(sub_144dee900(v22)));
            if (v27 == 0) {
                v27 = sub_144f66960(*(uint64_u *)v3);
                if (v27 == 0) goto continue_b15;
            }
            v28 = *(uint128_t *)(((char *)(a1)) + 240);
            v29 = *(uint128_t *)(((char *)(a1)) + 224);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v34 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(rsqrtss(as_u32(v36)));
            ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v27, *(uint16_u *)v5, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)),   &v38);
            sub_1425da0c0(v6, *(uint64_u *)v3, (uint8_t)v38, 0);
            v20 = v38;
        }
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_140da0300(v6, v20));
    continue_b15:
        v1 = v1 + 1;
    } while (v1 != 5);
    if (*(uint64_u *)a1 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v39 = ((char *)(a1)) + 308;
    sub_144f16940(v39, &local_a0);
    if ((~local_a0 & 0xfffffff) != 0) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144e7ac10(v39));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v40 = *(uint64_u *)a1;
    v41 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v40 % *(uint32_u *)&g_14a92e798) << 2));
    if (v41 == -1) {
        v42 = 0x3fffff;
    } else {
        v43 = *(ptr_u *)&g_14a92e780;
        v44 = v41;
        for (;;) {
            v45 = ((char *)(v43)) + ((uint64_t)v44 << 4);
            if (*(uint64_u *)v45 == v40) break;
            v46 = *(uint32_u *)(((char *)(v45)) + 12);
            if (v46 == -1) {
                v42 = 0x3fffff;
                goto L_b25;
            }
            v44 = v46;
        }
        v47 = *(uint32_u *)(((char *)(v45)) + 8);
        if (v47 == -1) {
            v42 = 0x3fffff;
        } else {
            v42 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v47 & 0x3fffff);
        }
    }
L_b25:
    sub_1451d0a60(&local_9c, v42, *(uint32_u *)&g_14a92e70c);
    sub_144fefc40(v39, local_9c, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144e7ac10(v39));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1425dc320(struct s_1425dc320_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc390(struct s_1425dc390_0 *a1, void *a2)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v7, v9, v13;
    struct s_1425dc390_32 *v4;
    uint64_t v5, v10, v12;
    struct s_1425dc390_33 *v11;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)a2;
        v4 = (struct s_1425dc390_32 *)a1->f0x8_64;
        v5 = (uint64_t)v2 * 344;
        for (;;) {
            v6 = (void *)v4->f0x128_64;
            if (v6 == v3) break;
            if (v5 == 344) goto L_b8;
            v4 = ((struct s_1425dc390_32 *)(((char *)((void *)v4)) + 344));
            v5 = v5 - 344;
        }
        v7 = v4->f0x13c_32;
        if (v7 != 1) {
            v4->f0x13c_32 = v7 - 1;
        } else {
            VCALL(v6, 4)(v6, 0);
            sub_1406b92a0(a1, ((struct s_1406b92a0_1 *)(v4)));
        }
    }
L_b8:
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v8 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    v9 = a1->f0x84_32;
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
    }
    v10 = *(uint64_u *)a2;
    v11 = (struct s_1425dc390_33 *)a1->f0x88_64;
    v12 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
    while (v11->f0x20_64 != v10) {
        if (v12 == 48) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
        }
        v11 = ((struct s_141cbd610_32 *)(((char *)((void *)v11)) + 48));
        v12 = v12 - 48;
    }
    v13 = v11->f0x8_32;
    if (v13 != 1) {
        v11->f0x8_32 = v13 - 1;
    } else {
        sub_141f8f400(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 128)), v11);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
}

void sub_1425dc480(struct s_1425dc480_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7, *v12;
    struct s_1425dc480_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v3)) + v8 + 8)));
            if (v9 == NULL) goto continue_b10;
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 != 1) goto continue_b10;
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b10:
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc550(struct s_1425dc550_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = ((char *)(v3)) + v4;
                *(uint64_u *)v5 = *(uint64_u *)v6;
                *(uint64_u *)(((char *)(v5)) + 8) = *(uint64_u *)(((char *)(v6)) + 8);
            }
            v4 = v4 + 16;
        } while ((uint64_t)v2 << 4 != v4);
    }
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc5d0(uint32_t a1, void *a2, struct s_1425dc5d0_2 *a3)
{
    uint64_t v1, v3, v7, v14, v21, v28, v35;
    void *v2, *v4, *v5, *v8, *v11, *v12, *v15, *v18, *v19, *v22, *v25, *v26, *v29, *v32, *v33, *v36, *v39;
    uint32_t v6, v9, v10, v13, v16, v17, v20, v23, v24, v27, v30, v31, v34, v37, v38;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = ((char *)((void *)a3)) + 16;
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        v5 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v5 != 0) {
            v6 = a3->f0x4_32;
            if (v6 != a3->f0x0_32) {
                v7 = v6;
                v8 = (void *)a3->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                if (v9 < 113) {
                    v10 = v6;
                    v8 = v2;
                } else {
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    v10 = a3->f0x4_32;
                }
                if (v10 != 0) {
                    memcpy(v8, ((void *)(a3->f0x8_64)), (uint64_t)v10 << 3);
                }
                v11 = (void *)a3->f0x8_64;
                if (((v11 == NULL) | (v2 == v11)) == 0) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                a3->f0x8_64 = (uint64_t)v8;
                a3->f0x0_32 = v9;
                v7 = a3->f0x4_32;
            }
            a3->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = *(uint64_u *)v5;
        }
        v12 = ((char *)(v4)) + 16;
        if (*(uint64_u *)v12 != 0) {
            v13 = a3->f0x4_32;
            if (v13 != a3->f0x0_32) {
                v14 = v13;
                v15 = (void *)a3->f0x8_64;
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                if (v16 < 113) {
                    v17 = v13;
                    v15 = v2;
                } else {
                    v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                    v17 = a3->f0x4_32;
                }
                if (v17 != 0) {
                    memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
                }
                v18 = (void *)a3->f0x8_64;
                if (((v18 == NULL) | (v2 == v18)) == 0) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
                a3->f0x8_64 = (uint64_t)v15;
                a3->f0x0_32 = v16;
                v14 = a3->f0x4_32;
            }
            a3->f0x4_32 = v14 + 1;
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = *(uint64_u *)v12;
        }
        v19 = ((char *)(v4)) + 24;
        if (*(uint64_u *)v19 != 0) {
            v20 = a3->f0x4_32;
            if (v20 != a3->f0x0_32) {
                v21 = v20;
                v22 = (void *)a3->f0x8_64;
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                if (v23 < 113) {
                    v24 = v20;
                    v22 = v2;
                } else {
                    v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                    v24 = a3->f0x4_32;
                }
                if (v24 != 0) {
                    memcpy(v22, ((void *)(a3->f0x8_64)), (uint64_t)v24 << 3);
                }
                v25 = (void *)a3->f0x8_64;
                if (((v25 == NULL) | (v2 == v25)) == 0) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                a3->f0x8_64 = (uint64_t)v22;
                a3->f0x0_32 = v23;
                v21 = a3->f0x4_32;
            }
            a3->f0x4_32 = v21 + 1;
            *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = *(uint64_u *)v19;
        }
        v26 = ((char *)(v4)) + 32;
        if (*(uint64_u *)v26 != 0) {
            v27 = a3->f0x4_32;
            if (v27 != a3->f0x0_32) {
                v28 = v27;
                v29 = (void *)a3->f0x8_64;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                if (v30 < 113) {
                    v31 = v27;
                    v29 = v2;
                } else {
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                    v31 = a3->f0x4_32;
                }
                if (v31 != 0) {
                    memcpy(v29, ((void *)(a3->f0x8_64)), (uint64_t)v31 << 3);
                }
                v32 = (void *)a3->f0x8_64;
                if (((v32 == NULL) | (v2 == v32)) == 0) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                a3->f0x8_64 = (uint64_t)v29;
                a3->f0x0_32 = v30;
                v28 = a3->f0x4_32;
            }
            a3->f0x4_32 = v28 + 1;
            *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = *(uint64_u *)v26;
        }
        v33 = ((char *)(v4)) + 40;
        if (*(uint64_u *)v33 == 0) goto continue_b57;
        v34 = a3->f0x4_32;
        if (v34 != a3->f0x0_32) {
            v35 = v34;
            v36 = (void *)a3->f0x8_64;
        } else {
            v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            if (v37 < 113) {
                v38 = v34;
                v36 = v2;
            } else {
                v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
                v38 = a3->f0x4_32;
            }
            if (v38 != 0) {
                memcpy(v36, ((void *)(a3->f0x8_64)), (uint64_t)v38 << 3);
            }
            v39 = (void *)a3->f0x8_64;
            if (((v39 == NULL) | (v2 == v39)) == 0) {
                sub_144d9c130(((uint64_t)(v39)));
            }
            a3->f0x8_64 = (uint64_t)v36;
            a3->f0x0_32 = v37;
            v35 = a3->f0x4_32;
        }
        a3->f0x4_32 = v35 + 1;
        *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3)) = *(uint64_u *)v33;
    continue_b57:
        v3 = v3 + 320;
    } while ((v1 << 6) + (v1 << 8) != v3);
    return;
}

uint64_t sub_1425dc910(uint32_t a1, struct s_1425dc910_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1425dc910_1 *v2;
    int64_t v4;

    v1 = a1;
    if (a1 == 0) {
        v2 = a2;
        if ((uint64_t)v2 == (uint64_t)a2 + v1 * 224 || v2->f0x4_32 != a3) {
            v2 = NULL;
        }
        return (uint64_t)v2;
    }
    v3 = v1;
    v2 = a2;
    v4 = v1;
    do {
        v3 = v3 >> 1;
        v5 = v3 * 224;
        if (*(uint32_u *)(((char *)((void *)v2)) + v5 + 4) < a3) {
            v3 = ~v3 + v4;
            v2 = ((struct s_140001550_33 *)(((char *)((void *)v2)) + 224 + v5));
        }
        v4 = v3;
    } while (v4 > 0);
    if ((uint64_t)v2 == (uint64_t)a2 + v1 * 224 || v2->f0x4_32 != a3) {
        v2 = NULL;
    }
    return (uint64_t)v2;
}

void *sub_1425dc970(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t v6;

    v1 = a1;
    if (a1 == 0) {
        v2 = a2;
    } else {
        v3 = v1;
        v2 = a2;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)(v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v3 = v6 >= a3 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a3 ? (uint64_t)v5 + 24 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if ((uint64_t)v2 == (uint64_t)a2 + v1 * 24 || *(uint32_u *)v2 != a3) {
        v2 = NULL;
    }
    return v2;
}

struct class_146501370 *class_146501370::ctor(uint64_t a2, uint8_t a3)
{
    this->vt = ((struct class_146501370_vtbl *)((void *)&g_146501370));
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    return this;
}

uint64_t class_146501370__vf0(void)
{
    return (uint64_t)&g_148fdc568;
}

struct class_146501340 *class_146501340::ctor(struct s_141f75d10_32 *a2, struct s_1425da160_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;

    v1 = a6;
    v2 = (void *)a7;
    v3 = a5;
    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(sub_1425dcae0(a2), v1);
    this->vt = ((struct class_146501340_vtbl *)((void *)&g_146501340));
    sub_140efb760(((char *)((void *)this)) + 24, v2);
    sub_140efb760(((char *)((void *)this)) + 28, ((char *)(v2)) + 4);
    sub_140efb760(((char *)((void *)this)) + 32, ((char *)(v2)) + 8);
    sub_140efb760(((char *)((void *)this)) + 36, ((char *)(v2)) + 12);
    sub_140efb760(((char *)((void *)this)) + 40, ((char *)(v2)) + 16);
    sub_1425dcbf0(this, a2, a3, a4, v3, v1);
    return this;
}

uint64_t sub_1425dcae0(struct s_1425dcae0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (v1 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v1 ^ v3)) * 0x9ddfea08eb382d69;
        v2 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        v6 = ((v2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v2 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        v9 = ((v2 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
        v2 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
    }
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        v12 = ((v2 + 0x651e95c4d06fbfb1) ^ v11) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ (v11 ^ v12)) * 0x9ddfea08eb382d69;
        v2 = ((v13 >> 47) ^ v13) * 0x9ddfea08eb382d69;
    }
    v14 = a1->f0x20_64;
    if (v14 != 0) {
        v15 = ((v2 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
        v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69;
        v2 = ((v16 >> 47) ^ v16) * 0x9ddfea08eb382d69;
    }
    return v2;
}

void sub_1425dcbf0(struct s_1425dcbf0_0 *a1, struct s_1425dcbf0_1 *a2, struct s_1425dcbf0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v10, v14, v20, v24, v30, v34, v40, v44, v50;
    uint64_t v3, v5, v8, v11, v12, v13, v15, v18, v21, v22, v23, v25, v28, v31, v32, v33, v35, v38, v41,
        v42, v43, v45, v48, v51, v52;
    void *v6, *v7, *v9, *v16, *v17, *v19, *v26, *v27, *v29, *v36, *v37, *v39, *v46, *v47, *v49;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x0_64;
    if (v3 != 0) {
        v4 = a1->f0x18_32;
        if ((v4 & 0x1fffffff) != 0) {
            v5 = (uint64_t)*(uint32_u *)sub_140037af0(v4) & 0x3ffff;
            if (v5 == 0) {
                v6 = (void *)&g_1498cc220;
            } else {
                v7 = *(ptr_u *)&g_1498cc2d8;
                v8 = (uint32_t)(v5 * 3) << 4;
                for (;;) {
                    v9 = ((char *)(v7)) + v8;
                    v10 = (((uint32_t)*(uint8_t *)(((char *)(v9)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v9)) - 16);
                    if (v10 == 0) break;
                    v8 = (uint64_t)v10 * 48;
                    v5 = v10;
                }
                v6 = ((char *)(v7)) + v5 * 48 - 10;
            }
            v11 = ((uint64_t)(sub_144dee900(v6)));
            if (v11 != 0) goto L_b11;
            v3 = a2->f0x0_64;
        }
        v11 = sub_144f66960(v3);
        if (v11 == 0) goto L_b12;
    L_b11:
        ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v11, a3->f0x0_16, a4, v2,   &v12);
        sub_1425da0c0(((char *)((void *)a1)) + 24, a2->f0x0_64, (uint8_t)v12, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b12:
    v13 = a2->f0x8_64;
    if (v13 != 0) {
        v14 = a1->f0x1c_32;
        if ((v14 & 0x1fffffff) != 0) {
            v15 = (uint64_t)*(uint32_u *)sub_140037af0(v14) & 0x3ffff;
            if (v15 == 0) {
                v16 = (void *)&g_1498cc220;
            } else {
                v17 = *(ptr_u *)&g_1498cc2d8;
                v18 = (uint32_t)(v15 * 3) << 4;
                for (;;) {
                    v19 = ((char *)(v17)) + v18;
                    v20 = (((uint32_t)*(uint8_t *)(((char *)(v19)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v19)) - 16);
                    if (v20 == 0) break;
                    v18 = (uint64_t)v20 * 48;
                    v15 = v20;
                }
                v16 = ((char *)(v17)) + v15 * 48 - 10;
            }
            v21 = ((uint64_t)(sub_144dee900(v16)));
            if (v21 != 0) goto L_b23;
            v13 = a2->f0x8_64;
        }
        v21 = sub_144f66960(v13);
        if (v21 == 0) goto L_b24;
    L_b23:
        ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v21, a3->f0x2_16, a4, v2,   &v22);
        sub_1425da0c0(((char *)((void *)a1)) + 28, a2->f0x8_64, (uint8_t)v22, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b24:
    v23 = a2->f0x10_64;
    if (v23 != 0) {
        v24 = a1->f0x20_32;
        if ((v24 & 0x1fffffff) != 0) {
            v25 = (uint64_t)*(uint32_u *)sub_140037af0(v24) & 0x3ffff;
            if (v25 == 0) {
                v26 = (void *)&g_1498cc220;
            } else {
                v27 = *(ptr_u *)&g_1498cc2d8;
                v28 = (uint32_t)(v25 * 3) << 4;
                for (;;) {
                    v29 = ((char *)(v27)) + v28;
                    v30 = (((uint32_t)*(uint8_t *)(((char *)(v29)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v29)) - 16);
                    if (v30 == 0) break;
                    v28 = (uint64_t)v30 * 48;
                    v25 = v30;
                }
                v26 = ((char *)(v27)) + v25 * 48 - 10;
            }
            v31 = ((uint64_t)(sub_144dee900(v26)));
            if (v31 != 0) goto L_b35;
            v23 = a2->f0x10_64;
        }
        v31 = sub_144f66960(v23);
        if (v31 == 0) goto L_b36;
    L_b35:
        ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v31, a3->f0x4_16, a4, v2,   &v32);
        sub_1425da0c0(((char *)((void *)a1)) + 32, a2->f0x10_64, (uint8_t)v32, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b36:
    v33 = a2->f0x18_64;
    if (v33 != 0) {
        v34 = a1->f0x24_32;
        if ((v34 & 0x1fffffff) != 0) {
            v35 = (uint64_t)*(uint32_u *)sub_140037af0(v34) & 0x3ffff;
            if (v35 == 0) {
                v36 = (void *)&g_1498cc220;
            } else {
                v37 = *(ptr_u *)&g_1498cc2d8;
                v38 = (uint32_t)(v35 * 3) << 4;
                for (;;) {
                    v39 = ((char *)(v37)) + v38;
                    v40 = (((uint32_t)*(uint8_t *)(((char *)(v39)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v39)) - 16);
                    if (v40 == 0) break;
                    v38 = (uint64_t)v40 * 48;
                    v35 = v40;
                }
                v36 = ((char *)(v37)) + v35 * 48 - 10;
            }
            v41 = ((uint64_t)(sub_144dee900(v36)));
            if (v41 != 0) goto L_b47;
            v33 = a2->f0x18_64;
        }
        v41 = sub_144f66960(v33);
        if (v41 == 0) goto L_b48;
    L_b47:
        ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v41, a3->f0x6_16, a4, v2,   &v42);
        sub_1425da0c0(((char *)((void *)a1)) + 36, a2->f0x18_64, (uint8_t)v42, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b48:
    v43 = a2->f0x20_64;
    if (v43 == 0) {
        a1->f0x10_8 = v1;
        return;
    }
    v44 = a1->f0x28_32;
    if ((v44 & 0x1fffffff) != 0) {
        v45 = (uint64_t)*(uint32_u *)sub_140037af0(v44) & 0x3ffff;
        if (v45 == 0) {
            v46 = (void *)&g_1498cc220;
        } else {
            v47 = *(ptr_u *)&g_1498cc2d8;
            v48 = (uint32_t)(v45 * 3) << 4;
            for (;;) {
                v49 = ((char *)(v47)) + v48;
                v50 = (((uint32_t)*(uint8_t *)(((char *)(v49)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v49)) - 16);
                if (v50 == 0) break;
                v48 = (uint64_t)v50 * 48;
                v45 = v50;
            }
            v46 = ((char *)(v47)) + v45 * 48 - 10;
        }
        v51 = ((uint64_t)(sub_144dee900(v46)));
        if (v51 != 0) goto L_b59;
        v43 = a2->f0x20_64;
    }
    v51 = sub_144f66960(v43);
    if (v51 == 0) {
        a1->f0x10_8 = v1;
        return;
    }
L_b59:
    ((float (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v51, a3->f0x8_16, a4, v2,   &v52);
    sub_1425da0c0(((char *)((void *)a1)) + 40, a2->f0x20_64, (uint8_t)v52, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    a1->f0x10_8 = v1;
    return;
}

struct class_146501340 *class_146501340::ctor_2(struct s_141f75d10_32 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_4c[12];

    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(sub_1425dcae0(a2), a4);
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146501340_vtbl *)((void *)&g_146501340));
    sub_145440e50(v1);
    v2 = ((char *)((void *)this)) + 28;
    sub_145440e50(v2);
    v3 = ((char *)((void *)this)) + 32;
    sub_145440e50(v3);
    v4 = ((char *)((void *)this)) + 36;
    sub_145440e50(v4);
    v5 = ((char *)((void *)this)) + 40;
    *(ptr_u *)&local_4c[4] = v5;
    sub_145440e50(v5);
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        if (sub_144f66960(v6) != 0) {
            sub_1425da0a0(local_4c, a2->f0x0_64, a3, __noarg);
            sub_1409cf0f0(v1, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v7 = a2->f0x8_64;
    if (v7 != 0) {
        if (sub_144f66960(v7) != 0) {
            sub_1425da0a0(local_4c, a2->f0x8_64, a3, __noarg);
            sub_1409cf0f0(v2, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v8 = a2->f0x10_64;
    if (v8 != 0) {
        if (sub_144f66960(v8) != 0) {
            sub_1425da0a0(local_4c, a2->f0x10_64, a3, __noarg);
            sub_1409cf0f0(v3, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v9 = a2->f0x18_64;
    if (v9 != 0) {
        if (sub_144f66960(v9) != 0) {
            sub_1425da0a0(local_4c, a2->f0x18_64, a3, __noarg);
            sub_1409cf0f0(v4, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v10 = a2->f0x20_64;
    if (v10 != 0) {
        if (sub_144f66960(v10) != 0) {
            sub_1425da0a0(local_4c, a2->f0x20_64, a3, __noarg);
            sub_1409cf0f0(((void *)(*(uint64_u *)&local_4c[4])), local_4c);
            sub_145440e10(local_4c);
        }
    }
    return this;
}

struct class_1461ff660 *class_1461ff660::ctor(uint64_t a2, struct s_140038110_0 *a3, struct s_1400554e0_0 *a4, uint8_t a5)
{
    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(a2, a5);
    this->vt = ((struct class_1461ff660_vtbl *)((void *)&g_1461ff660));
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 24)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 120)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x88_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 156) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 216)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 312)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 408)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x1a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 444) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_16 = 0;
    this->f0x1f8_64 = 0xfffffff;
    this->f0x20c_64 = a3->f0x0_64;
    this->f0x214_16 = a3->f0x8_16;
    this->f0x216_32 = a4->f0x0_32;
    this->f0x21a_8 = a4->f0x4_8;
    this->f0x21b_8 = 0;
    this->vt->vf3(this, 0.0, __noarg, __noarg, __noarg);
    return this;
}

int8_t class_1461ff660::vf3(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v8, v15, v22, v29, v38, v55, v56, v72, v73, v89, v90, v106, v107, v122;
    uint64_t v2, v9, v16, v37, v39, v40, v43, v45, v46, v47, v48, v49, v50, v52, v53, v57, v58, v61, v63,
        v64, v65, v66, v67, v68, v69, v74, v75, v78, v80, v81, v82, v83, v84, v85, v86, v91, v92, v95,
        v97, v98, v99, v100, v101, v102, v103, v108, v109, v112, v114, v115, v116, v117, v118, v119, v120;
    uint16_t v3, v10, v17, v23, v30, v41, v59, v76, v93, v110;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14, v18, v19, v20, v21, v24, v25, v26, v27, v28, v31, v32,
        v33, v34, v35, v44, v51, v54, v62, v70, v71, v79, v87, v88, v96, v104, v105, v113, v121, v123;
    void *v36, *v42, *v60, *v77, *v94, *v111;
    uint8_t local_d8[12];
    uint8_t local_c8[37];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[24];

    this->f0x208_32 = 0;
    *(uint32_u *)local_88 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    v1 = this->f0x216_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x20c_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v1, v3, v3, ctz32((uint32_t)v3) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, local_98, local_68);
        v4 = *(uint32_u *)local_68;
        v5 = this->f0x208_32;
        v6 = (v4 - 1) & v5;
        v7 = v6 == 0 ? v5 : v4 + v5 - v6;
        this->f0x208_32 = v7 + *(uint32_u *)local_98;
        a4 = __clobbered_r9;
        v2 = v7;
    }
    v8 = this->f0x217_8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = this->f0x20e_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v8, v10, v10, ctz32((uint32_t)v10) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[4], &local_68[4]);
        v11 = *(uint32_u *)&local_68[4];
        v12 = this->f0x208_32;
        v13 = (v11 - 1) & v12;
        v14 = v13 == 0 ? v12 : v11 + v12 - v13;
        this->f0x208_32 = v14 + *(uint32_u *)&local_98[4];
        a4 = __clobbered_r9;
        v9 = v14;
    }
    v15 = this->f0x218_8;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = this->f0x210_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v15, v17, v17, ctz32((uint32_t)v17) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[8], &local_68[8]);
        v18 = *(uint32_u *)&local_68[8];
        v19 = this->f0x208_32;
        v20 = (v18 - 1) & v19;
        v21 = v20 == 0 ? v19 : v18 + v19 - v20;
        this->f0x208_32 = v21 + *(uint32_u *)&local_98[8];
        a4 = __clobbered_r9;
        v16 = v21;
    }
    v22 = this->f0x219_8;
    if (v22 == 0) {
        *(uint64_u *)&local_88[8] = 0;
    } else {
        v23 = this->f0x212_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v22, v23, v23, ctz32((uint32_t)v23) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[12], &local_68[12]);
        v24 = *(uint32_u *)&local_68[12];
        v25 = this->f0x208_32;
        v26 = (v24 - 1) & v25;
        v27 = v26 == 0 ? v25 : v24 + v25 - v26;
        v28 = v27 + *(uint32_u *)&local_98[12];
        *(uint64_u *)&local_88[8] = v27;
        this->f0x208_32 = v28;
        a4 = __clobbered_r9;
    }
    v29 = this->f0x21a_8;
    if (v29 == 0) {
        *(uint64_u *)&local_88[16] = 0;
    } else {
        v30 = this->f0x214_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v29, v30, v30, ctz32((uint32_t)v30) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, local_88, local_58);
        v31 = *(uint32_u *)local_58;
        v32 = this->f0x208_32;
        v33 = (v31 - 1) & v32;
        v34 = v33 == 0 ? v32 : v31 + v32 - v33;
        v35 = v34 + *(uint32_u *)local_88;
        *(uint64_u *)&local_88[16] = v34;
        this->f0x208_32 = v35;
        a4 = __clobbered_r9;
    }
    v36 = ((char *)((void *)this)) + 504;
    sub_144f16940(v36, local_c8);
    if ((~*(uint32_u *)local_c8 & 0xfffffff) != 0) {
        if ((uint8_t)sub_1455347e0(v36) == 0) {
            v37 = this->f0x200_64;
            goto L_b19;
        }
    } else {
        sub_141420e90(((struct s_140001550_33 *)(v36)), this->f0x208_32, 3, (a4 & 0xffffffffffff0000) | 31, 0);
    }
    v37 = sub_140f83c30(v36);
    this->f0x200_64 = v37;
L_b19:
    *(uint64_u *)&local_88[24] = v37;
    if (v37 == 0) {
        return *(uint64_u *)&local_88[24] != 0;
    }
    v38 = this->f0x216_8;
    if (v38 > 82) {
        if ((uint32_t)((uint64_t)v38 - 98) > 1) {
            if (v38 != 83) {
                v39 = 0;
                v40 = 0;
            } else {
                v39 = 1;
                v40 = 2;
            }
        } else {
            v39 = 1;
            v40 = 3;
        }
    } else if ((uint32_t)((uint64_t)v38 - 77) > 1) {
        if (v38 == 0) goto L_b33;
        v39 = 0;
        v40 = 0;
    } else {
        v39 = 1;
        v40 = 1;
    }
    v41 = this->f0x20c_16;
    v42 = *(ptr_u *)&g_148f05d50;
    v43 = v2 + *(uint64_u *)&local_88[24];
    *(ptr_u *)&local_58[16] = ((char *)((void *)this)) + 24;
    v44 = ctz32((uint32_t)v41);
    v45 = (int32_t)(11 - v44);
    v46 = v39 * 120 + (uint64_t)v42 + v45 * 24;
    v47 = *(uint64_u *)(v46 + 1136);
    v48 = *(uint64_u *)(v46 + 1144);
    v49 = *(uint64_u *)(v46 + 1152);
    v50 = *(uint32_u *)local_98;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v43;
    *(uint64_u *)&local_c8[24] = v50;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v51 = (uint64_t)v38 - 72;
    v52 = (v45 << 4) + (((uint32_t)(v39 * 5) << 4) + (uint64_t)v42);
    v53 = *(uint64_u *)(v52 + 1384);
    v54 = *(uint32_u *)(v52 + 1380);
    *(uint64_u *)local_d8 = v53;
    v55 = 1;
    *(uint32_u *)&local_d8[8] = v54;
    if (v51 <= 52) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v51 & 0x3f)) & 1) goto L_b32;
    }
    if (v38 != 29) {
        v55 = 0;
    }
L_b32:
    sub_1429885c0(((struct s_1403441f0_0 *)(*(uint64_u *)&local_58[16])), v41, v41, v40, v55, v44 + 1, 0, ((uint64_t)(local_c8)), v47, v48, v49, ((uint64_t)(local_d8)));
L_b33:
    v56 = this->f0x217_8;
    if (v56 > 82) {
        if ((uint32_t)((uint64_t)v56 - 98) > 1) {
            if (v56 != 83) {
                v57 = 0;
                v58 = 0;
            } else {
                v57 = 1;
                v58 = 2;
            }
        } else {
            v57 = 1;
            v58 = 3;
        }
    } else if ((uint32_t)((uint64_t)v56 - 77) > 1) {
        if (v56 == 0) goto L_b45;
        v57 = 0;
        v58 = 0;
    } else {
        v57 = 1;
        v58 = 1;
    }
    v59 = this->f0x20e_16;
    v60 = *(ptr_u *)&g_148f05d50;
    v61 = v9 + this->f0x200_64;
    v62 = ctz32((uint32_t)v59);
    v63 = (int32_t)(11 - v62);
    v64 = v57 * 120 + (uint64_t)v60 + v63 * 24;
    v65 = *(uint64_u *)(v64 + 1136);
    v66 = *(uint64_u *)(v64 + 1144);
    v67 = *(uint64_u *)(v64 + 1152);
    v68 = *(uint32_u *)&local_98[4];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v61;
    *(uint64_u *)&local_c8[24] = v68;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v69 = (v63 << 4) + (((uint32_t)(v57 * 5) << 4) + (uint64_t)v60);
    v70 = *(uint32_u *)(v69 + 1380);
    v71 = (uint64_t)v56 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v69 + 1384);
    *(uint32_u *)&local_d8[8] = v70;
    v72 = 1;
    if (v71 <= 52) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v71 & 0x3f)) & 1) goto L_b44;
    }
    if (v56 != 29) {
        v72 = 0;
    }
L_b44:
    sub_1429885c0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 120)), v59, v59, v58, v72, v62 + 1, 0, ((uint64_t)(local_c8)), v65, v66, v67, ((uint64_t)(local_d8)));
L_b45:
    v73 = this->f0x218_8;
    if (v73 > 82) {
        if ((uint32_t)((uint64_t)v73 - 98) > 1) {
            if (v73 != 83) {
                v74 = 0;
                v75 = 0;
            } else {
                v74 = 1;
                v75 = 2;
            }
        } else {
            v74 = 1;
            v75 = 3;
        }
    } else if ((uint32_t)((uint64_t)v73 - 77) > 1) {
        if (v73 == 0) goto L_b57;
        v74 = 0;
        v75 = 0;
    } else {
        v74 = 1;
        v75 = 1;
    }
    v76 = this->f0x210_16;
    v77 = *(ptr_u *)&g_148f05d50;
    v78 = v16 + this->f0x200_64;
    v79 = ctz32((uint32_t)v76);
    v80 = (int32_t)(11 - v79);
    v81 = v74 * 120 + (uint64_t)v77 + v80 * 24;
    v82 = *(uint64_u *)(v81 + 1136);
    v83 = *(uint64_u *)(v81 + 1144);
    v84 = *(uint64_u *)(v81 + 1152);
    v85 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v78;
    *(uint64_u *)&local_c8[24] = v85;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v86 = (v80 << 4) + (((uint32_t)(v74 * 5) << 4) + (uint64_t)v77);
    v87 = *(uint32_u *)(v86 + 1380);
    v88 = (uint64_t)v73 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v86 + 1384);
    *(uint32_u *)&local_d8[8] = v87;
    v89 = 1;
    if (v88 <= 52) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v88 & 0x3f)) & 1) goto L_b56;
    }
    if (v73 != 29) {
        v89 = 0;
    }
L_b56:
    sub_1429885c0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 216)), v76, v76, v75, v89, v79 + 1, 0, ((uint64_t)(local_c8)), v82, v83, v84, ((uint64_t)(local_d8)));
L_b57:
    v90 = this->f0x219_8;
    if (v90 > 82) {
        if ((uint32_t)((uint64_t)v90 - 98) > 1) {
            if (v90 != 83) {
                v91 = 0;
                v92 = 0;
            } else {
                v91 = 1;
                v92 = 2;
            }
        } else {
            v91 = 1;
            v92 = 3;
        }
    } else if ((uint32_t)((uint64_t)v90 - 77) > 1) {
        if (v90 == 0) goto L_b69;
        v91 = 0;
        v92 = 0;
    } else {
        v91 = 1;
        v92 = 1;
    }
    v93 = this->f0x212_16;
    v94 = *(ptr_u *)&g_148f05d50;
    v95 = *(uint64_u *)&local_88[8] + this->f0x200_64;
    v96 = ctz32((uint32_t)v93);
    v97 = (int32_t)(11 - v96);
    v98 = v91 * 120 + (uint64_t)v94 + v97 * 24;
    v99 = *(uint64_u *)(v98 + 1136);
    v100 = *(uint64_u *)(v98 + 1144);
    v101 = *(uint64_u *)(v98 + 1152);
    v102 = *(uint32_u *)&local_98[12];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v95;
    *(uint64_u *)&local_c8[24] = v102;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v103 = (v97 << 4) + (((uint32_t)(v91 * 5) << 4) + (uint64_t)v94);
    v104 = *(uint32_u *)(v103 + 1380);
    v105 = (uint64_t)v90 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v103 + 1384);
    *(uint32_u *)&local_d8[8] = v104;
    v106 = 1;
    if (v105 <= 52) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v105 & 0x3f)) & 1) goto L_b68;
    }
    if (v90 != 29) {
        v106 = 0;
    }
L_b68:
    sub_1429885c0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 312)), v93, v93, v92, v106, v96 + 1, 0, ((uint64_t)(local_c8)), v99, v100, v101, ((uint64_t)(local_d8)));
L_b69:
    v107 = this->f0x21a_8;
    if (v107 > 82) {
        if ((uint32_t)((uint64_t)v107 - 98) > 1) {
            if (v107 != 83) {
                v108 = 0;
                v109 = 0;
            } else {
                v108 = 1;
                v109 = 2;
            }
        } else {
            v108 = 1;
            v109 = 3;
        }
    } else if ((uint32_t)((uint64_t)v107 - 77) > 1) {
        if (v107 == 0) {
            return *(uint64_u *)&local_88[24] != 0;
        }
        v108 = 0;
        v109 = 0;
    } else {
        v108 = 1;
        v109 = 1;
    }
    v110 = this->f0x214_16;
    v111 = *(ptr_u *)&g_148f05d50;
    v112 = *(uint64_u *)&local_88[16] + this->f0x200_64;
    v113 = ctz32((uint32_t)v110);
    v114 = (int32_t)(11 - v113);
    v115 = v108 * 120 + (uint64_t)v111 + v114 * 24;
    v116 = *(uint64_u *)(v115 + 1136);
    v117 = *(uint64_u *)(v115 + 1144);
    v118 = *(uint64_u *)(v115 + 1152);
    v119 = *(uint32_u *)local_88;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v112;
    *(uint64_u *)&local_c8[24] = v119;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v120 = (v114 << 4) + (((uint32_t)(v108 * 5) << 4) + (uint64_t)v111);
    v121 = *(uint32_u *)(v120 + 1380);
    *(uint64_u *)local_d8 = *(uint64_u *)(v120 + 1384);
    *(uint32_u *)&local_d8[8] = v121;
    v122 = 1;
    v123 = (uint64_t)v107 - 72;
    if (v123 <= 52) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v123 & 0x3f)) & 1) goto L_b80;
    }
    if (v107 != 29) {
        v122 = 0;
    }
L_b80:
    sub_1429885c0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 408)), v110, v110, v109, v122, v113 + 1, 0, ((uint64_t)(local_c8)), v116, v117, v118, ((uint64_t)(local_d8)));
    return *(uint64_u *)&local_88[24] != 0;
}

uint64_t class_1461ff660::vf5(int32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + (int64_t)a2 * 96;
    return *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + 112) << 3) + 48);
}

void sub_1425ddf20(struct s_1425ddf20_0 *a1, struct s_1425ddf20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v2, v7, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v5, v9;
    struct s_1425ddf20_32 *v6;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[32] = a4;
    *(uint64_u *)&local_68[24] = a3;
    *(uint128_u *)a2 = 0;
    v1 = a1->f0xca0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0xca0_32;
            v3 = v1 == v2;
            a1->f0xca0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a5;
            sub_1425de0d0(a1->f0x0_32, ((void *)(a1->f0x10_64)), local_68, v4);
            v5 = *(uint64_u *)local_68;
            v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_68[8]));
            a2->f0x0_64 = v5;
            a2->f0x8_64 = (uint64_t)v6;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232)));
            if (v5 != 0) {
                return;
            }
            sub_1425de230(a1, local_68, ((struct s_140038110_0 *)(*(uint64_u *)&local_68[24])), ((struct s_1400554e0_0 *)(*(uint64_u *)&local_68[32])), v4, v4, a6, a7);
            if (v6 != NULL) {
                v7 = v6->f0x8_32;
                v6->f0x8_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 1)(v6);
                    v8 = v6->f0xc_32;
                    v6->f0xc_32 = v8 - 1;
                    if (v8 == 1) {
                        VCALL(v6, 2)(v6);
                    }
                }
            }
            *(uint128_u *)a2 = *(uint128_t *)local_68;
            return;
        }
        v9 = v1;
        v10 = a1->f0xca0_32;
        v11 = v1 == v10;
        a1->f0xca0_32 = v11 ? v1 + 256 : v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0xca8_64 >> 7) & 0xffffff;
        v13 = a1->f0xca8_64;
        v14 = v12;
        while (v14 != 0) {
            if (v13 < 4294967296) {
                pause();
                v13 = a1->f0xca8_64;
            } else {
                v15 = a1->f0xca8_64;
                v16 = v13 == v15;
                a1->f0xca8_64 = v16 ? v13 + -4294967296 : v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b16;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = a1->f0xca8_64;
        do {
            *(uint64_u *)local_68 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 3240, 1, local_68) != 0) goto L_b16;
            }
            v19 = a1->f0xca8_64;
            v20 = v18 == v19;
            a1->f0xca8_64 = v20 ? v18 + -4294967296 : v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_68 != (uint64_t)v18);
    L_b16:
        v1 = v9;
    }
}

void sub_1425de0d0(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v2, v3, v17;
    uint128_t v5, v9;
    void *v8, *v18;
    struct s_1425de0d0_32 *v19;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == a4) {
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            goto L_b14;
                        }
                        v14 = (uint32_t)a1 << 4;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b14;
                        }
                        v1 = v13;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b14;
                            v15 = v1 + 1;
                            if (v14 == v15) {
                                v1 = v14;
                                goto L_b14;
                            }
                            v1 = v15;
                        }
                    }
                    v16 = (v11 - 1) & v11;
                    if (v16 == 0) break;
                    v11 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b14:
    v17 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        v18 = ((char *)(a2)) + (v17 + 16);
        v19 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v18)) + 16)));
        *(uint128_u *)a3 = *(uint128_u *)(((char *)(v18)) + 8);
        if (v19 != NULL) {
            v19->f0x8_32 = v19->f0x8_32 + 1;
        }
    } else {
        *(uint128_u *)a3 = 0;
    }
    return;
}

void sub_1425de230(struct s_1425de230_0 *a1, void *a2, struct s_1425dd160_2 *a3, struct s_1425dd160_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v7, *v14, *v17;
    uint128_t v2, v18;
    uint32_t v3, v4, v11, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v46, v47, v51, v52, v53, v54, v56, v58, v60;
    bool v5, v57, v62, v66;
    uint64_t v6, v8, v9, v10, v28, v29, v30, v31, v32, v42, v43, v55;
    uint8_t v12;
    struct s_1425de230_34 *v27;
    struct s_1425de230_35 *v44, *v45;
    struct s_1425de230_33 *v48, *v50;
    struct s_1425de230_32 *v49;
    int64_t v59, v61, v63, v64, v65;
    uint8_t local_78[32];

    v1 = (void *)a8;
    *(uint8_t *)v1 = 1;
    sub_1425de670(((struct s_1405f0ff0_0 *)(local_78)), &a6, a3, a4, ((uint64_t)(&a7)));
    v2 = *(uint128_t *)local_78;
    *(ptr_u *)&local_78[24] = a2;
    *(uint128_u *)a2 = v2;
    v3 = a1->f0xca0_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0xca0_32;
            v5 = v3 == v4;
            a1->f0xca0_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a6;
            v7 = (void *)a1->f0x10_64;
            sub_1425de0d0(a1->f0x0_32, v7, local_78, v6);
            v8 = *(uint64_u *)local_78;
            if (v8 == 0) {
                v9 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
                v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
                v11 = (v10 >> 33) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                for (;;) {
                    v13 = a1->f0x0_32;
                    if (v13 != 0) {
                        v14 = (void *)a1->f0x10_64;
                        v15 = v13 - 1;
                        v16 = (v11 >> 7) & v15;
                        for (;;) {
                            v17 = ((char *)(v14)) + (uint64_t)v16 * 400;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = (uint16_t)v19;
                                for (;;) {
                                    v21 = ctz32(v20);
                                    if (*(uint64_u *)(((char *)(v17)) + 16 + (uint64_t)v21 * 24) == v6) {
                                        v22 = v13 << 4;
                                        v23 = v21 | (v16 << 4);
                                        if (v23 == v22) {
                                            v24 = v22;
                                        } else {
                                            v25 = v23;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                                                    v24 = v25;
                                                    goto L_b62;
                                                }
                                                v26 = v25 + 1;
                                                v25 = v26;
                                            } while (v22 != v25);
                                            v24 = v22;
                                        }
                                    L_b62:
                                        v27 = ((struct s_1425de230_34 *)(*(ptr_u *)&local_78[24]));
                                        v28 = v24 & 0xf;
                                        v29 = v24 >> 4;
                                        v30 = v29 * 400 + (uint64_t)v14;
                                        v31 = v27->f0x0_64;
                                        v32 = *(uint64_u *)(v30 + v28 * 24 + 24);
                                        goto break_b40;
                                    }
                                    v33 = (v20 - 1) & v20;
                                    if (v33 == 0) break;
                                    v20 = v33;
                                }
                            }
                            v34 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v34 != 0) break;
                            v16 = (v16 + 1) & v15;
                        }
                        v35 = a1->f0x4_32;
                        if (v35 == v13 * 1392 / 100) {
                            v36 = v35;
                            goto continue_b32;
                        }
                        v37 = ctz32(v34);
                        v27 = ((struct s_1425de230_34 *)(*(ptr_u *)&local_78[24]));
                        *(uint8_t *)(((char *)(v17)) + v37) = v12;
                        a1->f0x4_32 = a1->f0x4_32 + 1;
                        v38 = (v16 << 4) | v37;
                        v14 = (void *)a1->f0x10_64;
                        v39 = a1->f0x0_32 << 4;
                        if (v38 == v39) {
                            v40 = v38;
                        } else {
                            v40 = v38;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) break;
                                v41 = v40 + 1;
                                if (v39 == v41) {
                                    v40 = v39;
                                    break;
                                }
                                v40 = v41;
                            }
                        }
                        v28 = v40 & 0xf;
                        v29 = v40 >> 4;
                        v42 = v29 * 400 + (uint64_t)v14 + v28 * 24;
                        *(uint64_u *)(v42 + 16) = v6;
                        v32 = v27->f0x0_64;
                        *(uint128_u *)(v42 + 24) = *(uint128_u *)v27;
                        *(uint128_u *)v27 = 0;
                        v31 = 0;
                        v30 = v28 * 3;
                        break;
                    }
                    v36 = 0;
                continue_b32:
                    sub_141f8f590(a1, v36 << 1);
                }
            break_b40:
                if (v31 != v32) {
                    v43 = v29 * 400;
                    v44 = (struct s_1425de230_35 *)v27->f0x8_64;
                    v45 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v43 + v28 * 24 + 32)));
                    if (v44 != NULL) {
                        v46 = v44->f0x8_32;
                        v44->f0x8_32 = v46 - 1;
                        if (v46 == 1) {
                            VCALL(v44, 1)(v44, v43, v31, v30);
                            v47 = v44->f0xc_32;
                            v44->f0xc_32 = v47 - 1;
                            if (v47 == 1) {
                                VCALL(v44, 2)(v44);
                            }
                        }
                    }
                    v27->f0x0_64 = v32;
                    v27->f0x8_64 = (uint64_t)v45;
                    if (v45 != NULL) {
                        v45->f0x8_32 = v45->f0x8_32 + 1;
                    }
                }
                v48 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
            } else {
                *(uint8_t *)v1 = 0;
                v49 = ((struct s_1425de230_32 *)(*(ptr_u *)&local_78[24]));
                v48 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
                if (v49->f0x0_64 != v8) {
                    v50 = (struct s_1425de230_33 *)v49->f0x8_64;
                    if (v50 != NULL) {
                        v51 = v50->f0x8_32;
                        v50->f0x8_32 = v51 - 1;
                        if (v51 == 1) {
                            VCALL(v50, 1)(v50, v7, local_78);
                            v52 = v50->f0xc_32;
                            v50->f0xc_32 = v52 - 1;
                            if (v52 == 1) {
                                VCALL(v50, 2)(v50);
                            }
                        }
                    }
                    v49->f0x0_64 = v8;
                    v49->f0x8_64 = (uint64_t)v48;
                    if (v48 == NULL) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
                    }
                    v48->f0x8_32 = v48->f0x8_32 + 1;
                    goto L_b46;
                }
            }
            if (v48 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
        L_b46:
            v53 = v48->f0x8_32;
            v48->f0x8_32 = v53 - 1;
            if (v53 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
            VCALL(v48, 1)(v48);
            v54 = v48->f0xc_32;
            v48->f0xc_32 = v54 - 1;
            if (v54 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
            VCALL(v48, 2)(v48);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
        }
        v55 = v3;
        v56 = a1->f0xca0_32;
        v57 = v3 == v56;
        a1->f0xca0_32 = v57 ? v3 + 0x10000 : v56;
        if (v3 != v56) {
            v3 = v57 ? v55 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)a1->f0xcb0_64 >> 7) & 0xffffff;
        v59 = a1->f0xcb0_64;
        v60 = v58;
        while (v60 != 0) {
            if (v59 < 4294967296) {
                pause();
                v59 = a1->f0xcb0_64;
            } else {
                v61 = a1->f0xcb0_64;
                v62 = v59 == v61;
                a1->f0xcb0_64 = v62 ? v59 + -4294967296 : v61;
                v63 = v62 ? v59 : v61;
                if (v59 == v63) goto L_b16;
                v59 = v63;
            }
            v60 = v60 - 1;
        }
        v64 = a1->f0xcb0_64;
        do {
            *(uint64_u *)local_78 = v64;
            for (; v64 <= 4294967295; v64 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 3248, 1, local_78) != 0) goto L_b16;
            }
            v65 = a1->f0xcb0_64;
            v66 = v64 == v65;
            a1->f0xcb0_64 = v66 ? v64 + -4294967296 : v65;
            v64 = v66 ? v64 : v65;
        } while (*(uint64_u *)local_78 != (uint64_t)v64);
    L_b16:
        v3 = v55;
    }
}

uint64_t sub_1425de670(struct s_1405f0ff0_0 *a1, void *a2, struct s_1425dd160_2 *a3, struct s_1425dd160_3 *a4, uint64_t a5)
{
    void *v1, *v3;
    struct class_146202fe0 *v2;

    v1 = (void *)a5;
    v2 = (struct class_146202fe0 *)sub_144d9c140(8, 560);
    v3 = ((char *)((void *)v2)) + 16;
    ((struct class_1461ff660 *)((struct class_1461ff660 *)v3))->ctor(*(uint64_u *)a2, a3, a4, *(uint8_t *)v1);
    if (v2 != NULL) {
        v2->f0x8_64 = 0x100000001;
        v2->vt = ((struct class_146202fe0_vtbl *)((void *)&g_146202fe0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v3, v2)));
}

struct s_1425de710_0 *sub_1425de710(struct s_1425de710_0 *a1, uint8_t a2, struct s_1425de710_2 *a3, struct s_1425de710_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v10, *v12, *v14, *v16, *v21, *v23, *v25, *v27, *v28;
    struct s_1425de710_35 *v4;
    uint64_t v5, v8, v13, v19, v24;
    uint32_t v6, v7, v9, v11, v15, v17, v18, v20, v22, v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a1)) + 160;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_64 = 32;
    a1->f0x98_64 = (uint64_t)v3;
    a1->f0x90_64 = 32;
    a1->f0x128_64 = (uint64_t)a1 + 304;
    a1->f0x120_64 = 32;
    a1->f0x338_64 = (uint64_t)a1 + 832;
    a1->f0x330_64 = 32;
    a1->f0x548_64 = (uint64_t)a1 + 1360;
    a1->f0x540_64 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x650_8 = 0;
    }
    a1->f0x651_8 = 2;
    a1->f0x652_8 = a2;
    v4 = ((struct s_140c375b0_33 *)(*(ptr_u *)&g_148f05d50));
    v5 = sub_1425da060();
    a1->f0x653_8 = (uint8_t)sub_1425da140(v4->f0x68c_8, v1, (uint8_t)v5);
    a1->f0x658_32 = 0;
    a1->f0x660_64 = 127;
    a1->f0x668_64 = 127;
    v6 = a3->f0x8_32;
    v7 = a1->f0x0_32;
    if (v7 >= v6) {
        v8 = v6;
        v9 = v7;
        v10 = (void *)a1->f0x8_64;
    } else {
        if (v6 < 33) {
            v10 = v2;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        }
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = (void *)a1->f0x8_64;
        if (((v12 == NULL) | (v2 == v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = v6;
        v8 = a3->f0x8_32;
        v9 = v6;
    }
    if ((uint32_t)v8 != 0) {
        v13 = a1->f0x4_32;
        v14 = (void *)a3->f0x0_64;
        local_48 = (uint64_t)v3;
        local_50 = (uint64_t)a4;
        v15 = v13 + v8;
        if (v15 <= v9) {
            v16 = v10;
        } else {
            if (v15 < 33) {
                v16 = v2;
            } else {
                v16 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v13 = a1->f0x4_32;
                v10 = (void *)a1->f0x8_64;
            }
            if ((uint32_t)v13 != 0) {
                memcpy(v16, v10, (uint64_t)(uint32_t)v13 << 2);
                v10 = (void *)a1->f0x8_64;
            }
            if (((v10 == NULL) | (v2 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            a1->f0x8_64 = (uint64_t)v16;
            a1->f0x0_32 = v15;
            v13 = a1->f0x4_32;
        }
        memcpy(((char *)(v16)) + ((uint64_t)(uint32_t)v13 << 2), v14, (uint64_t)(uint32_t)v8 << 2);
        a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v8;
    }
    v17 = a4->f0x8_32;
    v18 = a1->f0x90_32;
    if (v18 >= v17) {
        v19 = v17;
        v20 = v18;
    } else {
        if (v17 < 33) {
            v21 = v3;
        } else {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
        }
        v22 = a1->f0x94_32;
        v23 = (void *)a1->f0x98_64;
        if (v22 != 0) {
            memcpy(v21, v23, (uint64_t)v22 << 2);
            v23 = (void *)a1->f0x98_64;
        }
        if (((v23 == NULL) | (v3 == v23)) == 0) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        a1->f0x98_64 = (uint64_t)v21;
        a1->f0x90_32 = v17;
        v19 = a4->f0x8_32;
        v20 = v17;
    }
    if ((uint32_t)v19 == 0) {
        return a1;
    }
    v24 = a1->f0x94_32;
    v25 = (void *)a4->f0x0_64;
    v26 = v24 + v19;
    if (v26 > v20) {
        if (v26 < 33) {
            v27 = v3;
        } else {
            v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
            v24 = a1->f0x94_32;
        }
        v28 = (void *)a1->f0x98_64;
        if ((uint32_t)v24 != 0) {
            memcpy(v27, v28, (uint64_t)(uint32_t)v24 << 2);
            v28 = (void *)a1->f0x98_64;
        }
        if (((v28 == NULL) | (v3 == v28)) == 0) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        a1->f0x98_64 = (uint64_t)v27;
        a1->f0x90_32 = v26;
        v24 = a1->f0x94_32;
    } else {
        v27 = (void *)a1->f0x98_64;
    }
    memcpy(((char *)(v27)) + ((uint64_t)(uint32_t)v24 << 2), v25, (uint64_t)(uint32_t)v19 << 2);
    a1->f0x94_32 = a1->f0x94_32 + (uint32_t)v19;
    return a1;
}

void sub_1425dea90(struct s_1425dea90_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v13, v37;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint16_t v10, v11, v39, v56;
    struct s_1425dea90_33 *v12, *v38;
    uint64_t v29;
    void *v35;
    struct s_1425dea90_32 *v36;
    uint128_t v40, v41, v42, v43, v44, v45;
    float v46, v47, v48, v49;

    v1 = a5;
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    if (a2 == a3) {
        return;
    }
    if ((uint64_t)a2 + 16 == (uint64_t)a3) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct s_140231120_34 *)(*(ptr_u *)a2));
            v13 = v12->f0x8_32;
            if ((v13 & 1) != 0) {
                v14 = (uint32_t)v12->f0x96_16 >> (v1 & 0x1f);
                v15 = (uint16_t)v14 < 129 ? 128 : v14;
                if ((uint16_t)v15 < (uint16_t)a4) {
                    v16 = v15;
                } else {
                    v16 = a4;
                }
                v2 = (uint16_t)v16 <= (uint16_t)v2 ? v2 : v16;
                v7 = v2;
            }
            if ((v13 & 2) != 0) {
                v17 = (uint32_t)v12->f0x98_16 >> (v1 & 0x1f);
                v18 = (uint16_t)v17 < 129 ? 128 : v17;
                if ((uint16_t)v18 < (uint16_t)a4) {
                    v19 = v18;
                } else {
                    v19 = a4;
                }
                v3 = (uint16_t)v19 <= (uint16_t)v3 ? v3 : v19;
                v8 = v3;
            }
            if ((v13 & 4) != 0) {
                v20 = (uint32_t)v12->f0x9a_16 >> (v1 & 0x1f);
                v21 = (uint16_t)v20 < 129 ? 128 : v20;
                if ((uint16_t)v21 < (uint16_t)a4) {
                    v22 = v21;
                } else {
                    v22 = a4;
                }
                v4 = (uint16_t)v22 <= (uint16_t)v4 ? v4 : v22;
                v9 = v4;
            }
            if ((v13 & 8) != 0) {
                v23 = (uint32_t)v12->f0x9c_16 >> (v1 & 0x1f);
                v24 = (uint16_t)v23 < 129 ? 128 : v23;
                if ((uint16_t)v24 < (uint16_t)a4) {
                    v25 = v24;
                } else {
                    v25 = a4;
                }
                v5 = (uint16_t)v25 <= (uint16_t)v5 ? v5 : v25;
                v10 = v5;
            }
            if ((v13 & 0x10) == 0) goto continue_b61;
            v26 = (uint32_t)v12->f0x9e_16 >> (v1 & 0x1f);
            v27 = (uint16_t)v26 < 129 ? 128 : v26;
            if ((uint16_t)v27 < (uint16_t)a4) {
                v28 = v27;
            } else {
                v28 = a4;
            }
            v6 = (uint16_t)v28 <= (uint16_t)v6 ? v6 : v28;
            v11 = v6;
        continue_b61:
            a2 = ((char *)(a2)) + 16;
        } while (a2 != a3);
    } else {
        v29 = 0;
        v7 = 0;
        v30 = 0;
        v8 = 0;
        v31 = 0;
        v9 = 0;
        v32 = 0;
        v10 = 0;
        v11 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = ((char *)(a2)) + v29;
            v36 = ((struct s_140231120_34 *)(*(ptr_u *)v35));
            v37 = v36->f0x8_32;
            if (v29 == 0) {
                if ((v37 & 1) != 0) {
                    v38 = ((struct s_140231120_34 *)(*(ptr_u *)a2));
                    v39 = v36->f0x96_16;
                    v40 = *(uint128_t *)(((char *)((void *)v38)) + 32);
                    v41 = *(uint128_t *)(((char *)((void *)v38)) + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0x3f800000)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, 0x3f80000000000000)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)v38)) + 64))) & 7) != 0) {
                        v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                        v47 = as_f32(rsqrtss(as_u32(v46)));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        v50 = (uint32_t)f32_to_i64_trunc((float)(int32_t)(uint32_t)v39 * f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46)), as_f32(as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48) & (uint32_t)-(int32_t)(1.1754944e-38f <= v48)))) - 1;
                        v51 = (v50 >> 1) | v50;
                        v52 = (v51 >> 2) | v51;
                        v53 = (v52 >> 4) | v52;
                        v54 = (v53 >> 8) | v53;
                        v55 = ((v54 >> 16) | v54) + 1;
                        if (v55 < 2048) {
                            v56 = v55;
                        } else {
                            v56 = 2048;
                        }
                    } else {
                        v56 = v39;
                    }
                    v57 = (uint32_t)v56 >> (v1 & 0x1f);
                    if ((uint16_t)v57 > 128) {
                        v58 = v57;
                    } else {
                        v58 = 128;
                    }
                    if ((uint16_t)v58 >= (uint16_t)a4) {
                        v58 = a4;
                    }
                    v7 = (uint16_t)v58 <= (uint16_t)v30 ? v30 : v58;
                    v30 = v7;
                }
            } else if ((v37 & 1) != 0) {
                v59 = (uint32_t)v36->f0x96_16 >> (v1 & 0x1f);
                v60 = (uint16_t)v59 < 129 ? 128 : v59;
                if ((uint16_t)v60 < (uint16_t)a4) {
                    v7 = v60;
                } else {
                    v7 = a4;
                }
                if ((uint16_t)v7 > (uint16_t)v30) {
                    v30 = v7;
                } else {
                    v7 = v30;
                    v30 = v7;
                }
            }
            if ((v37 & 2) != 0) {
                v61 = (uint32_t)v36->f0x98_16 >> (v1 & 0x1f);
                v62 = (uint16_t)v61 < 129 ? 128 : v61;
                if ((uint16_t)v62 < (uint16_t)a4) {
                    v63 = v62;
                } else {
                    v63 = a4;
                }
                v8 = (uint16_t)v63 <= (uint16_t)v31 ? v31 : v63;
                v31 = v8;
            }
            if ((v37 & 4) != 0) {
                v64 = (uint32_t)v36->f0x9a_16 >> (v1 & 0x1f);
                v65 = (uint16_t)v64 < 129 ? 128 : v64;
                if ((uint16_t)v65 < (uint16_t)a4) {
                    v66 = v65;
                } else {
                    v66 = a4;
                }
                v9 = (uint16_t)v66 <= (uint16_t)v32 ? v32 : v66;
                v32 = v9;
            }
            if ((v37 & 8) != 0) {
                v67 = (uint32_t)v36->f0x9c_16 >> (v1 & 0x1f);
                v68 = (uint16_t)v67 < 129 ? 128 : v67;
                if ((uint16_t)v68 < (uint16_t)a4) {
                    v69 = v68;
                } else {
                    v69 = a4;
                }
                v33 = (uint16_t)v69 <= (uint16_t)v33 ? v33 : v69;
                v10 = v33;
            }
            if ((v37 & 0x10) != 0) {
                v70 = (uint32_t)v36->f0x9e_16 >> (v1 & 0x1f);
                v71 = (uint16_t)v70 < 129 ? 128 : v70;
                if ((uint16_t)v71 < (uint16_t)a4) {
                    v72 = v71;
                } else {
                    v72 = a4;
                }
                v34 = (uint16_t)v72 <= (uint16_t)v34 ? v34 : v72;
                v11 = v34;
            }
            v29 = v29 + 16;
        } while ((uint64_t)v35 + 16 != (uint64_t)a3);
    }
    a1->f0x0_16 = v7;
    a1->f0x2_16 = v8;
    a1->f0x4_16 = v9;
    a1->f0x6_16 = v10;
    a1->f0x8_16 = v11;
    return;
}

void sub_1425defa0(struct s_1425defa0_0 *a1, uint8_t a2)
{
    uint32_t v1, v7, v8, v10, v11, v13, v17, v22, v24, v27, v35, v46, v50, v52, v54, v62, v65, v66, v68,
        v70, v71, v77, v78, v79, v82, v83, v88, v98, v104, v106, v108;
    uint64_t v2, v3, v12, v25, v30, v32, v33, v38, v39, v40, v41, v42, v45, v48, v49, v51, v57, v58, v63,
        v72, v73, v80, v84, v86, v92, v93, v103;
    uint8_t v4, v6, v85, v91;
    uint16_t v5;
    bool v9, v105, v110, v114;
    void *v14, *v16, *v21, *v23, *v29, *v36, *v55, *v56, *v59, *v60, *v61, *v67, *v69, *v87, *v89, *v90,
        *v94, *v95, *v96, *v102;
    struct s_1425defa0_34 *v15, *v76;
    struct s_1425df8a0_1 *v18;
    struct s_1425defa0_35 *v19;
    struct s_1425df8a0_0 *v20;
    struct s_1425defa0_0 *v26, *v28, *v34, *v74, *v75;
    struct s_1425defa0_36 *v31;
    struct s_1425defa0_37 *v37;
    struct s_1425defa0_39 *v43;
    struct s_1425defa0_40 *v44;
    struct s_1425defa0_41 *v47;
    struct s_1454ab3d0_0 *v53;
    struct s_1425defa0_45 *v64;
    struct s_1425defa0_46 *v81;
    struct s_1425defa0_42 *v97, *v99, *v100;
    struct s_1425defa0_44 *v101;
    int64_t v107, v109, v111, v112, v113;
    uint8_t local_3b6;
    uint8_t local_3b5;
    uint32_t local_3b4;
    uint64_t local_3b0;
    uint32_t local_3a4;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint8_t local_380[8];
    uint64_t local_378;
    uint8_t local_370[256];
    uint8_t local_270[12];
    uint8_t local_260[12];
    uint8_t local_250[16];
    uint8_t local_240[512];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2;
    v2 = v1 >> 3;
    v3 = (uint64_t)a1 + v2 + 1616;
    v4 = 1 << (a2 & 7);
    if (((uint32_t)*(uint8_t *)v3 >> (v1 & 7)) & 1) {
        return;
    }
    v5 = (uint16_t)sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), a2, a1->f0x652_8, a1->f0x653_8);
    if (v5 == 0) {
        *(uint8_t *)v3 = *(uint8_t *)v3 | v4;
        v6 = a1->f0x651_8;
        a1->f0x651_8 = v6 < a2 ? (uint32_t)v6 : v1;
    } else {
        local_3b6 = v4;
        local_3b5 = a2;
        local_3a0 = a2;
        local_390 = v2;
        local_3a4 = v5;
        v7 = a1->f0x658_32;
        for (;;) {
        continue_b5:
            if ((v7 & 0x10000ff) == 0) {
                v8 = a1->f0x658_32;
                v9 = v7 == v8;
                a1->f0x658_32 = v9 ? v7 | 0x1000000 : v8;
                if (v7 != v8) {
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    continue;
                }
                local_378 = (uint64_t)local_370;
                *(uint64_u *)local_380 = 32;
                v10 = a1->f0x4_32;
                if (v10 < 33) {
                    v11 = v10;
                    v12 = (uint64_t)local_370;
                } else {
                    v12 = sub_144d9c140(8, (uint64_t)v10 << 3);
                    v13 = *(uint32_u *)&local_380[4];
                    if (v13 != 0) {
                        memcpy(((void *)(v12)), ((void *)(local_378)), (uint64_t)v13 << 3);
                    }
                    v14 = (void *)local_378;
                    if (((v14 == NULL) | ((void *)local_370 == v14)) == 0) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                    local_378 = v12;
                    *(uint32_u *)local_380 = v10;
                    v11 = a1->f0x4_32;
                }
                if (v11 != 0) {
                    v15 = (struct s_1425defa0_34 *)a1->f0x8_64;
                    v16 = ((char *)((void *)v15)) + ((uint64_t)v11 << 2);
                    do {
                        v17 = *(uint32_u *)&local_380[4];
                        if (v17 == 0) {
                            v18 = NULL;
                        } else {
                            v18 = ((struct s_1425df8a0_0 *)(*(ptr_u *)(local_378 + ((uint64_t)(v17 - 1) << 3))));
                        }
                        v19 = ((struct s_1404f3690_32 *)(*(ptr_u *)&g_148f02dd8));
                        v20 = (struct s_1425df8a0_0 *)sub_1404f36e0(v19->f0xc_32, ((struct s_140001550_33 *)(v19->f0x10_64)), v15->f0x0_32);
                        if (v20 != NULL) {
                            if ((uint8_t)sub_1425df8a0(v20, v18) != 0) {
                                v21 = (void *)local_378;
                                *(uint32_u *)&local_380[4] = v17 + 1;
                                *(ptr_u *)(((char *)(v21)) + ((uint64_t)v17 << 3)) = v20;
                                v22 = a1->f0x4_32;
                                v15 = ((struct s_1425defa0_34 *)(((char *)((void *)v15)) + 4));
                                goto continue_b36;
                            }
                        }
                        v23 = ((char *)((void *)v15)) + 4;
                        memmove(v15, v23, ((uint64_t)(((char *)(v16)) - (uint64_t)v23)));
                        v24 = a1->f0x4_32 - 1;
                        a1->f0x4_32 = v24;
                        v22 = v24;
                    continue_b36:
                        v16 = (void *)(((uint64_t)v22 << 2) + a1->f0x8_64);
                    } while (v15 != v16);
                    v12 = local_378;
                }
                v25 = *(uint32_u *)&local_380[4];
                local_388 = (uint64_t)&a1->f0x658_32;
                local_3b0 = (uint64_t)a1;
                sub_141f8f780(((void *)(v12)), ((void *)(v12 + (v25 << 3))), v25);
                v26 = (struct s_1425defa0_0 *)local_378;
                v27 = *(uint32_u *)&local_380[4];
                if (v27 == 0) {
                    local_3b4 = 0;
                    v28 = v26;
                    v26 = a1;
                } else {
                    local_3b4 = v27;
                    v28 = v26;
                    v29 = ((char *)((void *)v26)) + ((uint64_t)v27 << 3);
                    v30 = v27;
                    do {
                        v31 = (struct s_1425defa0_36 *)v26->f0x0_64;
                        local_398 = (uint64_t)v28;
                        if ((void *)&v26->f0x8_64 == v29) {
                            v32 = v31->f0x4_32;
                            v33 = 8;
                            v34 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + 8));
                        } else {
                            v35 = v31->f0x6c_32;
                            v33 = 8;
                            v34 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + 8));
                            for (;;) {
                                v36 = ((char *)((void *)v26)) + v33;
                                v37 = ((struct s_140122ce0_0 *)(*(ptr_u *)v36));
                                if (v37->f0x6c_32 != v35) break;
                                if (v37->f0x68_32 != v31->f0x68_32) {
                                    v34 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + v33));
                                    break;
                                }
                                v34 = ((struct s_141042a50_0 *)(((char *)(v36)) + 8));
                                v33 = v33 + 8;
                                if (v34 == v29) {
                                    v34 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + v33));
                                    break;
                                }
                            }
                            v32 = v31->f0x4_32;
                            if ((v33 & 0x7fffffff0) != 0) {
                                v38 = 1;
                                do {
                                    v39 = v38 + 1;
                                    v40 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v26)) + (v38 << 3)) + 4);
                                    v41 = (((uint64_t)(uint32_t)v32 + 0x651e95c4d06fbfb1) ^ v40) * 0x9ddfea08eb382d69;
                                    v42 = ((v41 >> 47) ^ (v40 ^ v41)) * 0x9ddfea08eb382d69;
                                    v32 = ((uint32_t)(v42 >> 47) ^ (uint32_t)v42) * 0xeb382d69;
                                    v38 = v39;
                                } while (((v33 >> 3) & 0xffffffff) != v38);
                            }
                        }
                        v43 = ((struct s_1425defa0_39 *)(*(ptr_u *)&g_148f02dd8));
                        v44 = (struct s_1425defa0_40 *)sub_1425dc970(v43->f0x2c_32, ((void *)(v43->f0x30_64)), v32);
                        if (v44 != NULL) {
                            v45 = sub_1404f36e0(v43->f0xc_32, ((struct s_140001550_33 *)(v43->f0x10_64)), v44->f0x10_32);
                            if (v45 != 0) {
                                v26->f0x0_64 = v45;
                                v28 = (struct s_1425defa0_0 *)local_378;
                                if (v33 == 8) {
                                    v26 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + 8));
                                    goto continue_b57;
                                }
                                memmove(((char *)((void *)v26)) + 8, v34, ((uint64_t)(((char *)((void *)v28)) + (v30 << 3) - (uint64_t)v34)));
                                v46 = local_3b4 - (uint32_t)((v33 + 0x7fffffff8) >> 3);
                                *(uint32_u *)&local_380[4] = v46;
                                local_3b4 = v46;
                                v26 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + 8));
                                v28 = (struct s_1425defa0_0 *)local_378;
                                goto continue_b57;
                            }
                        }
                        v26 = v34;
                        v28 = (struct s_1425defa0_0 *)local_398;
                    continue_b57:
                        v30 = local_3b4;
                        v29 = ((char *)((void *)v28)) + (v30 << 3);
                    } while (v26 != v29);
                }
                v47 = (struct s_1425defa0_41 *)local_3b0;
                v48 = (uint64_t)v47 + local_390 + 1616;
                *(uint8_t *)v48 = *(uint8_t *)v48 | local_3b6;
                v49 = v47->f0x98_64;
                v50 = v47->f0x94_32;
                v51 = local_3a0 * 528;
                *(ptr_u *)local_270 = v28;
                v52 = local_3b4;
                v53 = ((struct s_14024d260_0 *)(*(ptr_u *)&g_148f05d50));
                *(uint64_u *)local_260 = v49;
                *(uint32_u *)&local_260[8] = v50;
                v54 = local_3a4;
                *(uint32_u *)&local_270[8] = v52;
                v55 = ((char *)((void *)v47)) + v51;
                v56 = ((char *)(v55)) + 288;
                sub_140c8e2d0(v53, ((struct s_140058f30_0 *)(local_250)), ((struct s_140004ce0_1 *)(local_270)), ((uint64_t)(local_260)), v54);
                if ((void *)local_250 == v56) {
                    v57 = *(uint64_u *)&local_250[8];
                    v58 = __clobbered_rdx;
                } else {
                    v59 = ((char *)(v55)) + 296;
                    v60 = *(ptr_u *)v59;
                    v61 = ((char *)(v55)) + 292;
                    v62 = *(uint32_u *)v61;
                    if (v62 != 0) {
                        v63 = 0;
                        do {
                            v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v60)) + v63 + 8)));
                            if (v64 == NULL) goto continue_b106;
                            v65 = v64->f0x8_32;
                            v64->f0x8_32 = v65 - 1;
                            if (v65 != 1) goto continue_b106;
                            VCALL(v64, 1)(v64);
                            v66 = v64->f0xc_32;
                            v64->f0xc_32 = v66 - 1;
                            if (v66 == 1) {
                                VCALL(v64, 2)(v64);
                            }
                        continue_b106:
                            v63 = v63 + 16;
                        } while ((uint64_t)v62 << 4 != v63);
                        v60 = *(ptr_u *)v59;
                        v47 = (struct s_1425defa0_41 *)local_3b0;
                    }
                    v67 = ((char *)(v55)) + 304;
                    *(uint32_u *)v61 = 0;
                    if (v67 != v60 && v60 != NULL) {
                        sub_144d9c130(((uint64_t)(v60)));
                    }
                    *(ptr_u *)v59 = v67;
                    *(uint32_u *)v56 = 32;
                    v68 = *(uint32_u *)&local_250[4];
                    if (v68 == 0 || *(uint32_u *)local_250 > 32) {
                        *(uint32_u *)v56 = *(uint32_u *)local_250;
                        *(uint32_u *)local_250 = 0;
                        *(uint32_u *)v61 = v68;
                        *(uint32_u *)&local_250[4] = 0;
                        v58 = __clobbered_rdx;
                    } else {
                        if (v68 > 32) {
                            *(ptr_u *)v59 = v67;
                            *(uint32_u *)v56 = 32;
                            v69 = (void *)sub_144d9c140(8, (uint64_t)v68 << 4);
                            if (v69 == NULL) {
                                v69 = v67;
                            }
                            *(ptr_u *)v59 = v69;
                            *(uint32_u *)v56 = v68;
                            v70 = *(uint32_u *)&local_250[4];
                            if (v70 == 0) {
                                v71 = 0;
                                v47 = (struct s_1425defa0_41 *)local_3b0;
                                goto L_b77;
                            }
                            v72 = (uint64_t)v70 << 4;
                            v26 = ((struct s_141042a50_0 *)(*(ptr_u *)&local_250[8]));
                            v47 = (struct s_1425defa0_41 *)local_3b0;
                        } else {
                            v72 = (uint64_t)v68 << 4;
                            v26 = ((struct s_141042a50_0 *)(*(ptr_u *)&local_250[8]));
                            v69 = v67;
                        }
                        v73 = v72 + (uint64_t)v26;
                        v74 = v26;
                        do {
                            v75 = ((struct s_141042a50_0 *)(((char *)((void *)v74)) + 16));
                            *(uint128_u *)v69 = *(uint128_u *)v74;
                            *(uint128_u *)v74 = 0;
                            v74 = v75;
                            v69 = ((char *)(v69)) + 16;
                        } while ((uint64_t)v74 != v73);
                        do {
                            v76 = (struct s_1425defa0_34 *)v26->f0x8_64;
                            if (v76 == NULL) goto continue_b75;
                            v77 = v76->f0x8_32;
                            v76->f0x8_32 = v77 - 1;
                            if (v77 != 1) goto continue_b75;
                            VCALL(v76, 1)(v76);
                            v78 = v76->f0xc_32;
                            v76->f0xc_32 = v78 - 1;
                            if (v78 == 1) {
                                VCALL(v76, 2)(v76);
                            }
                        continue_b75:
                            v26 = ((struct s_141042a50_0 *)(((char *)((void *)v26)) + 16));
                        } while ((uint64_t)v26 != v73);
                        v71 = *(uint32_u *)&local_250[4];
                        v69 = *(ptr_u *)v59;
                    L_b77:
                        *(uint32_u *)v56 = *(uint32_u *)local_250;
                        *(uint32_u *)local_250 = 0;
                        *(uint32_u *)v61 = v71;
                        *(uint32_u *)&local_250[4] = 0;
                        if (v67 != v69 && v69 != NULL) {
                            sub_144d9c130(((uint64_t)(v69)));
                            v58 = __clobbered_rdx;
                        } else {
                            v58 = 0;
                        }
                    }
                    *(ptr_u *)v59 = v67;
                    v57 = *(uint64_u *)&local_250[8];
                    if ((uint64_t)local_240 != v57) {
                        *(uint64_u *)v59 = v57;
                        *(ptr_u *)&local_250[8] = local_240;
                        v57 = (uint64_t)local_240;
                    }
                    *(uint32_u *)local_250 = 32;
                }
                v79 = *(uint32_u *)&local_250[4];
                if (v79 != 0) {
                    v80 = 0;
                    do {
                        v81 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v57 + v80 + 8)));
                        if (v81 == NULL) goto continue_b125;
                        v82 = v81->f0x8_32;
                        v81->f0x8_32 = v82 - 1;
                        if (v82 != 1) goto continue_b125;
                        VCALL(v81, 1)(v81);
                        v83 = v81->f0xc_32;
                        v81->f0xc_32 = v83 - 1;
                        if (v83 != 1) {
                            v58 = __clobbered_rdx;
                        } else {
                            VCALL(v81, 2)(v81);
                            v58 = __clobbered_rdx;
                        }
                    continue_b125:
                        v80 = v80 + 16;
                    } while ((uint64_t)v79 << 4 != v80);
                    v57 = *(uint64_u *)&local_250[8];
                    v47 = (struct s_1425defa0_41 *)local_3b0;
                }
                *(uint32_u *)&local_250[4] = 0;
                if ((uint64_t)local_240 != v57 && v57 != 0) {
                    sub_144d9c130(v57);
                    v58 = __clobbered_rdx;
                }
                v84 = sub_1425df8d0(v47, (v58 & 0xffffffffffffff00) | local_3b5);
                v85 = v47->f0x651_8;
                v47->f0x651_8 = v85 < (uint8_t)v84 ? (uint32_t)v85 : (uint32_t)(uint8_t)v84;
                v86 = sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), (uint8_t)v84, v47->f0x652_8, v47->f0x653_8);
                v87 = ((char *)(v55)) + 292;
                v88 = *(uint32_u *)v87;
                if (v88 != 0) {
                    v89 = ((char *)(v55)) + 296;
                    v90 = *(ptr_u *)v89;
                    v91 = 1;
                    v92 = ((uint64_t)v88 << 4) + (uint64_t)v90;
                    v93 = v88;
                    v94 = v90;
                    do {
                        v95 = ((char *)(v90)) + 16;
                        if ((v91 & 1) != 0) {
                            if ((uint64_t)v95 == v92) {
                                v96 = v95;
                            } else {
                                v97 = ((struct s_140122ce0_0 *)(*(ptr_u *)v90));
                                v98 = v97->f0x6c_32;
                                v96 = v95;
                                do {
                                    v99 = ((struct s_140122ce0_0 *)(*(ptr_u *)v96));
                                    if (v99->f0x6c_32 != v98 || v99->f0x68_32 != v97->f0x68_32) break;
                                    v96 = ((char *)(v96)) + 16;
                                } while ((uint64_t)v96 != v92);
                            }
                            sub_1425dea90(((struct s_1425da160_0 *)(local_250)), v90, v96, (uint32_t)v86, *(uint8_t *)(local_3b0 + 1619));
                        }
                        v100 = ((struct s_140122ce0_0 *)(*(ptr_u *)v90));
                        if ((uint64_t)v95 == (uint64_t)v94 + ((uint64_t)(uint32_t)v93 << 4)) goto continue_b95;
                        v101 = ((struct s_140122ce0_0 *)(*(ptr_u *)v95));
                        if (v100->f0x6c_32 != v101->f0x6c_32) {
                            v91 = 1;
                        } else {
                            v91 = v101->f0x68_32 == v100->f0x68_32;
                        }
                    continue_b95:
                        sub_1425db670(((struct s_1425db670_0 *)(v100)), local_250, local_3a0);
                        v93 = *(uint32_u *)v87;
                        v94 = *(ptr_u *)v89;
                        v92 = (v93 << 4) + (uint64_t)v94;
                        v90 = v95;
                    } while ((uint64_t)v90 != v92);
                }
                *(uint32_u *)&local_380[4] = 0;
                v102 = (void *)local_378;
                if ((void *)local_370 != v102 && v102 != NULL) {
                    sub_144d9c130(((uint64_t)(v102)));
                }
                sub_140465670(((struct s_14002cd70_36 *)(local_388)));
                return;
            }
            v103 = v7;
            v104 = a1->f0x658_32;
            v105 = v7 == v104;
            a1->f0x658_32 = v105 ? v7 + 0x10000 : v104;
            if (v7 != v104) {
                v7 = v105 ? v103 : (uint64_t)v104;
                continue;
            }
            v106 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
            v107 = a1->f0x668_64;
            v108 = v106;
            while (v108 != 0) {
                if (v107 < 4294967296) {
                    pause();
                    v107 = a1->f0x668_64;
                } else {
                    v109 = a1->f0x668_64;
                    v110 = v107 == v109;
                    a1->f0x668_64 = v110 ? v107 + -4294967296 : v109;
                    v111 = v110 ? v107 : v109;
                    if (v107 == v111) {
                        v7 = v103;
                        goto continue_b5;
                    }
                    v107 = v111;
                }
                v108 = v108 - 1;
            }
            v112 = a1->f0x668_64;
            do {
                *(uint64_u *)local_250 = v112;
                for (; v112 <= 4294967295; v112 = *(uint64_u *)local_250) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1640, 1, local_250) != 0) {
                        v7 = v103;
                        goto continue_b5;
                    }
                }
                v113 = a1->f0x668_64;
                v114 = v112 == v113;
                a1->f0x668_64 = v114 ? v112 + -4294967296 : v113;
                v112 = v114 ? v112 : v113;
            } while (*(uint64_u *)local_250 != (uint64_t)v112);
            v7 = v103;
        }
    }
    return;
}

int8_t sub_1425df8a0(struct s_1425df8a0_0 *a1, struct s_1425df8a0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a2 != NULL && a1->f0x6c_32 == a2->f0x6c_32 && a1->f0x68_32 == a2->f0x68_32) {
        v2 = a1->f0xc_32;
        v1 = v2 == a2->f0xc_32;
    }
    return v1;
}

int32_t sub_1425df8d0(struct s_1425df8d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v13;
    void *v3, *v6, *v7;
    uint8_t v4;
    struct s_1425df8d0_32 *v8, *v10, *v11;
    uint32_t v9;
    struct s_1425df8d0_33 *v12;
    uint8_t local_4a[10];

    if ((uint8_t)a2 != 0) {
        return a2;
    }
    v1 = sub_14067e4c0();
    v2 = sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), 0, a1->f0x652_8, a1->f0x653_8);
    v3 = (void *)a1->f0x128_64;
    v4 = 1;
    for (;;) {
        v5 = ((uint64_t)a1->f0x124_32 << 4) + a1->f0x128_64;
        if ((uint64_t)v3 == v5) break;
        v6 = ((char *)(v3)) + 16;
        if ((v4 & 1) != 0) {
            if ((uint64_t)v6 == v5) {
                v7 = v6;
            } else {
                v8 = ((struct s_140122ce0_0 *)(*(ptr_u *)v3));
                v9 = v8->f0x6c_32;
                v7 = v6;
                do {
                    v10 = ((struct s_140122ce0_0 *)(*(ptr_u *)v7));
                    if (v10->f0x6c_32 != v9 || v10->f0x68_32 != v8->f0x68_32) break;
                    v7 = ((char *)(v7)) + 16;
                } while ((uint64_t)v7 != v5);
            }
            sub_1425dea90(((struct s_1425da160_0 *)(local_4a)), v3, v7, (uint32_t)v2, a1->f0x653_8);
        }
        v11 = ((struct s_140122ce0_0 *)(*(ptr_u *)v3));
        if ((uint64_t)v6 == v5) goto continue_b13;
        v12 = ((struct s_140122ce0_0 *)(*(ptr_u *)v6));
        if (v11->f0x6c_32 != v12->f0x6c_32) {
            v4 = 1;
        } else {
            v4 = v12->f0x68_32 == v11->f0x68_32;
        }
    continue_b13:
        v13 = (uint32_t)sub_141078090(((struct s_1401b7430_0 *)(v11)), (uint32_t)v2);
        if (v1 <= v13) {
            a1->f0x651_8 = 1;
            return (v13 & 0xffffffffffffff00) | 1;
        }
        v3 = v6;
    }
    return 0;
}

void *sub_1425df9e0(struct s_1425df9e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v10, *v17, *v23, *v25, *v29, *v32, *v36, *v39, *v42, *v43, *v48, *v50, *v53;
    int64_t v3;
    struct s_140d56b20_0 *v4, *v5, *v6, *v8, *v12, *v14, *v18, *v19, *v30, *v31, *v38, *v40, *v45, *v47;
    uint64_t v9, v11, v13, v15, v16, v21, v27, v46, v51, v52, v54, v55, v56;
    struct s_140d56b20_0 *v20;
    struct s_140d56b20_1 *v22;
    struct s_140d56b20_0 *v24;
    struct s_140d56b20_1 *v26;
    struct s_140d56b20_1 *v28;
    struct s_140d56b20_1 *v33;
    struct s_140d56b20_0 *v34;
    struct s_140d56b20_1 *v35;
    struct s_140d56b20_0 *v37, *v49;
    struct s_140d56b20_0 *v41, *v44;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v5 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        if ((uint8_t)sub_140d56b20(v5, v4) != 0) {
            *(ptr_u *)v2 = v4;
            *(ptr_u *)a2 = v5;
            v5 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140d56b20_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140d56b20(v6, v5) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v5;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v9 = sub_140d56b20(v6, v8);
        v10 = a2;
    } else {
        v11 = v3 + 1;
        v12 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v13 = v11 & 0xfffffffffffffff8;
        v10 = ((char *)(a2)) + v13;
        v14 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        v15 = v11 >> 3;
        if ((uint8_t)sub_140d56b20(v14, v12) != 0) {
            *(ptr_u *)v10 = v12;
            *(ptr_u *)a2 = v14;
            v14 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        }
        v16 = v15 << 4;
        v17 = ((char *)(a2)) + v16;
        v18 = ((struct s_140d56b20_0 *)(*(ptr_u *)v17));
        if ((uint8_t)sub_140d56b20(v18, v14) != 0) {
            *(ptr_u *)v17 = v14;
            *(ptr_u *)v10 = v18;
            v19 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
            if ((uint8_t)sub_140d56b20(v18, v19) != 0) {
                *(ptr_u *)v10 = v19;
                *(ptr_u *)a2 = v18;
            }
        }
        v20 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        v21 = -v15;
        v22 = ((struct s_140d56b20_0 *)(*(ptr_u *)(((char *)(v2)) - v13)));
        if ((uint8_t)sub_140d56b20(v20, v22) != 0) {
            *(ptr_u *)v2 = v22;
            *(ptr_u *)(((char *)(v2)) + (v21 << 3)) = v20;
            v20 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v23 = ((char *)(v2)) + v13;
        v24 = ((struct s_140d56b20_0 *)(*(ptr_u *)v23));
        if ((uint8_t)sub_140d56b20(v24, v20) != 0) {
            *(ptr_u *)v23 = v20;
            *(ptr_u *)v2 = v24;
            v25 = ((char *)(v2)) + (v21 << 3);
            v26 = ((struct s_140d56b20_0 *)(*(ptr_u *)v25));
            if ((uint8_t)sub_140d56b20(v24, v26) != 0) {
                *(ptr_u *)v2 = v26;
                *(ptr_u *)v25 = v24;
            }
        }
        v27 = -(v15 << 1);
        v28 = ((struct s_140d56b20_0 *)(*(ptr_u *)(((char *)(v1)) - v16)));
        v29 = ((char *)(v1)) + (v21 << 3);
        v30 = ((struct s_140d56b20_0 *)(*(ptr_u *)v29));
        if ((uint8_t)sub_140d56b20(v30, v28) != 0) {
            *(ptr_u *)v29 = v28;
            *(ptr_u *)(((char *)(v1)) + (v27 << 3)) = v30;
            v30 = ((struct s_140d56b20_0 *)(*(ptr_u *)v29));
        }
        v31 = ((struct s_140d56b20_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140d56b20(v31, v30) != 0) {
            *(ptr_u *)v1 = v30;
            *(ptr_u *)v29 = v31;
            v32 = ((char *)(v1)) + (v27 << 3);
            v33 = ((struct s_140d56b20_0 *)(*(ptr_u *)v32));
            if ((uint8_t)sub_140d56b20(v31, v33) != 0) {
                *(ptr_u *)v29 = v33;
                *(ptr_u *)v32 = v31;
            }
        }
        v34 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        v35 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        if ((uint8_t)sub_140d56b20(v34, v35) != 0) {
            *(ptr_u *)v2 = v35;
            *(ptr_u *)v10 = v34;
            v34 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140d56b20_0 *)(*(ptr_u *)v29));
        if ((uint8_t)sub_140d56b20(v6, v34) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v29 = v34;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        v9 = sub_140d56b20(v6, v8);
    }
    if ((uint8_t)v9 == 0) {
        v7 = v2;
    } else {
        *(ptr_u *)v2 = v8;
        *(ptr_u *)v10 = v6;
        v7 = v2;
    }
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v36 = ((char *)(v7)) - 8;
        v37 = ((struct s_140d56b20_0 *)(*(ptr_u *)v36));
        v38 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
        if ((uint8_t)sub_140d56b20(v37, v38) != 0) break;
        if ((uint8_t)sub_140d56b20(v38, v37) != 0) break;
        v7 = v36;
    }
    v39 = ((char *)(v2)) + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        v40 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
        v41 = ((struct s_140d56b20_0 *)(*(ptr_u *)v39));
        if ((uint8_t)sub_140d56b20(v41, v40) != 0) break;
        if ((uint8_t)sub_140d56b20(v40, v41) != 0) break;
        v39 = ((char *)(v39)) + 8;
    }
    v42 = v39;
    v43 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v44 = ((struct s_140d56b20_0 *)(*(ptr_u *)v39));
            v45 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_140d56b20(v45, v44) == 0) {
                if ((uint8_t)sub_140d56b20(v44, v45) != 0) goto L_1425dfcec;
                if (v39 != v42) {
                    v46 = *(uint64_u *)v42;
                    *(ptr_u *)v42 = v44;
                    *(uint64_u *)v39 = v46;
                }
                v42 = ((char *)(v42)) + 8;
            }
            v39 = ((char *)(v39)) + 8;
            continue;
        }
    L_1425dfcec:
        if ((uint64_t)v43 > (uint64_t)a2) {
            for (;;) {
                v47 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
                v48 = ((char *)(v43)) - 8;
                v49 = ((struct s_140d56b20_0 *)(*(ptr_u *)v48));
                if ((uint8_t)sub_140d56b20(v49, v47) == 0) {
                    if ((uint8_t)sub_140d56b20(v47, v49) != 0) break;
                    v50 = ((char *)(v7)) - 8;
                    if (v43 == v7) {
                        v7 = v50;
                    } else {
                        v51 = *(uint64_u *)v50;
                        *(ptr_u *)v50 = v49;
                        *(uint64_u *)v48 = v51;
                        v7 = v50;
                    }
                }
                if ((uint64_t)v48 <= (uint64_t)a2) goto L_b51;
                v43 = v48;
            }
        }
        v48 = v43;
    L_b51:
        if (v39 == a3 && v48 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v42;
            return v7;
        }
        if (v48 == a2) {
            v52 = *(uint64_u *)v7;
            if (v42 != v39) {
                *(uint64_u *)v7 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v52;
                v52 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v52;
            v39 = ((char *)(v39)) + 8;
            v7 = ((char *)(v7)) + 8;
            v42 = ((char *)(v42)) + 8;
            v43 = a2;
        } else {
            v43 = ((char *)(v48)) - 8;
            if (v39 == a3) {
                v53 = ((char *)(v7)) - 8;
                v54 = *(uint64_u *)v53;
                if (v48 != v7) {
                    v55 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = v54;
                    *(uint64_u *)v53 = v55;
                    v54 = v55;
                }
                v42 = ((char *)(v42)) - 8;
                *(uint64_u *)v53 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v54;
                v7 = v53;
            } else {
                v56 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v56;
                v39 = ((char *)(v39)) + 8;
            }
        }
    }
}

void sub_1425dfe20(void *a1, uint8_t a2, uint8_t a3)
{
    int64_t v1;
    uint64_t v2, v6;
    void *v3, *v5;
    uint32_t v4, v8, v9;
    struct s_1425dfe20_32 *v7;

    if (a3 <= a2) {
        return;
    }
    v1 = a3;
    do {
        v1 = v1 - 1;
        v2 = (uint64_t)a1 + 288 + v1 * 528;
        v3 = (void *)(v2 + 4);
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b9;
        v5 = *(ptr_u *)(v2 + 8);
        v6 = 0;
        do {
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v5)) + v6 + 8)));
            if (v7 == NULL) goto continue_b8;
            v8 = v7->f0x8_32;
            v7->f0x8_32 = v8 - 1;
            if (v8 != 1) goto continue_b8;
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        continue_b8:
            v6 = v6 + 16;
        } while ((uint64_t)v4 << 4 != v6);
    continue_b9:
        *(uint32_u *)v3 = 0;
    } while (v1 > a2);
    return;
}

void sub_1425dfec0(struct s_1425dfec0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2, v3, v13, v14, v23, v24, v30, v31;
    void *v4, *v8, *v11, *v17, *v20, *v21, *v25;
    uint64_t v5, v6, v7, v9, v10, v15, v16, v18, v19, v26, v27, v28;
    struct s_1425dfec0_35 *v12;
    struct s_1425dfec0_37 *v22;
    struct s_1425dfec0_36 *v29;

    v1 = a1->f0x651_8;
    if (v1 == (uint8_t)a2) {
        v2 = a2;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + ((uint32_t)v1 >> 3) + 1616) >> ((uint32_t)v1 & 7)) & 1 ? (uint32_t)(uint8_t)a2 : (uint32_t)v1;
    }
    v3 = a1->f0x544_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x548_64;
    v5 = (uint64_t)v3 << 4;
    v6 = 0;
    for (;;) {
        if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + v6) + 16), (uint8_t)v2) != 0) break;
        v6 = v6 + 16;
        if (v5 == v6) {
            return;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v4)) + v7;
        if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)v8 + 16), (uint8_t)v2) == 0) goto continue_1425dff60;
        if (v5 - 16 == v7) {
            v9 = v3;
            break;
        }
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v4)) + v10;
            if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)v11 + 16), (uint8_t)v2) != 0) goto continue_b16;
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v8)) + 8)));
            if (v12 != NULL) {
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 1)(v12, v2);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            *(uint128_u *)v8 = *(uint128_u *)v11;
            *(uint128_u *)v11 = 0;
            v8 = ((char *)(v8)) + 16;
        continue_b16:
            v10 = v10 + 16;
        } while (v5 != v10);
        v9 = a1->f0x544_32;
        v4 = (void *)a1->f0x548_64;
        break;
    continue_1425dff60:
        v7 = v7 + 16;
        if (v5 == v7) {
            v9 = v3;
            v8 = ((char *)(v4)) + v5;
            break;
        }
    }
    v15 = (v9 << 4) + (uint64_t)v4;
    if ((uint64_t)v8 == v15) {
        v16 = (uint32_t)v9;
    } else {
        v17 = v8;
        do {
            sub_1425dc390(((struct s_140231120_0 *)(*(uint64_u *)&g_148f05d50)), v17);
            v16 = a1->f0x544_32;
            v4 = (void *)a1->f0x548_64;
            v17 = ((char *)(v17)) + 16;
            v15 = (v16 << 4) + (uint64_t)v4;
        } while ((uint64_t)v17 != v15);
    }
    if ((uint64_t)v8 == v15) {
        return;
    }
    v18 = (uint32_t)v16;
    v19 = (v18 << 4) + (uint64_t)v4;
    if (v19 != v15) {
        v20 = ((char *)(v8)) + 8;
        v21 = (void *)v15;
        do {
            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)v20));
            if (v22 == NULL) goto continue_b41;
            v23 = v22->f0x8_32;
            v22->f0x8_32 = v23 - 1;
            if (v23 != 1) goto continue_b41;
            VCALL(v22, 1)(v22);
            v24 = v22->f0xc_32;
            v22->f0xc_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        continue_b41:
            v25 = ((char *)(v21)) + 16;
            *(uint128_u *)(((char *)(v20)) - 8) = *(uint128_u *)v21;
            *(uint128_u *)v21 = 0;
            v20 = ((char *)(v20)) + 16;
            v21 = v25;
        } while ((uint64_t)v21 != v19);
        v18 = a1->f0x544_32;
        v4 = (void *)a1->f0x548_64;
        v16 = v18;
    }
    v26 = v15 - (uint64_t)v8;
    v27 = (v26 >> 4) & 0xffffffff;
    if (v27 == 0) {
        a1->f0x544_32 = (uint32_t)v16 - (uint32_t)(v26 >> 4);
        return;
    }
    v28 = -(v27 << 4);
    do {
        v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + (v18 << 4) + 8 + v28)));
        if (v29 == NULL) goto continue_b32;
        v30 = v29->f0x8_32;
        v29->f0x8_32 = v30 - 1;
        if (v30 != 1) goto continue_b32;
        VCALL(v29, 1)(v29);
        v31 = v29->f0xc_32;
        v29->f0xc_32 = v31 - 1;
        if (v31 == 1) {
            VCALL(v29, 2)(v29);
        }
    continue_b32:
        v28 = v28 + 16;
    } while (v28 != 0);
    v16 = a1->f0x544_32;
    a1->f0x544_32 = (uint32_t)v16 - (uint32_t)(v26 >> 4);
    return;
}

int8_t sub_1425e0120(uint8_t a1, uint8_t a2)
{
    return a1 == a2;
}

void sub_1425e0130(struct s_1425e0130_0 *a1, struct s_1425e0130_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v15, v20, v22, v24;
    bool v3, v21, v26, v30;
    struct s_1425e0130_32 *v4;
    void *v7, *v8, *v9, *v10, *v11, *v16, *v17;
    uint64_t v12, v13, v14, v19;
    struct s_1425e0130_33 *v18;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_51;
    uint8_t local_50[16];

    local_51 = a4;
    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x658_32;
            v3 = v1 == v2;
            a1->f0x658_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_50[8]));
            a2->f0x8_64 = (uint64_t)a2 + 16;
            a2->f0x0_64 = 16;
            v5 = v4->f0x8_32;
            if (v5 < 17) {
                v6 = v5;
            } else {
                sub_1425da780(a2, v5);
                v6 = v4->f0x8_32;
            }
            if (v6 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
            }
            v7 = (void *)v4->f0x0_64;
            v8 = ((char *)((void *)a1)) + (uint64_t)local_51 * 528;
            v9 = ((char *)(v8)) + 296;
            v10 = *(ptr_u *)v9;
            v11 = v7;
            do {
                v12 = ((uint64_t)*(uint32_u *)(((char *)(v8)) + 292) << 4) + *(uint64_u *)v9;
                if ((uint64_t)v10 == v12) break;
                v13 = *(uint64_u *)v7;
                for (;;) {
                    v14 = *(uint64_u *)v10;
                    if (v14 == v13) break;
                    v10 = ((char *)(v10)) + 16;
                    if ((uint64_t)v10 == v12) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
                    }
                }
                v15 = a2->f0x4_32;
                v16 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v15 + 1;
                if (v16 == NULL) goto continue_b28;
                v17 = ((char *)(v16)) + ((uint64_t)v15 << 4);
                *(uint64_u *)v17 = v14;
                v18 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                *(ptr_u *)(((char *)(v17)) + 8) = v18;
                if (v18 != NULL) {
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                    v6 = v4->f0x8_32;
                    v11 = (void *)v4->f0x0_64;
                }
            continue_b28:
                v7 = ((char *)(v7)) + 16;
                v10 = ((char *)(v10)) + 16;
            } while ((uint64_t)v7 != ((uint64_t)v6 << 4) + (uint64_t)v11);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
        }
        v19 = v1;
        v20 = a1->f0x658_32;
        v21 = v1 == v20;
        a1->f0x658_32 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = a1->f0x660_64;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = a1->f0x660_64;
                } else {
                    v25 = a1->f0x660_64;
                    v26 = v23 == v25;
                    a1->f0x660_64 = v26 ? v23 + -4294967296 : v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = a1->f0x660_64;
        do {
            *(uint64_u *)local_50 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1632, 1, local_50) != 0) goto L_b17;
            }
            v29 = a1->f0x660_64;
            v30 = v28 == v29;
            a1->f0x660_64 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_50 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}
