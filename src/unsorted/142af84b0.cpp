#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142af84b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006170.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002e160.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/14005c700.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140118560.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140253860.h"
#include "unsorted/140308b50.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140410be0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/14053dce0.h"
#include "unsorted/1406b1ad0.h"
#include "unsorted/140868540.h"
#include "unsorted/14086aad0.h"
#include "unsorted/1411a5670.h"
#include "unsorted/14130caa0.h"
#include "unsorted/141756110.h"
#include "unsorted/141c9d4c0.h"
#include "unsorted/141d67320.h"
#include "unsorted/1420b3cb0.h"
#include "unsorted/14270b100.h"
#include "unsorted/14270b260.h"
#include "unsorted/14270b370.h"
#include "unsorted/142878890.h"
#include "unsorted/14290e690.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ace480.h"
#include "unsorted/142aeaa70.h"
#include "unsorted/142aeab10.h"
#include "unsorted/142aeab90.h"
#include "unsorted/142aeac10.h"
#include "unsorted/142aeb1e0.h"
#include "unsorted/142aeb640.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529f910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145cc9da0.h"
#include "unsorted/145cecf90.h"

uint64_t sub_142af84b0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_147bd1b98;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd1b90;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 240;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 240 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 240 && *(uint32_u *)v4 == a1) {
        return (uint64_t)v4 + 16;
    }
    return 0;
}

uint64_t sub_142af8520(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147bd1ba0;
    v2 = *(ptr_u *)&g_147bd1ba8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
}

void class_1462fb340::sub_142af85f0(uint8_t a2)
{
    sub_142af8600(this, a2); return;
}

void sub_142af8600(struct s_142af8600_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v16, v18, v19, v20, v27, v29, v32, v34, v35, v36, v41, v44, v45, v48, v49, v53, v68,
        v73, v74, v76, v78, v80, v81, v82, v88, v91, v92, v95;
    void *v2, *v4, *v6, *v9, *v12, *v13, *v17, *v25, *v26, *v28, *v31, *v33, *v40, *v43, *v51, *v54, *v56,
        *v59, *v62, *v63, *v65, *v67, *v69, *v71, *v75, *v79, *v87, *v90, *v94;
    uint64_t v5, v8, v11, v14, v15, v21, v22, v23, v24, v30, v37, v38, v39, v42, v46, v47, v50, v52, v55,
        v58, v61, v64, v70, v72, v77, v83, v84, v85, v86, v89, v93;
    struct s_14290fdd0_1 *v7;
    v256_t v10, v60, v66;
    struct s_14290fdd0_1 *v57;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[112];

    if (a2 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd1c7c;
    local_e0 = (uint64_t)a1;
    if (a1->f0x8_32 < v1) {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 * 88);
        v3 = a1->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = (uint64_t)v3 * 88;
            v6 = v2;
            v7 = ((struct s_140058f30_0 *)(((char *)(v4)) + 72));
            v8 = v5;
            do {
                if (v6 != NULL) {
                    *(uint16_u *)(((char *)(v6)) + 64) = *(uint16_u *)(((char *)((void *)v7)) - 8);
                    v9 = ((char *)(v6)) + 72;
                    v10 = *(v256_u *)(((char *)((void *)v7)) - 72);
                    *(v256_u *)(((char *)(v6)) + 32) = *(v256_u *)(((char *)((void *)v7)) - 40);
                    *(v256_u *)v6 = v10;
                    *(uint128_u *)v9 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(v9)), v7);
                }
                v6 = ((char *)(v6)) + 88;
                v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 88));
                v8 = v8 - 88;
            } while (v8 != 0);
            a1 = (struct s_142af8600_0 *)local_e0;
            v11 = 0;
            do {
                v12 = ((char *)(v4)) + v11;
                *(uint32_u *)(((char *)(v12)) + 76) = 0;
                v13 = ((char *)(v12)) + 80;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 72) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 88;
            } while (v5 != v11);
        }
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x8_32 = v1;
    }
    v16 = *(uint32_u *)&g_147bd1c78;
    v17 = *(ptr_u *)&g_147bd1c80;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 2576 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 2576;
    v22 = (uint64_t)(v19 >> 4) * 2576 + (v19 & 0xf) * 160;
    if (v22 != v21) {
        v23 = v21 + 16;
        *(ptr_u *)&local_c8[88] = v17;
        *(uint64_u *)&local_c8[104] = v23;
        v24 = v22 + 16;
        do {
            v25 = ((char *)(v17)) + v24;
            v26 = ((char *)(v25)) + 12;
            if ((uint8_t)sub_140006170(*(uint32_u *)v26) != 0) {
                sub_142aeab10(((struct s_14001b020_1 *)(local_c8)));
                *(uint32_u *)local_c8 = *(uint32_u *)v25;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)v26;
                *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)(v25)) + 16);
                *(uint64_u *)&local_c8[48] = *(uint64_u *)(((char *)(v25)) + 32);
                *(uint32_u *)&local_c8[8] = *(uint32_u *)(((char *)(v25)) + 60);
                *(uint64_u *)&local_c8[16] = *(uint64_u *)(((char *)(v25)) + 80);
                *(uint8_t *)&local_c8[62] = *(uint8_t *)(((char *)(v25)) + 88);
                *(uint8_t *)&local_c8[63] = *(uint8_t *)(((char *)(v25)) + 89);
                *(uint64_u *)&local_c8[24] = *(uint64_u *)(((char *)(v25)) + 64);
                *(uint32_u *)&local_c8[56] = *(uint32_u *)(((char *)(v25)) + 96);
                *(uint8_t *)&local_c8[60] = *(uint8_t *)(((char *)(v25)) + 100);
                *(uint8_t *)&local_c8[61] = *(uint8_t *)(((char *)(v25)) + 101);
                *(uint8_t *)&local_c8[64] = *(uint8_t *)(((char *)(v25)) + 128);
                *(uint8_t *)&local_c8[65] = *(uint8_t *)(((char *)(v25)) + 152);
                v27 = *(uint32_u *)(((char *)(v25)) + 140);
                if (*(uint32_u *)&local_c8[72] < v27) {
                    v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
                    v29 = *(uint32_u *)&local_c8[76];
                    if (v29 != 0) {
                        memcpy(v28, ((void *)(*(uint64_u *)&local_c8[80])), (uint64_t)v29 << 3);
                    }
                    v30 = *(uint64_u *)&local_c8[80];
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(ptr_u *)&local_c8[80] = v28;
                    v17 = *(ptr_u *)&local_c8[88];
                    *(uint32_u *)&local_c8[72] = v27;
                }
                v31 = ((char *)(v17)) + v24;
                v32 = *(uint32_u *)(((char *)(v31)) + 136);
                v33 = *(ptr_u *)(((char *)(v31)) + 144);
                *(uint32_u *)local_d8 = v19;
                v34 = v32 << 4;
                if (v34 == 0) {
                    v35 = 0;
                } else {
                    v35 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 208 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                v37 = (uint64_t)(v32 & 0xfffffff) * 208;
                v38 = (uint64_t)(v35 >> 4) * 208 + (v35 & 0xf) * 12;
                if (v38 != v37) {
                    v39 = v38 + 16;
                    do {
                        sub_142aeab90(((struct s_140004ce0_32 *)(local_d0)));
                        v40 = ((char *)(v33)) + v39;
                        *(uint32_u *)local_d0 = *(uint32_u *)v40;
                        *(uint16_u *)&local_d0[4] = *(uint16_u *)(((char *)(v40)) + 6);
                        *(uint8_t *)&local_d0[6] = *(uint8_t *)(((char *)(v40)) + 9);
                        v41 = *(uint32_u *)&local_c8[76];
                        if (v41 != *(uint32_u *)&local_c8[72]) {
                            v42 = v41;
                            v43 = *(ptr_u *)&local_c8[80];
                        } else {
                            v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                            v43 = (void *)sub_144d9c140(4, (uint64_t)v44 << 3);
                            v45 = *(uint32_u *)&local_c8[76];
                            if (v45 != 0) {
                                memcpy(v43, ((void *)(*(uint64_u *)&local_c8[80])), (uint64_t)v45 << 3);
                            }
                            v46 = *(uint64_u *)&local_c8[80];
                            if (v46 != 0) {
                                sub_144d9c130(v46);
                            }
                            *(ptr_u *)&local_c8[80] = v43;
                            *(uint32_u *)&local_c8[72] = v44;
                            v42 = *(uint32_u *)&local_c8[76];
                        }
                        v47 = *(uint64_u *)local_d0;
                        *(uint32_u *)&local_c8[76] = v42 + 1;
                        *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 3)) = v47;
                        if (v35 == v34) {
                            v48 = v34;
                            goto continue_b63;
                        }
                        v48 = v35 + 1;
                        for (;;) {
                            if (v48 >= v34) {
                                if (v48 == v34) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v48 >> 4) * 208 + (v48 & 0xf)))) goto continue_b63;
                            v48 = v48 + 1;
                        }
                        v48 = v34;
                    continue_b63:
                        v39 = (uint64_t)(v48 >> 4) * 208 + (v48 & 0xf) * 12 + 16;
                        v35 = v48;
                    } while (v39 != v37 + 16);
                }
                a1 = (struct s_142af8600_0 *)local_e0;
                v49 = a1->f0xc_32;
                if (v49 != a1->f0x8_32) {
                    v50 = v49;
                    v51 = (void *)a1->f0x10_64;
                    v17 = *(ptr_u *)&local_c8[88];
                } else {
                    v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                    v51 = (void *)sub_144d9c140(8, v52 * 88);
                    v53 = a1->f0xc_32;
                    v54 = (void *)a1->f0x10_64;
                    if (v53 != 0) {
                        *(uint64_u *)&local_c8[96] = v52;
                        v55 = (uint64_t)v53 * 88;
                        v56 = v51;
                        v57 = ((struct s_140058f30_0 *)(((char *)(v54)) + 72));
                        v58 = v55;
                        do {
                            if (v56 != NULL) {
                                *(uint16_u *)(((char *)(v56)) + 64) = *(uint16_u *)(((char *)((void *)v57)) - 8);
                                v59 = ((char *)(v56)) + 72;
                                v60 = *(v256_u *)(((char *)((void *)v57)) - 72);
                                *(v256_u *)(((char *)(v56)) + 32) = *(v256_u *)(((char *)((void *)v57)) - 40);
                                *(v256_u *)v56 = v60;
                                *(uint128_u *)v59 = 0;
                                sub_14290fdd0(((struct s_140058f30_0 *)(v59)), v57);
                            }
                            v56 = ((char *)(v56)) + 88;
                            v57 = ((struct s_140058f30_0 *)(((char *)((void *)v57)) + 88));
                            v58 = v58 - 88;
                        } while (v58 != 0);
                        a1 = (struct s_142af8600_0 *)local_e0;
                        v61 = 0;
                        do {
                            v62 = ((char *)(v54)) + v61;
                            *(uint32_u *)(((char *)(v62)) + 76) = 0;
                            v63 = ((char *)(v62)) + 80;
                            v64 = *(uint64_u *)v63;
                            if (v64 != 0) {
                                sub_144d9c130(v64);
                            }
                            *(uint32_u *)(((char *)(v62)) + 72) = 0;
                            *(uint64_u *)v63 = 0;
                            v61 = v61 + 88;
                        } while (v55 != v61);
                        v54 = (void *)a1->f0x10_64;
                        v52 = *(uint64_u *)&local_c8[96];
                    }
                    v17 = *(ptr_u *)&local_c8[88];
                    if (v54 != NULL) {
                        sub_144d9c130(((uint64_t)(v54)));
                    }
                    a1->f0x10_64 = (uint64_t)v51;
                    a1->f0x8_32 = v52;
                    v50 = a1->f0xc_32;
                }
                v19 = *(uint32_u *)local_d8;
                a1->f0xc_32 = v50 + 1;
                if (v51 != NULL) {
                    v65 = ((char *)(v51)) + (uint64_t)(uint32_t)v50 * 88;
                    *(uint16_u *)(((char *)(v65)) + 64) = *(uint16_u *)&local_c8[64];
                    v66 = *(v256_u *)local_c8;
                    *(v256_u *)(((char *)(v65)) + 32) = *(v256_u *)&local_c8[32];
                    *(v256_u *)v65 = v66;
                    v67 = ((char *)(v65)) + 72;
                    *(uint128_u *)v67 = 0;
                    v68 = *(uint32_u *)&local_c8[76];
                    if (v68 != 0) {
                        v69 = *(ptr_u *)&local_c8[80];
                        v70 = (uint64_t)v68 << 3;
                        v71 = (void *)sub_144d9c140(4, v70);
                        *(ptr_u *)(((char *)(v65)) + 80) = v71;
                        if (v71 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v67 = v68;
                        memcpy(v71, v69, v70);
                        a1 = (struct s_142af8600_0 *)local_e0;
                        v19 = *(uint32_u *)local_d8;
                        *(uint32_u *)(((char *)(v65)) + 76) = v68;
                    }
                }
                *(uint32_u *)&local_c8[76] = 0;
                v72 = *(uint64_u *)&local_c8[80];
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                v23 = *(uint64_u *)&local_c8[104];
            }
            if (v19 == v18) {
                v73 = v18;
                goto continue_b94;
            }
            v73 = v19 + 1;
            for (;;) {
                if (v73 >= v18) {
                    if (v73 == v18) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v73 >> 4) * 2576 + (v73 & 0xf)))) goto continue_b94;
                v73 = v73 + 1;
            }
            v73 = v18;
        continue_b94:
            v24 = (uint64_t)(v73 >> 4) * 2576 + (v73 & 0xf) * 160 + 16;
            v19 = v73;
        } while (v24 != v23);
    }
    v74 = *(uint32_u *)&g_147bd1c8c;
    if (a1->f0x18_32 < v74) {
        v75 = (void *)sub_144d9c140(4, ((uint64_t)v74 << 2) + ((uint64_t)v74 << 4));
        v76 = a1->f0x1c_32;
        if (v76 != 0) {
            memcpy(v75, ((void *)(a1->f0x20_64)), ((uint64_t)v76 << 2) + ((uint64_t)v76 << 4));
        }
        v77 = a1->f0x20_64;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
        a1->f0x20_64 = (uint64_t)v75;
        a1->f0x18_32 = v74;
    }
    v78 = *(uint32_u *)&g_147bd1c88;
    v79 = *(ptr_u *)&g_147bd1c90;
    v80 = v78 << 4;
    if (v80 == 0) {
        v81 = 0;
    } else {
        v81 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v81 >> 4) * 656 + (v81 & 0xf)))) break;
            v82 = v81 + 1;
            if (v80 == v82) {
                v81 = v80;
                break;
            }
            v81 = v82;
        }
    }
    v83 = (uint64_t)(v78 & 0xfffffff) * 656;
    v84 = (uint64_t)(v81 >> 4) * 656 + (v81 & 0xf) * 40;
    if (v84 == v83) {
        return;
    }
    v85 = v83 + 16;
    *(uint64_u *)local_d8 = v85;
    v86 = v84 + 16;
    do {
        sub_142aeaa70(((struct s_141756110_0 *)(local_c8)));
        v87 = ((char *)(v79)) + v86;
        *(uint32_u *)local_c8 = *(uint32_u *)v87;
        *(uint8_t *)&local_c8[4] = *(uint8_t *)(((char *)(v87)) + 8);
        *(uint32_u *)&local_c8[8] = *(uint32_u *)(((char *)(v87)) + 12);
        *(uint8_t *)&local_c8[12] = *(uint8_t *)(((char *)(v87)) + 16);
        *(uint32_u *)&local_c8[16] = *(uint32_u *)(((char *)(v87)) + 20);
        v88 = a1->f0x1c_32;
        if (v88 != a1->f0x18_32) {
            v89 = v88;
            v90 = (void *)a1->f0x20_64;
        } else {
            v91 = (v88 < 2 ? 1 : v88 >> 1) + v88;
            v90 = (void *)sub_144d9c140(4, ((uint64_t)v91 << 2) + ((uint64_t)v91 << 4));
            v92 = a1->f0x1c_32;
            if (v92 != 0) {
                memcpy(v90, ((void *)(a1->f0x20_64)), ((uint64_t)v92 << 2) + ((uint64_t)v92 << 4));
            }
            v93 = a1->f0x20_64;
            if (v93 != 0) {
                sub_144d9c130(v93);
            }
            a1 = (struct s_142af8600_0 *)local_e0;
            v85 = *(uint64_u *)local_d8;
            a1->f0x20_64 = (uint64_t)v90;
            a1->f0x18_32 = v91;
            v89 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v89 + 1;
        v94 = ((char *)(v90)) + (uint64_t)(uint32_t)v89 * 20;
        *(uint32_u *)(((char *)(v94)) + 16) = *(uint32_u *)&local_c8[16];
        *(uint128_u *)v94 = *(uint128_u *)local_c8;
        if (v81 == v80) {
            v95 = v80;
            goto continue_b115;
        }
        v95 = v81 + 1;
        for (;;) {
            if (v95 >= v80) {
                if (v95 == v80) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v95 >> 4) * 656 + (v95 & 0xf)))) goto continue_b115;
            v95 = v95 + 1;
        }
        v95 = v80;
    continue_b115:
        v86 = (uint64_t)(v95 >> 4) * 656 + (v95 & 0xf) * 40 + 16;
        v81 = v95;
    } while (v86 != v85);
    return;
}

void class_1462fb340::sub_142af8f20(uint8_t a2)
{
    this->sub_142af8f30(a2); return;
}

void class_1462fb340::sub_142af8f30(uint8_t a2)
{
    uint32_t v1, v5, v8, v10, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v50, v51, v55, v61, v66, v68, v69, v70, v75;
    struct s_142af8f30_33 *v2;
    uint64_t v3, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v52, v56, v59, v71, v72,
        v73;
    struct s_142af8f30_34 *v4;
    struct s_142af8f30_36 *v6, *v60;
    void *v7, *v12, *v17, *v45, *v47, *v48, *v53, *v57, *v67, *v74;
    uint8_t v9;
    bool v13;
    uint128_t v18, v54;
    uint16_t v58;
    struct s_142af8f30_37 *v62, *v63, *v65;
    struct s_142af8f30_38 *v64;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a2 == 0) {
        sub_142aeb640();
        v1 = this->f0xc_32;
        local_80 = (uint64_t)this;
        if (v1 != 0) {
            v2 = (struct s_142af8f30_33 *)this->f0x10_64;
            v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
            local_78 = v3;
            do {
                v4 = (struct s_142af8f30_34 *)sub_142af9690(v2->f0x0_32);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v4->f0x4_32 = v2->f0x4_32 & 0xfff;
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)(((char *)((void *)v2)) + 32);
                v4->f0x18_64 = v2->f0x30_64;
                v4->f0x34_32 = v2->f0x8_32;
                v4->f0x48_64 = v2->f0x10_64;
                v4->f0x50_8 = v2->f0x3e_8;
                v4->f0x51_8 = v2->f0x3f_8;
                v4->f0x38_64 = v2->f0x18_64;
                v4->f0x58_32 = v2->f0x38_32;
                v4->f0x5c_8 = v2->f0x3c_8;
                v4->f0x5d_8 = v2->f0x3d_8;
                v4->f0x78_8 = v2->f0x40_8;
                v4->f0x90_8 = v2->f0x41_8;
                v5 = v2->f0x4c_32;
                if (v5 == 0) goto continue_b52;
                v6 = (struct s_142af8f30_36 *)v2->f0x50_64;
                local_98 = (uint64_t)v2;
                v7 = ((char *)((void *)v6)) + ((uint64_t)v5 << 3);
                local_70 = (uint64_t)v7;
                do {
                    v8 = v6->f0x0_32;
                    local_90 = (uint64_t)v6;
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = v8 >> 7;
                    local_84 = v10;
                    local_88 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                    for (;;) {
                        v11 = v4->f0x80_32;
                        v12 = (void *)v4->f0x88_64;
                        v13 = v11 == 0;
                        if (v13) {
                            v14 = 0;
                        } else {
                            v15 = v11 - 1;
                            v16 = v15 & v10;
                            for (;;) {
                                v17 = ((char *)(v12)) + (uint64_t)v16 * 208;
                                v18 = *(uint128_t *)v17;
                                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v19 != 0) {
                                    v20 = (uint16_t)v19;
                                    do {
                                        v21 = ctz32(v20);
                                        if (*(uint32_u *)(((char *)(v17)) + 16 + (uint64_t)v21 * 12) != v8) goto continue_142af9108;
                                        v22 = v11 << 4;
                                        v23 = v21 | (v16 << 4);
                                        if (v23 == v22) {
                                            v24 = v22;
                                            goto break_b51;
                                        }
                                        v25 = v23;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) {
                                                v24 = v25;
                                                goto break_b51;
                                            }
                                            v26 = v25 + 1;
                                            v25 = v26;
                                        } while (v22 != v25);
                                        v24 = v22;
                                        goto break_b51;
                                    continue_142af9108:
                                        v27 = (v20 - 1) & v20;
                                        v20 = v27;
                                    } while (v20 != 0);
                                }
                                v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                                if (v28 != 0) break;
                                v16 = (v16 + 1) & v15;
                            }
                            v29 = v4->f0x84_32;
                            if (v29 != v11 * 1392 / 100) {
                                v30 = ctz32(v28);
                                v31 = (v16 << 4) | v30;
                                *(uint8_t *)(((char *)(v17)) + v30) = v9;
                                v4->f0x84_32 = v4->f0x84_32 + 1;
                                v12 = (void *)v4->f0x88_64;
                                v32 = v4->f0x80_32 << 4;
                                if (v31 != v32) {
                                    v24 = v31;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v24 >> 4) * 208 + (v24 & 0xf)))) break;
                                        v33 = v24 + 1;
                                        if (v32 == v33) {
                                            v24 = v32;
                                            break;
                                        }
                                        v24 = v33;
                                    }
                                } else {
                                    v24 = v31;
                                }
                                v34 = (uint64_t)(v24 >> 4) * 208 + (uint64_t)v12 + (uint64_t)(v24 & 0xf) * 12;
                                *(uint32_u *)(v34 + 16) = v6->f0x0_32;
                                *(uint32_u *)(v34 + 20) = 0;
                                *(uint16_u *)(v34 + 24) = 0;
                                break;
                            }
                            v14 = v29;
                        }
                        v35 = v14 << 1;
                        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = ((v40 >> 16) | v40) + 1;
                        v42 = (v41 >> 4) * 208;
                        v43 = sub_144d9c140(16, v42);
                        v4->f0x88_64 = v43;
                        v4->f0x80_32 = (uint32_t)(v41 >> 4);
                        v44 = 0;
                        do {
                            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
                            v44 = v44 + 208;
                        } while (v42 != v44);
                        if (!v13) {
                            v45 = v12;
                            do {
                                v46 = 0;
                                do {
                                    v47 = ((char *)(v45)) + v46;
                                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b34;
                                    v48 = (void *)v4->f0x88_64;
                                    v49 = (uint64_t)v45 + 16 + v46 * 12;
                                    v50 = *(uint32_u *)v49;
                                    v51 = v4->f0x80_32 - 1;
                                    v52 = (v50 >> 7) & v51;
                                    for (;;) {
                                        v53 = ((char *)(v48)) + v52 * 208;
                                        v54 = *(uint128_t *)v53;
                                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                        if (v55 != 0) break;
                                        v52 = ((uint32_t)v52 + 1) & v51;
                                    }
                                    v56 = ctz32(v55);
                                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                                    v57 = ((char *)(v53)) + v56 * 12;
                                    *(uint32_u *)(((char *)(v57)) + 24) = *(uint32_u *)(v49 + 8);
                                    *(uint64_u *)(((char *)(v57)) + 16) = *(uint64_u *)v49;
                                    *(uint8_t *)v47 = 128;
                                continue_b34:
                                    v46 = v46 + 1;
                                } while (v46 != 16);
                                v45 = ((char *)(v45)) + 208;
                            } while ((uint64_t)v45 != (uint64_t)v11 * 208 + (uint64_t)v12);
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                    }
                break_b51:
                    v58 = v6->f0x4_16;
                    v59 = (uint64_t)(v24 >> 4) * 208 + (uint64_t)v12 + (uint64_t)(v24 & 0xf) * 12;
                    *(uint16_u *)(v59 + 20) = v58;
                    *(uint16_u *)(v59 + 22) = v58;
                    *(uint8_t *)(v59 + 24) = (uint8_t)sub_142afa010(v2->f0x0_32, v6->f0x0_32);
                    v60 = ((struct s_140004ce0_32 *)(((char *)((void *)v6)) + 8));
                    *(uint8_t *)(v59 + 25) = v6->f0x6_8;
                    v6 = v60;
                } while (v6 != v7);
            continue_b52:
                v2 = ((struct s_142af8f30_33 *)(((char *)((void *)v2)) + 88));
            } while ((uint64_t)v2 != v3);
        }
        sub_142aeb1e0();
        v61 = this->f0x1c_32;
        if (v61 != 0) {
            v62 = (struct s_142af8f30_37 *)this->f0x20_64;
            v63 = v62;
            do {
                v64 = (struct s_142af8f30_38 *)sub_142afa050(v63->f0x0_32);
                v64->f0x0_8 = v63->f0x4_8;
                v64->f0x4_32 = v63->f0x8_32;
                v64->f0x8_8 = v63->f0xc_8;
                v65 = ((struct s_141756110_0 *)(((char *)((void *)v63)) + 20));
                v64->f0xc_32 = v63->f0x10_32;
                v63 = v65;
            } while ((uint64_t)v63 != (uint64_t)v62 + (uint64_t)v61 * 20);
        }
    } else {
        v66 = *(uint32_u *)&g_147bd1c78;
        v67 = *(ptr_u *)&g_147bd1c80;
        v68 = v66 << 4;
        if (v68 == 0) {
            v69 = 0;
        } else {
            v69 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v69 >> 4) * 2576 + (v69 & 0xf)))) break;
                v70 = v69 + 1;
                if (v68 == v70) {
                    v69 = v68;
                    break;
                }
                v69 = v70;
            }
        }
        v71 = (uint64_t)(v66 & 0xfffffff) * 2576;
        v72 = (uint64_t)(v69 >> 4) * 2576 + (v69 & 0xf) * 160;
        if (v72 == v71) {
            return;
        }
        v73 = v72 + 16;
        do {
            v74 = ((char *)(v67)) + v73;
            sub_142af9500(*(uint32_u *)v74, ((struct s_14086ab10_32 *)(((char *)(v74)) + 8)));
            if (v69 == v68) {
                v75 = v68;
                goto continue_b68;
            }
            v75 = v69 + 1;
            for (;;) {
                if (v75 >= v68) {
                    if (v75 == v68) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v75 >> 4) * 2576 + (v75 & 0xf)))) goto continue_b68;
                v75 = v75 + 1;
            }
            v75 = v68;
        continue_b68:
            v73 = (uint64_t)(v75 >> 4) * 2576 + (v75 & 0xf) * 160 + 16;
            v69 = v75;
        } while (v73 != v71 + 16);
    }
    return;
}

void sub_142af9500(uint32_t a1, struct s_142af9500_1 *a2)
{
    struct s_142af9500_33 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142af9500_33 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2->f0x4_32;
    if (((uint8_t)v2 & 2) != 0) {
        if ((uint8_t)sub_14040f010(a1) == 0) {
            sub_140410be0(a1, 1, 2, 0, 0);
        }
    }
    sub_142afa5b0(a1, v1->f0x10_32, v2, 2, 8);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 4, 9);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 10, 10);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 11, 7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a2->f0x20_32;
    sub_142afa5b0(a1, v1->f0x10_32, v3, 5, 2);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 1, 12);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 2, 14);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 3, 13);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 4, 15);
    return;
}

void *sub_142af9690(uint32_t a1)
{
    uint64_t v1, v17, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48,
        v57, v70, v79, v80, v81, v82, v83, v84, v85, v86, v88, v92, v95, v98, v102, v107, v124;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v34, v52, v56, v59, v60, v65, v67, v74, v75, v78, v89, v96, v97, v101, v106;
    uint8_t v3, v53;
    void *v4, *v9, *v46, *v47, *v49, *v50, *v51, *v54, *v55, *v61, *v63, *v64, *v66, *v68, *v69, *v71,
        *v72, *v73, *v76, *v77, *v87, *v90, *v91, *v93, *v94, *v99, *v103, *v104, *v105, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123;
    bool v5;
    uint128_t v10, v58, v100;
    v256_t v62;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_147bd1c78;
    v2 = a1 >> 7;
    local_c4 = v2;
    local_c0 = a1;
    v3 = (uint8_t)a1 & 0x7f;
    local_c8 = ((uint64_t)a1 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = *(ptr_u *)&g_147bd1c80;
        v5 = (uint32_t)v1 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v7 = v2;
            for (;;) {
                v8 = v7 & (uint32_t)(v1 - 1);
                v9 = ((char *)(v4)) + (uint64_t)v8 * 2576;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 160) != a1) goto continue_142af974f;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                            v17 = v16 >> 4;
                            return ((char *)(v4)) + v17 * 2576 + ((uint32_t)((uint64_t)(v16 & 0xf) * 5) << 5) + 24;
                        }
                        v18 = v15;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 2576 + (v18 & 0xf)))) {
                                v16 = v18;
                                v17 = v16 >> 4;
                                return ((char *)(v4)) + v17 * 2576 + ((uint32_t)((uint64_t)(v16 & 0xf) * 5) << 5) + 24;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v14 != v18);
                        v16 = v14;
                        v17 = v16 >> 4;
                        return ((char *)(v4)) + v17 * 2576 + ((uint32_t)((uint64_t)(v16 & 0xf) * 5) << 5) + 24;
                    continue_142af974f:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v7 = v8 + 1;
            }
            v22 = *(uint32_u *)&g_147bd1c7c;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                v25 = (v8 << 4) | v23;
                *(uint8_t *)(((char *)(v9)) + v23) = v3;
                *(uint32_u *)&g_147bd1c7c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v27 >> 4) * 2576 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b104;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b104:
                v29 = v26 & 0xf;
                v17 = v26 >> 4;
                v30 = v29 * 160 + (v17 * 2576 + (uint64_t)v4);
                *(uint32_u *)(v30 + 16) = a1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v32 = *(uint64_u *)v31;
                if (v32 == 0) {
                    *(uint32_u *)(v30 + 24) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(uint64_u *)v31;
                }
                if (v32 == 0) {
                    *(uint32_u *)(v30 + 28) = 0;
                }
                *(uint64_u *)(v30 + 48) = 0;
                *(uint128_u *)(v30 + 32) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(uint64_u *)v31;
                }
                if (v32 == 0) {
                    *(uint32_u *)(v30 + 56) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(uint64_u *)v31;
                }
                if (v32 == 0) {
                    *(uint32_u *)(v30 + 60) = 0;
                }
                *(uint128_u *)(v30 + 64) = 0;
                sub_142aeac10(((struct s_140038110_0 *)(v30 + 80)));
                sub_142aeac10(((struct s_140038110_0 *)(v30 + 96)));
                *(uint32_u *)(v30 + 112) = 0;
                *(uint16_u *)(v30 + 116) = 0;
                *(uint32_u *)(v30 + 120) = 0;
                *(uint128_u *)(v30 + 128) = 0;
                *(uint8_t *)(v30 + 144) = 0;
                *(uint128_u *)(v30 + 152) = 0;
                *(uint8_t *)(v30 + 168) = 0;
                v33 = v29;
                break;
            }
            v6 = v22;
        }
        v34 = v6 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = v40 >> 4;
        v42 = v41 * 2576;
        v43 = sub_144d9c140(16, v42);
        *(uint64_u *)&g_147bd1c80 = v43;
        *(uint32_u *)&g_147bd1c78 = (uint32_t)(v40 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
            v44 = v44 + 2576;
        } while (v42 != v44);
        local_a0 = (uint64_t)v4;
        if (!v5) {
            v45 = (uint64_t)(uint32_t)v1 * 2576 + (uint64_t)v4;
            local_98 = v45;
            v46 = v4;
            do {
                v47 = ((char *)(v46)) + 16;
                local_b8 = (uint64_t)v46;
                local_90 = (uint64_t)v47;
                v48 = 0;
                do {
                    local_b0 = v48;
                    v49 = ((char *)(v46)) + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b16;
                    v50 = ((char *)(v47)) + v48 * 160;
                    v51 = ((char *)(v50)) + 16;
                    v52 = *(uint32_u *)v50;
                    local_80 = (uint64_t)v51;
                    v53 = (uint8_t)v52 & 0x7f;
                    local_bc = ((uint64_t)v52 & 0xffffffffffffff00) | v53;
                    v54 = ((char *)(v50)) + 136;
                    v55 = ((char *)(v50)) + 140;
                    local_88 = (uint64_t)v54;
                    local_a8 = (uint64_t)v55;
                    v56 = (uint32_t)(v41 - 1) & (v52 >> 7);
                    do {
                        v57 = *(uint64_u *)&g_147bd1c80 + (uint64_t)v56 * 2576;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 == 0) goto continue_b81;
                        v60 = ctz32(v59);
                        local_cc = v59;
                        *(uint8_t *)(v57 + v60) = v53;
                        v61 = (void *)(v57 + v60 * 160);
                        *(uint32_u *)(((char *)(v61)) + 16) = *(uint32_u *)v50;
                        *(uint32_u *)(((char *)(v61)) + 24) = *(uint32_u *)(((char *)(v50)) + 8);
                        *(uint32_u *)(((char *)(v61)) + 28) = *(uint32_u *)(((char *)(v50)) + 12);
                        *(uint128_u *)(((char *)(v61)) + 32) = *(uint128_u *)v51;
                        *(uint64_u *)(((char *)(v61)) + 48) = *(uint64_u *)(((char *)(v50)) + 32);
                        *(uint32_u *)(((char *)(v61)) + 56) = *(uint32_u *)(((char *)(v50)) + 40);
                        *(uint32_u *)(((char *)(v61)) + 60) = *(uint32_u *)(((char *)(v50)) + 44);
                        v62 = *(v256_u *)(((char *)(v50)) + 76);
                        *(v256_u *)(((char *)(v61)) + 64) = *(v256_u *)(((char *)(v50)) + 48);
                        *(v256_u *)(((char *)(v61)) + 92) = v62;
                        v63 = ((char *)(v61)) + 128;
                        *(uint128_u *)v63 = 0;
                        v64 = ((char *)(v50)) + 116;
                        v65 = *(uint32_u *)v64;
                        v66 = ((char *)(v50)) + 112;
                        v67 = *(uint32_u *)v66;
                        if (((v67 != 0) | (v65 == 0)) != 1) {
                            v68 = (void *)sub_144d9c140(16, (uint64_t)v65 << 4);
                            v69 = ((char *)(v61)) + 136;
                            *(ptr_u *)v69 = v68;
                            if (v68 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v63 = v65;
                            memcpy(v68, ((void *)(*(uint64_u *)(((char *)(v50)) + 120))), (uint64_t)*(uint32_u *)v64 << 4);
                            v70 = *(uint64_u *)v69;
                            *(uint64_u *)v63 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = 0;
                            if (v70 != 0) {
                                sub_144d9c130(v70);
                            }
                        } else {
                            *(uint32_u *)v63 = v67;
                            *(uint32_u *)(((char *)(v61)) + 132) = v65;
                            *(uint32_u *)v64 = 0;
                        }
                        v71 = ((char *)(v61)) + 136;
                        *(uint64_u *)v71 = 0;
                        v72 = ((char *)(v50)) + 120;
                        *(uint64_u *)v71 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = 0;
                        *(uint32_u *)v66 = 0;
                        *(uint8_t *)(((char *)(v61)) + 144) = *(uint8_t *)(((char *)(v50)) + 128);
                        v73 = ((char *)(v61)) + 152;
                        *(uint128_u *)v73 = 0;
                        v74 = *(uint32_u *)v55;
                        v75 = *(uint32_u *)v54;
                        if ((((v75 & 0xfffffff) == 0) & (v74 != 0)) != 1) {
                            *(uint32_u *)v73 = v75;
                            *(uint32_u *)(((char *)(v61)) + 156) = v74;
                            *(uint32_u *)v55 = 0;
                            v76 = ((char *)(v50)) + 144;
                            *(uint64_u *)(((char *)(v61)) + 160) = *(uint64_u *)v76;
                            *(uint64_u *)v76 = 0;
                            v77 = v54;
                        } else {
                            if (v74 < 14) {
                                v78 = 1;
                            } else {
                                v79 = mulhi_u64((uint64_t)v74 * 100 + 86, 0x2f149902f149903) - 1;
                                v80 = (v79 >> 1) | v79;
                                v81 = (v80 >> 2) | v80;
                                v82 = (v81 >> 4) | v81;
                                v83 = (v82 >> 8) | v82;
                                v84 = (v83 >> 16) | v83;
                                v78 = (((v84 >> 32) | v84) + 1) >> 4;
                            }
                            v85 = (uint64_t)v78 * 208;
                            v86 = sub_144d9c140(16, v85);
                            v87 = ((char *)(v61)) + 160;
                            *(uint64_u *)v87 = v86;
                            if (v86 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v73 = v78;
                            v88 = 0;
                            do {
                                *(uint64_u *)(v86 + v88) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v86 + v88))) + 8) = 0x8080808080808080;
                                v88 = v88 + 208;
                            } while (v85 != v88);
                            v89 = *(uint32_u *)v54;
                            if (v89 != 0) {
                                v90 = *(ptr_u *)(((char *)(v50)) + 144);
                                v91 = v90;
                                do {
                                    v92 = 0;
                                    do {
                                        v93 = ((char *)(v91)) + v92;
                                        if (sub_overflow_s8(0, *(uint8_t *)v93)) goto continue_b36;
                                        v94 = *(ptr_u *)v87;
                                        v95 = (uint64_t)v91 + 16 + v92 * 12;
                                        v96 = *(uint32_u *)v95;
                                        v97 = *(uint32_u *)v73 - 1;
                                        v98 = (v96 >> 7) & v97;
                                        for (;;) {
                                            v99 = ((char *)(v94)) + v98 * 208;
                                            v100 = *(uint128_t *)v99;
                                            v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                                            if (v101 != 0) break;
                                            v98 = ((uint32_t)v98 + 1) & v97;
                                        }
                                        v102 = ctz32(v101);
                                        *(uint8_t *)(((char *)(v99)) + v102) = (uint8_t)v96 & 0x7f;
                                        v103 = ((char *)(v99)) + v102 * 12;
                                        *(uint32_u *)(((char *)(v103)) + 24) = *(uint32_u *)(v95 + 8);
                                        *(uint64_u *)(((char *)(v103)) + 16) = *(uint64_u *)v95;
                                        *(uint8_t *)v93 = 128;
                                    continue_b36:
                                        v92 = v92 + 1;
                                    } while (v92 != 16);
                                    v91 = ((char *)(v91)) + 208;
                                } while ((uint64_t)v91 != (uint64_t)v89 * 208 + (uint64_t)v90);
                            }
                            *(uint32_u *)(((char *)(v61)) + 156) = *(uint32_u *)v55;
                            v77 = v55;
                        }
                        *(uint32_u *)v77 = 0;
                        *(uint8_t *)(((char *)(v61)) + 168) = *(uint8_t *)(((char *)(v50)) + 152);
                        *(uint8_t *)v49 = 128;
                        v104 = ((char *)(v50)) + 144;
                        v105 = *(ptr_u *)v104;
                        v106 = *(uint32_u *)v54;
                        if (v106 != 0) {
                            v107 = 0;
                            do {
                                v108 = ((char *)(v105)) + v107;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = ((char *)(v108)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = ((char *)(v108)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = ((char *)(v108)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = ((char *)(v108)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = ((char *)(v108)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = ((char *)(v108)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = ((char *)(v108)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = ((char *)(v108)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = ((char *)(v108)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = ((char *)(v108)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = ((char *)(v108)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = ((char *)(v108)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v121 = ((char *)(v108)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v122 = ((char *)(v108)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                    *(uint8_t *)v122 = 128;
                                }
                                v123 = ((char *)(v108)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                    *(uint8_t *)v123 = 128;
                                }
                                v107 = v107 + 208;
                            } while ((uint64_t)v106 * 208 != v107);
                            v105 = *(ptr_u *)v104;
                        }
                        *(uint32_u *)v55 = 0;
                        if (v105 != NULL) {
                            sub_144d9c130(((uint64_t)(v105)));
                        }
                        *(uint32_u *)v54 = 0;
                        *(uint64_u *)v104 = 0;
                        *(uint32_u *)v64 = 0;
                        v124 = *(uint64_u *)v72;
                        if (v124 != 0) {
                            sub_144d9c130(v124);
                        }
                        *(uint32_u *)v66 = 0;
                        *(uint64_u *)v72 = 0;
                        v41 = *(uint32_u *)&g_147bd1c78;
                    continue_b81:
                        v56 = (v56 + 1) & (uint32_t)(v41 - 1);
                    } while ((uint16_t)v59 == 0);
                continue_b16:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = ((char *)(v46)) + 2576;
            } while ((uint64_t)v46 != v45);
        }
        if (v4 == NULL) {
            v1 = (uint32_t)v41;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v1 = *(uint32_u *)&g_147bd1c78;
        }
    }
    return ((char *)(v4)) + v17 * 2576 + ((uint32_t)(v33 * 5) << 5) + 24;
}

int8_t sub_142afa010(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142afa010_32 *v2;

    v1 = ((uint64_t)(sub_142afa460(a1, a2)));
    if (v1 != 0) {
        v2 = (struct s_142afa010_32 *)sub_142afa550(a1, a2);
        if (v2 != NULL) {
            return *(uint16_u *)v1 >= v2->f0x10_16;
        }
    }
    return 0;
}

void *sub_142afa050(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v30, v45, v46, v50, v55, v57;
    void *v3, *v8, *v40, *v42, *v43, *v48, *v52, *v53, *v54, *v56, *v58, *v59, *v61;
    uint128_t v9, v49;
    uint64_t v16, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47, v51, v60;

    v1 = (uint8_t)a1 & 0x7f;
    for (;;) {
        v2 = *(uint32_u *)&g_147bd1c88;
        v3 = *(ptr_u *)&g_147bd1c90;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) != a1) goto continue_142afa105;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            return ((char *)(v3)) + v16 * 656 + (uint64_t)(v15 & 0xf) * 40 + 24;
                        }
                        v17 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 656 + (v17 & 0xf)))) {
                                v15 = v17;
                                v16 = v15 >> 4;
                                return ((char *)(v3)) + v16 * 656 + (uint64_t)(v15 & 0xf) * 40 + 24;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v13 != v17);
                        v15 = v13;
                        v16 = v15 >> 4;
                        return ((char *)(v3)) + v16 * 656 + (uint64_t)(v15 & 0xf) * 40 + 24;
                    continue_142afa105:
                        v19 = (v11 - 1) & v11;
                        v11 = v19;
                    } while (v11 != 0);
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v6 = v7 + 1;
            }
            v21 = *(uint32_u *)&g_147bd1c8c;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = v2 << 4;
                v24 = (v7 << 4) | v22;
                *(uint8_t *)(((char *)(v8)) + v22) = v1;
                *(uint32_u *)&g_147bd1c8c = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v26 >> 4) * 656 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b45;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b45:
                v28 = v25 & 0xf;
                v16 = v25 >> 4;
                v29 = v16 * 656 + (uint64_t)v3 + v28 * 40;
                *(uint32_u *)(v29 + 16) = a1;
                *(uint8_t *)(v29 + 24) = 0;
                *(uint32_u *)(v29 + 28) = 0;
                *(uint8_t *)(v29 + 32) = 0;
                *(uint128_u *)(v29 + 36) = 0;
                *(uint32_u *)(v29 + 52) = 0;
                break;
            }
            v4 = v21;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 656;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_147bd1c90 = v38;
        *(uint32_u *)&g_147bd1c88 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 656;
        } while (v37 != v39);
        if (v5 != 0) {
            v40 = v3;
            do {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b26;
                    v43 = *(ptr_u *)&g_147bd1c90;
                    v44 = (uint64_t)v40 + 16 + v41 * 40;
                    v45 = *(uint32_u *)v44;
                    v46 = *(uint32_u *)&g_147bd1c88 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = ((char *)(v43)) + v47 * 656;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v45 & 0x7f;
                    v52 = ((char *)(v48)) + v51 * 40;
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v44;
                    *(uint128_u *)(((char *)(v52)) + 24) = *(uint128_u *)(v44 + 8);
                    v53 = ((char *)(v52)) + 40;
                    *(uint128_u *)v53 = 0;
                    v54 = (void *)(v44 + 28);
                    v55 = *(uint32_u *)v54;
                    v56 = (void *)(v44 + 24);
                    v57 = *(uint32_u *)v56;
                    if (((v57 != 0) | (v55 == 0)) != 1) {
                        v58 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
                        v59 = ((char *)(v52)) + 48;
                        *(ptr_u *)v59 = v58;
                        if (v58 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v53 = v55;
                        memcpy(v58, ((void *)(*(uint64_u *)(v44 + 32))), (uint64_t)*(uint32_u *)v54 << 2);
                        v60 = *(uint64_u *)v59;
                        *(uint64_u *)v53 = *(uint64_u *)v56;
                        *(uint64_u *)v56 = 0;
                        if (v60 != 0) {
                            sub_144d9c130(v60);
                        }
                    } else {
                        *(uint32_u *)v53 = v57;
                        *(uint32_u *)(((char *)(v52)) + 44) = v55;
                        *(uint32_u *)v54 = 0;
                    }
                    v61 = ((char *)(v52)) + 48;
                    *(uint64_u *)v61 = 0;
                    *(uint64_u *)v61 = *(uint64_u *)(v44 + 32);
                    *(uint8_t *)v42 = 128;
                    *(uint128_u *)v56 = 0;
                continue_b26:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 656;
            } while ((uint64_t)v40 != (uint64_t)v5 * 656 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return ((char *)(v3)) + v16 * 656 + v28 * 40 + 24;
}

void *sub_142afa460(uint32_t a1, uint32_t a2)
{
    struct s_142afa460_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    v1 = (struct s_142afa460_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x88_64;
        } else {
            v5 = (void *)v1->f0x88_64;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v5)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) == a2) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v2 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4;
    }
    return (void *)v2;
}

void *sub_142afa550(uint32_t a1, uint32_t a2)
{
    struct s_142afa550_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142afa550_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 9;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 36;
            v4 = v4 - 36;
        } while (v4 != 0);
    }
    return NULL;
}

uint64_t sub_142afa5a0(uint32_t a1)
{
    return sub_142af84b0(a1);
}

uint64_t sub_142afa5b0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    bool v2;

    v1 = a5;
    v2 = (((uint32_t)1 << (a4 & 0x1f)) & a3) != 0;
    if (v2 ^ ((a2 >> (v1 & 0x1f)) & 1)) {
        return sub_142afa5e0(a1, v1, v2);
    }
    return a2;
}

uint64_t sub_142afa5e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        return sub_142f6bdb0(a1, a2);
    }
    return ((uint64_t)(sub_142f6bd70(a1, a2)));
}

uint64_t sub_142afa5f0(uint32_t a1)
{
    return ((uint64_t)(sub_142af9690(a1)));
}

uint64_t sub_142afa600(uint32_t a1)
{
    return sub_142af8520(a1);
}

uint64_t sub_142afa610(uint32_t a1)
{
    return ((uint64_t)(sub_142afa050(a1)));
}

void sub_142afa620(void)
{
    uint64_t v1, v2, v3, v4;

    sub_142aeb640();
    v1 = *(uint64_u *)&g_147bd1c80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bd1c80 = 0;
    *(uint32_u *)&g_147bd1c78 = 0;
    sub_142aeb1e0();
    v2 = *(uint64_u *)&g_147bd1c90;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bd1c90 = 0;
    *(uint32_u *)&g_147bd1c88 = 0;
    *(uint32_u *)&g_147bd1c98 = 0;
    *(uint32_u *)&g_147bd1c5c = 0;
    v3 = *(uint64_u *)&g_147bd1c60;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147bd1c60 = 0;
    *(uint32_u *)&g_147bd1c58 = 0;
    *(uint32_u *)&g_147bd1c6c = 0;
    v4 = *(uint64_u *)&g_147bd1c70;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bd1c70 = 0;
    *(uint32_u *)&g_147bd1c68 = 0;
    return;
}

void sub_142afa6e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_142afa720(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2));
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afa750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    int32_t v3;
    struct class_1462b03e0 *v5;
    uint8_t local_d0[176];

    if ((uint8_t)sub_142afa820(a1, a2) == (uint8_t)a3) {
        return;
    }
    sub_142afa850(a1, a2, (uint8_t)a3);
    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 4;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)(uint8_t)a3);
    if (a2 != 6) {
        v2 = a2;
    } else {
        v3 = *(uint32_u *)&g_147bd1c9c;
        if ((uint8_t)a3 == 0) {
            v4 = (v3 > 1 ? v3 : 1) - 1;
        } else {
            v4 = v3 + 1;
        }
        *(uint32_u *)&g_147bd1c9c = v4;
        v2 = 6;
    }
    ((struct class_146257490 *)((struct class_146257490 *)local_d0))->ctor(a1, v2, (uint8_t)a3, a4);
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5->vt->vf1(v5, local_d0, 0, a3);
    class_146209880__dtor((struct class_146209880 *)local_d0);
    return;
}

int8_t sub_142afa820(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 4);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afa850(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 1;
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140410be0(a1, a3, 2, 0, 0);
        return;
    case 1:
        v2 = 8;
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        return;
    case 3:
        v2 = 9;
        break;
    case 9:
        v2 = 10;
        break;
    case 10:
        v2 = 7;
        break;
    default:
        __unreachable();
    }
    sub_142afa5e0(a1, v2, a3); return;
}

void sub_142afa8b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afa8b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afa8b0_32 *)sub_142afa5f0(a1);
    v2 = a2 - 6;
    if (v2 > 4) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1->f0x8_32 = a3;
        break;
    case 1:
        break;
    case 2:
        v1->f0xc_32 = a3;
        break;
    case 3:
        v1->f0x10_32 = a3;
        break;
    case 4:
        v1->f0x14_32 = a3;
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_142afa900(uint32_t a1, uint32_t a2)
{
    struct s_142afa900_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142afa900_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2 - 6;
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1->f0x8_32;
        break;
    case 1:
        v3 = 0;
        break;
    case 2:
        v3 = v1->f0xc_32;
        break;
    case 3:
        v3 = v1->f0x10_32;
        break;
    case 4:
        v3 = v1->f0x14_32;
        break;
    default:
        __unreachable();
    }
    return v3;
}

int8_t sub_142afa950(void)
{
    return *(int32_u *)&g_147bd1c9c > 0;
}

void sub_142afa960(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    v2 = a2 - 1;
    if (v2 > 4) {
        return;
    }
    sub_142afa5e0(a1, *(uint32_u *)(g_14632f438 + ((uint64_t)v2 << 2)), a3); return;
}

int8_t sub_142afa9d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 32);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afaa00(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 36;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_142afaa40(uint32_t a1, uint32_t a2)
{
    struct s_142afaa40_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142afaa40_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x24_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afaa70(uint32_t a1)
{
    struct s_142afaa70_32 *v1;

    v1 = (struct s_142afaa70_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
    }
    return;
}

void sub_142afaa90(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + 52;
    if (*(uint32_u *)v1 != a2) {
        *(uint32_u *)v1 = a2;
    }
    return;
}

int32_t sub_142afaab0(uint32_t a1)
{
    struct s_142afaab0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afaab0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_32;
    }
    return v2;
}

void *sub_142afaad0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_142afa5f0(a1);
    if (a2 == 1) {
        v2 = v1 + 72;
    } else if (a2 != 0) {
        v2 = 0;
    } else {
        v2 = v1 + 56;
    }
    return (void *)v2;
}

int8_t sub_142afab00(uint32_t a1, uint32_t a2, struct s_142afab00_2 *a3)
{
    struct s_142afab00_32 *v1;

    v1 = (struct s_142afab00_32 *)sub_142afaad0(a1, a2);
    if (v1 != NULL) {
        a3->f0x0_64 = v1->f0x0_64;
        a3->f0x8_8 = v1->f0x8_8;
        a3->f0x9_8 = v1->f0x9_8;
    }
    return v1 != NULL;
}

int8_t sub_142afab30(uint32_t a1, uint32_t a2, struct s_142afab30_2 *a3)
{
    struct s_142afab30_32 *v1;

    v1 = (struct s_142afab30_32 *)sub_142afaad0(a1, a2);
    if (v1 != NULL) {
        v1->f0x0_64 = a3->f0x0_64;
        v1->f0x8_8 = a3->f0x8_8;
        v1->f0x9_8 = a3->f0x9_8;
    }
    return v1 != NULL;
}

int8_t sub_142afab60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_142afab60_32 *v2;
    uint32_t v3, v6, v7;
    void *v5, *v8, *v12;
    v256_t v9, v10, v11;
    uint8_t local_78[80];

    v1 = sub_142afacf0(a1, a2);
    if (v1 != 0) {
        return v1 == 0;
    }
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[8] = 0;
    sub_142aeac10(((struct s_140038110_0 *)(&local_78[40])));
    sub_142aeac10(((struct s_140038110_0 *)(&local_78[56])));
    *(uint8_t *)&local_78[72] = 0;
    *(uint32_u *)local_78 = a1;
    *(uint32_u *)&local_78[4] = a2;
    v2 = (struct s_142afab60_32 *)sub_142ace480(a1);
    if (v2 != NULL) {
        *(uint128_u *)&local_78[8] = *(uint128_u *)(((char *)((void *)v2)) + 8);
        *(uint64_u *)&local_78[24] = v2->f0x18_64;
        *(uint32_u *)&local_78[32] = v2->f0x34_32;
        *(uint64_u *)&local_78[56] = v2->f0x48_64;
        *(uint8_t *)&local_78[64] = v2->f0x50_8;
        *(uint8_t *)&local_78[65] = v2->f0x51_8;
        *(uint64_u *)&local_78[40] = v2->f0x38_64;
        *(uint8_t *)&local_78[48] = v2->f0x40_8;
        *(uint8_t *)&local_78[49] = v2->f0x41_8;
        *(uint8_t *)&local_78[72] = v2->f0x78_8;
    }
    v3 = *(uint32_u *)&g_147bd1c6c;
    if (v3 != *(uint32_u *)&g_147bd1c68) {
        v4 = v3;
        v5 = *(ptr_u *)&g_147bd1c70;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
        v7 = *(uint32_u *)&g_147bd1c6c;
        v8 = *(ptr_u *)&g_147bd1c70;
        if (v7 != 0) {
            memcpy(v5, v8, ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6));
        }
        if (v8 == NULL) {
            v4 = v7;
        } else {
            sub_144d9c130(((uint64_t)(v8)));
            v4 = *(uint32_u *)&g_147bd1c6c;
        }
        *(ptr_u *)&g_147bd1c70 = v5;
        *(uint32_u *)&g_147bd1c68 = v6;
    }
    v9 = *(v256_u *)local_78;
    v10 = *(v256_u *)&local_78[32];
    v11 = *(v256_u *)&local_78[48];
    *(uint32_u *)&g_147bd1c6c = v4 + 1;
    v12 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 80;
    *(v256_u *)(((char *)(v12)) + 48) = v11;
    *(v256_u *)(((char *)(v12)) + 32) = v10;
    *(v256_u *)v12 = v9;
    return v1 == 0;
}

uint64_t sub_142afacf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd1c6c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd1c70;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    do {
        if (*(uint32_u *)v2 == a1 && *(uint32_u *)(((char *)(v2)) + 4) == a2) {
            return (uint64_t)v2;
        }
        v2 = ((char *)(v2)) + 80;
        v3 = v3 - 80;
    } while (v3 != 0);
    return 0;
}

int8_t sub_142afad30(uint32_t a1, uint32_t a2)
{
    struct s_142afad30_32 *v1, *v2;

    v1 = (struct s_142afad30_32 *)sub_142afacf0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_142afad30_32 *)sub_142afa5f0(a1);
        *(uint128_u *)(((char *)((void *)v2)) + 8) = *(uint128_u *)(((char *)((void *)v1)) + 8);
        v2->f0x18_64 = v1->f0x18_64;
        v2->f0x34_32 = v1->f0x20_32;
        v2->f0x48_64 = v1->f0x38_64;
        v2->f0x50_8 = v1->f0x40_8;
        v2->f0x51_8 = v1->f0x41_8;
        v2->f0x38_64 = v1->f0x28_64;
        v2->f0x40_8 = v1->f0x30_8;
        v2->f0x41_8 = v1->f0x31_8;
        v2->f0x78_8 = v1->f0x48_8;
    }
    return v1 != NULL;
}

int8_t sub_142afada0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    uint8_t v2;
    void *v3, *v4, *v7;
    uint64_t v5;

    v1 = *(uint32_u *)&g_147bd1c6c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147bd1c70;
        v4 = v3;
        v5 = (uint64_t)v1 * 80 + (uint64_t)v3;
        v6 = v1;
        v2 = 0;
        do {
            if (*(uint32_u *)v4 != a1 || *(uint32_u *)(((char *)(v4)) + 4) != a2) {
                v4 = ((char *)(v4)) + 80;
            } else {
                v7 = ((char *)(v4)) + 80;
                memmove(v4, v7, v5 - (uint64_t)v7);
                v8 = v6 - 1;
                *(uint32_u *)&g_147bd1c6c = v8;
                v6 = v8;
                v2 = 1;
            }
            v5 = (uint64_t)v6 * 80 + (uint64_t)v3;
        } while ((uint64_t)v4 != v5);
    }
    return v2 & 1;
}

void sub_142afae30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afae30_32 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_c0[168];

    v1 = (struct s_142afae30_32 *)sub_142afa5f0(a1);
    if (v1->f0x28_32 != a2 || v1->f0x2c_32 != a3) {
        v1->f0x28_32 = a2;
        v1->f0x2c_32 = a3;
        ((struct class_146257900 *)((struct class_146257900 *)local_c0))->ctor(2, a1);
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, local_c0, 0);
        class_146209880__dtor((struct class_146209880 *)local_c0);
    }
    return;
}

void sub_142afaea0(uint32_t a1, uint32_t a2)
{
    struct s_142afaea0_32 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_b8[168];

    v1 = (struct s_142afaea0_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        if (v1->f0x28_32 == a2) {
            v1->f0x28_64 = 0;
            ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(2, a1);
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v2->vt->vf1(v2, local_b8, 0);
            class_146209880__dtor((struct class_146209880 *)local_b8);
        }
    }
    return;
}

void sub_142afaf00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_1462b03e0 *v4;
    uint8_t local_b8[168];

    v1 = sub_142afa5f0(a1) + 48;
    v2 = *(uint32_u *)v1;
    v3 = a2 | v2;
    if (v3 != v2) {
        *(uint32_u *)v1 = v3;
        ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(1, a1);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_b8, 0);
        class_146209880__dtor((struct class_146209880 *)local_b8);
    }
    return;
}

void sub_142afaf60(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_1462b03e0 *v4;
    uint8_t local_b8[168];

    v1 = sub_142afa5f0(a1) + 48;
    v2 = *(uint32_u *)v1;
    v3 = ~a2 & v2;
    if (v3 != v2) {
        *(uint32_u *)v1 = v3;
        ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(1, a1);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_b8, 0);
        class_146209880__dtor((struct class_146209880 *)local_b8);
    }
    return;
}

void sub_142afafc0(uint32_t a1, struct s_142afafc0_1 *a2)
{
    uint32_t v1;
    struct s_142afafc0_32 *v2;

    a2->f0x0_64 = 0;
    v1 = *(uint32_u *)&g_147bd1c98;
    a2->f0x8_32 = v1;
    v2 = (struct s_142afafc0_32 *)sub_142ace480(a1);
    if (v2 != NULL) {
        a2->f0x0_32 = v2->f0x28_32;
        a2->f0x4_32 = v2->f0x2c_32;
        a2->f0x8_32 = v1 | v2->f0x30_32;
    }
    return;
}

void sub_142afb000(uint32_t a1, uint32_t a2)
{
    struct s_142afb000_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_142afb000_34 *v4;
    struct class_1462b03e0 *v5;
    uint8_t local_d8[176];

    if ((uint8_t)sub_142afb0a0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_142afb000_32 *)sub_142afb0d0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142afa5f0(a1) + 88;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = (struct s_142afb000_34 *)sub_142afb0d0(a1, v3);
        if (v4 != NULL) {
            if (v4->f0xc_8 > v1->f0xc_8) {
                return;
            }
        }
    }
    *(uint32_u *)v2 = a2;
    ((struct class_146257d70 *)((struct class_146257d70 *)local_d8))->ctor(a1, a2, v3);
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5->vt->vf1(v5, local_d8, 0, v3);
    class_146209880__dtor((struct class_146209880 *)local_d8);
    return;
}

int8_t sub_142afb0a0(uint32_t a1, uint32_t a2)
{
    struct s_142afb0a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb0a0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x58_32 == a2;
    }
    return v2;
}

void *sub_142afb0d0(uint32_t a1, uint32_t a2)
{
    struct s_142afb0d0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142afb0d0_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xa8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0xa0_64;
        v4 = (uint32_t)v2 << 4;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_142afb110(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_c0[176];

    if ((uint8_t)sub_142afb0a0(a1, 0) == 0) {
        v1 = sub_142afa5f0(a1) + 88;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = 0;
        ((struct class_146257d70 *)((struct class_146257d70 *)local_c0))->ctor(a1, 0, v2);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3->vt->vf1(v3, local_c0, 0, v2);
        class_146209880__dtor((struct class_146209880 *)local_c0);
    }
    return;
}

int8_t sub_142afb170(uint32_t a1, uint32_t a2)
{
    struct s_142afb170_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_142afb170_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v2 = v1->f0x58_32;
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_142afb0d0(a1, v2)));
            if (v3 != 0) {
                v4 = *(uint32_u *)(v3 + ((uint64_t)(a2 >> 5) << 2) + 8);
                return (v4 >> (a2 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

void sub_142afb1c0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_142afb200(a1, a2) >= a3) {
        return;
    }
    v1 = sub_142afa5f0(a1);
    if (a2 == 1) {
        *(uint8_t *)(v1 + 93) = a3;
    } else if (a2 == 0) {
        *(uint8_t *)(v1 + 92) = a3;
    }
    return;
}

int8_t sub_142afb200(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        return 0;
    }
    if (a2 == 1) {
        return *(uint8_t *)(v1 + 93);
    }
    if (a2 == 0) {
        return *(uint8_t *)(v1 + 92);
    }
    return 0;
}

void sub_142afb230(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + 96;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << (a2 & 0x1f));
    return;
}

int8_t sub_142afb250(uint32_t a1, uint32_t a2)
{
    struct s_142afb250_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142afb250_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afb280(uint32_t a1, uint8_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 96) = -(uint32_t)a2;
    return;
}

void sub_142afb2a0(uint32_t a1, void *a2)
{
    struct s_142afb2a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_142afb2a0_32 *)sub_142afa5f0(a1);
    v2 = v1->f0x6c_32;
    if (v2 != v1->f0x68_32) {
        v3 = v2;
        v4 = (void *)v1->f0x70_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(16, (uint64_t)v5 << 4);
        v6 = v1->f0x6c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(v1->f0x70_64)), (uint64_t)v6 << 4);
        }
        v7 = v1->f0x70_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x70_64 = (uint64_t)v4;
        v1->f0x68_32 = v5;
        v3 = v1->f0x6c_32;
    }
    v1->f0x6c_32 = v3 + 1;
    *(uint128_t *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_t *)a2;
    return;
}

int32_t sub_142afb340(uint32_t a1)
{
    struct s_142afb340_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb340_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x6c_32;
    }
    return v2;
}

int8_t sub_142afb360(uint32_t a1, uint32_t a2, struct s_142afb360_2 *a3)
{
    struct s_142afb360_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_142afb360_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        if (v1->f0x6c_32 > a2) {
            v2 = (void *)v1->f0x70_64;
            v3 = ((char *)(v2)) + ((uint64_t)a2 << 4);
            v4 = *(uint32_u *)(((char *)(v3)) + 8);
            a3->f0x0_64 = *(uint64_u *)v3;
            a3->f0x8_32 = v4;
            return 1;
        }
    }
    *(uint128_t *)a3 = 0;
    return 0;
}

void sub_142afb3b0(uint32_t a1)
{
    struct s_142afb3b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142afb3b0_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v1->f0x6c_32 = 0;
        v2 = v1->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x70_64 = 0;
        v1->f0x68_32 = 0;
    }
    return;
}

void sub_142afb3f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_147bd1c60;
    v2 = *(uint32_u *)&g_147bd1c5c;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 4;
        do {
            if (*(uint32_u *)v3 == (uint32_t)a1 && *(uint32_u *)(((char *)(v3)) + 4) == (uint32_t)a2 && *(uint32_u *)(((char *)(v3)) + 8) == (uint32_t)a3) {
                *(uint32_u *)(((char *)(v3)) + 12) = a4;
                return;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 == *(uint32_u *)&g_147bd1c58) {
        sub_145cecf90((v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_147bd1c5c;
        v1 = *(ptr_u *)&g_147bd1c60;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_147bd1c5c = (uint32_t)v5 + 1;
    v3 = ((char *)(v1)) + (v5 << 4);
    *(uint32_u *)v3 = a1;
    *(uint32_u *)(((char *)(v3)) + 4) = a2;
    *(uint32_u *)(((char *)(v3)) + 8) = a3;
    *(uint32_u *)(((char *)(v3)) + 12) = a4;
    return;
}

int32_t sub_142afb4b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd1c5c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147bd1c60;
    v3 = (uint64_t)v1 << 4;
    while (*(uint32_u *)v2 != a1 || *(uint32_u *)(((char *)(v2)) + 4) != a2 || *(uint32_u *)(((char *)(v2)) + 8) != a3) {
        if (v3 == 16) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    return *(uint32_u *)(((char *)(v2)) + 12);
}

void sub_142afb4f0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v3, *v6;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147bd1c5c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd1c60;
    v3 = v2;
    v4 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    v5 = v1;
    do {
        if (*(uint32_u *)v3 != a1 || *(uint32_u *)(((char *)(v3)) + 4) != a2) {
            v3 = ((char *)(v3)) + 16;
        } else {
            v6 = ((char *)(v3)) + 16;
            memmove(v3, v6, v4 - (uint64_t)v6);
            v7 = v5 - 1;
            *(uint32_u *)&g_147bd1c5c = v7;
            v5 = v7;
        }
        v4 = ((uint64_t)v5 << 4) + (uint64_t)v2;
    } while ((uint64_t)v3 != v4);
    return;
}

void sub_142afb570(uint32_t a1, uint8_t a2)
{
    *(uint8_t *)(sub_142afa5f0(a1) + 120) = a2;
    return;
}

int8_t sub_142afb590(uint32_t a1)
{
    struct s_142afb590_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb590_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x78_8;
    }
    return v2;
}

void sub_142afb5b0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 24) = a2;
    return;
}

int32_t sub_142afb5d0(uint32_t a1)
{
    struct s_142afb5d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb5d0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

void sub_142afb5f0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 28) = a2;
    return;
}

int32_t sub_142afb610(uint32_t a1)
{
    struct s_142afb610_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb610_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}

void sub_142afb630(uint32_t a1, uint8_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[184];

    if ((uint8_t)sub_142afb6a0(a1) != a2) {
        *(uint8_t *)(sub_142afa5f0(a1) + 144) = a2;
        ((struct class_1462581e0 *)((struct class_1462581e0 *)local_d0))->ctor(0, a1, 0, 0, 0, a2);
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v1->vt->vf1(v1, local_d0, 0, 0);
        class_146209880__dtor((struct class_146209880 *)local_d0);
    }
    return;
}

int8_t sub_142afb6a0(uint32_t a1)
{
    struct s_142afb6a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb6a0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x90_8;
    }
    return v2;
}

void sub_142afb6c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v15, v18, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50;
    struct s_142afb6c0_32 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v29,
        v44, v45, v49;
    void *v5, *v10, *v24, *v39, *v41, *v42, *v47, *v51;
    uint128_t v11, v48;
    struct class_1462b03e0 *v52;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[184];

    if ((uint8_t)sub_142afba90(a1, a2) != 0) {
        return;
    }
    v1 = a2;
    if ((uint8_t)sub_142afbb40(a1, a2) == 0) {
        return;
    }
    local_12c = a1;
    v2 = (struct s_142afb6c0_32 *)sub_142afa5f0(a1);
    v3 = (uint8_t)a2 & 0x7f;
    local_124 = a2 >> 7;
    local_128 = (v1 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = v2->f0x80_32;
        v5 = (void *)v2->f0x88_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = local_124;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v5)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 12) != a2) goto continue_142afb7a3;
                        v15 = local_12c;
                        v16 = v4 << 4;
                        v17 = v14 | (v9 << 4);
                        if (v17 == v16) goto break_b38;
                        v18 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v18 >> 4) * 208 + ((uint32_t)v18 & 0xf)))) goto break_b38;
                            if (v16 - 1 == (uint32_t)v18) goto break_b38;
                            v18 = (uint32_t)(v18 + 1);
                        }
                    continue_142afb7a3:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v8 = v9 + 1;
            }
            v21 = v2->f0x84_32;
            if (v21 != v4 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (v9 << 4) | v22;
                *(uint8_t *)(((char *)(v10)) + v22) = local_128;
                v2->f0x84_32 = v2->f0x84_32 + 1;
                v24 = (void *)v2->f0x88_64;
                v25 = v2->f0x80_32 << 4;
                if (v23 != v25) {
                    v15 = local_12c;
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                    v15 = local_12c;
                }
                v28 = (uint64_t)v24 + (uint64_t)(v26 >> 4) * 208 + (uint64_t)(v26 & 0xf) * 12;
                *(uint32_u *)(v28 + 16) = a2;
                *(uint32_u *)(v28 + 20) = 0;
                *(uint16_u *)(v28 + 24) = 0;
                break;
            }
            v6 = v21;
            v7 = v4;
        }
        v29 = v6 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        v2->f0x88_64 = v37;
        v2->f0x80_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v7 != 0) {
            v39 = v5;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b22;
                    v42 = (void *)v2->f0x88_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 12;
                    v44 = *(uint32_u *)v43;
                    v45 = v2->f0x80_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v42)) + v46 * 208;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                    v51 = ((char *)(v47)) + v50 * 12;
                    *(uint32_u *)(((char *)(v51)) + 24) = *(uint32_u *)(v43 + 8);
                    *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)v43;
                    *(uint8_t *)v41 = 128;
                continue_b22:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 208;
            } while ((uint64_t)v39 != (uint64_t)v7 * 208 + (uint64_t)v5);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
break_b38:
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_120))->ctor(1, v15, a2, 0, 0, 0);
    v52 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v52->vt->vf1(v52, local_120, 0, v1);
    class_146209880__dtor((struct class_146209880 *)local_120);
    return;
}

int8_t sub_142afba90(uint32_t a1, uint32_t a2)
{
    struct s_142afba90_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14;
    void *v4, *v9;
    uint128_t v6, v10;

    v1 = (struct s_142afba90_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x80_32;
        if (v3 == 0) {
            return (v1 != NULL) & 0;
        }
        v4 = (void *)v1->f0x88_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) == a2) {
                        return (v1 != NULL) & ((v13 | (v8 << 4)) != -1);
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}

int8_t sub_142afbb40(uint32_t a1, uint32_t a2)
{
    struct s_142afbb40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    bool v6;

    v1 = (struct s_142afbb40_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = 0;
    v5 = (uint64_t)v2 * 9;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v4) == a2;
        v5 = v6;
        if (v6) {
            return v5;
        }
        if ((uint64_t)v2 * 36 - 36 != v4) {
            v4 = v4 + 36;
        } else {
            break;
        }
    }
    return v5;
}

void sub_142afbba0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afbba0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_142afbba0_33 *v4;
    uint32_t v5, v6;
    struct class_1462b03e0 *v7;
    uint8_t v8, v9;
    struct class_1462b03e0 *v10;
    uint8_t local_1b8;
    uint8_t local_1b0[184];
    uint8_t local_f8[184];

    v1 = (struct s_142afbba0_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_16;
    if (v2 == a3) {
        return;
    }
    v3 = a2;
    v4 = (struct s_142afbba0_33 *)sub_142afa550(a1, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_16;
    v6 = a3 < v5 ? a3 : v5;
    if (v2 == (uint16_t)v6) {
        return;
    }
    v1->f0x0_16 = v6;
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_1b0))->ctor(2, a1, a2, v2, v6, 0);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_1b0, 0, v3);
    v8 = v1->f0x4_8;
    v9 = v1->f0x0_16 < v4->f0x10_16;
    if ((v9 | v8) == 0) {
        v1->f0x4_8 = 1;
        local_1b8 = 1;
    } else {
        if ((v8 & v9) != 1) {
            class_146209880__dtor((struct class_146209880 *)local_1b0);
            return;
        }
        v1->f0x4_8 = 0;
        local_1b8 = 0;
    }
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_f8))->ctor(3, a1, a2, v2, v6, local_1b8);
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v10->vt->vf1(v10, local_f8, 0, v3);
    class_146209880__dtor((struct class_146209880 *)local_f8);
    class_146209880__dtor((struct class_146209880 *)local_1b0);
    return;
}

void sub_142afbce0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + (uint32_t)sub_142afbd10(a1, a2);
    sub_142afbba0(a1, a2, v1); return;
}

int32_t sub_142afbd10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_142afa460(a1, a2)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint16_u *)v1;
    }
    return v2;
}

void sub_142afbd30(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if ((uint8_t)sub_142afa010(a1, a2) == a3) {
        return;
    }
    sub_142afbba0(a1, a2, a3 == 0 ? (uint32_t)0 : 0xffff); return;
}

void sub_142afbd70(uint32_t a1, uint32_t a2)
{
    struct s_142afbd70_32 *v1;
    uint16_t v2;
    struct s_142afbd70_33 *v3;
    struct class_1462b03e0 *v4;
    uint8_t local_d8[184];

    v1 = (struct s_142afbd70_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_16;
    if (v2 != v1->f0x2_16) {
        v3 = (struct s_142afbd70_33 *)sub_142afa550(a1, a2);
        if (v3 != NULL) {
            v1->f0x2_16 = v2;
            if (v2 >= v3->f0x10_16) {
                ((struct class_1462581e0 *)((struct class_1462581e0 *)local_d8))->ctor(4, a1, a2, 0, 0, 0);
                v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v4->vt->vf1(v4, local_d8, 0, a2);
                class_146209880__dtor((struct class_146209880 *)local_d8);
            }
        }
    }
    return;
}

void sub_142afbe00(uint32_t a1, uint32_t a2)
{
    struct s_142afbe00_32 *v1;
    uint16_t v2;

    v1 = (struct s_142afbe00_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x2_16;
        if (v1->f0x0_16 != v2) {
            sub_142afbba0(a1, a2, v2); return;
        }
    }
    return;
}

int8_t sub_142afbe40(uint32_t a1, uint32_t a2)
{
    struct s_142afbe40_32 *v1;
    struct s_142afbe40_33 *v2;

    v1 = (struct s_142afbe40_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_142afbe40_33 *)sub_142afa550(a1, a2);
        if (v2 != NULL) {
            return v1->f0x2_16 >= v2->f0x10_16;
        }
    }
    return 0;
}

void sub_142afbe80(uint32_t a1, uint32_t a2)
{
    struct s_142afbe80_32 *v1;

    v1 = (struct s_142afbe80_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        if (v1->f0x5_8 == 0) {
            v1->f0x5_8 = 1;
        }
    }
    return;
}

int32_t sub_142afbea0(uint32_t a1)
{
    struct s_142afbea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afbea0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x84_32;
    }
    return v2;
}

int32_t sub_142afbec0(uint32_t a1)
{
    struct s_142afbec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afbec0_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb8_16;
    }
    return v2;
}

int32_t sub_142afbee0(uint32_t a1)
{
    struct s_142afbee0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v12;
    void *v4;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_142afbee0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        v4 = (void *)v1->f0x88_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 208;
        v9 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
        if (v9 == v8) {
            return 0;
        }
        v10 = v9 + 16;
        v2 = 0;
        do {
            v11 = sub_142afa010(a1, *(uint32_u *)(((char *)(v4)) + v10));
            if (v6 == v5) {
                v12 = v5;
                goto continue_b16;
            }
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (v12 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v5;
        continue_b16:
            v2 = v2 + (uint8_t)v11;
            v10 = (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf) * 12 + 16;
            v6 = v12;
        } while (v10 != v8 + 16);
    }
    return v2;
}

int32_t sub_142afc000(uint32_t a1)
{
    struct s_142afc000_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v12;
    void *v4;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_142afc000_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        v4 = (void *)v1->f0x88_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 208;
        v9 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
        if (v9 == v8) {
            return 0;
        }
        v10 = v9 + 16;
        v2 = 0;
        do {
            v11 = sub_142afbe40(a1, *(uint32_u *)(((char *)(v4)) + v10));
            if (v6 == v5) {
                v12 = v5;
                goto continue_b16;
            }
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (v12 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v5;
        continue_b16:
            v2 = v2 + (uint8_t)v11;
            v10 = (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf) * 12 + 16;
            v6 = v12;
        } while (v10 != v8 + 16);
    }
    return v2;
}

int8_t sub_142afc120(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142afbec0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142afbee0(a1);
        v2 = (uint32_t)v3 == v1;
    }
    return v2;
}

int8_t sub_142afc150(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142afbec0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142afc000(a1);
        v2 = (uint32_t)v3 == v1;
    }
    return v2;
}

int8_t sub_142afc180(uint32_t a1, uint32_t a2)
{
    struct s_142afc180_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afc180_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5_8;
    }
    return v2;
}

void sub_142afc1a0(uint32_t a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[184];

    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_c0))->ctor(5, a1, a2, 0, 0, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c0, 0, a2);
    class_146209880__dtor((struct class_146209880 *)local_c0);
    return;
}

void sub_142afc200(uint32_t a1, uint32_t a2)
{
    struct s_142afc200_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5, v8;

    v1 = (struct s_142afc200_32 *)sub_142afa610(a1);
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v3 << 2 != v4);
    }
    if (v3 != v1->f0x10_32) {
        v5 = v3;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = v1->f0x14_32;
        if (v7 != 0) {
            memcpy(v2, ((void *)(v1->f0x18_64)), (uint64_t)v7 << 2);
        }
        v8 = v1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v1->f0x18_64 = (uint64_t)v2;
        v1->f0x10_32 = v6;
        v5 = v1->f0x14_32;
    }
    v1->f0x14_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v2)) + (v5 << 2)) = a2;
    return;
}

int8_t sub_142afc2c0(uint32_t a1, uint32_t a2, struct s_142afc2c0_2 *a3)
{
    struct s_142afc2c0_32 *v1;
    uint16_t v2;
    struct s_142afc2c0_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_142afc2c0_32 *)sub_142afa600(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142afc2c0_33 *)v1->f0x0_64;
    v4 = (uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2;
    for (;;) {
        if (v3->f0x0_32 == a2) break;
        if (v4 == 28) {
            return 0;
        }
        v3 = ((struct s_1406b1b60_0 *)(((char *)((void *)v3)) + 28));
        v4 = v4 - 28;
    }
    a3->f0x0_32 = a2;
    *(uint128_u *)(((char *)((void *)a3)) + 4) = *(uint128_u *)(((char *)((void *)v3)) + 4);
    v5 = v3->f0x14_64;
    a3->f0x14_64 = v5;
    return 1;
}
