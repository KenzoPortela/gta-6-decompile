#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d51a70.h"
#include "unsorted/140073030.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/1412d1040.h"
#include "unsorted/141795010.h"
#include "unsorted/141912460.h"
#include "unsorted/143306930.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457dd180.h"
#include "unsorted/145d518d0.h"

void sub_145d51a70(struct s_145d51a70_0 *a1, struct s_145d51a70_1 *a2)
{
    uint64_t v1, v17, v21, v22, v32, v44, v45, v62, v63, v64, v65;
    uint16_t v2, v27;
    void *v3, *v4, *v7, *v11, *v20, *v26, *v29, *v30, *v36, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    uint32_t v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v25, v28, v31, v34, v35, v38, v39, v40, v41,
        v42, v43, v66;
    uint128_t v8, v12, v33, v37;
    struct s_145d51a70_32 *v23;
    struct s_145d51a70_33 *v24;
    uint8_t local_78[16];
    uint8_t local_68[17];
    uint32_t local_50;
    uint8_t local_44[12];

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((uint32_t)v1 != 82) {
        if ((int32_t)v1 < 68) {
            if ((int32_t)v1 <= 44) {
                if ((uint32_t)v1 == 39) {
                    a1->f0x78_8 = 0;
                    return;
                }
                if ((uint32_t)v1 != 44) {
                    return;
                }
                sub_1401807d0(local_68, 0x2395b4b5, a2->f0x10_32, 0);
                sub_1433119a0(local_68, a2->f0x14_32);
                sub_1401807d0(local_78, 0x77c40f64, a2->f0x10_32, 0);
                sub_1457dd180(local_78, a2->f0x14_32 != 0);
                sub_1401807d0(&local_50, 0x8cca7ddb, a2->f0x10_32, 0);
                sub_1433119d0(&local_50, a2->f0x14_8);
                sub_1401807d0(local_44, 0xeda60da2, a2->f0x10_32, 0);
                sub_145d518d0(local_44, a2->f0x18_32);
                return;
            }
            if ((uint32_t)v1 == 45) {
                *(uint128_t *)local_78 = 0;
                v2 = a2->f0x18_16;
                if (v2 != 0) {
                    v3 = (void *)a2->f0x10_64;
                    v4 = v3;
                    do {
                        v5 = *(uint32_u *)v4;
                        v6 = *(uint32_u *)local_78;
                        local_50 = v5;
                        if (v6 != 0) {
                            v7 = *(ptr_u *)&local_78[8];
                            v8 = (uint8_t)v5 & 0x7f;
                            v9 = v5 >> 7;
                            for (;;) {
                                v10 = v9 & (v6 - 1);
                                v11 = v7 + (uint64_t)v10 * 144;
                                v12 = *(uint128_t *)v11;
                                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v13 != 0) {
                                    v14 = (uint16_t)v13;
                                    do {
                                        v15 = ctz32(v14);
                                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v5) goto continue_145d51c3a;
                                        v16 = (v10 << 4) | v15;
                                        if (v16 == -1) goto break_b25;
                                        v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20;
                                        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                                        goto continue_b28;
                                    continue_145d51c3a:
                                        v18 = (v14 - 1) & v14;
                                        v14 = v18;
                                    } while (v14 != 0);
                                }
                                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                                v9 = v10 + 1;
                            }
                        }
                    break_b25:
                        sub_143311a00(local_78, local_68, &local_50);
                        v19 = *(uint32_u *)&local_68[12];
                        v20 = *(ptr_u *)local_68;
                        v21 = v19 & 0xf;
                        v22 = v19 >> 4;
                        if (*(uint8_t *)&local_68[16] == 1) {
                            *(uint32_u *)(v20 + v22 * 144 + (v21 << 3) + 16) = v5;
                        }
                        *(uint32_u *)(v20 + v22 * 144 + (v21 << 3) + 20) = 1;
                    continue_b28:
                        v4 = v4 + 4;
                    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
                }
                v23 = (struct s_145d51a70_32 *)sub_140203e00();
                v24 = (struct s_145d51a70_33 *)sub_143307f40(v23->f0x2c8_64, v23->f0x2d0_16, 0xf0a5dc8b);
                if (v24 == NULL) {
                    v25 = *(uint32_u *)local_78;
                    v26 = *(ptr_u *)&local_78[8];
                } else {
                    v27 = v24->f0x18_16;
                    v26 = *(ptr_u *)&local_78[8];
                    v28 = *(uint32_u *)local_78;
                    if (v27 == 0) {
                        v25 = v28;
                    } else {
                        v29 = (void *)v24->f0x10_64;
                        v30 = v29;
                        do {
                            v31 = *(uint32_u *)v30;
                            sub_1401807d0(local_68, 0xeda60da2, v31, 0xd609028b);
                            v32 = sub_143311cd0(local_68);
                            if (v28 != 0) {
                                v33 = (uint8_t)v31 & 0x7f;
                                v34 = v31 >> 7;
                                for (;;) {
                                    v35 = v34 & (v28 - 1);
                                    v36 = v26 + (uint64_t)v35 * 144;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v38 != 0) {
                                        v39 = (uint16_t)v38;
                                        do {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v31) goto continue_145d51e5d;
                                            v41 = (v35 << 4) | v40;
                                            if (v41 == -1) goto break_b53;
                                            v42 = *(uint32_u *)(v26 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20);
                                            if (v42 == (uint32_t)v32) goto continue_b55;
                                            sub_145d518d0(local_68, v42);
                                            goto continue_b55;
                                        continue_145d51e5d:
                                            v43 = (v39 - 1) & v39;
                                            v39 = v43;
                                        } while (v39 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                    v34 = v35 + 1;
                                }
                            }
                        break_b53:
                            if ((uint32_t)v32 != 0) {
                                sub_143311d00(local_68);
                            }
                        continue_b55:
                            v30 = v30 + 4;
                        } while ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)v27 << 2));
                        v25 = v28;
                    }
                }
                if (v25 != 0) {
                    v44 = v25;
                    v45 = 0;
                    do {
                        v46 = v26 + v45;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = v46 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = v46 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = v46 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = v46 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = v46 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = v46 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = v46 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = v46 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = v46 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = v46 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = v46 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = v46 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v59 = v46 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                            *(uint8_t *)v59 = 128;
                        }
                        v60 = v46 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                            *(uint8_t *)v60 = 128;
                        }
                        v61 = v46 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v45 = v45 + 144;
                    } while ((v44 << 4) + (v44 << 7) != v45);
                }
                if (v26 == NULL) {
                    return;
                }
                sub_144d9c130(v26);
                return;
            }
            if ((uint32_t)v1 == 64) {
                a1->f0x78_8 = 0;
                return;
            }
            if ((uint32_t)v1 != 65) {
                return;
            }
            sub_1409620b0((void *)a1 + 104, 1);
            v62 = (uint64_t)local_68;
            v63 = a1->f0x68_32;
            v64 = a2->f0x10_32;
            v65 = a1->f0x70_32;
        } else {
            v66 = v1 - 68;
            if (v66 <= 25) {
                if (((uint32_t)337 >> (v66 & 0x1f)) & 1) {
                    a1->f0x78_8 = 0;
                    return;
                }
                if (v66 == 15) {
                    a1->f0x78_8 = a2->f0x10_8;
                    return;
                }
                if (v66 == 25) {
                    sub_1401807d0(local_68, 0xbb8d6a51, a2->f0x14_32, 0xd609028b);
                    if ((uint8_t)sub_141912460(local_68) != 0) {
                        return;
                    }
                    sub_1457dd180(local_68, 1);
                    sub_1409620b0((void *)a1 + 88, 1);
                    v62 = (uint64_t)local_78;
                    v63 = a1->f0x58_32;
                    v64 = a2->f0x10_32;
                    v65 = a1->f0x60_32;
                    goto L_b37;
                }
            }
            if ((uint32_t)v1 != 197) {
                if ((uint32_t)v1 != 238) {
                    return;
                }
                sub_1409620b0((void *)a1 + 72, 1); return;
            }
            v62 = (uint64_t)local_68;
            v63 = 0xf65ba7ad;
            v64 = a2->f0x14_32;
            v65 = 0;
        }
    L_b37:
        sub_1401807d0(v62, v63, v64, v65);
        sub_141795010(v62, 1);
        return;
    }
    if (a1->f0x78_8 != 0) {
        return;
    }
    sub_1409620b0((void *)a1 + 56, 1); return;
}
