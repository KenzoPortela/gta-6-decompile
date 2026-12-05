#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145357a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/141231740.h"
#include "unsorted/141e00f20.h"
#include "unsorted/1452569d0.h"
#include "unsorted/145647140.h"

void sub_145357a20(struct s_145357a20_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v13, v15, v16, v17, v18, v23, v56, v68, v69, v75, v76;
    void *v4, *v73, *v74;
    uint64_t v10, v11, v12, v14, v19, v20, v21, v22, v24, v30, v31, v38, v39, v42, v43, v44, v46, v51,
        v52, v53, v61, v70, v71, v72;
    int64_t v25, v26, v28, v29, v32, v34, v36, v37, v40, v45, v47, v48, v49, v50, v54;
    struct s_145358160_1 *v27;
    struct s_145358160_0 *v33;
    struct s_145358160_1 *v35;
    struct s_145358160_0 *v41;
    struct s_145358160_0 *v55;
    uint128_t v57, v60, v62, v63, v66;
    v256_t v58, v59, v64, v65, v67;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        v3 = v2 << 4;
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
    } else if (v1 <= a2) {
        v6 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        v7 = v6 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v8 >> 4) * 0x9d90 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v6 & 0xfffffff) * 0x9d90;
        v11 = (uint64_t)(v8 >> 4) * 0x9d90 + (v8 & 0xf) * 2520;
        if (v11 == v10) {
            v3 = v7;
            v5 = v6;
        } else {
            v12 = v11 + 16;
            for (;;) {
                *(uint8_t *)(v4 + v12 + 24) = 1;
                if (v8 == v7) {
                    v13 = v7;
                } else {
                    v13 = v8 + 1;
                    for (;;) {
                        if (v13 >= v7) {
                            if (v13 == v7) {
                                v13 = v7;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 0x9d90 + (v13 & 0xf)))) break;
                        v13 = v13 + 1;
                    }
                }
                v12 = (uint64_t)(v13 >> 4) * 0x9d90 + (v13 & 0xf) * 2520 + 16;
                if (v12 == v10 + 16) {
                    v3 = v7;
                    v5 = v6;
                    break;
                }
                v8 = v13;
            }
        }
    } else {
        __chkstk();
        v14 = (uint64_t)local_b8 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
        v15 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        *(uint32_u *)&local_b8[36] = a2;
        v16 = v15 << 4;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v17 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 0x9d90 + (v17 & 0xf)))) break;
                v18 = v17 + 1;
                if (v16 == v18) {
                    v17 = v16;
                    break;
                }
                v17 = v18;
            }
        }
        *(uint64_u *)&local_b8[24] = v15;
        v19 = (uint64_t)(v15 & 0xfffffff) * 0x9d90;
        v20 = (uint64_t)(v17 >> 4) * 0x9d90 + (v17 & 0xf) * 2520;
        if (v20 != v19) {
            v21 = v20 + 16;
            v22 = 0;
            do {
                *(ptr_u *)(v14 + (v22 << 3)) = v4 + 8 + v21;
                if (v17 == v16) {
                    v23 = v16;
                    goto continue_b12;
                }
                v23 = v17 + 1;
                for (;;) {
                    if (v23 >= v16) {
                        if (v23 == v16) {
                            v23 = v16;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v23 >> 4) * 0x9d90 + (v23 & 0xf)))) break;
                    v23 = v23 + 1;
                }
            continue_b12:
                v21 = (uint64_t)(v23 >> 4) * 0x9d90 + (v23 & 0xf) * 2520 + 16;
                v22 = v22 + 1;
                v17 = v23;
            } while (v21 != v19 + 16);
        }
        *(uint32_u *)&local_b8[52] = v16;
        if (v1 != 1) {
            v24 = (uint64_t)v1 - 1;
            *(ptr_u *)&local_b8[16] = v4;
            *(uint64_u *)&local_b8[40] = v1;
            v25 = v1 >> 1;
            *(uint64_u *)&local_b8[56] = v24 >> 1;
            if (((uint8_t)v1 & 1) != 0) {
                for (;;) {
                    v26 = v25 - 1;
                    v27 = *(ptr_u *)(v14 + (v25 << 3) - 8);
                    if (v25 > *(int64_u *)&local_b8[56]) {
                        v28 = v26;
                        goto continue_b62;
                    }
                    v29 = v26;
                    do {
                        v30 = v29 << 1;
                        v31 = v14 + (v29 << 4);
                        if ((uint8_t)sub_145358160(*(uint64_u *)(v31 + 16), *(uint64_u *)(v31 + 8)) != 0) {
                            v32 = v30 + 1;
                        } else {
                            v32 = v30 + 2;
                        }
                        *(uint64_u *)(v14 + (v29 << 3)) = *(uint64_u *)(v14 + (v32 << 3));
                        v29 = v32;
                    } while (v29 < *(int64_u *)&local_b8[56]);
                    for (;;) {
                        v28 = (v32 - 1) >> 1;
                        v33 = *(ptr_u *)(v14 + (v28 << 3));
                        if ((uint8_t)sub_145358160(v33, v27) == 0) break;
                        *(ptr_u *)(v14 + (v32 << 3)) = v33;
                        if (v28 < v25) goto continue_b62;
                        v32 = v28;
                    }
                    v28 = v32;
                continue_b62:
                    *(ptr_u *)(v14 + (v28 << 3)) = v27;
                    if (v25 > 1) {
                        v25 = v26;
                    } else {
                        break;
                    }
                }
            } else {
                *(uint64_u *)&local_b8[8] = v24;
                for (;;) {
                    v34 = v25 - 1;
                    v35 = *(ptr_u *)(v14 + (v25 << 3) - 8);
                    if (v25 > *(int64_u *)&local_b8[56]) {
                        v36 = v34;
                    } else {
                        v37 = v34;
                        do {
                            v38 = v37 << 1;
                            v39 = v14 + (v37 << 4);
                            if ((uint8_t)sub_145358160(*(uint64_u *)(v39 + 16), *(uint64_u *)(v39 + 8)) != 0) {
                                v36 = v38 + 1;
                            } else {
                                v36 = v38 + 2;
                            }
                            *(uint64_u *)(v14 + (v37 << 3)) = *(uint64_u *)(v14 + (v36 << 3));
                            v37 = v36;
                        } while (v37 < *(int64_u *)&local_b8[56]);
                    }
                    if ((uint64_t)v36 == *(uint64_u *)&local_b8[56]) {
                        v36 = *(uint64_u *)&local_b8[8];
                        *(uint64_u *)(v14 + (*(uint64_u *)&local_b8[56] << 3)) = *(uint64_u *)(v14 + (*(uint64_u *)&local_b8[40] << 3) - 8);
                    }
                    if (v36 >= v25) {
                        for (;;) {
                            v40 = (v36 - 1) >> 1;
                            v41 = *(ptr_u *)(v14 + (v40 << 3));
                            if ((uint8_t)sub_145358160(v41, v35) == 0) break;
                            *(ptr_u *)(v14 + (v36 << 3)) = v41;
                            if (v40 < v25) goto continue_b51;
                            v36 = v40;
                        }
                    }
                    v40 = v36;
                continue_b51:
                    *(ptr_u *)(v14 + (v40 << 3)) = v35;
                    if (v25 > 1) {
                        v25 = v34;
                    } else {
                        break;
                    }
                }
            }
            v42 = *(uint64_u *)&local_b8[40];
            if ((uint32_t)v42 == 1) {
                v4 = *(ptr_u *)&local_b8[16];
            } else {
                v43 = v14 + (v42 << 3);
                do {
                    v43 = v43 - 8;
                    v44 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = *(uint64_u *)v14;
                    *(uint64_u *)&local_b8[56] = v44;
                    v45 = v43 - v14;
                    v46 = v45 >> 3;
                    v47 = v46 - 1;
                    *(uint64_u *)&local_b8[40] = v47;
                    v48 = v47 >> 1;
                    if (v48 < 1) {
                        v49 = 0;
                    } else {
                        v50 = 0;
                        do {
                            v51 = v50 << 1;
                            v52 = v14 + (v50 << 4);
                            if ((uint8_t)sub_145358160(*(uint64_u *)(v52 + 16), *(uint64_u *)(v52 + 8)) != 0) {
                                v49 = v51 + 1;
                            } else {
                                v49 = v51 + 2;
                            }
                            *(uint64_u *)(v14 + (v50 << 3)) = *(uint64_u *)(v14 + (v49 << 3));
                            v50 = v49;
                        } while (v50 < v48);
                    }
                    if (((uint8_t)v43 & 8) == 0 && v49 == v48) {
                        v49 = *(uint64_u *)&local_b8[40];
                        *(uint64_u *)(v14 + (v48 << 3)) = *(uint64_u *)(v14 + (v46 << 3) - 8);
                    }
                    if (v49 < 1) goto continue_b78;
                    for (;;) {
                        v53 = v49 - 1;
                        v54 = v53 >> 1;
                        v55 = *(ptr_u *)(v14 + (v54 << 3));
                        if ((uint8_t)sub_145358160(v55, *(uint64_u *)&local_b8[56]) == 0) break;
                        *(ptr_u *)(v14 + (v49 << 3)) = v55;
                        if (v53 <= 1) {
                            v49 = 0;
                            break;
                        }
                        v49 = v54;
                    }
                continue_b78:
                    v4 = *(ptr_u *)&local_b8[16];
                    *(uint64_u *)(v14 + (v49 << 3)) = *(uint64_u *)&local_b8[56];
                } while (v45 > 8);
            }
        }
        v56 = *(uint32_u *)&local_b8[36];
        if (v56 == 0) {
            v3 = *(uint32_u *)&local_b8[52];
            v5 = *(uint64_u *)&local_b8[24];
        } else {
            v3 = *(uint32_u *)&local_b8[52];
            v5 = *(uint64_u *)&local_b8[24];
            v57 = v_eq32x4(a4, a4);
            v58 = zext256_64((uint64_t)v56 - 1);
            v59 = v_shuffle64x4(v58, v58, 0, 0, 0, 0);
            v60 = u128(0x1, 0x0);
            v61 = 0;
            v62 = u128(0x3, 0x2);
            for (;;) {
                v63 = v_sgt64x2(v60 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v63 & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v14 + v61) + 16) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(v63, v63, 2, 2, 2, 2) ^ v57) >> 32) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v14 + v61 + 8) + 16) = 1;
                }
                v64 = concat256_128(v62, v60);
                v65 = v_sgt64x4(xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v66 = extract64_256(v65, 128);
                if (((uint8_t)((v_shuffle64x2(v66, v66, 0, 0) ^ v57) >> 64) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v14 + v61 + 16) + 16) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v65, 128), extract128_256(v65, 128), 2, 2, 2, 2) ^ v57) >> 96) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v14 + v61 + 24) + 16) = 1;
                }
                v67 = v_add64x4(v64, v256(0x4, 0x4, 0x4, 0x4));
                v61 = v61 + 32;
                if (((uint64_t)v56 + 3) >> 2 << 5 == v61) break;
                v60 = trunc128_256(v67);
                v62 = extract128_256(v67, 128);
            }
        }
    }
    if (v3 == 0) {
        v68 = 0;
    } else {
        v68 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v68 >> 4) * 0x9d90 + (v68 & 0xf)))) break;
            v69 = v68 + 1;
            if (v3 == v69) {
                v68 = v3;
                break;
            }
            v68 = v69;
        }
    }
    v70 = (uint64_t)(v5 & 0xfffffff) * 0x9d90;
    v71 = (uint64_t)(v68 >> 4) * 0x9d90 + (v68 & 0xf) * 2520;
    if (v71 == v70) {
        return;
    }
    v72 = v71 + 16;
    do {
        v73 = v4 + v72;
        if (*(uint8_t *)(v73 + 24) == 1) {
            v74 = v73 + 8;
            if (*(uint32_u *)v74 == 0) {
                *(uint32_u *)v74 = *(uint32_u *)&g_14abbef40;
            }
            sub_1452569d0(&g_147f4ace0, *(uint32_u *)(v73 + 20));
        }
        v75 = v3;
        if (v68 == v3) goto continue_b29;
        v76 = v68 + 1;
        for (;;) {
            if (v76 >= v3) {
                if (v76 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v76 >> 4) * 0x9d90 + (v76 & 0xf)))) {
                v75 = v76;
                break;
            }
            v76 = v76 + 1;
        }
    continue_b29:
        v72 = (uint64_t)(v75 >> 4) * 0x9d90 + (v75 & 0xf) * 2520 + 16;
        v68 = v75;
    } while (v72 != v70 + 16);
    return;
}

int8_t sub_145358160(struct s_145358160_0 *a1, struct s_145358160_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5;
    uint32_t v6, v7, v8;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    v3 = v1 ^ 1;
    v4 = v2 ^ 1;
    if (((v3 | v4) & 1) == 0) {
        return (int32_t)a1->f0x8_32 < (int32_t)a2->f0x8_32;
    }
    v5 = 1;
    if (((v3 | v2) & 1) == 0) {
        return v5;
    }
    if (((v1 | v4) & 1) != 0) {
        v6 = *(uint32_u *)&g_14abbef40;
        v7 = v6 - a1->f0x4_32;
        v8 = v6 - a2->f0x4_32;
        if (v7 > v8) {
            return v5;
        }
        if (v7 >= v8) {
            return (int32_t)a1->f0x8_32 < (int32_t)a2->f0x8_32;
        }
    }
    return 0;
}
