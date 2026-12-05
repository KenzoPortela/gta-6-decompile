#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc6ee0.h"
#include "unsorted/140a02000.h"
#include "unsorted/140fa2820.h"
#include "unsorted/141bc6500.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"

void sub_141bc6ee0(struct s_141bc6ee0_0 *a1)
{
    uint128_t xmm8;
    uint16_t v1, v2, v3, v5, v6, v16, v17, v18, v19;
    struct s_141bc6ee0_32 *v4;
    void *v7, *v9, *v13, *v29, *v37;
    uint64_t v8, v10, v11, v12, v20, v21, v24, v25, v27, v28, v38;
    struct s_141bc6ee0_33 *v14, *v15, *v39;
    v256_t v22, v23, v26, v30, v31, v32, v33, v34;
    uint128_t v35, v36;

    if ((void *)a1 == &g_14ab569e0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab569e8;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14ab569e0;
    } else {
        v5 = *(uint16_u *)&g_14ab569ea;
        if (v5 == 0) {
            v3 = v1;
            v6 = v2;
        } else {
            v7 = *(ptr_u *)&g_14ab569e0;
            v8 = 0;
            do {
                v9 = v7 + v8;
                if (*(uint16_u *)(v9 + 26) == 0) goto continue_b7;
                v10 = *(uint64_u *)(v9 + 16);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 48;
            } while ((uint64_t)((uint32_t)v5 << 4) * 3 != v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v3 = *(uint16_u *)&g_14ab569e8;
            v6 = a1->f0x8_16;
        }
        if (v3 != v6) {
            *(uint16_u *)&g_14ab569e8 = v6;
            *(uint16_u *)&g_14ab569ea = v6;
            if (v6 == 0) {
                *(uint64_u *)&g_14ab569e0 = 0;
                return;
            }
            v11 = (uint64_t)((uint32_t)v6 << 4) * 3;
            v4 = (struct s_141bc6ee0_32 *)sub_144d9c140(8, v11);
            v12 = 0;
            do {
                v13 = (void *)v4 + v12;
                if (v13 != NULL) {
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)(v13 + 16) = 0;
                    *(uint32_u *)(v13 + 24) = 0;
                    *(uint8_t *)(v13 + 8) = 1;
                }
                v12 = v12 + 48;
            } while (v11 != v12);
            *(ptr_u *)&g_14ab569e0 = v4;
            v3 = *(uint16_u *)&g_14ab569e8;
        } else {
            v4 = *(ptr_u *)&g_14ab569e0;
        }
    }
    if (v3 == 0) {
        return;
    }
    v14 = (struct s_141bc6ee0_33 *)a1->f0x0_64;
    v15 = v14;
    do {
        v4->f0x0_32 = v15->f0x0_32;
        v4->f0x8_8 = v15->f0x8_8;
        if ((void *)v4 == v15) goto continue_b47;
        v16 = v4->f0x18_16;
        v17 = v15->f0x18_16;
        if (v16 == v17 || v4->f0x1a_16 == 0) {
            v18 = v16;
            v19 = v17;
        } else {
            v20 = v4->f0x10_64;
            if (v20 == 0) {
                v18 = v16;
                v19 = v17;
            } else {
                sub_144d9c130(v20);
                v18 = v4->f0x18_16;
                v19 = v15->f0x18_16;
            }
        }
        if (v18 != v19) {
            v4->f0x18_16 = v19;
            v4->f0x1a_16 = v19;
            if (v19 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b47;
            }
            v21 = sub_144d9c140(4, (uint32_t)v19 << 3);
            v22 = concat256_128(__clobbered_ymm8h, xmm8);
            v23 = v_eq32x8(v22, v22);
            v24 = (uint64_t)v19 + 0x1fffffffffffffff;
            v25 = v24 & 0x1fffffffffffffff;
            v26 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = 0;
            v28 = 0;
            do {
                v29 = (void *)(v21 + v27);
                v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 48), (uint128_t)((uint64_t)v29 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 32), (uint128_t)((uint64_t)v29 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v32 = xor256(v23, v_shuffle64x4(v31, v31, 0, 2, 1, 3));
                v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v34 = xor256(v23, v_shuffle64x4(v33, v33, 0, 2, 1, 3));
                v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3)) = 0;
                }
                v36 = v_shuffle32x4(v35, v35, 0, 2, 1, 3);
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 8) = 0;
                }
                if (((uint8_t)(v36 >> 32) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 16) = 0;
                }
                if (((uint8_t)(v36 >> 48) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 24) = 0;
                }
                if (((uint8_t)(v36 >> 64) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 32) = 0;
                }
                if (((uint8_t)(v36 >> 80) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 40) = 0;
                }
                if (((uint8_t)(v36 >> 96) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 48) = 0;
                }
                if (((uint8_t)(v36 >> 112) & 1) != 0) {
                    *(uint32_u *)(v21 + (v28 << 3) + 56) = 0;
                }
                v28 = v28 + 8;
                v27 = v27 + 64;
            } while (v25 - ((uint32_t)v24 & 7) + 8 != v28);
            v4->f0x10_64 = v21;
            v19 = v4->f0x18_16;
            xmm8 = trunc128_256(v23);
        } else {
            v21 = v4->f0x10_64;
        }
        if (v19 == 0) goto continue_b47;
        v37 = (void *)v15->f0x10_64;
        v38 = 0;
        do {
            *(uint64_u *)(v21 + v38) = *(uint64_u *)(v37 + v38);
            v38 = v38 + 8;
        } while ((uint32_t)v19 << 3 != v38);
    continue_b47:
        v4->f0x28_8 = v15->f0x28_8;
        v39 = (void *)v15 + 48;
        v4->f0x20_64 = v15->f0x20_64;
        v15 = v39;
        v4 = (void *)v4 + 48;
    } while ((uint64_t)v15 != ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v14);
    return;
}

uint64_t sub_141bc7300(struct s_141bc7300_0 *a1)
{
    uint128_t xmm8;
    uint16_t v1, v3, v7, v12, v17, v22, v24, v29, v38, v39, v40;
    void *v2, *v8, *v10, *v16, *v27, *v32, *v49, *v57, *v60;
    struct s_141bc7300_32 *v4, *v5;
    uint64_t v6, v9, v11, v13, v15, v26, v28, v30, v31, v37, v41, v44, v45, v47, v48, v58, v61, v62, v63;
    struct s_141bc7300_33 *v14;
    struct s_141bc7300_34 *v18, *v19;
    uint32_t v20, v35, v59;
    uint8_t v21, v36;
    struct s_141bc7300_35 *v23, *v25;
    struct s_141bc7300_36 *v33, *v34;
    v256_t v42, v43, v46, v50, v51, v52, v53, v54;
    uint128_t v55, v56;

    if ((void *)a1 == &g_14ab569f8) {
        return (uint64_t)&g_14ab569f8;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab56a00 == v1) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56a02;
        if (v3 == 0) {
            v2 = (void *)(uint64_t)v1;
        } else {
            v4 = *(ptr_u *)&g_14ab569f8;
            v5 = v4;
            do {
                v5->f0x24_32 = 0;
                v6 = v5->f0x28_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                v5->f0x20_32 = 0;
                v5->f0x28_64 = 0;
                v7 = v5->f0x1a_16;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v5->f0x10_64;
                v9 = 0;
                do {
                    v10 = v8 + v9;
                    if (*(uint16_u *)(v10 + 26) == 0) goto continue_b11;
                    v11 = *(uint64_u *)(v10 + 16);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b11:
                    v9 = v9 + 32;
                } while ((uint32_t)v7 << 5 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            continue_b14:
                v5 = (void *)v5 + 48;
            } while ((uint64_t)v5 != ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v4);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = (void *)(uint64_t)a1->f0x8_16;
        }
    }
    v12 = *(uint16_u *)&g_14ab56a00;
    if (v12 != (uint16_t)(uint64_t)v2) {
        *(uint16_u *)&g_14ab56a00 = (uint16_t)(uint64_t)v2;
        *(uint16_u *)&g_14ab56a02 = (uint16_t)(uint64_t)v2;
        if ((uint16_t)(uint64_t)v2 == 0) {
            *(uint64_u *)&g_14ab569f8 = 0;
            return (uint64_t)v2;
        }
        v13 = (uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 4) * 3;
        v14 = (struct s_141bc7300_33 *)sub_144d9c140(8, v13);
        v15 = 0;
        do {
            v16 = (void *)v14 + v15;
            if (v16 != NULL) {
                *(uint32_u *)v16 = 0;
                *(uint64_u *)(v16 + 16) = 0;
                *(uint32_u *)(v16 + 24) = 0;
                *(uint8_t *)(v16 + 8) = 1;
                *(uint128_u *)(v16 + 32) = 0;
            }
            v15 = v15 + 48;
        } while (v13 != v15);
        *(ptr_u *)&g_14ab569f8 = v14;
        v17 = *(uint16_u *)&g_14ab56a00;
        v2 = NULL;
    } else {
        v17 = v12;
        v14 = *(ptr_u *)&g_14ab569f8;
    }
    if (v17 == 0) {
        return (uint64_t)v2;
    }
    v18 = (struct s_141bc7300_34 *)a1->f0x0_64;
    v19 = v18;
    do {
        v20 = v19->f0x0_32;
        v14->f0x0_32 = v20;
        v21 = v19->f0x8_8;
        v14->f0x8_8 = v21;
        if ((void *)v14 == v19) {
            v2 = (void *)(((uint64_t)v20 & 0xffffffffffffff00) | v21);
            goto continue_b82;
        }
        v22 = v14->f0x18_16;
        if (v22 == v19->f0x18_16) {
            v2 = (void *)(uint64_t)v22;
            v23 = (struct s_141bc7300_35 *)v14->f0x10_64;
        } else {
            v24 = v14->f0x1a_16;
            if (v24 != 0) {
                v25 = (struct s_141bc7300_35 *)v14->f0x10_64;
                v26 = 0;
                do {
                    v27 = (void *)v25 + v26;
                    if (*(uint16_u *)(v27 + 26) == 0) goto continue_b35;
                    v28 = *(uint64_u *)(v27 + 16);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                continue_b35:
                    v26 = v26 + 32;
                } while ((uint32_t)v24 << 5 != v26);
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
            }
            v29 = v19->f0x18_16;
            if (v14->f0x18_16 != v29) {
                v14->f0x18_16 = v29;
                v14->f0x1a_16 = v29;
                if (v29 == 0) {
                    v14->f0x10_64 = 0;
                    v2 = (void *)(uint64_t)v29;
                    goto L_b75;
                }
                v30 = (uint32_t)v29 << 5;
                v23 = (struct s_141bc7300_35 *)sub_144d9c140(8, v30);
                v31 = 0;
                do {
                    v32 = (void *)v23 + v31;
                    if (v32 != NULL) {
                        *(uint32_u *)v32 = 0;
                        *(uint64_u *)(v32 + 16) = 0;
                        *(uint32_u *)(v32 + 24) = 0;
                        *(uint8_t *)(v32 + 8) = 1;
                    }
                    v31 = v31 + 32;
                } while (v30 != v31);
                v14->f0x10_64 = (uint64_t)v23;
                v2 = (void *)(uint64_t)v14->f0x18_16;
            } else {
                v2 = (void *)(uint64_t)v29;
                v23 = (struct s_141bc7300_35 *)v14->f0x10_64;
            }
        }
        if ((uint16_t)(uint64_t)v2 != 0) {
            v33 = (struct s_141bc7300_36 *)v19->f0x10_64;
            v34 = v33;
            do {
                v35 = v34->f0x0_32;
                v23->f0x0_32 = v35;
                v36 = v34->f0x8_8;
                v23->f0x8_8 = v36;
                if ((void *)v23 == v34) {
                    v37 = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
                    goto continue_b74;
                }
                v38 = v23->f0x18_16;
                v39 = v34->f0x18_16;
                if (v38 == v39 || v23->f0x1a_16 == 0) {
                    v37 = v38;
                    v40 = v39;
                } else {
                    v41 = v23->f0x10_64;
                    if (v41 == 0) {
                        v37 = v38;
                        v40 = v39;
                    } else {
                        sub_144d9c130(v41);
                        v37 = v23->f0x18_16;
                        v40 = v34->f0x18_16;
                    }
                }
                if ((uint16_t)v37 != v40) {
                    v23->f0x18_16 = v40;
                    v23->f0x1a_16 = v40;
                    if (v40 == 0) {
                        v23->f0x10_64 = 0;
                        goto continue_b74;
                    }
                    v37 = sub_144d9c140(4, (uint32_t)v40 << 3);
                    v42 = concat256_128(__clobbered_ymm8h, xmm8);
                    v43 = v_eq32x8(v42, v42);
                    v44 = (uint64_t)v40 + 0x1fffffffffffffff;
                    v45 = v44 & 0x1fffffffffffffff;
                    v46 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v47 = 0;
                    v48 = 0;
                    do {
                        v49 = (void *)(v37 + v47);
                        v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                        v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 48), (uint128_t)((uint64_t)v49 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 32), (uint128_t)((uint64_t)v49 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v52 = xor256(v43, v_shuffle64x4(v51, v51, 0, 2, 1, 3));
                        v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                        v54 = xor256(v43, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                        v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                        if (((uint8_t)v55 & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3)) = 0;
                        }
                        v56 = v_shuffle32x4(v55, v55, 0, 2, 1, 3);
                        if (((uint8_t)(v56 >> 16) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v56 >> 32) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v56 >> 48) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v56 >> 64) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v56 >> 80) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v56 >> 96) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v56 >> 112) & 1) != 0) {
                            *(uint32_u *)(v37 + (v48 << 3) + 56) = 0;
                        }
                        v48 = v48 + 8;
                        v47 = v47 + 64;
                    } while (v45 - ((uint32_t)v44 & 7) + 8 != v48);
                    v23->f0x10_64 = v37;
                    v40 = v23->f0x18_16;
                    xmm8 = trunc128_256(v43);
                } else {
                    v37 = v23->f0x10_64;
                }
                if (v40 == 0) goto continue_b74;
                v57 = (void *)v34->f0x10_64;
                v58 = 0;
                do {
                    *(uint64_u *)(v37 + v58) = *(uint64_u *)(v57 + v58);
                    v58 = v58 + 8;
                } while ((uint32_t)v40 << 3 != v58);
            continue_b74:
                v34 = (void *)v34 + 32;
                v23 = (void *)v23 + 32;
            } while ((uint64_t)v34 != ((uint32_t)(uint16_t)(uint64_t)v2 << 5) + (uint64_t)v33);
            v2 = (void *)v37;
        }
    L_b75:
        v14->f0x24_32 = 0;
        v59 = v19->f0x24_32;
        if (v59 == 0) goto continue_b82;
        v60 = (void *)v19->f0x28_64;
        v61 = (uint64_t)v59 << 2;
        if (v14->f0x20_32 < v59) {
            v62 = v14->f0x28_64;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            v14->f0x28_64 = 0;
            v14->f0x20_32 = 0;
            v63 = sub_144d9c140(4, v61);
            v14->f0x28_64 = v63;
            if (v63 == 0) {
                __trap("bp");
            }
            v14->f0x20_32 = v59;
        }
        v2 = (void *)memcpy(v14->f0x28_64, v60, v61);
        v14->f0x24_32 = v59;
    continue_b82:
        v19 = (void *)v19 + 48;
        v14 = (void *)v14 + 48;
    } while ((uint64_t)v19 != ((uint32_t)((uint64_t)v17 * 3) << 4) + (uint64_t)v18);
    return (uint64_t)v2;
}

uint64_t sub_141bc7930(struct s_141bc7930_0 *a1)
{
    uint16_t v1, v3, v8, v9, v14, v19, v20, v21, v23, v24, v32, v33, v34, v37, v42, v47, v50, v51, v53,
        v58, v64, v65, v66, v67, v76, v77, v78;
    uint64_t v2, v5, v7, v10, v12, v26, v27, v39, v41, v43, v45, v55, v57, v59, v60, v68, v69, v70, v71,
        v74, v79, v80, v81, v84;
    void *v4, *v6, *v13, *v28, *v40, *v46, *v56, *v61, *v72, *v73, *v82, *v83;
    struct s_141bc7930_32 *v11;
    struct s_141bc7930_33 *v15, *v16;
    uint32_t v17, v25, v31;
    uint8_t v18;
    struct s_141bc7930_34 *v22;
    struct s_141bc7930_35 *v29, *v30;
    struct s_141bc7930_36 *v35, *v36, *v44;
    struct s_141bc7930_37 *v38, *v52, *v54;
    struct s_141bc7930_38 *v48, *v49;
    struct s_141bc7930_39 *v62, *v63, *v75;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((void *)a1 == &g_14ab569c8) {
        return (uint64_t)&g_14ab569c8;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab569d0 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab569d2;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab569c8;
            v5 = 0;
            do {
                v6 = v4 + v5;
                if (*(uint16_u *)(v6 + 50) != 0) {
                    v7 = *(uint64_u *)(v6 + 40);
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                v8 = *(uint16_u *)(v6 + 26);
                if (v8 != 0) {
                    sub_143e25c40(*(uint64_u *)(v6 + 16), v8);
                }
                v5 = v5 + 56;
            } while ((uint64_t)v3 * 56 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v9 = *(uint16_u *)&g_14ab569d0;
    if (v9 != (uint16_t)v2) {
        *(uint16_u *)&g_14ab569d0 = v2;
        *(uint16_u *)&g_14ab569d2 = v2;
        if ((uint16_t)v2 == 0) {
            *(uint64_u *)&g_14ab569c8 = 0;
            return v2;
        }
        v10 = (uint64_t)(uint16_t)v2 * 56;
        v11 = (struct s_141bc7930_32 *)sub_144d9c140(8, v10);
        v12 = 0;
        do {
            v13 = (void *)v11 + v12;
            if (v13 != NULL) {
                *(uint32_u *)v13 = 0;
                *(uint64_u *)(v13 + 16) = 0;
                *(uint32_u *)(v13 + 24) = 0;
                *(uint8_t *)(v13 + 8) = 1;
                *(uint64_u *)(v13 + 40) = 0;
                *(uint32_u *)(v13 + 48) = 0;
                *(uint8_t *)(v13 + 32) = 1;
            }
            v12 = v12 + 56;
        } while (v10 != v12);
        *(ptr_u *)&g_14ab569c8 = v11;
        v14 = *(uint16_u *)&g_14ab569d0;
        v2 = 0;
    } else {
        v14 = v9;
        v11 = *(ptr_u *)&g_14ab569c8;
    }
    if (v14 == 0) {
        return v2;
    }
    v15 = (struct s_141bc7930_33 *)a1->f0x0_64;
    v16 = v15;
    do {
        v17 = v16->f0x0_32;
        v11->f0x0_32 = v17;
        v11->f0x8_8 = v16->f0x8_8;
        if ((void *)v11 == v16) {
            v18 = v16->f0x20_8;
            v11->f0x20_8 = v18;
            v2 = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
        } else {
            v19 = v11->f0x18_16;
            v20 = v16->f0x18_16;
            local_68 = (uint64_t)v16;
            if (v19 == v20) {
                v21 = v19;
                v22 = (struct s_141bc7930_34 *)v11->f0x10_64;
            } else {
                v23 = v11->f0x1a_16;
                if (v23 == 0) {
                    v24 = v19;
                    v25 = v20;
                } else {
                    sub_143e25c40(v11->f0x10_64, v23);
                    v24 = v11->f0x18_16;
                    v25 = v16->f0x18_16;
                }
                if (v24 != (uint16_t)v25) {
                    v11->f0x18_16 = v25;
                    v11->f0x1a_16 = v25;
                    if ((uint16_t)v25 == 0) {
                        v11->f0x10_64 = 0;
                        goto L_b102;
                    }
                    v26 = (uint32_t)(uint16_t)v25 << 5;
                    v22 = (struct s_141bc7930_34 *)sub_144d9c140(8, v26);
                    v27 = 0;
                    do {
                        v28 = (void *)v22 + v27;
                        if (v28 != NULL) {
                            *(uint32_u *)v28 = 0;
                            *(uint64_u *)(v28 + 16) = 0;
                            *(uint32_u *)(v28 + 24) = 0;
                            *(uint8_t *)(v28 + 8) = 1;
                        }
                        v27 = v27 + 32;
                    } while (v26 != v27);
                    v11->f0x10_64 = (uint64_t)v22;
                    v21 = v11->f0x18_16;
                } else {
                    v21 = v25;
                    v22 = (struct s_141bc7930_34 *)v11->f0x10_64;
                }
            }
            if (v21 != 0) {
                v29 = (struct s_141bc7930_35 *)v16->f0x10_64;
                v30 = v29;
                do {
                    v31 = v30->f0x0_32;
                    local_60 = (uint64_t)v22;
                    local_70 = (uint64_t)v30;
                    v22->f0x0_32 = v31;
                    v22->f0x8_8 = v30->f0x8_8;
                    if ((void *)v22 == v30) goto continue_b101;
                    v32 = v30->f0x18_16;
                    if (v22->f0x18_16 == v32) {
                        v33 = v32;
                    } else {
                        v34 = v22->f0x1a_16;
                        if (v34 != 0) {
                            v35 = (struct s_141bc7930_36 *)v22->f0x10_64;
                            v36 = v35;
                            do {
                                v37 = v36->f0x1a_16;
                                if (v37 == 0) goto continue_b44;
                                v38 = (struct s_141bc7930_37 *)v36->f0x10_64;
                                v39 = 0;
                                do {
                                    v40 = (void *)v38 + v39;
                                    if (*(uint16_u *)(v40 + 26) == 0) goto continue_b41;
                                    v41 = *(uint64_u *)(v40 + 16);
                                    if (v41 != 0) {
                                        sub_144d9c130(v41);
                                    }
                                continue_b41:
                                    v39 = v39 + 40;
                                } while ((uint64_t)((uint32_t)v37 << 3) * 5 != v39);
                                if (v38 != NULL) {
                                    sub_144d9c130(v38);
                                }
                            continue_b44:
                                v36 = (void *)v36 + 32;
                            } while ((uint64_t)v36 != ((uint32_t)v34 << 5) + (uint64_t)v35);
                            if (v35 != NULL) {
                                sub_144d9c130(v35);
                            }
                        }
                        v33 = v30->f0x18_16;
                    }
                    v42 = v22->f0x18_16;
                    if (v42 != v33) {
                        v22->f0x18_16 = v33;
                        v22->f0x1a_16 = v33;
                        if (v33 == 0) {
                            v22->f0x10_64 = 0;
                            goto continue_b101;
                        }
                        v43 = (uint32_t)v33 << 5;
                        v44 = (struct s_141bc7930_36 *)sub_144d9c140(8, v43);
                        v45 = 0;
                        do {
                            v46 = (void *)v44 + v45;
                            if (v46 != NULL) {
                                *(uint32_u *)v46 = 0;
                                *(uint64_u *)(v46 + 16) = 0;
                                *(uint32_u *)(v46 + 24) = 0;
                                *(uint8_t *)(v46 + 8) = 1;
                            }
                            v45 = v45 + 32;
                        } while (v43 != v45);
                        v22->f0x10_64 = (uint64_t)v44;
                        v47 = v22->f0x18_16;
                    } else {
                        v47 = v42;
                        v44 = (struct s_141bc7930_36 *)v22->f0x10_64;
                    }
                    if (v47 == 0) goto continue_b101;
                    v48 = (struct s_141bc7930_38 *)v30->f0x10_64;
                    v49 = v48;
                    do {
                        v44->f0x0_32 = v49->f0x0_32;
                        v44->f0x8_8 = v49->f0x8_8;
                        if ((void *)v44 == v49) goto continue_b91;
                        v50 = v44->f0x18_16;
                        if (v50 == v49->f0x18_16) {
                            v51 = v50;
                            v52 = (struct s_141bc7930_37 *)v44->f0x10_64;
                        } else {
                            v53 = v44->f0x1a_16;
                            if (v53 != 0) {
                                v54 = (struct s_141bc7930_37 *)v44->f0x10_64;
                                v55 = 0;
                                do {
                                    v56 = (void *)v54 + v55;
                                    if (*(uint16_u *)(v56 + 26) == 0) goto continue_b65;
                                    v57 = *(uint64_u *)(v56 + 16);
                                    if (v57 != 0) {
                                        sub_144d9c130(v57);
                                    }
                                continue_b65:
                                    v55 = v55 + 40;
                                } while ((uint64_t)((uint32_t)v53 << 3) * 5 != v55);
                                if (v54 != NULL) {
                                    sub_144d9c130(v54);
                                }
                            }
                            v58 = v49->f0x18_16;
                            if (v44->f0x18_16 != v58) {
                                v44->f0x18_16 = v58;
                                v44->f0x1a_16 = v58;
                                if (v58 == 0) {
                                    v44->f0x10_64 = 0;
                                    goto continue_b91;
                                }
                                v59 = (uint64_t)((uint32_t)v58 << 3) * 5;
                                v52 = (struct s_141bc7930_37 *)sub_144d9c140(8, v59);
                                v60 = 0;
                                do {
                                    v61 = (void *)v52 + v60;
                                    if (v61 != NULL) {
                                        *(uint32_u *)v61 = 0;
                                        *(uint64_u *)(v61 + 16) = 0;
                                        *(uint32_u *)(v61 + 24) = 0;
                                        *(uint8_t *)(v61 + 8) = 1;
                                        *(uint32_u *)(v61 + 32) = 0;
                                    }
                                    v60 = v60 + 40;
                                } while (v59 != v60);
                                v44->f0x10_64 = (uint64_t)v52;
                                v51 = v44->f0x18_16;
                            } else {
                                v51 = v58;
                                v52 = (struct s_141bc7930_37 *)v44->f0x10_64;
                            }
                        }
                        if (v51 == 0) goto continue_b91;
                        v62 = (struct s_141bc7930_39 *)v49->f0x10_64;
                        v63 = v62;
                        do {
                            v52->f0x0_32 = v63->f0x0_32;
                            v52->f0x8_8 = v63->f0x8_8;
                            if ((void *)v52 == v63) goto continue_b90;
                            v64 = v52->f0x18_16;
                            v65 = v63->f0x18_16;
                            if (v64 == v65 || v52->f0x1a_16 == 0) {
                                v66 = v64;
                                v67 = v65;
                            } else {
                                v68 = v52->f0x10_64;
                                if (v68 == 0) {
                                    v66 = v64;
                                    v67 = v65;
                                } else {
                                    sub_144d9c130(v68);
                                    v66 = v52->f0x18_16;
                                    v67 = v63->f0x18_16;
                                }
                            }
                            if (v66 != v67) {
                                v52->f0x18_16 = v67;
                                v52->f0x1a_16 = v67;
                                if (v67 == 0) {
                                    v52->f0x10_64 = 0;
                                    goto continue_b90;
                                }
                                v69 = (uint32_t)v67 << 3;
                                v70 = sub_144d9c140(4, v69);
                                v71 = 0;
                                do {
                                    v72 = (void *)(v70 + v71);
                                    if (v72 != NULL) {
                                        *(uint64_u *)v72 = 0;
                                    }
                                    v71 = v71 + 8;
                                } while (v69 != v71);
                                v52->f0x10_64 = v70;
                                v67 = v52->f0x18_16;
                            } else {
                                v70 = v52->f0x10_64;
                            }
                            if (v67 == 0) goto continue_b90;
                            v73 = (void *)v63->f0x10_64;
                            v74 = 0;
                            do {
                                *(uint64_u *)(v70 + v74) = *(uint64_u *)(v73 + v74);
                                v74 = v74 + 8;
                            } while ((uint32_t)v67 << 3 != v74);
                        continue_b90:
                            v75 = (void *)v63 + 40;
                            v52->f0x20_32 = v63->f0x20_32;
                            v63 = v75;
                            v52 = (void *)v52 + 40;
                        } while ((uint64_t)v63 != (uint64_t)v62 + (uint64_t)v51 * 40);
                    continue_b91:
                        v49 = (void *)v49 + 32;
                        v44 = (void *)v44 + 32;
                    } while ((uint64_t)v49 != ((uint32_t)v47 << 5) + (uint64_t)v48);
                continue_b101:
                    v30 = (void *)v30 + 32;
                    v22 = (void *)v22 + 32;
                } while ((uint64_t)v30 != ((uint32_t)v21 << 5) + (uint64_t)v29);
            }
        L_b102:
            v11->f0x20_8 = v16->f0x20_8;
            v76 = v11->f0x30_16;
            v77 = v16->f0x30_16;
            if (v76 == v77 || v11->f0x32_16 == 0) {
                v2 = v76;
                v78 = v77;
            } else {
                v79 = v11->f0x28_64;
                if (v79 == 0) {
                    v2 = v76;
                    v78 = v77;
                } else {
                    sub_144d9c130(v79);
                    v2 = v11->f0x30_16;
                    v78 = v16->f0x30_16;
                }
            }
            if ((uint16_t)v2 != v78) {
                v11->f0x30_16 = v78;
                v11->f0x32_16 = v78;
                if (v78 == 0) {
                    v11->f0x28_64 = 0;
                    goto continue_b126;
                }
                v80 = (uint32_t)v78 << 3;
                v2 = sub_144d9c140(4, v80);
                v81 = 0;
                do {
                    v82 = (void *)(v2 + v81);
                    if (v82 != NULL) {
                        *(uint64_u *)v82 = 0;
                    }
                    v81 = v81 + 8;
                } while (v80 != v81);
                v11->f0x28_64 = v2;
                v78 = v11->f0x30_16;
            } else {
                v2 = v11->f0x28_64;
            }
            if (v78 == 0) goto continue_b126;
            v83 = (void *)v16->f0x28_64;
            v84 = 0;
            do {
                *(uint64_u *)(v2 + v84) = *(uint64_u *)(v83 + v84);
                v84 = v84 + 8;
            } while ((uint32_t)v78 << 3 != v84);
        }
    continue_b126:
        v16 = (void *)v16 + 56;
        v11 = (void *)v11 + 56;
    } while ((uint64_t)v16 != (uint64_t)v14 * 56 + (uint64_t)v15);
    return v2;
}
