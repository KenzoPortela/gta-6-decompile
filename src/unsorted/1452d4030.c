#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d4030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404de320.h"
#include "unsorted/1404de5f0.h"
#include "unsorted/1404de630.h"
#include "unsorted/1405583d0.h"
#include "unsorted/141564100.h"
#include "unsorted/1456c40f0.h"

void sub_1452d4030(struct class_1465c63a0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint32_t v2, v4, v5, v6, v11, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30,
        v32, v35, v40, v42, v46, v47, v50, v61, v64, v69;
    void *v3, *v10, *v17, *v21, *v33, *v37, *v48, *v52, *v56, *v62, *v66;
    uint64_t v7, v8, v9, v34, v36, v39, v41, v43, v49, v51, v54, v59, v60, v63, v65, v68;
    struct s_1452d4030_32 *v12;
    uint128_t v18, v22;
    struct s_1415642d0_0 *v31;
    struct s_1452d4030_37 *v38;
    struct class_1465c6480 *v44;
    struct s_1452d4030_33 *v45;
    struct s_1452d4030_40 *v53;
    struct s_140264ac0_0 *v55;
    struct s_1452d4030_38 *v57;
    struct s_1404b8950_0 *v58;
    struct s_1452d4030_35 *v67;
    uint8_t local_9c[44];
    uint8_t local_70[17];
    uint8_t local_58[24];

    if (a1->f0x38_32 != 0x8681fb6c) {
        return;
    }
    v1 = (struct s_140264ac0_0 *)sub_1404de5f0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = (void *)a1->f0x60_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1680;
    v8 = (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf) * 104;
    if (v8 == v7) {
        return;
    }
    *(ptr_u *)&local_58[16] = (void *)a1 + 48;
    *(ptr_u *)&local_9c[36] = (void *)a1 + 32;
    v9 = v8 + 16;
    do {
        v10 = v3 + v9;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)local_9c = v11;
        if (*(uint32_u *)(v10 + 12) != 0) {
            v12 = *(ptr_u *)(v10 + 16);
            v13 = a1->f0x20_32;
            *(ptr_u *)&local_9c[12] = v12;
            if (v13 != 0) {
                v14 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (void *)a1->f0x28_64;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = v16 >> 7;
                for (;;) {
                    v20 = v19 & (v13 - 1);
                    v21 = v17 + (uint64_t)v20 * 784;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v21 + 16 + v25 * 48) != v11) goto continue_1452d4280;
                            v12 = *(ptr_u *)&local_9c[12];
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) {
                                v27 = 0x36cd9e35;
                                goto L_b31;
                            }
                            v28 = *(uint32_u *)(v17 + (uint64_t)(v26 >> 4) * 784 + (v25 & 0xf) * 48 + 36);
                            if (v28 == v12->f0xc_32) goto L_b17;
                            v27 = v28;
                            goto L_b31;
                        continue_1452d4280:
                            v29 = (v24 - 1) & v24;
                            v24 = v29;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
                v12 = *(ptr_u *)&local_9c[12];
            }
            v27 = 0x36cd9e35;
        L_b31:
            *(ptr_u *)&local_9c[4] = v1;
            if (v11 == 0x3bd45fff) {
                v30 = v12->f0x18_32;
                v12->f0x18_32 = v30 > 1000 ? v30 : 1000;
                v31 = *(ptr_u *)&local_9c[36];
                v12->f0x24_32 = *(uint32_u *)&g_14abbef40;
                sub_1415642d0(v31, local_70, local_9c);
                v32 = *(uint32_u *)&local_70[12];
                v33 = *(ptr_u *)local_70;
                v34 = v32 >> 4;
                v35 = (uint64_t)(v32 & 0xf) * 3;
                if (*(uint8_t *)&local_70[16] == 1) {
                    *(ptr_u *)&local_9c[28] = v33;
                    v36 = (v35 << 4) + (v34 * 784 + (uint64_t)v33);
                    v37 = (void *)(v36 + 24);
                    *(ptr_u *)&local_9c[20] = v37;
                    *(uint32_u *)(v36 + 16) = 0x3bd45fff;
                    sub_14055c560(v37);
                    v33 = *(ptr_u *)&local_9c[28];
                    *(uint64_u *)(*(uint64_u *)&local_9c[20] + 32) = 0;
                }
                v38 = *(ptr_u *)&local_9c[12];
                v39 = (v35 << 4) + ((uint64_t)v33 + v34 * 784);
                *(uint64_u *)(v39 + 56) = v38->f0x20_64;
                *(v256_u *)(v39 + 24) = *(v256_u *)v38;
                v1 = *(ptr_u *)&local_9c[4];
                *(uint32_u *)local_70 = v38->f0xc_32;
                sub_1404b8950(v1, 0x3bd45fff, local_70, 0x8000);
                *(uint8_t *)local_70 = 1;
                sub_140264ac0(v1, v38->f0xc_32, local_70, 1);
            } else if (v11 == 0xb07746c0) {
                sub_1456c40f0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                v40 = *(uint32_u *)&local_70[12];
                v41 = (v40 & 0xf) * 48 + ((uint64_t)(v40 >> 4) * 784 + *(uint64_u *)local_70);
                *(uint64_u *)(v41 + 56) = v12->f0x20_64;
                *(v256_u *)(v41 + 24) = *(v256_u *)v12;
                sub_1404b8950(v1, 0xb07746c0, (void *)v12 + 28, 0x8000);
            } else if (v12->f0x15_8 == 1) {
                sub_1456c40f0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                v42 = *(uint32_u *)&local_70[12];
                v43 = (v42 & 0xf) * 48 + ((uint64_t)(v42 >> 4) * 784 + *(uint64_u *)local_70);
                *(uint64_u *)(v43 + 56) = v12->f0x20_64;
                *(v256_u *)(v43 + 24) = *(v256_u *)v12;
                v1 = *(ptr_u *)&local_9c[4];
                *(uint32_u *)local_70 = v12->f0xc_32;
                sub_1404b8950(v1, v11, local_70, 0x8000);
                *(uint8_t *)local_70 = 1;
                sub_140264ac0(v1, 0x607ab487, local_70, 10);
            } else {
                *(uint64_u *)local_58 = 0;
                v44 = (struct class_1465c6480 *)a1->f0x70_64;
                if ((uint8_t)sub_1404de630(v44->f0x8_64, v44->f0x10_16, local_58, v12->f0x8_32, v12->f0xc_32, v27) != 0) {
                    v45 = *(ptr_u *)&local_9c[12];
                    v46 = v45->f0x18_32;
                    v45->f0x18_32 = v46 > 1000 ? v46 : 1000;
                    v45->f0x24_32 = *(uint32_u *)&g_14abbef40;
                    if (v27 != 0x36cd9e35) {
                        if (v11 == 0xa4b0ff16) {
                            sub_1415642d0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                            v47 = *(uint32_u *)&local_70[12];
                            v48 = *(ptr_u *)local_70;
                            v49 = v47 >> 4;
                            v50 = (uint64_t)(v47 & 0xf) * 3;
                            if (*(uint8_t *)&local_70[16] == 1) {
                                *(ptr_u *)&local_9c[28] = v48;
                                v51 = (v50 << 4) + (v49 * 784 + (uint64_t)v48);
                                v52 = (void *)(v51 + 24);
                                *(ptr_u *)&local_9c[20] = v52;
                                *(uint32_u *)(v51 + 16) = 0xa4b0ff16;
                                sub_14055c560(v52);
                                v48 = *(ptr_u *)&local_9c[28];
                                *(uint64_u *)(*(uint64_u *)&local_9c[20] + 32) = 0;
                            }
                            v53 = *(ptr_u *)&local_9c[12];
                            v54 = (v50 << 4) + ((uint64_t)v48 + v49 * 784);
                            *(uint64_u *)(v54 + 56) = v53->f0x20_64;
                            *(v256_u *)(v54 + 24) = *(v256_u *)v53;
                            v55 = *(ptr_u *)&local_9c[4];
                            *(uint32_u *)local_70 = v53->f0xc_32;
                            sub_1404b8950(v55, 0xa4b0ff16, local_70, 0x8000);
                            v56 = *(ptr_u *)local_58;
                            *(uint8_t *)local_70 = 1;
                            sub_140264ac0(v55, *(uint32_u *)v56, local_70, 1);
                            goto L_b40;
                        }
                        v57 = *(ptr_u *)&local_58[16];
                        v58 = *(ptr_u *)&local_9c[4];
                        v57->f0x20_64 = v45->f0x20_64;
                        *(v256_u *)v57 = *(v256_u *)v45;
                        *(uint32_u *)local_70 = a1->f0x3c_32;
                        sub_1404b8950(v58, 0xc0eadf3, local_70, 0x8000);
                        v59 = 0x9cf2a7e0;
                        v60 = *(uint64_u *)local_58;
                    } else {
                        sub_1415642d0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                        v61 = *(uint32_u *)&local_70[12];
                        v62 = *(ptr_u *)local_70;
                        v63 = v61 >> 4;
                        v64 = (uint64_t)(v61 & 0xf) * 3;
                        if (*(uint8_t *)&local_70[16] == 1) {
                            *(uint64_u *)&local_9c[20] = v63;
                            *(ptr_u *)&local_9c[28] = v62;
                            v65 = (v64 << 4) + (v63 * 784 + (uint64_t)v62);
                            v66 = (void *)(v65 + 24);
                            *(ptr_u *)&local_58[8] = v66;
                            *(uint32_u *)(v65 + 16) = v11;
                            sub_14055c560(v66);
                            v63 = *(uint64_u *)&local_9c[20];
                            v62 = *(ptr_u *)&local_9c[28];
                            *(uint64_u *)(*(uint64_u *)&local_58[8] + 32) = 0;
                        }
                        v67 = *(ptr_u *)&local_9c[12];
                        v68 = (v64 << 4) + ((uint64_t)v62 + v63 * 784);
                        *(uint64_u *)(v68 + 56) = v67->f0x20_64;
                        *(v256_u *)(v68 + 24) = *(v256_u *)v67;
                        v58 = *(ptr_u *)&local_9c[4];
                        *(uint32_u *)local_70 = v67->f0xc_32;
                        v59 = v11;
                        v60 = (uint64_t)local_70;
                    }
                    sub_1404b8950(v58, v59, v60, 0x8000);
                }
            L_b40:
                v1 = *(ptr_u *)&local_9c[4];
            }
        }
    L_b17:
        if (v5 == v4) {
            v69 = v4;
            goto continue_b24;
        }
        v69 = v5 + 1;
        for (;;) {
            if (v69 >= v4) {
                if (v69 == v4) {
                    v69 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v69 >> 4) * 1680 + (v69 & 0xf)))) break;
            v69 = v69 + 1;
        }
    continue_b24:
        v9 = (uint64_t)(v69 >> 4) * 1680 + (v69 & 0xf) * 104 + 16;
        v5 = v69;
    } while (v9 != v7 + 16);
    return;
}
