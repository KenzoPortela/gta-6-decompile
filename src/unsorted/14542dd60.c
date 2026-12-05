#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542dd60.h"
#include "unsorted/140576380.h"
#include "unsorted/141fb8230.h"
#include "unsorted/144d9a260.h"

void sub_14542dd60(struct s_14542dd60_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    bool v1;
    uint32_t v2, v9, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v25, v30;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v16, v17, v24, v31, v33;
    void *v18, *v26, *v27, *v28, *v29, *v32;

    v1 = a4 < 1;
    if (!v1) {
        v2 = a1->f0x1790_32;
        if (v2 * 75 <= 99) {
            v3 = (uint32_t)a4;
            v4 = mulhi_u64(v3 * 100 + 74, 0x369d0369d0369d1) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = ((uint32_t)(v8 >> 16) | (uint32_t)v8) + 1;
            if (v9 > v2) {
                sub_14542e2e0((void *)a1 + 6032, v9);
            }
            v10 = 0;
            do {
                v11 = *(uint32_u *)(a3 + (v10 << 2));
                v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                for (;;) {
                    v14 = a1->f0x1790_32;
                    if (v14 == 0) goto continue_b19;
                    v15 = v14 - 1;
                    v16 = a1->f0x1798_64;
                    v17 = v15 & ((v13 >> 16) ^ v13);
                    v18 = (void *)(v16 + (v17 << 5));
                    v19 = *(uint32_u *)v18;
                    if (v19 != v11) {
                        v20 = v19;
                        while (v20 != 0) {
                            v17 = (uint32_t)(((uint64_t)v18 - v16 + 32) >> 5) & v15;
                            v18 = (void *)(v16 + (v17 << 5));
                            v21 = *(uint32_u *)v18;
                            if (v21 == v11) goto L_b25;
                            v20 = v21;
                        }
                        if (a1->f0x1794_32 == v14 * 75 / 100) goto continue_b19;
                        *(uint32_u *)v18 = v11;
                        a1->f0x1794_32 = a1->f0x1794_32 + 1;
                        v16 = a1->f0x1798_64;
                        v22 = (uint32_t)(((uint64_t)v18 - v16) >> 5);
                        v23 = a1->f0x1790_32;
                        if (v23 == v22) {
                            v24 = v22;
                        } else {
                            v24 = v22;
                            for (;;) {
                                if (*(uint32_u *)(v16 + ((uint64_t)(uint32_t)v24 << 5)) != 0) break;
                                v25 = (uint32_t)v24 + 1;
                                if (v23 == v25) {
                                    v24 = v23;
                                    break;
                                }
                                v24 = v25;
                            }
                        }
                        v26 = (void *)(v16 + ((uint64_t)(uint32_t)v24 << 5));
                        *(ptr_u *)(v26 + 16) = v26 + 24;
                        *(uint64_u *)(v26 + 8) = 1;
                        break;
                    }
                    for (;;) {
                    L_b25:
                        if (v14 == (uint32_t)v17) {
                            v24 = v14;
                            goto break_b16;
                        }
                        v24 = (uint32_t)v17;
                        if (*(uint32_u *)(v16 + (v24 << 5)) != 0) goto break_b16;
                        v17 = (uint32_t)v17 + 1;
                    }
                continue_b19:
                    sub_14542e2e0((void *)a1 + 6032, v14 << 1);
                }
            break_b16:
                v27 = (void *)(v16 + ((uint64_t)(uint32_t)v24 << 5));
                v28 = v27 + 8;
                v29 = v27 + 12;
                v30 = *(uint32_u *)v29;
                if (v30 == *(uint32_u *)v28) {
                    sub_141fb8230(v28, v30 + 4);
                    v31 = *(uint32_u *)v29;
                } else {
                    v31 = v30;
                }
                v32 = *(ptr_u *)(v27 + 16);
                v10 = v10 + 1;
                *(uint32_u *)v29 = v31 + 1;
                *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = a2;
            } while (v10 != v3);
            return;
        }
    }
    if (v1) {
        return;
    }
    v33 = 0;
    for (;;) {
        sub_14542dfb0(a1, *(uint32_u *)(a3 + (v33 << 2)), a2);
        v33 = v33 + 1;
        if ((uint32_t)a4 == v33) {
            return;
        }
    }
}

int32_t sub_14542dfb0(struct s_14542dfb0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v16, v22, v23, v28, v32, v33, v34, v35, v36, v37, v42;
    uint64_t v6, v7, v10, v19, v20, v27, v29, v30, v39, v43;
    uint8_t v9, v12;
    void *v13, *v14, *v15, *v17, *v18, *v21, *v24, *v25, *v26, *v31, *v38, *v40, *v41;

    v1 = a1->f0x1790_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    if (a2 != 0 && v1 != 0) {
        v5 = v1 - 1;
        v6 = a1->f0x1798_64;
        v7 = v5 & v4;
        v8 = *(uint32_u *)(v6 + (v7 << 5));
        v9 = v8 != 0;
        if (v8 != 0 && v8 != a2) {
            do {
                v7 = (uint32_t)(((v7 << 5) + (v6 + 32) - v6) >> 5) & v5;
                v10 = v7 << 5;
                v11 = *(uint32_u *)(v6 + v10);
                v12 = v11 != 0;
            } while ((v12 & (v11 != a2)) != 0);
            v9 = v12;
        }
        if (v9 != 0) {
            v13 = (void *)(v6 + (v7 << 5));
            v14 = v13 + 8;
            v15 = v13 + 12;
            v16 = *(uint32_u *)v15;
            if (v16 != 0) {
                v17 = *(ptr_u *)(v13 + 16);
                v18 = v17;
                v19 = (uint64_t)v16 << 3;
                do {
                    if (*(uint64_u *)v18 != a3) goto continue_14542e087;
                    if ((uint32_t)(~((uint64_t)v18 - (uint64_t)v17) >> 3) == 0) break;
                    return (uint64_t)v16;
                continue_14542e087:
                    v18 = v18 + 8;
                    v19 = v19 - 8;
                } while (v19 != 0);
            }
            if (v16 != *(uint32_u *)v14) {
                v20 = v16;
                v21 = *(ptr_u *)(v13 + 16);
                goto L_b32;
            }
            v22 = (v16 > 1 ? v16 >> 1 : 1) + v16;
            if (v22 < 2) {
                v23 = v16;
                v21 = v13 + 24;
            } else {
                v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                v23 = *(uint32_u *)v15;
            }
            if (v23 != 0) {
                v24 = *(ptr_u *)(v13 + 16);
                if (v23 != 1) {
                    if (v23 != 2) {
                        memcpy(v21, v24, (uint64_t)v23 << 3);
                    } else {
                        *(uint128_u *)v21 = *(uint128_u *)v24;
                    }
                } else {
                    *(uint64_u *)v21 = *(uint64_u *)v24;
                }
            }
            v25 = v13 + 16;
            v26 = *(ptr_u *)v25;
            if (((v26 == NULL) | ((uint64_t)v13 + 24 == (uint64_t)v26)) == 0) {
                sub_144d9c130(v26);
            }
            *(ptr_u *)v25 = v21;
            *(uint32_u *)v14 = v22;
            v20 = *(uint32_u *)v15;
            goto L_b32;
        }
    }
    v27 = v1;
    for (;;) {
        if ((uint32_t)v27 == 0) goto continue_b39;
        v28 = v27 - 1;
        v29 = a1->f0x1798_64;
        v30 = v28 & v4;
        v31 = (void *)(v29 + (v30 << 5));
        v32 = *(uint32_u *)v31;
        if (v32 != a2) {
            v33 = v32;
            while (v33 != 0) {
                v30 = (uint32_t)(((uint64_t)v31 - v29 + 32) >> 5) & v28;
                v31 = (void *)(v29 + (v30 << 5));
                v34 = *(uint32_u *)v31;
                if (v34 == a2) goto L_b42;
                v33 = v34;
            }
            if (a1->f0x1794_32 == (uint32_t)v27 * 75 / 100) goto continue_b39;
            *(uint32_u *)v31 = a2;
            a1->f0x1794_32 = a1->f0x1794_32 + 1;
            v29 = a1->f0x1798_64;
            v35 = (uint32_t)(((uint64_t)v31 - v29) >> 5);
            v36 = a1->f0x1790_32;
            if (v36 == v35) {
                v27 = v35;
            } else {
                v27 = v35;
                for (;;) {
                    if (*(uint32_u *)(v29 + ((uint64_t)(uint32_t)v27 << 5)) != 0) break;
                    v37 = (uint32_t)v27 + 1;
                    if (v36 == v37) {
                        v27 = v36;
                        break;
                    }
                    v27 = v37;
                }
            }
            v38 = (void *)(v29 + ((uint64_t)(uint32_t)v27 << 5));
            *(ptr_u *)(v38 + 16) = v38 + 24;
            *(uint64_u *)(v38 + 8) = 1;
            break;
        }
        for (;;) {
        L_b42:
            if ((uint32_t)v27 == (uint32_t)v30) break;
            v39 = (uint32_t)v30;
            if (*(uint32_u *)(v29 + (v39 << 5)) != 0) {
                v27 = v39;
                goto break_b30;
            }
            v30 = (uint32_t)v30 + 1;
        }
        break;
    continue_b39:
        sub_14542e2e0((void *)a1 + 6032, (uint32_t)v27 << 1);
        v27 = a1->f0x1790_32;
    }
break_b30:
    v40 = (void *)(v29 + ((uint64_t)(uint32_t)v27 << 5));
    v41 = v40 + 8;
    v15 = v40 + 12;
    v42 = *(uint32_u *)v15;
    if (v42 == *(uint32_u *)v41) {
        sub_141fb8230(v41, (v42 > 1 ? v42 >> 1 : 1) + v42);
        v20 = *(uint32_u *)v15;
    } else {
        v20 = v42;
    }
    v21 = *(ptr_u *)(v40 + 16);
L_b32:
    v43 = (uint32_t)v20;
    *(uint32_u *)v15 = v20 + 1;
    *(uint64_u *)(v21 + (v43 << 3)) = a3;
    return v43;
}

void sub_14542e2e0(struct s_14542e2e0_0 *a1, uint32_t a2)
{
    struct s_14542e2e0_32 *v1, *v4, *v23, *v25;
    uint32_t v2, v3, v24, v26, v27, v28, v32, v34;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    uint64_t v10, v14, v15, v17, v19, v20, v29, v39;
    void *v11, *v31, *v33, *v35, *v36, *v37, *v38;
    struct s_14542e2e0_33 *v30;

    v1 = (struct s_14542e2e0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_14542e2e0_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)v4 + 224;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 224) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 192) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 160) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 128) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 96) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 32) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = v11 + 256;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1;
    do {
        v24 = v23->f0x0_32;
        if (v24 == 0) goto continue_b30;
        v25 = (struct s_14542e2e0_32 *)a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)v25 + (v29 << 5);
        if (v30->f0x0_32 != 0) {
            for (;;) {
                v29 = (uint32_t)(((v29 << 5) + ((uint64_t)v25 + 32) - (uint64_t)v25) >> 5) & v28;
                v30 = (void *)v25 + (v29 << 5);
                if (v30->f0x0_32 == 0) break;
            }
        }
        v31 = (void *)v30 + 24;
        v30->f0x0_32 = v24;
        v30->f0x10_64 = (uint64_t)v31;
        v30->f0x8_64 = 1;
        v32 = v23->f0xc_32;
        if (v32 != 0) {
            if (v23->f0x8_32 <= 1) {
                if (v32 > 1) {
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                    if (v33 == NULL) {
                        v33 = v31;
                    }
                    v30->f0x10_64 = (uint64_t)v33;
                    v30->f0x8_32 = v32;
                    v34 = v23->f0xc_32;
                    v35 = (void *)v23->f0x10_64;
                    if (v34 == 1) {
                        *(uint64_u *)v33 = *(uint64_u *)v35;
                    } else {
                        memcpy(v33, v35, (uint64_t)v34 << 3);
                    }
                } else {
                    v36 = (void *)v23->f0x10_64;
                    v37 = v31;
                    *(uint64_u *)v37 = *(uint64_u *)v36;
                }
            }
        }
        v30->f0x8_64 = v23->f0x8_64;
        v23->f0x8_64 = 0;
        v38 = (void *)v30->f0x10_64;
        if (v31 != v38 && v38 != NULL) {
            sub_144d9c130(v38);
        }
        v30->f0x10_64 = (uint64_t)v31;
        v39 = v23->f0x10_64;
        v30->f0x10_64 = (uint64_t)v23 + 24 == v39 ? (uint64_t)v31 : v39;
        v23->f0x8_64 = 1;
        v23->f0x10_64 = 0;
        v23->f0x0_32 = 0;
    continue_b30:
        v23 = (void *)v23 + 32;
    } while ((uint64_t)v23 != ((uint64_t)v2 << 5) + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
