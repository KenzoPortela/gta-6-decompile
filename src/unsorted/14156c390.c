#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156c390.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140069990.h"
#include "unsorted/140070190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140c39010.h"
#include "unsorted/1410ff3c0.h"
#include "unsorted/14114da20.h"
#include "unsorted/142069e00.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/143041730.h"
#include "unsorted/14308abd0.h"
#include "unsorted/1437e7dc0.h"
#include "unsorted/1439b0eb0.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

void sub_14156c390(struct s_14156c390_0 *a1, void *a2, uint32_t a3, struct s_14156c390_3 *a4)
{
    uint64_t v1, v2, v3, v5, v10, v11, v12, v15, v19, v27, v28, v31, v32, v33, v36, v43, v45, v47, v53,
        v58, v63, v67, v70, v71, v74, v76, v78, v79, v80;
    uint32_t v4, v6, v8, v13, v14, v17, v18, v21, v25, v26, v29, v30, v37, v38, v39, v49, v50, v51, v52,
        v54, v55, v56, v57, v59, v60, v61, v62, v64, v65, v66, v68, v69, v72, v73;
    struct s_14156c390_33 *v7;
    struct s_14156c390_34 *v9;
    struct s_14156c390_38 *v16;
    void *v20, *v22, *v48, *v77;
    uint8_t v23, v34, v35, v44, v75;
    struct s_14156c390_39 *v24;
    struct s_14156c390_40 *v40;
    v256_t v41;
    struct s_14156c390_48 *v42;
    struct s_14156c390_42 *v46;
    uint8_t local_488[96];
    uint32_t local_428;
    uint8_t local_424[24];
    uint32_t local_40c;
    uint8_t local_408[96];
    uint8_t local_3a8[44];
    uint8_t local_378[56];
    uint8_t local_340[768];

    *(uint64_u *)&local_378[48] = 64;
    *(uint32_u *)&local_424[16] = a3;
    v1 = *(uint64_u *)a2;
    v2 = -v1 & v1;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint64_u *)&local_488[72] = 0;
    } else {
        *(uint64_u *)&local_488[72] = 0;
        v4 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        *(uint32_u *)&local_424[20] = ~v4;
        v5 = clz64(v2);
        v6 = v4;
        for (;;) {
            v7 = (struct s_14156c390_33 *)a1->f0x30_64;
            *(uint64_u *)&local_424[4] = v5;
            sub_140c39280(*(uint64_u *)sub_140069990(v7->f0x1c_32, v7->f0x20_64, 63 - (uint32_t)v5), local_424);
            v8 = *(uint32_u *)local_424;
            v9 = (struct s_14156c390_34 *)sub_14156cd10(a1, v8);
            if (v9 == NULL) {
                return;
            }
            v10 = (uint64_t)(a3 >> 5) << 2;
            v11 = (uint64_t)v9 + v10 + 60;
            if ((*(uint32_u *)v11 & v6) != 0) {
                v12 = *(uint64_u *)&local_424[4];
            } else {
                *(uint64_u *)&local_408[88] = v3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = v9->f0x3c_32;
                v14 = a4->f0xc_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18)) {
                            v19 = (uint32_t)v15 * v16->f0x8_32;
                            v20 = (void *)v16->f0x0_64;
                            v9->f0x3c_32 = 0;
                            *(uint32_u *)v11 = *(uint32_u *)v11 | v6;
                            if (v20 == NULL) {
                                v21 = 0x1ffff;
                                goto L_b8;
                            }
                            v22 = v20 + v19;
                            v23 = *(uint8_t *)(v22 + 48);
                            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                            v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                            v21 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                            v6 = v6;
                            goto L_b8;
                        }
                    }
                }
                v9->f0x3c_32 = 0;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6;
                v21 = 0x1ffff;
            L_b8:
                v9->f0x40_32 = v21;
                v26 = -(int32_t)(v13 == 0) | (31 - clz32(-v13 & v13));
                v27 = sub_14156cc80(v9->f0x0_64);
                v28 = (uint64_t)a1 + ((uint64_t)((uint32_t)v27 >> 6) << 3) + 320;
                *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)1 << ((uint8_t)v27 & 0x3f));
                if (v26 != -1) {
                    v29 = *(uint64_u *)&local_488[72];
                    v30 = v29 + 1;
                    *(uint32_u *)&local_378[52] = v30;
                    v31 = (uint64_t)local_488 + (uint64_t)v29 * 12;
                    *(uint32_u *)(v31 + 328) = v26;
                    *(uint32_u *)(v31 + 332) = v8;
                    *(uint32_u *)(v31 + 336) = v8;
                    *(uint64_u *)&local_488[72] = v30;
                }
                sub_1452fbe00(local_378, a1);
                sub_14156cc90(local_378, local_408, v8, a4->f0x0_32);
                v32 = (uint64_t)local_488 + v10;
                v33 = v32 + 156;
                *(uint32_u *)v33 = *(uint32_u *)v33 & *(uint32_u *)&local_424[20];
                *(uint128_t *)local_3a8 = *(uint128_u *)local_408;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_408[16];
                    if (v34 != 0) {
                        *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                    } else {
                        sub_1455db994();
                        v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                        if (v35 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_408[16];
                    *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                }
                v36 = *(uint64_u *)&local_408[32];
                v37 = *(uint32_u *)&local_408[40];
                *(uint32_u *)&local_3a8[28] = *(uint32_u *)&local_408[28];
                *(uint64_u *)&local_3a8[32] = v36;
                *(uint32_u *)&local_3a8[40] = v37;
                sub_14522d530(local_3a8, local_378);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
                v38 = *(uint32_u *)&local_378[40];
                if (v38 != -1) {
                    *(uint64_u *)&local_488[80] = *(uint64_u *)&local_378[8];
                    v39 = v38;
                    for (;;) {
                        v40 = (struct s_14156c390_40 *)sub_144f3f250(local_378);
                        v41 = *(v256_u *)v40;
                        *(v256_u *)&local_408[20] = *(v256_u *)((void *)v40 + 20);
                        *(v256_u *)local_408 = v41;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v43 = v40->f0x34_64;
                            *(ptr_u *)&local_488[56] = v40;
                            v44 = v42->f0x8_8;
                            *(uint64_u *)&local_488[88] = v43;
                            *(uint64_u *)&local_408[52] = v43;
                            if (v44 == 0) {
                                sub_1455db994();
                            }
                            v40 = *(ptr_u *)&local_488[56];
                            v45 = *(uint64_u *)&local_488[88];
                            v46 = *(ptr_u *)&local_488[80];
                        } else {
                            v45 = v40->f0x34_64;
                            v46 = *(ptr_u *)&local_488[80];
                            *(uint64_u *)&local_408[52] = v45;
                        }
                        v47 = v40->f0x3c_64;
                        *(uint64_u *)&local_408[60] = v47;
                        if ((uint32_t)v47 != 0 && (*(uint32_u *)(v32 + 188) & v6) == 0) {
                            *(uint64_u *)&local_488[88] = v45;
                            *(uint64_u *)&local_488[56] = v47;
                            *(uint32_u *)&local_488[68] = 31 - clz32(-(uint32_t)v47 & (uint32_t)v47);
                            v48 = *(ptr_u *)local_408;
                            *(ptr_u *)&local_408[80] = v48;
                            sub_140c39280(v48, &local_40c);
                            sub_1410ff3c0(a1, local_40c, *(uint32_u *)&local_488[68], 0);
                            if (*(uint32_u *)&local_488[56] == 0) {
                                *(uint32_u *)&local_488[68] = 0xffffffff;
                            }
                            sub_140c39280(*(uint64_u *)&local_408[80], &local_428);
                            v49 = local_428;
                            v50 = *(uint32_u *)&local_488[68];
                            v51 = *(uint64_u *)&local_488[72];
                            v52 = v51 + 1;
                            *(uint32_u *)&local_378[52] = v52;
                            v53 = (uint64_t)local_340 + (uint64_t)v51 * 12;
                            *(uint32_u *)v53 = v50;
                            *(uint32_u *)(v53 + 4) = v49;
                            *(uint32_u *)(v53 + 8) = v8;
                            v46 = *(ptr_u *)&local_488[80];
                            v45 = *(uint64_u *)&local_488[88];
                            v47 = *(uint64_u *)&local_488[56];
                            *(uint64_u *)&local_488[72] = v52;
                        }
                        if (*(uint32_u *)&local_408[8] != 0x1ffff && (*(uint32_u *)(v32 + 180) & v6) == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(uint64_u *)&local_488[88] = v45;
                                *(uint64_u *)&local_488[56] = v47;
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v45 = *(uint64_u *)&local_488[88];
                                    v47 = *(uint64_u *)&local_488[56];
                                    v46 = *(ptr_u *)&local_488[80];
                                } else {
                                    sub_1455db994();
                                    v45 = *(uint64_u *)&local_488[88];
                                    v47 = *(uint64_u *)&local_488[56];
                                    v46 = *(ptr_u *)&local_488[80];
                                }
                            }
                            if ((uint32_t)v45 != (uint32_t)v47) {
                                if ((uint32_t)v45 == 0) {
                                    *(uint32_u *)&local_488[56] = 0xffffffff;
                                } else {
                                    *(uint32_u *)&local_488[56] = 31 - clz32(-(uint32_t)v45 & (uint32_t)v45);
                                }
                                sub_140c39280(*(uint64_u *)local_408, &local_428);
                                v54 = local_428;
                                v55 = *(uint32_u *)&local_488[56];
                                v56 = *(uint64_u *)&local_488[72];
                                v57 = v56 + 1;
                                *(uint32_u *)&local_378[52] = v57;
                                v58 = (uint64_t)local_340 + (uint64_t)v56 * 12;
                                *(uint32_u *)v58 = v55;
                                *(uint32_u *)(v58 + 4) = v54;
                                v46 = *(ptr_u *)&local_488[80];
                                *(uint32_u *)(v58 + 8) = v8;
                                *(uint64_u *)&local_488[72] = v57;
                            }
                        }
                        if (v46 == NULL) {
                            v59 = 63;
                        } else {
                            v60 = v46->f0x1c_32;
                            v59 = v60 == 0 ? 63 : v60 - 1;
                        }
                        *(uint32_u *)&local_488[68] = v59;
                        *(uint64_u *)&local_488[56] = v59 >> 6;
                        for (;;) {
                            v61 = v39 + 1;
                            v62 = v61 >> 6;
                            if (v62 > *(uint32_u *)&local_488[56]) {
                                v39 = 0xffffffff;
                            } else {
                                v63 = *(uint64_u *)(local_488 + ((uint64_t)v62 << 3) + 288);
                                if (v63 != 0) {
                                    v64 = v61 & 0x3f;
                                    if (v64 == 0) {
                                        v65 = v62;
                                        v66 = (v65 << 6) - (uint32_t)clz64(-v63 & v63) + 63;
                                        v39 = v66 > *(uint32_u *)&local_488[68] ? 0xffffffff : v66;
                                        goto L_b51;
                                    }
                                    v67 = shl64(lshr64(v63, (uint8_t)v64), (uint8_t)v64);
                                    if (v67 != 0) {
                                        v68 = v62;
                                        v69 = (v68 << 6) - (uint32_t)clz64(-v67 & v67) + 63;
                                        v39 = v69 > *(uint32_u *)&local_488[68] ? 0xffffffff : v69;
                                        goto L_b51;
                                    }
                                    v70 = v62;
                                } else {
                                    v70 = v62;
                                }
                                for (;;) {
                                    if (*(uint64_u *)&local_488[56] == v70) {
                                        v39 = 0xffffffff;
                                        break;
                                    }
                                    v71 = *(uint64_u *)(local_488 + (v70 << 3) + 296);
                                    v70 = v70 + 1;
                                    if (v71 != 0) {
                                        v72 = v70;
                                        v73 = (v72 << 6) - (uint32_t)clz64(-v71 & v71) + 63;
                                        v39 = v73 > *(uint32_u *)&local_488[68] ? 0xffffffff : v73;
                                        break;
                                    }
                                }
                            }
                        L_b51:
                            *(uint32_u *)&local_378[40] = v39;
                            if ((uint8_t)sub_144eb1010(local_378, v39) != 0) break;
                            if ((uint8_t)sub_144eb1250(*(uint64_u *)&local_488[80], v39) == 0) break;
                        }
                        if (v39 == -1) {
                            v12 = *(uint64_u *)&local_424[4];
                            break;
                        }
                    }
                } else {
                    v12 = *(uint64_u *)&local_424[4];
                }
                v3 = *(uint64_u *)&local_408[88];
            }
            if (v12 == 0) break;
            v74 = *(uint64_u *)a2;
            if (v74 == 0) break;
            if (v12 != 64) {
                v75 = (uint8_t)(64 - v12) & 0x3f;
                v74 = shl64(lshr64(v74, v75), v75);
                if (v74 == 0) break;
            }
            v76 = -v74 & v74;
            if (v76 == 0) break;
            v5 = clz64(v76);
        }
    }
    if ((int8_t)a4->f0x8_8 < 0) {
        return;
    }
    v77 = (void *)(v3 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v77 + 48) != 3) {
        return;
    }
    if (*(uint32_u *)&local_488[72] == 0) {
        return;
    }
    v78 = *(uint32_u *)&local_488[72];
    v79 = 0;
    for (;;) {
        v80 = (uint64_t)local_488 + v79;
        sub_14156ce40(v77, *(uint32_u *)(v80 + 336), *(uint32_u *)&local_424[16], *(uint32_u *)(v80 + 332), *(uint32_u *)(v80 + 328), a4);
        v79 = v79 + 12;
        if ((v78 << 2) + (v78 << 3) == v79) {
            return;
        }
    }
}

int32_t sub_14156cc80(struct s_14156cc80_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return a1->f0x10_32;
}

void sub_14156cc90(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_30[12];
    uint32_t local_24;

    *(uint64_u *)&local_30[4] = 0x100000001;
    local_24 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_30 = 0xfffffffe;
    sub_1437e7dc0(a1, a2, &local_24, 1, local_30, a4);
    return;
}

void *sub_14156cd10(struct s_14156cd10_0 *a1, uint32_t a2)
{
    struct s_14300cfb0_0 *v1;
    void *v2;
    struct s_14156cd10_34 *v3;
    struct s_14156cd10_33 *v4;
    uint64_t v5, v6;

    v1 = (struct s_14300cfb0_0 *)a1->f0x30_64;
    v2 = (void *)a1->f0x40_64;
    v3 = (struct s_14156cd10_34 *)sub_1406d44d0(v1, v2, a2);
    if (v3 != NULL) {
        return (void *)v3;
    }
    v4 = *(ptr_u *)sub_14300cfb0(v1, a2);
    if (v4 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14156cd10_34 *)sub_144f97130(80);
        if (v3 == NULL) {
            *(ptr_u *)(v2 + ((uint64_t)v4->f0x10_32 << 3)) = v3;
            return (void *)v3;
        }
        v3->f0x0_64 = (uint64_t)v4;
        v3->f0x8_32 = 0x1ffff;
        *(uint128_t *)((void *)v3 + 16) = 0;
        *(uint64_u *)((void *)v3 + 32) = 0;
        *(uint64_u *)((void *)v3 + 40) = 0x3f80000000000000;
        v3->f0x30_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            v3->f0x34_32 = 0;
        }
        v3->f0x38_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint64_u *)v5;
        }
        if (v6 == 0) {
            v3->f0x3c_32 = 0;
        }
        v3->f0x40_32 = 0x1ffff;
        v2 = (void *)a1->f0x40_64;
        *(ptr_u *)(v2 + ((uint64_t)v4->f0x10_32 << 3)) = v3;
    }
    return (void *)v3;
}

void sub_14156ce40(struct s_14156ce40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1439b0eb0_2 *v1;
    uint32_t v2, v4, v6;
    struct s_1439b0eb0_0 *v3;
    uint64_t v5, v7;

    v1 = (struct s_1439b0eb0_2 *)a6;
    v2 = a5;
    if (a3 == v2) {
        return;
    }
    if (v2 == 1) {
        sub_143042d80(a1, a2, a4, a3, v1);
    } else if (v2 == 5) {
        v3 = (struct s_1439b0eb0_0 *)sub_1450e1520(a1->f0x9c_32);
        if (v3 != NULL) {
            sub_1439b0eb0(v3, a4, v1); return;
        }
    } else {
        if (v2 != 3) {
            return;
        }
        v4 = a1->f0x9c_32;
        v5 = sub_14114eb90(v4, 0);
        if (v5 == 0) {
            v6 = v4;
        } else {
            sub_14308acc0(v5, a2, a3, a4, v1);
            v6 = a1->f0x9c_32;
        }
        v7 = sub_14114eb90(v6, 1);
        if (v7 != 0) {
            sub_14308acc0(v7, a2, a3, a4, v1);
        }
    }
    return;
}
