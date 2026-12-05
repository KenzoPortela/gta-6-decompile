#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb3280.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1406f8640.h"
#include "unsorted/140ddd730.h"
#include "unsorted/141d72d90.h"
#include "unsorted/141d90bb0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142bb3220.h"
#include "unsorted/144d9a260.h"

void sub_142bb3280(struct s_142bb3280_0 *a1, struct s_142bb3280_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v9, v12, v18, v20, v22, v25, v26, v27, v30, v31, v33, v35, v40, v41, v44,
        v50, v54;
    void *v3, *v17, *v28, *v29, *v32, *v38, *v51, *v57;
    uint32_t v4, v6, v7, v10, v11, v13, v15, v16, v21, v23, v24, v34, v36, v37, v39, v42, v43, v45, v47,
        v48, v49, v52, v53, v55;
    bool v14, v46;
    uint8_t v19, v56;
    struct s_142bb3280_32 *v58;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[72];

    local_d8 = a3;
    *(ptr_u *)&local_b8[8] = local_88;
    *(uint32_u *)local_b8 = 16;
    local_d0 = (uint64_t)a1 + 200;
    do {
        if (a2->f0x8_16 == 0) goto continue_b68;
        local_c8 = (uint64_t)a2;
        v1 = 0;
        do {
            *(uint32_u *)&local_b8[4] = 0;
            *(uint64_u *)&local_b8[40] = v1;
            v2 = v1 << 4;
            v3 = (void *)a2->f0x0_64;
            local_c0 = v2;
            v4 = *(uint32_u *)(v3 + v2 + 4);
            local_d4 = v4;
            v5 = sub_142bb3740(v4, local_b8);
            v6 = *(uint32_u *)&local_b8[4];
            local_e9 = v5;
            if (v6 != 0) {
                v7 = *(uint32_u *)&g_147c17d78;
                if (v7 == 0) {
                    v8 = 0;
                    v9 = *(uint64_u *)&g_147c17d80;
                } else {
                    v9 = *(uint64_u *)&g_147c17d80;
                    v10 = *(uint32_u *)(*(uint64_u *)local_c8 + local_c0);
                    if (v10 == 0) {
                        v8 = v7;
                    } else {
                        v11 = v7 - 1;
                        v12 = v10 & v11;
                        v13 = *(uint32_u *)(v9 + (v12 << 3));
                        v14 = v13 == 0;
                        if (((v13 == v10) | v14) != 0) {
                            if (v14) {
                                v8 = v7;
                                goto L_b13;
                            }
                        } else {
                            do {
                                v12 = (uint32_t)((v9 + 8 + (v12 << 3) - v9) >> 3) & v11;
                                v15 = *(uint32_u *)(v9 + (v12 << 3));
                            } while (v15 != 0 && v15 != v10);
                            if (v15 == 0) {
                                v8 = v7;
                                goto L_b13;
                            }
                        }
                        v16 = v12;
                        for (;;) {
                            if (v7 == v16) {
                                v8 = v7;
                                break;
                            }
                            v8 = v16;
                            if (*(uint32_u *)(v9 + (v8 << 3)) != 0) break;
                            v16 = v16 + 1;
                        }
                    }
                }
            L_b13:
                v17 = *(ptr_u *)&local_b8[8];
                v18 = 0;
                do {
                    v19 = *(uint8_t *)(v9 + ((uint64_t)(uint32_t)v8 << 3) + 4);
                    v20 = sub_142bb3870(*(uint32_u *)(v17 + (v18 << 2)));
                    v21 = a1->f0xbc_32;
                    if (v21 == a1->f0xb8_32) {
                        v22 = local_d0;
                        *(uint64_u *)&local_b8[16] = v20;
                        v23 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                        local_dc = v23;
                        if (v23 < 17) {
                            v24 = v21;
                        } else {
                            v22 = sub_144d9c140(8, (uint64_t)local_dc << 5);
                            v24 = a1->f0xbc_32;
                        }
                        local_e8 = a1->f0xc0_64;
                        if (v24 != 0) {
                            v25 = (uint64_t)v24 << 5;
                            v26 = local_e8 + 24;
                            v27 = 0;
                            do {
                                v28 = (void *)(v22 + v27);
                                if (v28 != NULL) {
                                    v29 = (void *)(v26 + v27);
                                    *(uint16_u *)(v28 + 16) = *(uint16_u *)(v29 - 8);
                                    *(uint128_u *)v28 = *(uint128_u *)(v29 - 24);
                                    *(uint64_u *)(v28 + 24) = *(uint64_u *)v29;
                                    *(uint64_u *)v29 = 0;
                                }
                                v27 = v27 + 32;
                            } while (v25 != v27);
                            *(uint64_u *)&local_b8[24] = v25;
                            v30 = 0;
                            do {
                                v31 = local_e8;
                                *(uint64_u *)&local_b8[32] = v30;
                                v32 = *(ptr_u *)(v31 + v30 + 24);
                                if (v32 != NULL) {
                                    VCALL(v32, 2)(v32);
                                }
                                v30 = *(uint64_u *)&local_b8[32] + 32;
                            } while (*(uint64_u *)&local_b8[24] != v30);
                            local_e8 = a1->f0xc0_64;
                        }
                        v33 = local_e8;
                        if (((v33 == 0) | (local_d0 == v33)) == 0) {
                            sub_144d9c130(local_e8);
                        }
                        v34 = local_dc;
                        a1->f0xc0_64 = v22;
                        a1->f0xb8_32 = v34;
                        v35 = a1->f0xbc_32;
                        v20 = *(uint64_u *)&local_b8[16];
                    } else {
                        v35 = v21;
                        v22 = a1->f0xc0_64;
                    }
                    a1->f0xbc_32 = v35 + 1;
                    if (v22 != 0) {
                        v36 = local_d4;
                        v37 = local_d8;
                        v38 = (void *)(v22 + ((uint64_t)(uint32_t)v35 << 5));
                        *(uint64_u *)v38 = v20;
                        *(uint32_u *)(v38 + 8) = v36;
                        *(uint32_u *)(v38 + 12) = v37;
                        *(uint8_t *)(v38 + 16) = v19;
                        *(uint8_t *)(v38 + 17) = 0;
                        *(uint64_u *)(v38 + 24) = 0;
                    }
                    v18 = v18 + 1;
                } while (v18 != v6);
            }
            a2 = (struct s_142bb3280_1 *)local_c8;
            if (local_e9 == 0) goto continue_b54;
            v39 = *(uint32_u *)&g_147c17d78;
            if (v39 == 0) {
                v40 = 0;
                v41 = *(uint64_u *)&g_147c17d80;
            } else {
                v41 = *(uint64_u *)&g_147c17d80;
                v42 = *(uint32_u *)(a2->f0x0_64 + local_c0);
                if (v42 == 0) {
                    v40 = v39;
                } else {
                    v43 = v39 - 1;
                    v44 = v42 & v43;
                    v45 = *(uint32_u *)(v41 + (v44 << 3));
                    v46 = v45 == 0;
                    if (((v45 == v42) | v46) != 0) {
                        if (v46) {
                            v40 = v39;
                            goto L_b45;
                        }
                    } else {
                        do {
                            v44 = (uint32_t)((v41 + 8 + (v44 << 3) - v41) >> 3) & v43;
                            v47 = *(uint32_u *)(v41 + (v44 << 3));
                        } while (v47 != 0 && v47 != v42);
                        if (v47 == 0) {
                            v40 = v39;
                            goto L_b45;
                        }
                    }
                    v48 = v44;
                    for (;;) {
                        if (v39 == v48) {
                            v40 = v39;
                            break;
                        }
                        v40 = v48;
                        if (*(uint32_u *)(v41 + (v40 << 3)) != 0) break;
                        v48 = v48 + 1;
                    }
                }
            }
        L_b45:
            v49 = a1->f0x2cc_32;
            if (v49 != a1->f0x2c8_32) {
                v50 = v49;
                v51 = (void *)a1->f0x2d0_64;
            } else {
                v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                v51 = (void *)sub_144d9c140(4, ((uint64_t)v52 << 2) + ((uint64_t)v52 << 3));
                v53 = a1->f0x2cc_32;
                if (v53 != 0) {
                    memcpy(v51, a1->f0x2d0_64, ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3));
                }
                v54 = a1->f0x2d0_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                a1->f0x2d0_64 = (uint64_t)v51;
                a1->f0x2c8_32 = v52;
                v50 = a1->f0x2cc_32;
            }
            a1->f0x2cc_32 = v50 + 1;
            if (v51 != NULL) {
                v55 = local_d4;
                v56 = *(uint8_t *)(v41 + ((uint64_t)(uint32_t)v40 << 3) + 4);
                v57 = v51 + (uint64_t)(uint32_t)v50 * 12;
                *(uint32_u *)v57 = local_d8;
                *(uint32_u *)(v57 + 4) = v55;
                *(uint8_t *)(v57 + 8) = v56;
            }
        continue_b54:
            v1 = *(uint64_u *)&local_b8[40] + 1;
        } while (v1 < a2->f0x8_16);
    continue_b68:
        v58 = *(ptr_u *)&g_149251b00;
        a2 = (struct s_142bb3280_1 *)sub_142bb3220(v58->f0x8_64, v58->f0x10_16, a2->f0x10_32);
    } while (a2 != NULL);
    return;
}

uint64_t sub_142bb3740(uint32_t a1, struct s_142bb3740_1 *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v15, v17, v19, v20, v22;
    uint64_t v3, v4, v16;
    void *v5, *v12, *v13, *v18, *v21;
    uint8_t v7, v8;
    bool v11;

    v1 = *(uint32_u *)&g_147bddc30;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_147bddc38;
    v4 = v2 & a1;
    v5 = (void *)(v3 + v4 * 12);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        for (;;) {
            v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v5 = (void *)(v3 + v4 * 12);
            v9 = *(uint32_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a1) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v10 = (uint32_t)(((uint64_t)v5 - v3) >> 2) * 0xaaaaaaab;
    for (;;) {
        v11 = v1 == v10;
        if (v11) break;
        v12 = (void *)(v3 + (uint64_t)v10 * 12);
        if (*(uint32_u *)v12 == 0) goto continue_142bb37ea;
        if (v11) {
            return 0;
        }
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) {
            v15 = 0;
            v16 = 0;
            return (v16 & 0xffffffffffffff00) | (uint8_t)(v15 > (uint32_t)v16);
        }
        v17 = 0;
        v18 = *(ptr_u *)&g_147bdd828;
        v16 = 0;
        v15 = v14;
        do {
            v19 = *(uint32_u *)(v12 + 4) + v17;
            if ((*(uint8_t *)(v18 + ((uint64_t)v19 << 4) + 13) & 1) != 0) {
                v20 = a2->f0x4_32;
                v21 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v20 + 1;
                *(uint32_u *)(v21 + ((uint64_t)v20 << 2)) = v19;
                v15 = *(uint32_u *)v13;
                v18 = *(ptr_u *)&g_147bdd828;
                v16 = (uint32_t)v16 + 1;
            }
            v22 = v17 + 1;
            v17 = v22;
        } while (v17 < v15);
        return (v16 & 0xffffffffffffff00) | (uint8_t)(v15 > (uint32_t)v16);
    continue_142bb37ea:
        v10 = v10 + 1;
    }
    return 0;
}

uint64_t sub_142bb3870(uint32_t a1)
{
    return ((uint64_t)a1 << 4) + *(uint64_u *)&g_147bdd828;
}
