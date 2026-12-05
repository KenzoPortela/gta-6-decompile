#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a61390.h"
#include "unsorted/140b59e40.h"

uint64_t sub_141a61390(struct s_141a61390_0 *a1, double a2)
{
    double v1, v2;
    int64_t v3, v4, v8;
    uint64_t v5, v10, v13, v16, v20, v21, v27, v28, v30, v32, v33;
    uint8_t v6, v9, v12, v14, v17, v18, v22, v31;
    int32_t v7;
    struct s_141a61390_0 *v11, *v29;
    bool v15;
    uint32_t v19, v24, v25, v26;
    void *v23;
    uint8_t local_88[40];
    uint8_t local_60[6];
    uint8_t local_58[40];

    v1 = f64_round_trunc(a2);
    if (v1 == a2) {
        _itoa(f64_to_i32_trunc(a2), a1, 10);
        return strlen(a1);
    }
    if (((as_u64(a2) << 12 == 0) | ((~as_u64(a2) & 0x7ff0000000000000) != 0)) != 0) {
        if (!(a2 >= as_f64(0x7ff0000000000000))) {
            if (!(as_f64(0xfff0000000000000) >= a2)) {
                *(uint64_u *)&local_58[32] = 0;
                *(uint16_u *)&local_60[4] = 103;
                *(uint32_u *)local_60 = 0x36312e25;
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                v2 = as_f64(as_u64(a2) & 0x7fffffffffffffff);
                if (v2 >= 1e16 && 1e21 > v2) {
                    *(uint8_t *)&local_60[3] = 55;
                    if (v2 >= 1e17) {
                        *(uint8_t *)&local_60[3] = 56;
                        if (v2 >= 1e18) {
                            *(uint8_t *)&local_60[3] = 57;
                            if (v2 >= 1e19) {
                                *(uint16_u *)&local_60[2] = 0x3032;
                                if (v2 >= 1e20) {
                                    *(uint8_t *)&local_60[3] = 49;
                                }
                            }
                        }
                    }
                }
                v3 = sub_140b5b640(local_58, 40, local_60, a2);
                if (v3 >= 1) {
                    v4 = (uint32_t)v3 & 0x7fffffff;
                    v5 = 0;
                    do {
                        if (*(uint8_t *)(local_88 + v5 + 48) == 101) goto L_b35;
                        v5 = v5 + 1;
                    } while ((uint64_t)v4 != v5);
                }
                v4 = 0;
                for (;;) {
                    v6 = *(uint8_t *)(local_88 + v4 + 48);
                    if (v6 == 0) break;
                    if (v6 != 44 && v6 != 46) goto continue_141a61534;
                    if (*(uint8_t *)(local_88 + (int32_t)(v3 - 1) + 48) == 48) break;
                    v7 = (uint32_t)v3 - 2;
                    if (v7 <= (int32_t)v4) break;
                    v8 = v7;
                    while (*(uint8_t *)(local_88 + v8 + 48) == 48) {
                        v8 = v8 - 1;
                        if (v8 <= (int32_t)v4) {
                            v8 = v4;
                            break;
                        }
                    }
                    v9 = ((uint32_t)v8 == (uint32_t)v4) | (v7 <= (int32_t)v8);
                    v4 = ((uint64_t)v4 & 0xffffffffffffff00) | v9;
                    if (v9 != 0) break;
                    *(uint8_t *)(local_88 + (int32_t)((uint32_t)v8 + 1) + 48) = 0;
                    break;
                continue_141a61534:
                    v4 = v4 + 1;
                }
            L_b35:
                v10 = (uint64_t)local_58;
                v11 = a1;
                for (;;) {
                    v12 = *(uint8_t *)v10;
                    if (v12 == 44) {
                        v4 = ((uint64_t)v4 & 0xffffffffffffff00) | 46;
                        goto continue_b40;
                    }
                    if (v12 == 0) break;
                    if (v12 == 101) {
                        v11->f0x0_8 = 101;
                        v13 = v10 + 1;
                        v14 = *(uint8_t *)v13;
                        v15 = v14 == 45;
                        if (v15 || v14 == 43) {
                            v11->f0x1_8 = v14;
                            v13 = v10 + 2;
                            v16 = v14;
                            v11 = (void *)v11 + 2;
                            v17 = v15;
                        } else {
                            v16 = v14;
                            v11 = (void *)v11 + 1;
                            v17 = 0;
                        }
                        do {
                            v18 = *(uint8_t *)v13;
                            v16 = (v16 & 0xffffffffffffff00) | v18;
                            v13 = v13 + 1;
                        } while (v18 == 48);
                        v19 = v16 - 48;
                        if ((uint8_t)v19 > 9) break;
                        v20 = 0;
                        v21 = 0;
                        v22 = v19;
                        for (;;) {
                            v23 = (void *)v11 + v20;
                            *(uint8_t *)v23 = v16;
                            v24 = v22 + ((uint64_t)(uint32_t)(v21 * 5) << 1);
                            v16 = (v16 & 0xffffffffffffff00) | *(uint8_t *)(v13 + v20);
                            v25 = v16 - 48;
                            if ((uint8_t)v25 < 10) {
                                v20 = v20 + 1;
                                v21 = v24;
                                v22 = v25;
                            } else {
                                break;
                            }
                        }
                        v26 = v24 - 1;
                        if ((v17 & (v26 < 6)) != 1) {
                            v11 = v23 + 1;
                            break;
                        }
                        v27 = *(uint8_t *)local_58 == 45;
                        v28 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(local_88 + v27 + 48);
                        v11 = (void *)a1 + v27;
                        if ((uint8_t)(v28 - 49) > 8 || v11->f0x1_8 != 46) break;
                        v29 = (void *)v11 + 2;
                        v11->f0x0_8 = 48;
                        if (v24 >= 2) {
                            memset(v29, (v20 & 0xffffffffffffff00) | 48, v26);
                            v29 = (void *)v11 + v24 + 1;
                        }
                        v30 = v27 + (uint64_t)local_58 + 1;
                        do {
                            if ((uint8_t)(v28 - 48) <= 9) {
                                v29->f0x0_8 = v28;
                                v29 = (void *)v29 + 1;
                            }
                            v31 = *(uint8_t *)v30;
                            v28 = (v28 & 0xffffffffffffff00) | v31;
                            v30 = v30 + 1;
                        } while (v31 != 101);
                        v11 = v29;
                        break;
                    }
                    v4 = v12;
                continue_b40:
                    v11->f0x0_8 = v4;
                    v10 = v10 + 1;
                    v11 = (void *)v11 + 1;
                }
                v11->f0x0_8 = 0;
                return (uint64_t)v11 - (uint64_t)a1;
            }
            a1->f0x8_16 = 121;
            v32 = 0x74696e69666e492d;
            v33 = 9;
        } else {
            a1->f0x8_8 = 0;
            v32 = 0x7974696e69666e49;
            v33 = 8;
        }
        a1->f0x0_64 = v32;
    } else {
        a1->f0x0_32 = 0x4e614e;
        v33 = 3;
    }
    return v33;
}
