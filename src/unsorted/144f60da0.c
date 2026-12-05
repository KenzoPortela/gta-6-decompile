#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f60da0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006170.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140071dc0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140cddad0.h"
#include "unsorted/140f56c20.h"
#include "unsorted/1413001c0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/143b66c20.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e4bbe0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145560970.h"

void sub_144f60da0(void)
{
    uint32_t v1, v6, v11, v12, v18, v20, v21, v26, v27, v30, v31, v32, v33, v35, v36, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v54;
    void *v2, *v7, *v13, *v14, *v25, *v28, *v34, *v37, *v51, *v53, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71;
    uint64_t v3, v8, v17, v19, v23, v52, v55;
    struct s_144f61490_0 *v4;
    struct s_145560970_0 *v5;
    struct s_144f614d0_0 *v9;
    struct s_145560970_0 *v10;
    struct s_144f60da0_33 *v15;
    struct s_144f60da0_34 *v16;
    uint8_t v22;
    uint128_t v24, v29, v38;
    uint8_t local_b8[40];
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_14927fa5c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fa60;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if ((uint8_t)sub_144f61490(v4) != 0) {
                v5 = *(ptr_u *)&g_14a210cb0;
                local_88 = (uint64_t)v4;
                *(ptr_u *)local_78 = &local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143b774d0;
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[24] = 4;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[8] = 12;
                *(uint64_u *)&local_b8[16] = 0x400000005;
                *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v5, local_7c, local_78, local_b8);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v6 = *(uint32_u *)&g_14927fa4c;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14927fa50;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if ((uint8_t)sub_144f614d0(v9) != 0) {
                v10 = *(ptr_u *)&g_14a210cb0;
                local_88 = (uint64_t)v9;
                *(ptr_u *)local_78 = &local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143b774f0;
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[24] = 4;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[8] = 12;
                *(uint64_u *)&local_b8[16] = 0x400000005;
                *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v10, local_7c, local_78, local_b8);
            }
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
    *(uint128_t *)local_b8 = 0;
    sub_144fd9dd0(local_78, sub_14023cb90());
    v11 = *(uint32_u *)(*(uint64_u *)&g_14926aa28 + 16);
    if (v11 != 0) {
        sub_144f615b0(local_b8, v11);
    }
    sub_144fd9d80(*(uint64_u *)local_78);
    v12 = *(uint32_u *)&g_14927fa6c;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14927fa70;
        v14 = v13;
        do {
            v15 = *(ptr_u *)v14;
            v16 = (struct s_144f60da0_34 *)v15->f0x18_64;
            if (v16 == NULL) {
                sub_144f61390(v15);
            } else {
                v17 = (((uint64_t)v16 >> 33) ^ (uint64_t)v16) * 0xff51afd7ed558ccd;
                v18 = *(uint32_u *)local_b8;
                v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = v20 >> 7;
                v22 = (uint8_t)v20 & 0x7f;
                if (v18 == 0) {
                    v23 = v18;
                    v24 = v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v25 = *(ptr_u *)&local_b8[8];
                    v24 = v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v26 = v21;
                    for (;;) {
                        v27 = v26 & (v18 - 1);
                        v28 = v25 + (uint64_t)v27 * 144;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v24));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            for (;;) {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v28 + ((uint64_t)v32 << 3) + 16) == (uint64_t)v16) {
                                    if ((v32 | (v27 << 4)) != -1) goto continue_b15;
                                    v23 = v18;
                                    goto break_b21;
                                }
                                v33 = (v31 - 1) & v31;
                                if (v33 == 0) break;
                                v31 = v33;
                            }
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                            v23 = v18;
                            break;
                        }
                        v26 = v27 + 1;
                    }
                }
                for (;;) {
                break_b21:
                    if ((uint32_t)v23 != 0) {
                        v34 = *(ptr_u *)&local_b8[8];
                        v35 = v23 - 1;
                        v36 = v35 & v21;
                        for (;;) {
                            v37 = v34 + (uint64_t)v36 * 144;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v24));
                            if (v39 != 0) {
                                v40 = (uint16_t)v39;
                                for (;;) {
                                    if (*(uint64_u *)(v37 + ((uint64_t)ctz32(v40) << 3) + 16) == (uint64_t)v16) goto break_b29;
                                    v41 = (v40 - 1) & v40;
                                    if (v41 == 0) break;
                                    v40 = v41;
                                }
                            }
                            v42 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            if (v42 != 0) break;
                            v36 = (v36 + 1) & v35;
                        }
                        v43 = *(uint32_u *)&local_b8[4];
                        if (v43 == (uint32_t)v23 * 1392 / 100) {
                            v44 = v43;
                            goto continue_b85;
                        }
                        v45 = ctz32(v42);
                        v46 = (uint32_t)v23 << 4;
                        v47 = (v36 << 4) | v45;
                        *(uint8_t *)(v37 + v45) = v22;
                        *(uint32_u *)&local_b8[4] = v43 + 1;
                        if (v47 == v46) {
                            v48 = v47;
                        } else {
                            v48 = v47;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v48 >> 4) * 144 + (v48 & 0xf)))) break;
                                v49 = v48 + 1;
                                if (v46 == v49) {
                                    v48 = v46;
                                    break;
                                }
                                v48 = v49;
                            }
                        }
                        *(ptr_u *)(v34 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 16) = v16;
                        break;
                    }
                    v44 = 0;
                continue_b85:
                    sub_144f615b0(local_b8, v44 << 1);
                    v23 = *(uint32_u *)local_b8;
                }
            break_b29:
                v50 = v16->f0x44_32;
                if (v50 == 0) goto continue_b15;
                v51 = (void *)v16->f0x48_64;
                v52 = 0;
                for (;;) {
                    sub_144f61390(*(uint64_u *)(v51 + v52));
                    v52 = v52 + 8;
                    if ((uint64_t)v50 << 3 == v52) break;
                }
            }
        continue_b15:
            v14 = v14 + 8;
        } while ((uint64_t)v14 != (uint64_t)v13 + ((uint64_t)v12 << 3));
    }
    v53 = *(ptr_u *)&local_b8[8];
    v54 = *(uint32_u *)local_b8;
    if (v54 != 0) {
        v55 = 0;
        do {
            v56 = v53 + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v56 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v56 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v56 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v56 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v56 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v56 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v56 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v56 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v56 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v56 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v56 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v56 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v56 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v56 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v56 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v55 = v55 + 144;
        } while (((uint64_t)v54 << 4) + ((uint64_t)v54 << 7) != v55);
    }
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    return;
}

void sub_144f61390(struct s_144f61420_0 *a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[40];

    if ((uint8_t)sub_144f61420(a1) != 0) {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[24] = 4;
        *(uint64_u *)&local_30[32] = 0;
        v1 = *(ptr_u *)&g_14a210cb0;
        local_58 = (uint64_t)a1;
        *(ptr_u *)local_50 = &local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_143b66c20;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(uint64_u *)&local_30[8] = 12;
        *(uint64_u *)&local_30[16] = 0x400000005;
        sub_1400548c0(v1, local_5c, local_50, local_30);
    }
    return;
}

int8_t sub_144f61420(struct s_144f61420_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v4;
    struct s_144f61420_32 *v3;
    uint64_t v5, v6;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x3c_32 == 0;
    }
    if (v2 == 0) {
        v3 = (struct s_144f61420_32 *)a1->f0x8_64;
        if (v3 != NULL) {
            v4 = 1;
            if (v3->f0x31_8 != 0 || v3->f0x8_32 == 9 || v3->f0x160_8 != 0) {
                return v4;
            }
        }
        v5 = sub_140006170(v1);
        if ((uint8_t)v5 != 0) {
            v4 = 1;
        } else {
            v6 = sub_144ee56b0(a1->f0x18_64);
            v4 = (uint8_t)v6 ^ 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_144f61490(struct s_144f61490_0 *a1)
{
    uint8_t v1;

    if (a1->f0xb4_32 == 0) {
        return 0;
    }
    v1 = 1;
    if (a1->f0x31_8 == 0 && a1->f0x8_32 != 9 && a1->f0x180_8 == 0 && a1->f0x160_8 == 0) {
        v1 = a1->f0x188_8;
    }
    return v1;
}

int8_t sub_144f614d0(struct s_144f614d0_0 *a1)
{
    if ((uint8_t)sub_144f61550(a1) != 0) {
        return 1;
    }
    return sub_144f61500(a1->f0x14c_32, a1->f0x164_32);
}

int8_t sub_144f61500(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 == 0) {
        return a2 != 0;
    }
    rax = sub_144dc06c0(a1);
    if ((uint32_t)rax > 1499) {
        return a2 != 0;
    }
    rax = sub_144e4bbe0();
    if ((uint8_t)rax == 0) {
        v1 = *(uint32_u *)&g_149276d3c;
        if (v1 != 0) {
            rax = sub_144e3f230(a1, v1);
            if ((uint8_t)rax == 0) {
                return a2 != 0;
            }
        }
        return 0;
    }
    return a2 != 0;
}

int8_t sub_144f61550(struct s_144f61550_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    int32_t v2;

    if (a1->f0x164_32 == 0) {
        return 0;
    }
    v1 = a1->f0x148_32;
    if (v1 != 0) {
        if (a1->f0x158_8 == 0) {
            rax = sub_144e4bbe0();
            if ((uint8_t)rax == 0) {
                v2 = a1->f0x5c_32;
                rax = sub_144dc06c0(v1);
                if ((uint32_t)rax < (uint32_t)(v2 > 0 ? v2 : 2500)) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_144f615b0(struct s_144f615b0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v20, *v24;
    uint32_t v2, v18, v22, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v19, v21, v23, v27;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = (void *)a1->f0x8_64;
            v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = (v22 >> 7) & v18;
            for (;;) {
                v24 = v20 + v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v22 & 0x7f;
            *(uint64_u *)(v24 + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 144;
        if ((uint64_t)v13 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
