#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b5da0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14019bff0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140513990.h"
#include "unsorted/140a2c340.h"
#include "unsorted/140a9e210.h"
#include "unsorted/140acba60.h"
#include "unsorted/140d5ce30.h"
#include "unsorted/141c02920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145026bd0.h"

void sub_1456b5da0(struct s_1456b5da0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    void *v1, *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v82;
    uint32_t v2, v8, v11, v14, v15, v17, v36, v39, v42, v43, v44, v65, v84;
    uint8_t v3, v5;
    uint64_t v4, v18, v45, v66;
    struct s_140a9e210_0 *v6;
    struct s_1456b5da0_32 *v7;
    struct class_1465eaa20 *v9;
    struct s_1456b5da0_33 *v10;
    struct s_1456b5da0_34 *v12;
    struct s_1456b5da0_40 *v13;
    struct s_1456b5da0_36 *v35;
    struct class_1465eaa20 *v37;
    struct s_1456b5da0_37 *v38;
    struct s_1456b5da0_38 *v40;
    struct s_1456b5da0_39 *v41;
    struct s_1456b5da0_35 *v83;
    uint64_t local_130;
    uint8_t local_128[40];
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[88];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    v2 = a6;
    v3 = a5;
    sub_140173450(((struct s_140173450_0 *)(local_e0)), 0xa96169d7);
    sub_140173500(((struct s_140173500_0 *)(local_e0)), a3);
    sub_140173510(((struct s_140173510_0 *)(local_e0)), a4);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_e0)), 0x6fdc81d4);
    sub_140a2c340(((struct s_140073c90_0 *)(local_e0)), 0xbf57b8e6);
    sub_140173520(((struct s_1400668b0_32 *)(local_e0)), 4);
    sub_140173570(((struct s_140060340_1 *)(local_e0)), 0);
    sub_140513990(((struct s_14003aff0_32 *)(local_e0)), v2);
    local_68 = u128(0x3f80000000000000, 0x0);
    sub_140385e60(&local_e8, v3 != 0 ? (uint32_t)0xeb4c026e : 0xecdd5687, &local_68, 0);
    v4 = VCALL(v1, 36)(v1);
    if (v4 != 0) {
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
        if (v5 != 255) {
            v6 = ((struct s_140005d90_0 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
            if (v6 != NULL) {
                if ((uint8_t)sub_14019bff0(v6, 0xeb676ad) != 0) {
                    local_78 = *(uint128_t *)a2;
                    sub_140385ef0(&local_130, 0xde7ecd51, 0x275822c4, 0xeb676ad, ((uint64_t)(&local_78)));
                    sub_1401737a0(((struct s_1401737a0_0 *)(local_128)), ((struct s_141c17100_3 *)(local_e0)), &local_130, 0xde7ecd51, ((uint64_t)(&local_e8)), 0);
                    sub_1456b6660(a1, &local_f0, ((struct s_14016e410_3 *)(local_128)));
                    sub_140acbf50(((char *)((void *)a1)) + 120, &local_f0);
                    v7 = (struct s_1456b5da0_32 *)local_f0;
                    if (v7 != NULL) {
                        v8 = v7->f0x10_32;
                        v7->f0x10_32 = v8 - 1;
                        if (v8 == 1) {
                            VCALL(v7, 0)(v7, 1);
                        }
                    }
                    v9 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_128[32]));
                    if (v9 != NULL) {
                        v9->vt->vf0(v9, 1);
                    }
                    v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[24]));
                    if (v10 != NULL) {
                        v11 = v10->f0x10_32;
                        v10->f0x10_32 = v11 - 1;
                        if (v11 == 1) {
                            VCALL(v10, 0)(v10, 1);
                        }
                    }
                    v12 = ((struct s_1456b5da0_34 *)(*(ptr_u *)&local_128[16]));
                    if (v12 != NULL) {
                        v13 = (struct s_1456b5da0_40 *)v12->f0x18_64;
                        v14 = v12->f0x10_32;
                        v12->f0x10_32 = v14 - 1;
                        if (v14 == 1) {
                            VCALL(v12, 0)(v12, 1);
                        }
                        if (v13 != NULL) {
                            v15 = v13->f0x10_32;
                            v13->f0x10_32 = v15 - 1;
                            if (v15 == 1) {
                                VCALL(v13, 0)(v13, 1);
                            }
                        }
                    }
                    v16 = *(ptr_u *)&local_128[8];
                    v17 = *(uint32_u *)local_128;
                    if (v17 == 0) goto L_b30;
                    v18 = 0;
                    do {
                        v19 = ((char *)(v16)) + v18;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v19)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v19)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v19)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v19)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v19)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v19)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v19)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v19)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v19)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v19)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = ((char *)(v19)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = ((char *)(v19)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = ((char *)(v19)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = ((char *)(v19)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = ((char *)(v19)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v18 = v18 + 80;
                    } while (((uint64_t)v17 << 4) + ((uint64_t)v17 << 6) != v18);
                    v16 = *(ptr_u *)&local_128[8];
                    goto L_b30;
                }
            }
        }
    }
    local_88 = *(uint128_t *)a2;
    sub_1401736a0(&local_130, 0xde7ecd51, &local_88);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_128)), ((struct s_141c17100_3 *)(local_e0)), &local_130, 0xde7ecd51, ((uint64_t)(&local_e8)), 0);
    sub_1456b6660(a1, &local_f0, ((struct s_14016e410_3 *)(local_128)));
    sub_140acbf50(((char *)((void *)a1)) + 120, &local_f0);
    v35 = (struct s_1456b5da0_36 *)local_f0;
    if (v35 != NULL) {
        v36 = v35->f0x10_32;
        v35->f0x10_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_128[32]));
    if (v37 != NULL) {
        v37->vt->vf0(v37, 1);
    }
    v38 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[24]));
    if (v38 != NULL) {
        v39 = v38->f0x10_32;
        v38->f0x10_32 = v39 - 1;
        if (v39 == 1) {
            VCALL(v38, 0)(v38, 1);
        }
    }
    v40 = ((struct s_1456b5da0_38 *)(*(ptr_u *)&local_128[16]));
    if (v40 != NULL) {
        v41 = (struct s_1456b5da0_39 *)v40->f0x18_64;
        v42 = v40->f0x10_32;
        v40->f0x10_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(v40, 0)(v40, 1);
        }
        if (v41 != NULL) {
            v43 = v41->f0x10_32;
            v41->f0x10_32 = v43 - 1;
            if (v43 == 1) {
                VCALL(v41, 0)(v41, 1);
            }
        }
    }
    v16 = *(ptr_u *)&local_128[8];
    v44 = *(uint32_u *)local_128;
    if (v44 != 0) {
        v45 = 0;
        do {
            v46 = ((char *)(v16)) + v45;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v46)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v46)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v46)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v46)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v46)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v46)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v46)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v46)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v46)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v46)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v46)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v46)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v46)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v46)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v46)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v45 = v45 + 80;
        } while (((uint64_t)v44 << 4) + ((uint64_t)v44 << 6) != v45);
        v16 = *(ptr_u *)&local_128[8];
    }
L_b30:
    *(uint32_u *)&local_128[4] = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    v62 = (void *)local_130;
    if (v62 != NULL) {
        VCALL(v62, 0)(v62, 1);
    }
    sub_145028490(((struct s_14016dc20_32 *)(a1->f0x78_64)));
    v63 = (void *)local_e8;
    if (v63 != NULL) {
        VCALL(v63, 0)(v63, 1);
    }
    v64 = *(ptr_u *)&local_e0[80];
    v65 = *(uint32_u *)&local_e0[72];
    if (v65 != 0) {
        v66 = 0;
        do {
            v67 = ((char *)(v64)) + v66;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v67)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v67)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v67)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v67)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v67)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v67)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v67)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v67)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v67)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v67)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v67)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v67)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v67)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v67)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v67)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v66 = v66 + 80;
        } while (((uint64_t)v65 << 4) + ((uint64_t)v65 << 6) != v66);
        v64 = *(ptr_u *)&local_e0[80];
    }
    *(uint32_u *)&local_e0[76] = 0;
    if (v64 != NULL) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    *(uint32_u *)&local_e0[72] = 0;
    *(uint64_u *)&local_e0[80] = 0;
    v83 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_e0));
    if (v83 != NULL) {
        v84 = v83->f0x10_32;
        v83->f0x10_32 = v84 - 1;
        if (v84 == 1) {
            VCALL(v83, 0)(v83, 1);
        }
    }
    return;
}

uint64_t sub_1456b6600(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_1465e7f00 *sub_1456b6630(struct class_1465e7f00 *a1, uint32_t a2)
{
    ((struct class_1465e7f00 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void sub_1456b6660(struct s_141c02920_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    sub_14016dc90(((struct s_140003ab0_36 *)(sub_141c02920(a1))), a2, a3); return;
}
