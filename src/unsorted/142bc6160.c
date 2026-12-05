#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc6160.h"
#include "unsorted/140040120.h"
#include "unsorted/140057970.h"
#include "unsorted/14005c700.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013d990.h"
#include "unsorted/140311360.h"
#include "unsorted/14056e730.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/141e3f4b0.h"
#include "unsorted/142962a80.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ec3620.h"

void sub_142bc6160(void)
{
    uint128_t xmm9;
    uint64_t v1, v10, v11, v13, v14, v26;
    struct s_142bc6160_32 *v2;
    struct s_142bc6160_33 *v3;
    void *v4, *v6, *v15, *v23, *v25;
    uint16_t v5, v24;
    v256_t v7, v8, v9, v12, v16, v17, v18, v19, v20, v22;
    uint128_t v21;
    uint64_t local_d8;
    uint8_t local_d0[56];

    sub_142bc6410();
    if (*(uint16_u *)&g_147bdf438 == 0) {
        sub_142bc6550(); return;
    }
    *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147bdf430 + (v1 << 3));
        v3 = (struct s_142bc6160_33 *)sub_144f97130(16);
        v3->f0x0_64 = 0;
        v3->f0x8_32 = 0;
        v4 = (void *)v2 + 8;
        if (v3 == v4) goto continue_b9;
        v5 = v2->f0x10_16;
        if (v5 == 0) goto continue_b9;
        v3->f0x8_16 = v5;
        local_d8 = (uint64_t)v4;
        v3->f0xa_16 = v5;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = *(v256_u *)&local_d0[24];
        v8 = concat256_128(__clobbered_ymm9h, xmm9);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)v5 + 0x3fffffffffffffff;
        v11 = v10 & 0x3fffffffffffffff;
        v12 = or256(v7, v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v6 + v13;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v9, v_shuffle64x4(v17, v17, 0, 2, 1, 3));
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v7, or256(v16, v256(0x7, 0x6, 0x5, 0x4))), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(v7, or256(v16, v256(0x3, 0x2, 0x1, 0x0))), v12)));
            v20 = xor256(v9, v_shuffle64x4(v19, v19, 0, 2, 1, 3));
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   trunc128_256(v22),   0,   extract128_256(v22, 128),   0);
            v14 = v14 + 8;
            v13 = v13 + 32;
        } while (v11 - ((uint32_t)v10 & 7) + 8 != v14);
        v3->f0x0_64 = (uint64_t)v6;
        v23 = (void *)local_d8;
        v24 = v3->f0x8_16;
        if (v24 == 0) {
            xmm9 = trunc128_256(v9);
            goto continue_b9;
        }
        v25 = *(ptr_u *)v23;
        v26 = 0;
        do {
            *(uint32_u *)(v6 + v26) = *(uint32_u *)(v25 + v26);
            v26 = v26 + 4;
        } while ((uint32_t)v24 << 2 != v26);
        xmm9 = trunc128_256(v9);
    continue_b9:
        sub_142bc6a00(local_d0, v2);
        v1 = v1 + 1;
        *(ptr_u *)(*(uint64_u *)local_d0 + ((uint64_t)*(uint32_u *)&local_d0[12] << 4) + 8) = v3;
    } while (v1 < *(uint16_u *)&g_147bdf438);
    sub_142bc6550(); return;
}

void sub_142bc6410(void)
{
    uint32_t v1, v9, v11, v13, v14;
    void *v2, *v4, *v10, *v12;
    uint64_t v3, v5, v6, v8;
    struct s_142bc6410_32 *v7;

    v1 = *(uint32_u *)&g_147bdf410;
    v2 = *(ptr_u *)&g_147bdf418;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = 1;
                goto L_b22;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        do {
            v7 = *(ptr_u *)(v2 + (v6 << 4) + 8);
            if (v7 != NULL) {
                if (v7->f0xa_16 != 0) {
                    v8 = v7->f0x0_64;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                sub_144d9c130(v7);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v9 = v1;
                goto continue_b20;
            }
            v9 = (uint32_t)v3 + 1;
            for (;;) {
                if (v9 >= v1) {
                    if (v9 == v1) break;
                } else {
                    v6 = v9;
                    if (*(uint32_u *)(v2 + (v6 << 4)) != 0) goto continue_b20;
                }
                v9 = v9 + 1;
            }
            v6 = v1;
            v9 = v1;
        continue_b20:
            v5 = *(uint32_u *)&g_147bdf410;
            v10 = *(ptr_u *)&g_147bdf418;
            v3 = v9;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v10);
        v2 = v10;
    }
L_b22:
    v11 = *(uint32_u *)&g_147bdf414;
    v12 = v2;
    v13 = v11;
    while (v13 != 0) {
        if (*(uint32_u *)v12 != 0) {
            v14 = v13 - 1;
            *(uint32_u *)v12 = 0;
            *(uint32_u *)&g_147bdf414 = v14;
            v13 = v14;
        }
        v12 = v12 + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147bdf418 = 0;
        *(uint32_u *)&g_147bdf410 = 0;
    }
    return;
}

void sub_142bc6550(void)
{
    uint128_t xmm7;
    uint32_t v1, v8, v10, v11, v14, v17, v18, v19, v20, v21, v23, v24, v25, v45, v47;
    void *v2, *v4, *v12, *v16, *v44, *v49;
    uint64_t v3, v9, v15, v22, v26, v31, v34, v35, v38, v40, v41, v46, v48;
    uint128_t v5, v29, v36;
    struct s_142bc6550_32 *v6;
    struct s_142bc6550_33 *v7;
    bool v13;
    v256_t v27, v28, v30, v32, v33, v37, v39, v42, v43;

    sub_142bc6df0();
    v1 = *(uint32_u *)&g_147bdf410;
    v2 = *(ptr_u *)&g_147bdf418;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    for (;;) {
        v7 = (struct s_142bc6550_33 *)v6->f0x8_64;
        if (v7 != NULL) {
            if (v7->f0x8_16 != 0) {
                v8 = v6->f0x0_32;
                v9 = 0;
                do {
                    v10 = *(uint32_u *)(v7->f0x0_64 + (v9 << 2));
                    for (;;) {
                        v11 = *(uint32_u *)&g_147bdf420;
                        v12 = *(ptr_u *)&g_147bdf428;
                        v13 = v11 == 0;
                        if (!v13) {
                            v14 = v11 - 1;
                            v15 = v14 & v10;
                            v16 = v12 + (v15 << 3);
                            v17 = *(uint32_u *)v16;
                            if (v17 != v10) {
                                v18 = v17;
                                while (v18 != 0) {
                                    v15 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 8) >> 3) & v14;
                                    v16 = v12 + (v15 << 3);
                                    v19 = *(uint32_u *)v16;
                                    if (v19 == v10) goto L_b47;
                                    v18 = v19;
                                }
                                if (*(uint32_u *)&g_147bdf424 == v11 * 75 / 100) goto L_142bc6693;
                                *(uint32_u *)v16 = v10;
                                *(uint32_u *)&g_147bdf424 = *(uint32_u *)&g_147bdf424 + 1;
                                v12 = *(ptr_u *)&g_147bdf428;
                                v20 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12) >> 3);
                                v21 = *(uint32_u *)&g_147bdf420;
                                if (v21 == v20) {
                                    v22 = v20;
                                } else {
                                    v22 = v20;
                                    for (;;) {
                                        if (*(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3)) != 0) break;
                                        v23 = (uint32_t)v22 + 1;
                                        if (v21 == v23) {
                                            v22 = v21;
                                            break;
                                        }
                                        v22 = v23;
                                    }
                                }
                                *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3) + 4) = 0;
                                break;
                            }
                            for (;;) {
                            L_b47:
                                if (v11 == (uint32_t)v15) {
                                    v22 = v11;
                                    goto break_b50;
                                }
                                v22 = (uint32_t)v15;
                                if (*(uint32_u *)(v12 + (v22 << 3)) != 0) goto break_b50;
                                v15 = (uint32_t)v15 + 1;
                            }
                        }
                    L_142bc6693:
                        v24 = v11 << 1;
                        v25 = v24 < 33 ? 32 : v24;
                        v26 = sub_144d9c140(4, (uint64_t)v25 << 3);
                        *(uint64_u *)&g_147bdf428 = v26;
                        *(uint32_u *)&g_147bdf420 = v25;
                        v27 = zext256_64((uint64_t)v25 - 1);
                        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
                        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v30 = xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v31 = 0;
                        do {
                            v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                            v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
                            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v5);
                            if (((uint8_t)v35 & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3)) = 0;
                            }
                            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 8) = 0;
                            }
                            v36 = v_truncsats32to16x8(zext256_128(v29));
                            v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v5);
                            if (((uint8_t)v38 & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 24) = 0;
                            }
                            v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
                            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v5);
                            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v41 >> 48) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 40) = 0;
                            }
                            v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                            v43 = concat256_128(v_truncsats32to16x8(v42), v36);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                                *(uint32_u *)(v26 + (v31 << 3) + 56) = 0;
                            }
                            v31 = v31 + 8;
                        } while ((((uint64_t)v25 + 7) & 0xfffffffffffffff8) != v31);
                        if (!v13) {
                            v44 = v12;
                            do {
                                v45 = *(uint32_u *)v44;
                                if (v45 == 0) goto continue_b43;
                                v46 = *(uint64_u *)&g_147bdf428;
                                v47 = *(uint32_u *)&g_147bdf420 - 1;
                                v48 = v47 & v45;
                                while (*(uint32_u *)(v46 + (v48 << 3)) != 0) {
                                    v48 = (uint32_t)((v46 + 8 + (v48 << 3) - v46) >> 3) & v47;
                                }
                                v49 = (void *)(v46 + (v48 << 3));
                                *(uint32_u *)v49 = v45;
                                *(uint32_u *)(v49 + 4) = *(uint32_u *)(v44 + 4);
                                *(uint32_u *)v44 = 0;
                            continue_b43:
                                v44 = v44 + 8;
                            } while ((uint64_t)v44 != (uint64_t)v12 + ((uint64_t)v11 << 3));
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(v12);
                        }
                    }
                break_b50:
                    v9 = v9 + 1;
                    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3) + 4) = v8;
                } while (v9 < v7->f0x8_16);
            }
        }
        if ((uint32_t)v3 == v1) {
            v3 = v1;
            goto continue_b65;
        }
        v3 = (uint32_t)v3 + 1;
        for (;;) {
            if ((uint32_t)v3 >= v1) {
                if ((uint32_t)v3 == v1) break;
            } else if (*(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) goto continue_b65;
            v3 = (uint32_t)v3 + 1;
        }
        v3 = v1;
    continue_b65:
        v6 = v2 + ((uint64_t)(uint32_t)v3 << 4);
        if ((uint64_t)v6 == ((uint64_t)*(uint32_u *)&g_147bdf410 << 4) + *(uint64_u *)&g_147bdf418) {
            return;
        }
    }
}

void sub_142bc6a00(struct s_142bc6a00_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v22, v30;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v39, v41;
    struct s_142bc6a00_32 *v3, *v38;
    bool v4;
    uint64_t v7, v19, v24, v28, v29, v32, v34, v35, v40, v42;
    void *v8, *v25;
    uint8_t v12;
    v256_t v20, v21, v23, v26, v27, v31, v33, v36, v37;
    struct s_142bc6a00_33 *v43;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_147bdf410;
        v3 = *(ptr_u *)&g_147bdf418;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = (void *)v3 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = (void *)v3 + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (*(uint32_u *)&g_147bdf414 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                *(uint32_u *)&g_147bdf414 = *(uint32_u *)&g_147bdf414 + 1;
                v12 = 1;
                v3 = *(ptr_u *)&g_147bdf418;
                v13 = *(uint32_u *)&g_147bdf410;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = sub_144d9c140(8, (uint64_t)v18 << 4);
        *(uint64_u *)&g_147bdf418 = v19;
        *(uint32_u *)&g_147bdf410 = v18;
        v20 = zext256_64((uint64_t)v18 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        v25 = (void *)(v19 + 112);
        do {
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(v25 - 112) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(v25 - 96) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v22));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v25 - 80) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v25 - 64) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(v25 - 48) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(v25 - 32) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v25 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            v24 = v24 + 8;
            v25 = v25 + 128;
        } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
        if (!v4) {
            v38 = v3;
            do {
                v39 = v38->f0x0_32;
                if (v39 == 0) goto continue_b35;
                v40 = *(uint64_u *)&g_147bdf418;
                v41 = *(uint32_u *)&g_147bdf410 - 1;
                v42 = v41 & v39;
                v43 = (struct s_142bc6a00_33 *)(v40 + (v42 << 4));
                if (v43->f0x0_32 != 0) {
                    do {
                        v42 = (uint32_t)(((v42 << 4) + (v40 + 16) - v40) >> 4) & v41;
                        v43 = (struct s_142bc6a00_33 *)(v40 + (v42 << 4));
                    } while (v43->f0x0_32 != 0);
                }
                v43->f0x0_32 = v39;
                v43->f0x8_64 = v38->f0x8_64;
                v38->f0x0_32 = 0;
            continue_b35:
                v38 = (void *)v38 + 16;
            } while ((uint64_t)v38 != ((uint64_t)v2 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b44:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_142bc6df0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bdf428;
    v2 = *(uint32_u *)&g_147bdf424;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bdf424 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (*(uint32_u *)&g_147bdf420 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_147bdf428 = 0;
        *(uint32_u *)&g_147bdf420 = 0;
    }
    return;
}

void sub_142bc6e50(uint32_t a1)
{
    if (a1 == 1) {
        sub_142bc6410();
        sub_142bc6df0();
        sub_145ec4110(); return;
    }
    return;
}

void sub_142bc6e80(void *a1, struct s_142bc6e90_1 *a2)
{
    sub_142bc6e90(a1, a2); return;
}

void sub_142bc6e90(void *a1, struct s_142bc6e90_1 *a2)
{
    uint32_t v1, v2, v4, v6, v9, v40, v42, v44, v46, v47, v49, v51, v53, v56;
    uint64_t v3, v5, v8, v15, v16, v18, v19, v30, v32, v33, v35, v36, v37, v38, v41, v48, v52, v55, v61,
        v62, v65, v68, v69;
    uint8_t v7, v45, v54;
    struct s_142bc6e90_32 *v10;
    uint16_t v11, v28, v31, v39, v58, v64;
    void *v12, *v20, *v29, *v34, *v59, *v60, *v67;
    v256_t v13, v14, v17, v21, v22, v23, v24, v25, v27;
    uint128_t v26;
    struct s_142bc6e90_33 *v43, *v50, *v57;
    int32_t v63, v66;
    uint8_t local_c0[17];
    uint8_t local_a4[12];

    v1 = *(uint32_u *)&g_147bdf410;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_147bdf418;
            v4 = v1 - 1;
            v5 = v2 & v4;
            v6 = *(uint32_u *)(v3 + (v5 << 4));
            if (((v6 == v2) | (v6 == 0)) != 0) {
                v7 = v6 != 0;
            } else {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v3 + 16) - v3) >> 4) & v4;
                    v8 = v5 << 4;
                    v9 = *(uint32_u *)(v3 + v8);
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != v2);
            }
            if (v7 != 0) {
                sub_142bc73e0(a1);
            }
        }
    }
    v10 = (struct s_142bc6e90_32 *)sub_144f97130(16);
    v10->f0x0_64 = 0;
    v10->f0x8_32 = 0;
    if ((void *)v10 != a2) {
        v11 = a2->f0x8_16;
        if (v11 != 0) {
            v10->f0x8_16 = v11;
            v10->f0xa_16 = v11;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v13 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v14 = v_eq32x8(v13, v13);
            v15 = (uint64_t)v11 + 0x3fffffffffffffff;
            v16 = v15 & 0x3fffffffffffffff;
            v17 = or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            v19 = 0;
            do {
                v20 = v12 + v18;
                v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v14);
                v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v14);
                v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v12,   v19,   0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
                v19 = v19 + 8;
                v18 = v18 + 32;
            } while (v16 - ((uint32_t)v15 & 7) + 8 != v19);
            v10->f0x0_64 = (uint64_t)v12;
            v28 = v10->f0x8_16;
            if (v28 != 0) {
                v29 = (void *)a2->f0x0_64;
                v30 = 0;
                do {
                    *(uint32_u *)(v12 + v30) = *(uint32_u *)(v29 + v30);
                    v30 = v30 + 4;
                } while ((uint32_t)v28 << 2 != v30);
            }
        }
    }
    sub_142bc6a00(local_c0, a1);
    *(ptr_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = v10;
    v31 = a2->f0x8_16;
    if (*(uint8_t *)&g_1469c2ad0 == 0) {
        if (v31 == 0) {
            return;
        }
        v32 = 0;
        v33 = 0;
        do {
            sub_14013dc10(&g_147bdf420, local_c0, a2->f0x0_64 + v32);
            v34 = *(ptr_u *)local_c0;
            v35 = *(uint32_u *)&local_c0[12];
            if (*(uint8_t *)&local_c0[16] == 1) {
                *(uint32_u *)(v34 + (v35 << 3) + 4) = 0;
            }
            v33 = v33 + 1;
            *(uint32_u *)(v34 + (v35 << 3) + 4) = *(uint32_u *)a1;
            v32 = v32 + 4;
        } while (v33 < a2->f0x8_16);
    } else {
        if (v31 == 0) {
            return;
        }
        v36 = *(uint32_u *)&g_147bdf420;
        *(ptr_u *)&local_a4[4] = v10;
        v37 = 0;
        v38 = __clobbered_r11;
        v39 = v31;
        do {
            v40 = *(uint32_u *)(a2->f0x0_64 + (v37 << 2));
            *(uint32_u *)local_a4 = v40;
            if (((v40 == 0) | ((uint32_t)v36 == 0)) == 0) {
                v41 = *(uint64_u *)&g_147bdf428;
                v42 = v36 - 1;
                v43 = (struct s_142bc6e90_33 *)(uint64_t)(v42 & v40);
                v44 = *(uint32_u *)(v41 + ((uint64_t)v43 << 3));
                v45 = v44 != 0;
                v38 = (v38 & 0xffffffffffffff00) | v45;
                if (((v44 != v40) & v45) == 1) {
                    do {
                        v43 = (struct s_142bc6e90_33 *)(uint64_t)((uint32_t)((v41 + 8 + ((uint64_t)v43 << 3) - v41) >> 3) & v42);
                        v46 = *(uint32_u *)(v41 + ((uint64_t)v43 << 3));
                        v38 = (v38 & 0xffffffffffffff00) | (uint8_t)(v46 != 0);
                    } while (v46 != 0 && v46 != v40);
                }
                if ((uint8_t)v38 != 0) {
                    v47 = *(uint32_u *)&g_147bdf410;
                    if (v47 == 0) goto continue_b42;
                    v48 = v41 + ((uint64_t)v43 << 3) + 4;
                    v49 = *(uint32_u *)v48;
                    if (v49 == 0) {
                        v38 = v49;
                        goto continue_b42;
                    }
                    v50 = *(ptr_u *)&g_147bdf418;
                    v51 = v47 - 1;
                    v52 = v49 & v51;
                    v53 = *(uint32_u *)((void *)v50 + (v52 << 4));
                    if (((v53 == v49) | (v53 == 0)) != 0) {
                        v54 = v53 != 0;
                    } else {
                        do {
                            v52 = (uint32_t)(((v52 << 4) + ((uint64_t)v50 + 16) - (uint64_t)v50) >> 4) & v51;
                            v55 = v52 << 4;
                            v56 = *(uint32_u *)((void *)v50 + v55);
                            v54 = v56 != 0;
                        } while (v56 != 0 && v56 != v49);
                    }
                    if (v54 == 0) {
                        v38 = v49;
                        goto continue_b42;
                    }
                    v57 = *(ptr_u *)((void *)v50 + (v52 << 4) + 8);
                    if (v57 == NULL || (uint64_t)v57 == *(uint64_u *)&local_a4[4]) {
                        v38 = v49;
                        goto continue_b42;
                    }
                    v58 = v57->f0x8_16;
                    if (v58 == 0) {
                        v38 = v49;
                        goto continue_b42;
                    }
                    v59 = (void *)v57->f0x0_64;
                    v60 = v59;
                    v38 = 0;
                    v61 = (uint64_t)v58 << 2;
                    while (*(uint32_u *)v60 != v40) {
                        v38 = v38 + 1;
                        if (v61 == 4) goto continue_b42;
                        v60 = v60 + 4;
                        v61 = v61 - 4;
                    }
                    v62 = (uint64_t)v60 - (uint64_t)v59;
                    if ((v62 >> 33) & 1) goto continue_b42;
                    v63 = (uint32_t)v58 - 1;
                    if (v63 <= (int32_t)(((uint32_t)v62 >> 2) & 0xffff)) {
                        v64 = v63;
                    } else {
                        do {
                            v65 = v57->f0x0_64 + (v38 << 2);
                            *(uint32_u *)v65 = *(uint32_u *)(v65 + 4);
                            v38 = v38 + 1;
                            v66 = (uint32_t)v57->f0x8_16 - 1;
                        } while (v66 > (int32_t)v38);
                        v64 = v66;
                    }
                    v57->f0x8_16 = v64;
                    *(uint32_u *)v48 = *(uint32_u *)a1;
                    v39 = a2->f0x8_16;
                    v36 = *(uint32_u *)&g_147bdf420;
                    goto continue_b42;
                }
            }
            sub_14013dc10(&g_147bdf420, local_c0, local_a4);
            v67 = *(ptr_u *)local_c0;
            v68 = *(uint32_u *)&local_c0[12];
            if (*(uint8_t *)&local_c0[16] != 1) {
                v69 = (uint64_t)v67 + (v68 << 3) + 4;
                v38 = __clobbered_r11;
            } else {
                *(uint32_u *)(v67 + (v68 << 3) + 4) = 0;
                v69 = (uint64_t)v67 + (v68 << 3) + 4;
                v38 = __clobbered_r11;
            }
            *(uint32_u *)v69 = *(uint32_u *)a1;
            v39 = a2->f0x8_16;
            v36 = *(uint32_u *)&g_147bdf420;
        continue_b42:
            v37 = v37 + 1;
        } while (v37 < v39);
    }
    return;
}

void sub_142bc73e0(void *a1)
{
    uint32_t v1, v2, v4, v6, v10, v16, v18, v21, v23, v24, v27, v28, v29, v32, v33, v34, v36, v37, v39,
        v42, v44, v46, v48, v49, v52, v53, v54;
    uint64_t v3, v5, v9, v13, v14, v17, v19, v30, v31, v35, v38, v40, v47, v50, v51;
    uint8_t v7, v8, v43;
    struct s_142bc73e0_32 *v11;
    uint16_t v12, v15;
    void *v20, *v26, *v41, *v45;
    bool v22, v25;

    v1 = *(uint32_u *)&g_147bdf410;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_147bdf418;
    v4 = v1 - 1;
    v5 = v2 & v4;
    v6 = *(uint32_u *)(v3 + (v5 << 4));
    v7 = v6 == 0;
    if (((v6 == v2) | v7) != 0) {
        v8 = v6 != 0;
    } else {
        do {
            v5 = (uint32_t)(((v5 << 4) + (v3 + 16) - v3) >> 4) & v4;
            v9 = v5 << 4;
            v10 = *(uint32_u *)(v3 + v9);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != v2);
    }
    if (v8 == 0) {
        return;
    }
    v11 = *(ptr_u *)(v3 + (v5 << 4) + 8);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x8_16;
    if (v12 != 0) {
        v13 = *(uint32_u *)&g_147bdf420;
        v14 = 0;
        v15 = v12;
        do {
            if ((uint32_t)v13 == 0) goto continue_b28;
            v16 = *(uint32_u *)(v11->f0x0_64 + (v14 << 2));
            if (v16 == 0) goto continue_b28;
            v17 = *(uint64_u *)&g_147bdf428;
            v18 = v13 - 1;
            v19 = v18 & v16;
            v20 = (void *)(v17 + (v19 << 3));
            v21 = *(uint32_u *)v20;
            v22 = v21 == 0;
            if (v22 || v21 == v16) {
                if (v22) goto continue_b28;
                v23 = v18;
            } else {
                do {
                    v19 = (uint32_t)((v17 + 8 + (v19 << 3) - v17) >> 3) & v18;
                    v20 = (void *)(v17 + (v19 << 3));
                    v24 = *(uint32_u *)v20;
                    v25 = v24 == 0;
                } while (!v25 && v24 != v16);
                if (v25) goto continue_b28;
                v23 = v18;
            }
            v26 = (void *)(v17 + ((uint64_t)(v23 & (uint32_t)(((uint64_t)v20 - v17 + 8) >> 3)) << 3));
            v27 = *(uint32_u *)v26;
            if (v27 == 0) {
            } else {
                v28 = v27;
                do {
                    v29 = v13 - 1;
                    v30 = (uint32_t)v13;
                    v31 = v17 + ((uint64_t)(v28 & v29) << 3);
                    if ((uint32_t)(((uint64_t)v20 + (((uint64_t)v20 < v31 ? v30 : 0) << 3) - v31) >> 3) >= (uint32_t)(((uint64_t)v26 + (((uint64_t)v26 >= v31 ? 0 : v30) << 3) - v31) >> 3)) {
                        v32 = v29;
                    } else {
                        *(uint64_u *)v20 = *(uint64_u *)v26;
                        v33 = *(uint32_u *)&g_147bdf420;
                        v17 = *(uint64_u *)&g_147bdf428;
                        v32 = v33 - 1;
                        v13 = v33;
                        v20 = v26;
                    }
                    v26 = (void *)(v17 + ((uint64_t)((uint32_t)(((uint64_t)v26 - v17 + 8) >> 3) & v32) << 3));
                    v34 = *(uint32_u *)v26;
                    v28 = v34;
                } while (v28 != 0);
                v15 = v11->f0x8_16;
            }
            *(uint32_u *)v20 = 0;
            *(uint32_u *)&g_147bdf424 = *(uint32_u *)&g_147bdf424 - 1;
            v13 = *(uint32_u *)&g_147bdf420;
        continue_b28:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    if (v11->f0xa_16 != 0) {
        v35 = v11->f0x0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    sub_144d9c130(v11);
    v36 = *(uint32_u *)&g_147bdf410;
    if (v36 == 0) {
        return;
    }
    v37 = *(uint32_u *)a1;
    if (v37 == 0) {
        return;
    }
    v38 = *(uint64_u *)&g_147bdf418;
    v39 = v36 - 1;
    v40 = v37 & v39;
    v41 = (void *)(v38 + (v40 << 4));
    v42 = *(uint32_u *)v41;
    v43 = v42 != 0;
    if (((v42 == v37) | (v42 == 0)) == 0) {
        for (;;) {
            v40 = (uint32_t)(((v40 << 4) + (v38 + 16) - v38) >> 4) & v39;
            v41 = (void *)(v38 + (v40 << 4));
            v44 = *(uint32_u *)v41;
            v43 = v44 != 0;
            if (v44 == 0) break;
            if (v44 == v37) break;
        }
    }
    if (v43 == 0) {
        return;
    }
    v45 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v41 - v38 + 16) >> 4) & v39) << 4));
    v46 = *(uint32_u *)v45;
    v47 = v36;
    v48 = v46;
    while (v48 != 0) {
        v49 = v47 - 1;
        v50 = (uint32_t)v47;
        v51 = ((uint64_t)(v48 & v49) << 4) + v38;
        if ((uint32_t)(((((uint64_t)v41 < v51 ? v50 : 0) << 4) + (uint64_t)v41 - v51) >> 4) >= (uint32_t)(((((uint64_t)v45 >= v51 ? 0 : v50) << 4) + (uint64_t)v45 - v51) >> 4)) {
            v52 = v49;
        } else {
            *(uint128_u *)v41 = *(uint128_u *)v45;
            v53 = *(uint32_u *)&g_147bdf410;
            v38 = *(uint64_u *)&g_147bdf418;
            v52 = v53 - 1;
            v47 = v53;
            v41 = v45;
        }
        v45 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v45 - v38 + 16) >> 4) & v52) << 4));
        v54 = *(uint32_u *)v45;
        v48 = v54;
    }
    *(uint32_u *)v41 = 0;
    *(uint32_u *)&g_147bdf414 = *(uint32_u *)&g_147bdf414 - 1;
    return;
}
