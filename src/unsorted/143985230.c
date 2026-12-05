#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143985230.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140a809d0.h"
#include "unsorted/141087240.h"
#include "unsorted/1410872a0.h"
#include "unsorted/1410876c0.h"
#include "unsorted/141087720.h"
#include "unsorted/141087810.h"
#include "unsorted/141087e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1454f3270.h"

void sub_143985230(struct s_143985230_0 *a1, struct s_143985230_1 *a2)
{
    uint32_t v1, v2, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_143985230_32 *v4;
    struct s_143985230_33 *v5;
    struct s_143985230_34 *v6, *v9;
    struct s_143985230_35 *v7, *v8;
    struct s_143985230_36 *v10;
    struct s_143985230_37 *v11;
    struct s_143985230_38 *v12, *v15;
    struct s_143985230_39 *v13, *v14;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143985230_32 *)a2->f0x58_64;
            v5 = (struct s_143985230_33 *)a2->f0x50_64;
            v6 = (struct s_143985230_34 *)a1->f0x18_64;
            if ((((void *)v6 == a2) | (((uint64_t)v4 | (uint64_t)v5) != 0)) == 1) {
                if ((void *)v6 != a2) {
                    v7 = (struct s_143985230_35 *)a1->f0x20_64;
                    if ((void *)v7 != a2) {
                        v4->f0x50_64 = (uint64_t)v5;
                        v5->f0x58_64 = a2->f0x58_64;
                        *(uint128_u *)&a2->f0x50_64 = 0;
                    } else {
                        a1->f0x20_64 = v7->f0x58_64;
                        a2->f0x58_64 = 0;
                        v8 = (struct s_143985230_35 *)a1->f0x20_64;
                        if (v8 != NULL) {
                            v8->f0x50_64 = 0;
                        }
                    }
                } else {
                    a1->f0x18_64 = v6->f0x50_64;
                    a2->f0x50_64 = 0;
                    v9 = (struct s_143985230_34 *)a1->f0x18_64;
                    if (v9 == NULL) {
                        a1->f0x20_64 = 0;
                    } else {
                        v9->f0x58_64 = 0;
                    }
                }
                a1->f0x28_64 = a1->f0x28_64 - 1;
            }
            v10 = (struct s_143985230_36 *)a2->f0x68_64;
            v11 = (struct s_143985230_37 *)a2->f0x60_64;
            v12 = (struct s_143985230_38 *)a1->f0x30_64;
            if ((((void *)v12 == a2) | (((uint64_t)v10 | (uint64_t)v11) != 0)) != 1) {
                sub_140465670(a1); return;
            }
            if ((void *)v12 != a2) {
                v13 = (struct s_143985230_39 *)a1->f0x38_64;
                if ((void *)v13 != a2) {
                    v10->f0x60_64 = (uint64_t)v11;
                    v11->f0x68_64 = a2->f0x68_64;
                    *(uint128_u *)&a2->f0x60_64 = 0;
                } else {
                    a1->f0x38_64 = v13->f0x68_64;
                    a2->f0x68_64 = 0;
                    v14 = (struct s_143985230_39 *)a1->f0x38_64;
                    if (v14 != NULL) {
                        v14->f0x60_64 = 0;
                    }
                }
            } else {
                a1->f0x30_64 = v12->f0x60_64;
                a2->f0x60_64 = 0;
                v15 = (struct s_143985230_38 *)a1->f0x30_64;
                if (v15 != NULL) {
                    v15->f0x68_64 = 0;
                } else {
                    a1->f0x38_64 = 0;
                }
            }
            a1->f0x40_64 = a1->f0x40_64 - 1;
            sub_140465670(a1); return;
        }
        v16 = v1;
        v17 = a1->f0x0_32;
        v18 = v1 == v17;
        a1->f0x0_32 = v18 ? v1 + 0x10000 : v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v20 = a1->f0x10_64;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = a1->f0x10_64;
            } else {
                v22 = a1->f0x10_64;
                v23 = v20 == v22;
                a1->f0x10_64 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x10_64;
        do {
            local_40 = v25;
            for (; v25 <= 4294967295; v25 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b16;
            }
            v26 = a1->f0x10_64;
            v27 = v25 == v26;
            a1->f0x10_64 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_40 != (uint64_t)v25);
    L_b16:
        v1 = v16;
    }
}

void sub_143985460(struct s_143985460_0 *a1, uint32_t a2)
{
    struct s_143985460_32 *v1;
    uint32_t v2, v5, v10, v12, v15, v33, v37, v40, v43, v46, v47, v50;
    void *v3, *v6, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v36, *v38, *v45, *v49;
    uint64_t v4, v7, v9, v13, v16, v34, v35, v39, v41, v42, v44, v48, v51;
    struct s_143985460_33 *v8;
    uint8_t v11;
    uint8_t local_d4[12];
    uint8_t local_c8[17];
    uint8_t local_b0[17];

    *(uint32_u *)local_d4 = a2;
    v1 = (struct s_143985460_32 *)a1->f0xe8_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            if (*(uint32_u *)(v3 + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v5 = a1->f0xdc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0xe0_64;
        v7 = 0;
        do {
            if (*(uint32_u *)(v6 + v7) == a2) {
                return;
            }
            v7 = v7 + 4;
        } while ((uint64_t)v5 << 2 != v7);
    }
    v8 = (struct s_143985460_33 *)sub_141087720(a2);
    if (v8 == NULL) {
        return;
    }
    v9 = sub_1410876c0(v8->f0x10_32);
    v10 = *(uint32_u *)&g_14abbef40;
    sub_141087240(local_b0, a2, v8, (uint32_t)v9);
    sub_141087e40((void *)a1 + 32, local_c8, local_d4);
    v11 = *(uint8_t *)&local_c8[16];
    if (v11 == 1) {
        v12 = *(uint32_u *)&local_c8[12];
        v13 = (uint64_t)(v12 & 0xf) * 120 + ((uint64_t)(v12 >> 4) * 1936 + *(uint64_u *)local_c8);
        *(uint32_u *)(v13 + 16) = a2;
        sub_1454f3270(v13 + 24, local_b0);
    }
    v14 = *(ptr_u *)&local_b0[8];
    v15 = *(uint32_u *)local_b0;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v17 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v17 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v17 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v17 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v17 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v17 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v17 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v17 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v17 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v17 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v17 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v17 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v17 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v17 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v17 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 144;
        } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 7) != v16);
        v14 = *(ptr_u *)&local_b0[8];
    }
    *(uint32_u *)&local_b0[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    if (v11 == 0) {
        return;
    }
    v33 = *(uint32_u *)&local_c8[12];
    v34 = (uint64_t)(v33 & 0xf) * 120;
    v35 = (uint64_t)(v33 >> 4) * 1936 + *(uint64_u *)local_c8;
    *(uint64_u *)&local_d4[4] = v34;
    v36 = (void *)(v34 + v35 + 24);
    v37 = v8->f0x24_32;
    if (v37 != 0) {
        v38 = (void *)v8->f0x28_64;
        v39 = (uint64_t)v37 * 56;
        do {
            sub_1410872a0(v36, local_b0, v38);
            if (*(uint8_t *)&local_b0[16] == 1) {
                v40 = *(uint32_u *)&local_b0[12];
                v41 = (uint64_t)(v40 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v40 & 0xf) << 3);
                *(uint32_u *)(v41 + 16) = *(uint32_u *)v38;
                *(uint32_u *)(v41 + 20) = v10;
            }
            v38 = v38 + 56;
            v39 = v39 - 56;
        } while (v39 != 0);
    }
    v42 = *(uint64_u *)&local_d4[4] + v35;
    sub_141087810((void *)a1 + 72, v36);
    v43 = a1->f0xdc_32;
    if (v43 != a1->f0xd8_32) {
        v44 = v43;
        v45 = (void *)a1->f0xe0_64;
    } else {
        v46 = (v43 > 1 ? v43 >> 1 : 1) + v43;
        v45 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
        v47 = a1->f0xdc_32;
        if (v47 != 0) {
            memcpy(v45, a1->f0xe0_64, (uint64_t)v47 << 2);
        }
        v48 = a1->f0xe0_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        a1->f0xe0_64 = (uint64_t)v45;
        a1->f0xd8_32 = v46;
        v44 = a1->f0xdc_32;
    }
    a1->f0xdc_32 = v44 + 1;
    *(uint32_u *)(v45 + ((uint64_t)(uint32_t)v44 << 2)) = a2;
    v49 = *(ptr_u *)(v42 + 80);
    if (v49 != NULL) {
        v50 = *(uint32_u *)v49;
        if (v50 != 0) {
            v51 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v51 != 0) {
                sub_1404b8950(sub_144e6e9f0(v51), v50, v42 + 92, 0x8000);
            }
        }
    }
    return;
}

void sub_143985820(struct s_143985820_0 *a1, uint32_t a2)
{
    struct s_143985820_32 *v1;
    uint32_t v2, v5, v13, v14, v16, v19, v20, v23, v24, v25, v26, v30, v33, v35, v38, v39, v40, v41, v42,
        v43, v44, v49, v50, v53, v59, v60, v64, v70;
    void *v3, *v6, *v8, *v11, *v15, *v21, *v29, *v34, *v36, *v47, *v51, *v62, *v63, *v68;
    uint64_t v4, v7, v9, v10, v12, v27, v28, v31, v45, v46, v52, v54, v55, v56, v57, v61, v65, v66, v67,
        v69;
    uint128_t v17, v18, v22, v37, v48, v58;
    struct s_1404b8950_0 *v32;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = (struct s_143985820_32 *)a1->f0xe8_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            if (*(uint32_u *)(v3 + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v5 = a1->f0xdc_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0xe0_64;
    v7 = (uint64_t)v5 << 2;
    v8 = v6 + v7;
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(v6 + v9) == a2) break;
        v9 = v9 + 4;
        if (v7 == v9) {
            return;
        }
    }
    v10 = 0;
    for (;;) {
        v11 = v6 + v10;
        if (*(uint32_u *)v11 != a2) goto continue_1439858be;
        if (v7 - 4 != v10) {
            v12 = v10 + 4;
            do {
                v13 = *(uint32_u *)(v6 + v12);
                if (v13 != a2) {
                    *(uint32_u *)v11 = v13;
                    v11 = v11 + 4;
                }
                v12 = v12 + 4;
            } while (v7 != v12);
        }
        if (v11 == v8) break;
        memmove(v11, v8, ((uint64_t)a1->f0xdc_32 << 2) + a1->f0xe0_64 - (uint64_t)v8);
        a1->f0xdc_32 = a1->f0xdc_32 - (uint32_t)(((uint64_t)v8 - (uint64_t)v11) >> 2);
        break;
    continue_1439858be:
        v10 = v10 + 4;
        if (v7 == v10) break;
    }
    if (sub_141087720(a2) == 0) {
        return;
    }
    v14 = a1->f0x20_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x28_64;
    v16 = a2 >> 7;
    v17 = (uint8_t)a2 & 0x7f;
    v18 = v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v19 = v16;
    for (;;) {
        v20 = v19 & (v14 - 1);
        v21 = v15 + (uint64_t)v20 * 1936;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v18));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 120) != a2) goto continue_143985993;
                v26 = (v20 << 4) | v25;
                v27 = (uint64_t)(v25 & 0xf) * 120 + ((uint64_t)v15 + (uint64_t)(v26 >> 4) * 1936);
                if (v26 == -1) {
                    v28 = v14;
                    goto break_b36;
                }
                v29 = *(ptr_u *)(v27 + 80);
                if (v29 != NULL) {
                    v30 = *(uint32_u *)v29;
                    if (v30 != 0) {
                        v31 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                        if (v31 != 0) {
                            v32 = (struct s_1404b8950_0 *)sub_144e6e9f0(v31);
                            local_5c = 0;
                            sub_1404b8950(v32, v30, &local_5c, 0x8000);
                        }
                    }
                }
                sub_143985230((void *)a1 + 72, (v26 != -1 ? v27 + 16 : 0) + 8);
                v28 = a1->f0x20_32;
                goto break_b36;
            continue_143985993:
                v33 = (v24 - 1) & v24;
                v24 = v33;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
            v28 = v14;
            break;
        }
        v19 = v20 + 1;
    }
break_b36:
    if ((uint32_t)v28 == 0) {
        return;
    }
    v34 = (void *)a1->f0x28_64;
    for (;;) {
        v35 = v16 & (uint32_t)(v28 - 1);
        v36 = v34 + (uint64_t)v35 * 1936;
        v37 = *(uint128_t *)v36;
        v38 = movemask8x16(v_eq8x16(v37, v18));
        if (v38 != 0) {
            v39 = (uint16_t)v38;
            do {
                v40 = ctz32(v39);
                if (*(uint32_u *)(v36 + 16 + (uint64_t)v40 * 120) != a2) goto continue_143985a85;
                v41 = (v35 << 4) | v40;
                if (v41 == -1) {
                    return;
                }
                v42 = v41 >> 4;
                v43 = v42;
                v44 = v40 & 0xf;
                for (;;) {
                    v45 = v42;
                    v46 = v45 * 1936;
                    v47 = v34 + v46;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    v50 = v49 == 0 ? 16 : ctz32(v49);
                    if (v42 != v43) {
                        if (v50 == 0) break;
                        local_68 = (uint64_t)v34;
                        v51 = v47 + 16;
                        v52 = 0;
                        while ((v53 = (*(uint32_u *)v51 >> 7) & (uint32_t)(v28 + 0x1ffffff), (v43 < v53 ? (uint32_t)v28 : 0) + (v43 - v53) > v42 - v53 + (v42 < v53 ? (uint32_t)v28 : 0))) {
                            v52 = v52 + 1;
                            if (v50 == v52) {
                                v54 = v50;
                                v34 = (void *)local_68;
                                goto L_b57;
                            }
                            v51 = v51 + 120;
                        }
                        v55 = v44;
                        v56 = local_68 + (uint64_t)v43 * 1936;
                        *(uint8_t *)(v55 + v56) = *(uint8_t *)(v47 + v52);
                        v57 = v55 * 120 + v56;
                        *(uint32_u *)(v57 + 16) = *(uint32_u *)v51;
                        sub_143985c70(v57 + 24, v51 + 8);
                        v34 = (void *)a1->f0x28_64;
                        v47 = v34 + v46;
                        v58 = *(uint128_t *)v47;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        v54 = v59 == 0 ? 16 : ctz32(v59);
                    } else {
                        v54 = v50;
                        v52 = v44;
                    }
                    v60 = v54 - 1;
                    if (v60 != (uint32_t)v52) {
                        v61 = (uint32_t)v52;
                        *(uint8_t *)(v47 + v61) = *(uint8_t *)(v47 + v60);
                        v62 = v47 + (uint64_t)v60 * 120;
                        v63 = v47 + v61 * 120;
                        *(uint32_u *)(v63 + 16) = *(uint32_u *)(v62 + 16);
                        sub_143985c70(v63 + 24, v62 + 24);
                        v34 = (void *)a1->f0x28_64;
                        v43 = v45;
                        v44 = v60;
                    } else {
                        v43 = v45;
                        v44 = v52;
                    }
                L_b57:
                    if ((uint32_t)v54 != 16) break;
                    v64 = a1->f0x20_32;
                    v42 = (v42 + 1) & (v64 - 1);
                    v28 = v64;
                }
                v65 = (uint64_t)v43 * 1936 + (uint64_t)v34;
                v66 = v44;
                *(uint8_t *)(v66 + v65) = 128;
                v67 = v66 * 120 + v65;
                sub_14087d240(v67 + 24);
                v68 = (void *)(v67 + 32);
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint64_u *)v68 = 0;
                a1->f0x24_32 = a1->f0x24_32 - 1;
                return;
            continue_143985a85:
                v70 = (v39 - 1) & v39;
                v39 = v70;
            } while (v39 != 0);
        }
        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
        v16 = v35 + 1;
    }
    return;
}

struct s_143985c70_0 *sub_143985c70(struct s_143985c70_0 *a1, struct s_143985c70_1 *a2)
{
    uint32_t v1, v2, v21, v22, v23, v35, v39, v41, v45;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v33, *v36, *v40, *v43;
    uint64_t v4, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v37, v38, v42, v46;
    uint128_t v44;

    if ((void *)a2 != a1) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x8_64;
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v5 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v5 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v5 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v5 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v5 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v5 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v5 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v5 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v5 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v5 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v5 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v5 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v5 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v5 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v5 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v4 = v4 + 144;
            } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v4);
            v2 = a1->f0x0_32;
        }
        a1->f0x4_32 = 0;
        v21 = a2->f0x4_32;
        if (v21 <= v2 * 1392 / 100) {
            v22 = v21;
        } else {
            if (v21 < 14) {
                v23 = 1;
            } else {
                v24 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
                v25 = (v24 >> 1) | v24;
                v26 = (v25 >> 2) | v25;
                v27 = (v26 >> 4) | v26;
                v28 = (v27 >> 8) | v27;
                v29 = (v28 >> 16) | v28;
                v23 = (((v29 >> 32) | v29) + 1) >> 4;
            }
            if (v2 >= v23) {
                v30 = v2;
            } else {
                v31 = a1->f0x8_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                v30 = v23;
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v32 = sub_144d9c140(16, (v30 << 4) + (v30 << 7));
                a1->f0x8_64 = v32;
                if (v32 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v23;
            }
            v33 = (void *)a1->f0x8_64;
            v34 = 0;
            do {
                *(uint64_u *)(v33 + v34) = 0x8080808080808080;
                *(uint64_u *)(v33 + v34 + 8) = 0x8080808080808080;
                v34 = v34 + 144;
            } while ((v30 << 4) + (v30 << 7) != v34);
            v22 = a2->f0x4_32;
        }
        if (v22 == 0) {
            v35 = 0;
        } else {
            v36 = (void *)a2->f0x8_64;
            do {
                v37 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v36 + v37))) goto continue_b57;
                    v38 = (uint64_t)v36 + (v37 << 3) + 16;
                    v39 = *(uint32_u *)v38;
                    v40 = (void *)a1->f0x8_64;
                    v41 = a1->f0x0_32 - 1;
                    v42 = (v39 >> 7) & v41;
                    for (;;) {
                        v43 = v40 + v42 * 144;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v45 != 0) break;
                        v42 = ((uint32_t)v42 + 1) & v41;
                    }
                    v46 = ctz32(v45);
                    *(uint8_t *)(v43 + v46) = (uint8_t)v39 & 0x7f;
                    *(uint64_u *)(v43 + (v46 << 3) + 16) = *(uint64_u *)v38;
                    v22 = v22 - 1;
                continue_b57:
                    v37 = v37 + 1;
                } while (v37 != 16);
                v36 = v36 + 144;
            } while (v22 != 0);
            v35 = a2->f0x4_32;
        }
        a1->f0x4_32 = v35;
    }
    sub_140a80d10((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    return a1;
}
