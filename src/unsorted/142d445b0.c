#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d445b0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141670470.h"
#include "unsorted/1418b48c0.h"
#include "unsorted/141a7be30.h"
#include "unsorted/141a98260.h"
#include "unsorted/141b76d40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145892090.h"
#include "unsorted/145baa4c0.h"

void sub_142d445b0(struct s_142d445b0_0 *a1, struct s_142d445b0_1 *a2)
{
    uint128_t xmm7;
    uint128_t xmm1;
    v256_t v1, v4, v25, v28, v40;
    struct s_142d445b0_32 *v2;
    uint32_t v3, v5, v9, v17, v19, v31, v33, v53, v59;
    uint64_t v6, v7, v8, v11, v12, v21, v36, v37, v41, v44, v46, v48, v50, v52, v54, v55, v56, v57, v58,
        v60, v61, v62, v63, v64;
    void *v10, *v13, *v14, *v15, *v16, *v18, *v20, *v22, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v34,
        *v35, *v38, *v39, *v42, *v43, *v45, *v47, *v49, *v51;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[268];
    uint8_t local_178[268];

    *(uint32_u *)local_178 = 0x79301c77;
    *(uint128_u *)&local_178[8] = 0;
    *(uint128_u *)&local_178[24] = v_eq32x4(xmm1, xmm1);
    v1 = *(v256_t *)&g_146167900;
    *(uint32_u *)&local_178[40] = 0xffffffff;
    *(uint64_u *)&local_178[44] = 0xbf80000000000000;
    *(uint128_u *)&local_178[52] = 0;
    *(uint32_u *)&local_178[68] = 0;
    *(uint64_u *)&local_178[72] = 0x79301c77bf800000;
    *(v256_u *)&local_178[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[192] = 0x79301c77;
    *(v256_u *)&local_178[196] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[228] = 0;
    *(v256_u *)&local_178[232] = v1;
    *(uint32_u *)&local_178[264] = 0;
    sub_142d44d80(local_178, a2);
    sub_141a98260(a1, local_178);
    v2 = (struct s_142d445b0_32 *)a2->f0xf0_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 != 0) {
            local_298 = (uint64_t)a2;
            v3 = 0;
            do {
                v4 = *(v256_t *)&g_146167900;
                *(uint32_u *)local_288 = 0x79301c77;
                *(uint128_u *)&local_288[8] = 0;
                *(uint128_u *)&local_288[24] = v_eq32x4(xmm7, xmm7);
                *(uint32_u *)&local_288[40] = 0xffffffff;
                *(uint64_u *)&local_288[44] = 0xbf80000000000000;
                *(uint32_u *)&local_288[68] = 0;
                *(uint128_u *)&local_288[52] = 0;
                *(uint64_u *)&local_288[72] = 0x79301c77bf800000;
                *(v256_u *)&local_288[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_288[192] = 0x79301c77;
                *(uint32_u *)&local_288[228] = 0;
                *(v256_u *)&local_288[196] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[232] = v4;
                *(uint32_u *)&local_288[264] = 0;
                sub_142d452d0(local_288, a1, (void *)v2 + v2->f0x10_32 * v3 + 40);
                v5 = a1->f0x114_32;
                if (v5 != a1->f0x110_32) {
                    v6 = v5;
                    v7 = a1->f0x118_64;
                } else {
                    v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    local_290 = v8;
                    v7 = sub_144d9c140(16, v8 * 272);
                    v9 = a1->f0x114_32;
                    v10 = (void *)a1->f0x118_64;
                    if (v9 != 0) {
                        v11 = (uint64_t)v9 * 272;
                        v12 = 0;
                        do {
                            v13 = (void *)(v7 + v12);
                            if (v13 == NULL) goto continue_b14;
                            v14 = v10 + v12;
                            *(uint32_u *)v13 = *(uint32_u *)v14;
                            v15 = v13 + 8;
                            *(uint128_u *)v15 = 0;
                            v16 = v14 + 8;
                            v17 = *(uint32_u *)v16;
                            v18 = v14 + 12;
                            v19 = *(uint32_u *)v18;
                            if (v19 == 0 || v17 != 0) {
                                *(uint32_u *)v15 = v17;
                                *(uint32_u *)(v13 + 12) = v19;
                                *(uint32_u *)v18 = 0;
                            } else {
                                sub_145892090(v15, v19);
                                v20 = v13 + 16;
                                memcpy(*(uint64_u *)v20, *(uint64_u *)(v14 + 16), (uint64_t)*(uint32_u *)v18 << 3);
                                v21 = *(uint64_u *)v20;
                                *(uint64_u *)v15 = *(uint64_u *)v16;
                                *(uint64_u *)v16 = 0;
                                if (v21 != 0) {
                                    sub_144d9c130(v21);
                                }
                            }
                            v22 = v13 + 16;
                            *(uint64_u *)v22 = 0;
                            v23 = v13 + 80;
                            v24 = v14 + 16;
                            *(uint64_u *)v22 = *(uint64_u *)v24;
                            *(uint64_u *)v24 = 0;
                            *(uint32_u *)v16 = 0;
                            v25 = *(v256_u *)(v14 + 24);
                            *(v256_u *)(v13 + 48) = *(v256_u *)(v14 + 48);
                            *(v256_u *)(v13 + 24) = v25;
                            *(uint128_u *)v23 = 0;
                            sub_140c4eb90(v23, v14 + 80);
                            v26 = v13 + 96;
                            *(uint128_u *)v26 = 0;
                            sub_140c4eb90(v26, v14 + 96);
                            v27 = v13 + 112;
                            *(uint128_u *)v27 = 0;
                            sub_140c4eb90(v27, v14 + 112);
                            *(uint64_u *)(v13 + 192) = *(uint64_u *)(v14 + 192);
                            v28 = *(v256_u *)(v14 + 128);
                            *(v256_u *)(v13 + 160) = *(v256_u *)(v14 + 160);
                            *(v256_u *)(v13 + 128) = v28;
                            v29 = v13 + 200;
                            *(uint128_u *)v29 = 0;
                            v30 = v14 + 200;
                            v31 = *(uint32_u *)v30;
                            v32 = v14 + 204;
                            v33 = *(uint32_u *)v32;
                            if (v33 == 0 || v31 != 0) {
                                *(uint32_u *)v29 = v31;
                                *(uint32_u *)(v13 + 204) = v33;
                                *(uint32_u *)v32 = 0;
                            } else {
                                v34 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                                v35 = v13 + 208;
                                *(ptr_u *)v35 = v34;
                                if (v34 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v29 = v33;
                                v36 = *(uint32_u *)v32;
                                memcpy(v34, *(uint64_u *)(v14 + 208), (v36 << 2) + (v36 << 3));
                                v37 = *(uint64_u *)v35;
                                *(uint64_u *)v29 = *(uint64_u *)v30;
                                *(uint64_u *)v30 = 0;
                                if (v37 != 0) {
                                    sub_144d9c130(v37);
                                }
                            }
                            v38 = v13 + 208;
                            *(uint64_u *)v38 = 0;
                            v39 = v14 + 208;
                            *(uint64_u *)v38 = *(uint64_u *)v39;
                            *(uint64_u *)v39 = 0;
                            *(uint32_u *)v30 = 0;
                            v40 = *(v256_u *)(v14 + 216);
                            *(v256_u *)(v13 + 236) = *(v256_u *)(v14 + 236);
                            *(v256_u *)(v13 + 216) = v40;
                        continue_b14:
                            v12 = v12 + 272;
                        } while (v11 != v12);
                        v41 = 0;
                        do {
                            v42 = v10 + v41;
                            *(uint32_u *)(v42 + 204) = 0;
                            v43 = v42 + 208;
                            v44 = *(uint64_u *)v43;
                            if (v44 != 0) {
                                sub_144d9c130(v44);
                            }
                            *(uint32_u *)(v42 + 200) = 0;
                            *(uint64_u *)v43 = 0;
                            *(uint32_u *)(v42 + 116) = 0;
                            v45 = v42 + 120;
                            v46 = *(uint64_u *)v45;
                            if (v46 != 0) {
                                sub_144d9c130(v46);
                            }
                            *(uint32_u *)(v42 + 112) = 0;
                            *(uint64_u *)v45 = 0;
                            *(uint32_u *)(v42 + 100) = 0;
                            v47 = v42 + 104;
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint32_u *)(v42 + 96) = 0;
                            *(uint64_u *)v47 = 0;
                            *(uint32_u *)(v42 + 84) = 0;
                            v49 = v42 + 88;
                            v50 = *(uint64_u *)v49;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                            *(uint32_u *)(v42 + 80) = 0;
                            *(uint64_u *)v49 = 0;
                            *(uint32_u *)(v42 + 12) = 0;
                            v51 = v42 + 16;
                            v52 = *(uint64_u *)v51;
                            if (v52 != 0) {
                                sub_144d9c130(v52);
                            }
                            *(uint32_u *)(v42 + 8) = 0;
                            *(uint64_u *)v51 = 0;
                            v41 = v41 + 272;
                        } while (v11 != v41);
                        v10 = (void *)a1->f0x118_64;
                        a2 = (struct s_142d445b0_1 *)local_298;
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                    v53 = local_290;
                    a1->f0x118_64 = v7;
                    a1->f0x110_32 = v53;
                    v6 = a1->f0x114_32;
                }
                a1->f0x114_32 = v6 + 1;
                if (v7 != 0) {
                    sub_145baa4c0(v7 + (uint64_t)(uint32_t)v6 * 272, local_288);
                }
                *(uint32_u *)&local_288[204] = 0;
                v54 = *(uint64_u *)&local_288[208];
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)&local_288[200] = 0;
                *(uint64_u *)&local_288[208] = 0;
                *(uint32_u *)&local_288[116] = 0;
                v55 = *(uint64_u *)&local_288[120];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)&local_288[112] = 0;
                *(uint64_u *)&local_288[120] = 0;
                *(uint32_u *)&local_288[100] = 0;
                v56 = *(uint64_u *)&local_288[104];
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)&local_288[96] = 0;
                *(uint64_u *)&local_288[104] = 0;
                *(uint32_u *)&local_288[84] = 0;
                v57 = *(uint64_u *)&local_288[88];
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)&local_288[80] = 0;
                *(uint64_u *)&local_288[88] = 0;
                *(uint32_u *)&local_288[12] = 0;
                v58 = *(uint64_u *)&local_288[16];
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v2 = (struct s_142d445b0_32 *)a2->f0xf0_64;
                v59 = v3 + 1;
                v3 = v59;
            } while (v3 < v2->f0x8_32);
        }
    }
    *(uint32_u *)&local_178[204] = 0;
    v60 = *(uint64_u *)&local_178[208];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_178[200] = 0;
    *(uint64_u *)&local_178[208] = 0;
    *(uint32_u *)&local_178[116] = 0;
    v61 = *(uint64_u *)&local_178[120];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)&local_178[112] = 0;
    *(uint64_u *)&local_178[120] = 0;
    *(uint32_u *)&local_178[100] = 0;
    v62 = *(uint64_u *)&local_178[104];
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_178[96] = 0;
    *(uint64_u *)&local_178[104] = 0;
    *(uint32_u *)&local_178[84] = 0;
    v63 = *(uint64_u *)&local_178[88];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_178[80] = 0;
    *(uint64_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[12] = 0;
    v64 = *(uint64_u *)&local_178[16];
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    return;
}

void sub_142d44d80(struct s_142d44d80_0 *a1, struct s_142d44d80_1 *a2)
{
    struct s_142d44d80_32 *v1;
    uint32_t v2, v5, v8, v9, v11, v13, v14, v15, v18, v19, v21, v23, v24, v25, v28, v29, v31, v33, v34,
        v35, v38, v39, v41, v46, v48, v49, v50, v51, v54, v55, v57;
    uint64_t v3, v4, v6, v10, v16, v20, v26, v30, v36, v40, v52, v56;
    void *v7, *v17, *v27, *v37, *v47, *v53, *v58;
    struct s_142d44d80_33 *v12;
    struct s_142d44d80_34 *v22;
    struct s_142d44d80_35 *v32;
    uint128_t v42, v43;
    v256_t v44;
    struct s_142d44d80_36 *v45;
    uint64_t local_60;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (struct s_142d44d80_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * v2 + 40);
                if (v3 == 0) goto continue_b11;
                local_60 = v3;
                v4 = sub_141a7be30(&local_60);
                if (v4 == 0) goto continue_b11;
                v5 = a1->f0xc_32;
                if (v5 != a1->f0x8_32) {
                    v6 = v5;
                    v7 = (void *)a1->f0x10_64;
                } else {
                    v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                    v9 = a1->f0xc_32;
                    if (v9 != 0) {
                        memcpy(v7, a1->f0x10_64, (uint64_t)v9 << 3);
                    }
                    v10 = a1->f0x10_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x10_64 = (uint64_t)v7;
                    a1->f0x8_32 = v8;
                    v6 = a1->f0xc_32;
                }
                a1->f0xc_32 = v6 + 1;
                *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
            continue_b11:
                v1 = (struct s_142d44d80_32 *)a2->f0x8_64;
                v11 = v2 + 1;
                v2 = v11;
            } while (v2 < v1->f0x8_32);
        }
    }
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x28_64 = a2->f0x20_64;
    a1->f0x30_32 = a2->f0x28_32;
    a1->f0x34_64 = a2->f0x2c_64;
    *(uint128_u *)((void *)a1 + 60) = *(uint128_u *)((void *)a2 + 52);
    a1->f0x4c_32 = a2->f0x44_32;
    v12 = (struct s_142d44d80_33 *)a2->f0x48_64;
    if (v12 != NULL) {
        if (v12->f0x8_32 != 0) {
            v13 = 0;
            do {
                v14 = *(uint32_u *)((void *)v12 + v12->f0x10_32 * v13 + 40);
                v15 = a1->f0x54_32;
                if (v15 != a1->f0x50_32) {
                    v16 = v15;
                    v17 = (void *)a1->f0x58_64;
                } else {
                    v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                    v19 = a1->f0x54_32;
                    if (v19 != 0) {
                        memcpy(v17, a1->f0x58_64, (uint64_t)v19 << 2);
                    }
                    v20 = a1->f0x58_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    a1->f0x58_64 = (uint64_t)v17;
                    a1->f0x50_32 = v18;
                    v16 = a1->f0x54_32;
                }
                v21 = v13 + 1;
                a1->f0x54_32 = v16 + 1;
                *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v16 << 2)) = v14;
                v12 = (struct s_142d44d80_33 *)a2->f0x48_64;
                v13 = v21;
            } while (v13 < v12->f0x8_32);
        }
    }
    v22 = (struct s_142d44d80_34 *)a2->f0x50_64;
    if (v22 != NULL) {
        if (v22->f0x8_32 != 0) {
            v23 = 0;
            do {
                v24 = *(uint32_u *)((void *)v22 + v22->f0x10_32 * v23 + 40);
                v25 = a1->f0x64_32;
                if (v25 != a1->f0x60_32) {
                    v26 = v25;
                    v27 = (void *)a1->f0x68_64;
                } else {
                    v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                    v29 = a1->f0x64_32;
                    if (v29 != 0) {
                        memcpy(v27, a1->f0x68_64, (uint64_t)v29 << 2);
                    }
                    v30 = a1->f0x68_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    a1->f0x68_64 = (uint64_t)v27;
                    a1->f0x60_32 = v28;
                    v26 = a1->f0x64_32;
                }
                v31 = v23 + 1;
                a1->f0x64_32 = v26 + 1;
                *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = v24;
                v22 = (struct s_142d44d80_34 *)a2->f0x50_64;
                v23 = v31;
            } while (v23 < v22->f0x8_32);
        }
    }
    v32 = (struct s_142d44d80_35 *)a2->f0x58_64;
    if (v32 != NULL) {
        if (v32->f0x8_32 != 0) {
            v33 = 0;
            do {
                v34 = *(uint32_u *)((void *)v32 + v32->f0x10_32 * v33 + 40);
                v35 = a1->f0x74_32;
                if (v35 != a1->f0x70_32) {
                    v36 = v35;
                    v37 = (void *)a1->f0x78_64;
                } else {
                    v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                    v39 = a1->f0x74_32;
                    if (v39 != 0) {
                        memcpy(v37, a1->f0x78_64, (uint64_t)v39 << 2);
                    }
                    v40 = a1->f0x78_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x78_64 = (uint64_t)v37;
                    a1->f0x70_32 = v38;
                    v36 = a1->f0x74_32;
                }
                v41 = v33 + 1;
                a1->f0x74_32 = v36 + 1;
                *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v36 << 2)) = v34;
                v32 = (struct s_142d44d80_35 *)a2->f0x58_64;
                v33 = v41;
            } while (v33 < v32->f0x8_32);
        }
    }
    v42 = *(uint128_u *)((void *)a2 + 116);
    v43 = v_shuffle32x4(v42, v42, 0, 0, 1, 1);
    v44 = zext256_32(a2->f0xb4_32);
    *(v256_u *)((void *)a1 + 128) = v_shuffle32x8(v_shuffle32x8(concat256_128(v43, v43), *(v256_u *)((void *)a2 + 96), 8, 9, 10, 11, 12, 5, 6, 15), v_shuffle32x8(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((void *)a2 + 192);
    *(uint128_t *)((void *)a1 + 176) = v_shuffle64x2(*(uint128_t *)((void *)a2 + 208), *(uint128_u *)((void *)a2 + 124), 0, 2);
    a1->f0xc0_32 = a2->f0x84_32;
    a1->f0xc4_32 = a2->f0x88_32;
    a1->f0xe0_32 = a2->f0xa0_32;
    a1->f0xe4_32 = a2->f0xa4_32;
    a1->f0xe8_32 = a2->f0xa8_32;
    a1->f0xec_32 = a2->f0xac_32;
    a1->f0xf0_32 = a2->f0xb0_32;
    a1->f0xf4_64 = a2->f0xd8_64;
    a1->f0xfc_32 = a2->f0xe0_32;
    v45 = (struct s_142d44d80_36 *)a2->f0x90_64;
    if (v45 != NULL) {
        if (v45->f0x8_32 != 0) {
            v46 = 0;
            do {
                v47 = (void *)v45 + v45->f0x10_32 * v46;
                v48 = *(uint32_u *)(v47 + 44);
                v49 = *(uint32_u *)(v47 + 48);
                v50 = *(uint32_u *)(v47 + 40);
                v51 = a1->f0xcc_32;
                if (v51 != a1->f0xc8_32) {
                    v52 = v51;
                    v53 = (void *)a1->f0xd0_64;
                } else {
                    v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                    v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
                    v55 = a1->f0xcc_32;
                    if (v55 != 0) {
                        memcpy(v53, a1->f0xd0_64, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
                    }
                    v56 = a1->f0xd0_64;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    a1->f0xd0_64 = (uint64_t)v53;
                    a1->f0xc8_32 = v54;
                    v52 = a1->f0xcc_32;
                }
                v57 = v46 + 1;
                a1->f0xcc_32 = v52 + 1;
                v58 = v53 + (uint64_t)(uint32_t)v52 * 12;
                *(uint32_u *)v58 = v50;
                *(uint32_u *)(v58 + 4) = v48;
                *(uint32_u *)(v58 + 8) = v49;
                v45 = (struct s_142d44d80_36 *)a2->f0x90_64;
                v46 = v57;
            } while (v46 < v45->f0x8_32);
        }
    }
    a1->f0xd8_64 = a2->f0x98_64;
    a1->f0x100_64 = a2->f0xe4_64;
    a1->f0x108_32 = a2->f0xec_32;
    return;
}

void sub_142d452d0(struct s_142d452d0_0 *a1, struct s_142d452d0_1 *a2, struct s_142d452d0_2 *a3)
{
    uint32_t v1, v3, v6, v9, v10, v12, v13, v18, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v46, v47, v49, v50, v51, v54, v55, v57, v58, v62, v63, v66,
        v67, v70, v71, v72, v75, v76, v78, v79, v83, v84, v87, v88, v91, v92, v93, v96, v97, v99, v100,
        v104, v105, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v156, v158,
        v159, v160, v161, v164, v165, v167, v170, v174, v175, v181, v182, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194;
    struct s_142d452d0_32 *v2;
    uint64_t v4, v5, v7, v11, v16, v19, v20, v23, v52, v56, v64, v65, v68, v73, v77, v85, v86, v89, v94,
        v98, v106, v107, v110, v162, v166, v176, v180, v183;
    void *v8, *v14, *v15, *v17, *v53, *v59, *v60, *v61, *v74, *v80, *v81, *v82, *v95, *v101, *v102, *v103,
        *v127, *v157, *v163, *v168, *v173, *v177, *v184;
    float v36, v41, v45, v140, v178, v179;
    uint128_t v42, v44;
    uint8_t v43;
    struct s_142d452d0_33 *v48;
    struct s_142d452d0_34 *v69;
    struct s_142d452d0_35 *v90;
    struct s_142d452d0_36 *v155;
    struct s_142d452d0_37 *v169;
    struct s_142d452d0_38 *v171, *v172;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3->f0x0_32;
    local_68 = (uint64_t)a2;
    a1->f0x0_32 = v1;
    v2 = (struct s_142d452d0_32 *)a3->f0x8_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 != 0) {
            v3 = 0;
            do {
                v4 = *(uint64_u *)((void *)v2 + v2->f0x10_32 * v3 + 40);
                if (v4 == 0) goto continue_b11;
                local_60 = v4;
                v5 = sub_141a7be30(&local_60);
                if (v5 == 0) goto continue_b11;
                v6 = a1->f0xc_32;
                if (v6 != a1->f0x8_32) {
                    v7 = v6;
                    v8 = (void *)a1->f0x10_64;
                } else {
                    v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    v10 = a1->f0xc_32;
                    if (v10 != 0) {
                        memcpy(v8, a1->f0x10_64, (uint64_t)v10 << 3);
                        a2 = (struct s_142d452d0_1 *)local_68;
                    }
                    v11 = a1->f0x10_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                        a2 = (struct s_142d452d0_1 *)local_68;
                    }
                    a1->f0x10_64 = (uint64_t)v8;
                    a1->f0x8_32 = v9;
                    v7 = a1->f0xc_32;
                }
                a1->f0xc_32 = v7 + 1;
                *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
            continue_b11:
                v2 = (struct s_142d452d0_32 *)a3->f0x8_64;
                v12 = v3 + 1;
                v3 = v12;
            } while (v3 < v2->f0x8_32);
        }
    }
    v13 = a2->f0xc_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x10_64;
        v15 = v14;
        do {
            v16 = *(uint64_u *)v15;
            v17 = (void *)a1->f0x10_64;
            v18 = a1->f0xc_32;
            if (v18 != 0) {
                v19 = 0;
                do {
                    if (v16 == *(uint64_u *)(v17 + v19)) goto continue_b26;
                    v19 = v19 + 8;
                } while ((uint64_t)v18 << 3 != v19);
            }
            if (v18 != a1->f0x8_32) {
                v20 = v18;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v17 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                v22 = a1->f0xc_32;
                if (v22 != 0) {
                    memcpy(v17, a1->f0x10_64, (uint64_t)v22 << 3);
                    a2 = (struct s_142d452d0_1 *)local_68;
                }
                v23 = a1->f0x10_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                    a2 = (struct s_142d452d0_1 *)local_68;
                }
                a1->f0x10_64 = (uint64_t)v17;
                a1->f0x8_32 = v21;
                v20 = a1->f0xc_32;
            }
            a1->f0xc_32 = (uint32_t)v20 + 1;
            *(uint64_u *)(v17 + (v20 << 3)) = v16;
        continue_b26:
            v15 = v15 + 8;
        } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 3));
    }
    v24 = a3->f0x10_32;
    if (v24 != -1) {
        v25 = v24;
    } else {
        v25 = a2->f0x18_32;
    }
    a1->f0x18_32 = v25;
    v26 = a3->f0x14_32;
    if (v26 != -1) {
        v27 = v26;
    } else {
        v27 = a2->f0x1c_32;
    }
    a1->f0x1c_32 = v27;
    v28 = a3->f0x18_32;
    if (v28 != -1) {
        v29 = v28;
    } else {
        v29 = a2->f0x20_32;
    }
    a1->f0x20_32 = v29;
    v30 = a3->f0x1c_32;
    if (v30 != -1) {
        v31 = v30;
    } else {
        v31 = a2->f0x24_32;
    }
    a1->f0x24_32 = v31;
    v32 = a3->f0x20_32;
    if (v32 != -1) {
        v33 = v32;
    } else {
        v33 = a2->f0x28_32;
    }
    a1->f0x28_32 = v33;
    v34 = a3->f0x24_32;
    if (v34 != 0) {
        v35 = v34;
    } else {
        v35 = a2->f0x2c_32;
    }
    a1->f0x2c_32 = v35;
    v36 = a3->f0x28_f32;
    a1->f0x30_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 == -1.0f), (uint128_t)a2->f0x30_32, (uint128_t)as_u32(v36));
    v37 = a3->f0x2c_32;
    if (v37 != 0) {
        v38 = v37;
    } else {
        v38 = a2->f0x34_32;
    }
    a1->f0x34_32 = v38;
    v39 = a3->f0x30_32;
    if (v39 != 0) {
        v40 = v39;
    } else {
        v40 = a2->f0x38_32;
    }
    a1->f0x38_32 = v40;
    v41 = a3->f0x3c_f32;
    v42 = a3->f0x34_64;
    v43 = (uint8_t)((uint32_t)v_fcmp_oeq32x4(v42, 0) & (uint32_t)v_fcmp_une32x4(v_shuffle32x4(v42, v42, 1, 1, 3, 3), 0)) & (f32_lessgreater(v41, 0.0f) | f32_unordered(v41, 0.0f));
    v44 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)a2->f0x3c_64, v42);
    if (v43 != 0) {
        v41 = a2->f0x44_f32;
    }
    a1->f0x3c_64 = v44;
    a1->f0x44_f32 = v41;
    v45 = a3->f0x40_f32;
    a1->f0x48_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 == -1.0f), (uint128_t)a2->f0x48_32, (uint128_t)as_u32(v45));
    v46 = a3->f0x44_32;
    if (v46 == 0 || v46 == 0x79301c77) {
        v47 = a2->f0x4c_32;
    } else {
        v47 = v46;
    }
    a1->f0x4c_32 = v47;
    v48 = (struct s_142d452d0_33 *)a3->f0x48_64;
    if (v48 != NULL && v48->f0x8_32 != 0) {
        v49 = 0;
        do {
            v50 = *(uint32_u *)((void *)v48 + v48->f0x10_32 * v49 + 40);
            v51 = a1->f0x54_32;
            if (v51 != a1->f0x50_32) {
                v52 = v51;
                v53 = (void *)a1->f0x58_64;
            } else {
                v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                v53 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
                v55 = a1->f0x54_32;
                if (v55 != 0) {
                    memcpy(v53, a1->f0x58_64, (uint64_t)v55 << 2);
                }
                v56 = a1->f0x58_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x58_64 = (uint64_t)v53;
                a1->f0x50_32 = v54;
                v52 = a1->f0x54_32;
            }
            v57 = v49 + 1;
            a1->f0x54_32 = v52 + 1;
            *(uint32_u *)(v53 + ((uint64_t)(uint32_t)v52 << 2)) = v50;
            v48 = (struct s_142d452d0_33 *)a3->f0x48_64;
            v49 = v57;
        } while (v49 < v48->f0x8_32);
    }
    v58 = a2->f0x54_32;
    if (v58 != 0) {
        v59 = (void *)a2->f0x58_64;
        v60 = v59;
        do {
            v61 = (void *)a1->f0x58_64;
            v62 = a1->f0x54_32;
            if (v62 != 0) {
                v63 = *(uint32_u *)v60;
                v64 = 0;
                do {
                    if (v63 == *(uint32_u *)(v61 + v64)) goto continue_b74;
                    v64 = v64 + 4;
                } while ((uint64_t)v62 << 2 != v64);
            }
            if (v62 != a1->f0x50_32) {
                v65 = v62;
            } else {
                v66 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                v61 = (void *)sub_144d9c140(4, (uint64_t)v66 << 2);
                v67 = a1->f0x54_32;
                if (v67 != 0) {
                    memcpy(v61, a1->f0x58_64, (uint64_t)v67 << 2);
                }
                v68 = a1->f0x58_64;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                a1->f0x58_64 = (uint64_t)v61;
                a1->f0x50_32 = v66;
                v65 = a1->f0x54_32;
            }
            a1->f0x54_32 = (uint32_t)v65 + 1;
            *(uint32_u *)(v61 + (v65 << 2)) = *(uint32_u *)v60;
        continue_b74:
            v60 = v60 + 4;
        } while ((uint64_t)v60 != (uint64_t)v59 + ((uint64_t)v58 << 2));
    }
    v69 = (struct s_142d452d0_34 *)a3->f0x50_64;
    if (v69 != NULL && v69->f0x8_32 != 0) {
        v70 = 0;
        do {
            v71 = *(uint32_u *)((void *)v69 + v69->f0x10_32 * v70 + 40);
            v72 = a1->f0x64_32;
            if (v72 != a1->f0x60_32) {
                v73 = v72;
                v74 = (void *)a1->f0x68_64;
            } else {
                v75 = (v72 < 2 ? 1 : v72 >> 1) + v72;
                v74 = (void *)sub_144d9c140(4, (uint64_t)v75 << 2);
                v76 = a1->f0x64_32;
                if (v76 != 0) {
                    memcpy(v74, a1->f0x68_64, (uint64_t)v76 << 2);
                }
                v77 = a1->f0x68_64;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                a1->f0x68_64 = (uint64_t)v74;
                a1->f0x60_32 = v75;
                v73 = a1->f0x64_32;
            }
            v78 = v70 + 1;
            a1->f0x64_32 = v73 + 1;
            *(uint32_u *)(v74 + ((uint64_t)(uint32_t)v73 << 2)) = v71;
            v69 = (struct s_142d452d0_34 *)a3->f0x50_64;
            v70 = v78;
        } while (v70 < v69->f0x8_32);
    }
    v79 = a2->f0x64_32;
    if (v79 != 0) {
        v80 = (void *)a2->f0x68_64;
        v81 = v80;
        do {
            v82 = (void *)a1->f0x68_64;
            v83 = a1->f0x64_32;
            if (v83 != 0) {
                v84 = *(uint32_u *)v81;
                v85 = 0;
                do {
                    if (v84 == *(uint32_u *)(v82 + v85)) goto continue_b101;
                    v85 = v85 + 4;
                } while ((uint64_t)v83 << 2 != v85);
            }
            if (v83 != a1->f0x60_32) {
                v86 = v83;
            } else {
                v87 = (v83 < 2 ? 1 : v83 >> 1) + v83;
                v82 = (void *)sub_144d9c140(4, (uint64_t)v87 << 2);
                v88 = a1->f0x64_32;
                if (v88 != 0) {
                    memcpy(v82, a1->f0x68_64, (uint64_t)v88 << 2);
                }
                v89 = a1->f0x68_64;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                a1->f0x68_64 = (uint64_t)v82;
                a1->f0x60_32 = v87;
                v86 = a1->f0x64_32;
            }
            a1->f0x64_32 = (uint32_t)v86 + 1;
            *(uint32_u *)(v82 + (v86 << 2)) = *(uint32_u *)v81;
        continue_b101:
            v81 = v81 + 4;
        } while ((uint64_t)v81 != (uint64_t)v80 + ((uint64_t)v79 << 2));
    }
    v90 = (struct s_142d452d0_35 *)a3->f0x58_64;
    if (v90 != NULL && v90->f0x8_32 != 0) {
        v91 = 0;
        do {
            v92 = *(uint32_u *)((void *)v90 + v90->f0x10_32 * v91 + 40);
            v93 = a1->f0x74_32;
            if (v93 != a1->f0x70_32) {
                v94 = v93;
                v95 = (void *)a1->f0x78_64;
            } else {
                v96 = (v93 < 2 ? 1 : v93 >> 1) + v93;
                v95 = (void *)sub_144d9c140(4, (uint64_t)v96 << 2);
                v97 = a1->f0x74_32;
                if (v97 != 0) {
                    memcpy(v95, a1->f0x78_64, (uint64_t)v97 << 2);
                }
                v98 = a1->f0x78_64;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                a1->f0x78_64 = (uint64_t)v95;
                a1->f0x70_32 = v96;
                v94 = a1->f0x74_32;
            }
            v99 = v91 + 1;
            a1->f0x74_32 = v94 + 1;
            *(uint32_u *)(v95 + ((uint64_t)(uint32_t)v94 << 2)) = v92;
            v90 = (struct s_142d452d0_35 *)a3->f0x58_64;
            v91 = v99;
        } while (v91 < v90->f0x8_32);
    }
    v100 = a2->f0x74_32;
    if (v100 != 0) {
        v101 = (void *)a2->f0x78_64;
        v102 = v101;
        do {
            v103 = (void *)a1->f0x78_64;
            v104 = a1->f0x74_32;
            if (v104 != 0) {
                v105 = *(uint32_u *)v102;
                v106 = 0;
                do {
                    if (v105 == *(uint32_u *)(v103 + v106)) goto continue_b128;
                    v106 = v106 + 4;
                } while ((uint64_t)v104 << 2 != v106);
            }
            if (v104 != a1->f0x70_32) {
                v107 = v104;
            } else {
                v108 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                v103 = (void *)sub_144d9c140(4, (uint64_t)v108 << 2);
                v109 = a1->f0x74_32;
                if (v109 != 0) {
                    memcpy(v103, a1->f0x78_64, (uint64_t)v109 << 2);
                }
                v110 = a1->f0x78_64;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                a1->f0x78_64 = (uint64_t)v103;
                a1->f0x70_32 = v108;
                v107 = a1->f0x74_32;
            }
            a1->f0x74_32 = (uint32_t)v107 + 1;
            *(uint32_u *)(v103 + (v107 << 2)) = *(uint32_u *)v102;
        continue_b128:
            v102 = v102 + 4;
        } while ((uint64_t)v102 != (uint64_t)v101 + ((uint64_t)v100 << 2));
    }
    v111 = a3->f0x60_32;
    if (v111 != 0) {
        v112 = v111;
    } else {
        v112 = a2->f0x80_32;
    }
    a1->f0x80_32 = v112;
    v113 = a3->f0x64_32;
    if (v113 != 0) {
        v114 = v113;
    } else {
        v114 = a2->f0x84_32;
    }
    a1->f0x84_32 = v114;
    v115 = a3->f0x68_32;
    if (v115 != 0) {
        v116 = v115;
    } else {
        v116 = a2->f0x88_32;
    }
    a1->f0x88_32 = v116;
    v117 = a3->f0x6c_32;
    if (v117 != 0) {
        v118 = v117;
    } else {
        v118 = a2->f0x8c_32;
    }
    a1->f0x8c_32 = v118;
    v119 = a3->f0x70_32;
    if (v119 != 0) {
        v120 = v119;
    } else {
        v120 = a2->f0x90_32;
    }
    a1->f0x90_32 = v120;
    v121 = a3->f0x74_32;
    if (v121 != 0) {
        v122 = v121;
    } else {
        v122 = a2->f0x94_32;
    }
    a1->f0x94_32 = v122;
    v123 = a3->f0x78_32;
    if (v123 != 0) {
        v124 = v123;
    } else {
        v124 = a2->f0x98_32;
    }
    a1->f0x98_32 = v124;
    v125 = a3->f0xb4_32;
    if (v125 != 0) {
        v126 = v125;
    } else {
        v126 = a2->f0x9c_32;
    }
    a1->f0x9c_32 = v126;
    v127 = (void *)a3 + 192;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v127)) & 7) != 0 ? (uint64_t)v127 : (uint64_t)a2 + 160);
    v128 = a3->f0xd0_32;
    if (v128 != 0) {
        v129 = v128;
    } else {
        v129 = a2->f0xb0_32;
    }
    a1->f0xb0_32 = v129;
    v130 = a3->f0xd4_32;
    if (v130 != 0) {
        v131 = v130;
    } else {
        v131 = a2->f0xb4_32;
    }
    a1->f0xb4_32 = v131;
    v132 = a3->f0x7c_32;
    if (v132 != 0) {
        v133 = v132;
    } else {
        v133 = a2->f0xb8_32;
    }
    a1->f0xb8_32 = v133;
    v134 = a3->f0x80_32;
    if (v134 != 0) {
        v135 = v134;
    } else {
        v135 = a2->f0xbc_32;
    }
    a1->f0xbc_32 = v135;
    v136 = a3->f0x84_32;
    if (v136 == 0 || v136 == 0x79301c77) {
        v137 = a2->f0xc0_32;
    } else {
        v137 = v136;
    }
    a1->f0xc0_32 = v137;
    v138 = a3->f0x88_32;
    if (v138 != 0) {
        v139 = v138;
    } else {
        v139 = a2->f0xc4_32;
    }
    a1->f0xc4_32 = v139;
    v140 = a3->f0xa0_f32;
    a1->f0xe0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v140 == 0.0f), (uint128_t)a2->f0xe0_32, (uint128_t)as_u32(v140));
    v141 = a3->f0xa4_32;
    if (v141 != 0) {
        v142 = v141;
    } else {
        v142 = a2->f0xe4_32;
    }
    a1->f0xe4_32 = v142;
    v143 = a3->f0xa8_32;
    if (v143 == 0x79301c77 || v143 == 0) {
        v144 = a2->f0xe8_32;
    } else {
        v144 = v143;
    }
    a1->f0xe8_32 = v144;
    v145 = a3->f0xac_32;
    if (v145 == 0x79301c77 || v145 == 0) {
        v146 = a2->f0xec_32;
    } else {
        v146 = v145;
    }
    a1->f0xec_32 = v146;
    v147 = a3->f0xb0_32;
    if (v147 == 0x79301c77 || v147 == 0) {
        v148 = a2->f0xf0_32;
    } else {
        v148 = v147;
    }
    a1->f0xf0_32 = v148;
    v149 = a3->f0xd8_32;
    if (v149 != 0) {
        v150 = v149;
    } else {
        v150 = a2->f0xf4_32;
    }
    a1->f0xf4_32 = v150;
    v151 = a3->f0xdc_32;
    if (v151 != 0) {
        v152 = v151;
    } else {
        v152 = a2->f0xf8_32;
    }
    a1->f0xf8_32 = v152;
    v153 = a3->f0xe0_32;
    if (v153 == 0x79301c77 || v153 == 0) {
        v154 = a2->f0xfc_32;
    } else {
        v154 = v153;
    }
    a1->f0xfc_32 = v154;
    v155 = (struct s_142d452d0_36 *)a3->f0x90_64;
    if (v155 != NULL && v155->f0x8_32 != 0) {
        v156 = 0;
        do {
            v157 = (void *)v155 + v155->f0x10_32 * v156;
            v158 = *(uint32_u *)(v157 + 44);
            v159 = *(uint32_u *)(v157 + 48);
            v160 = *(uint32_u *)(v157 + 40);
            v161 = a1->f0xcc_32;
            if (v161 != a1->f0xc8_32) {
                v162 = v161;
                v163 = (void *)a1->f0xd0_64;
            } else {
                v164 = (v161 < 2 ? 1 : v161 >> 1) + v161;
                v163 = (void *)sub_144d9c140(4, ((uint64_t)v164 << 2) + ((uint64_t)v164 << 3));
                v165 = a1->f0xcc_32;
                if (v165 != 0) {
                    memcpy(v163, a1->f0xd0_64, ((uint64_t)v165 << 2) + ((uint64_t)v165 << 3));
                }
                v166 = a1->f0xd0_64;
                if (v166 != 0) {
                    sub_144d9c130(v166);
                }
                a1->f0xd0_64 = (uint64_t)v163;
                a1->f0xc8_32 = v164;
                v162 = a1->f0xcc_32;
            }
            v167 = v156 + 1;
            a1->f0xcc_32 = v162 + 1;
            v168 = v163 + (uint64_t)(uint32_t)v162 * 12;
            *(uint32_u *)v168 = v160;
            *(uint32_u *)(v168 + 4) = v158;
            *(uint32_u *)(v168 + 8) = v159;
            v155 = (struct s_142d452d0_36 *)a3->f0x90_64;
            v156 = v167;
        } while (v156 < v155->f0x8_32);
    }
    v169 = (struct s_142d452d0_37 *)local_68;
    v170 = v169->f0xcc_32;
    if (v170 != 0) {
        v171 = (struct s_142d452d0_38 *)v169->f0xd0_64;
        v172 = v171;
        do {
            v173 = (void *)a1->f0xd0_64;
            v174 = a1->f0xcc_32;
            if (v174 != 0) {
                v175 = v172->f0x0_32;
                v176 = 0;
                do {
                    v177 = v173 + v176;
                    if (v175 != *(uint32_u *)v177) goto continue_b198;
                    v178 = v172->f0x4_f32;
                    v179 = *(float_u *)(v177 + 4);
                    if (v178 == v179) {
                        if (v172->f0x8_32 == *(uint32_u *)(v177 + 8)) goto continue_b206;
                    }
                continue_b198:
                    v176 = v176 + 12;
                } while (((uint64_t)v174 << 2) + ((uint64_t)v174 << 3) != v176);
            }
            if (v174 != a1->f0xc8_32) {
                v180 = v174;
            } else {
                v181 = (v174 < 2 ? 1 : v174 >> 1) + v174;
                v173 = (void *)sub_144d9c140(4, ((uint64_t)v181 << 2) + ((uint64_t)v181 << 3));
                v182 = a1->f0xcc_32;
                if (v182 != 0) {
                    memcpy(v173, a1->f0xd0_64, ((uint64_t)v182 << 2) + ((uint64_t)v182 << 3));
                }
                v183 = a1->f0xd0_64;
                if (v183 != 0) {
                    sub_144d9c130(v183);
                }
                a1->f0xd0_64 = (uint64_t)v173;
                a1->f0xc8_32 = v181;
                v180 = a1->f0xcc_32;
            }
            a1->f0xcc_32 = (uint32_t)v180 + 1;
            v184 = v173 + v180 * 12;
            *(uint32_u *)(v184 + 8) = v172->f0x8_32;
            *(uint64_u *)v184 = v172->f0x0_64;
        continue_b206:
            v172 = (void *)v172 + 12;
        } while ((uint64_t)v172 != (uint64_t)v171 + (uint64_t)v170 * 12);
    }
    v185 = a3->f0x98_32;
    if (v185 != 0) {
        v186 = v185;
    } else {
        v186 = v169->f0xd8_32;
    }
    a1->f0xd8_32 = v186;
    v187 = a3->f0x9c_32;
    if (v187 != 0) {
        v188 = v187;
    } else {
        v188 = v169->f0xdc_32;
    }
    a1->f0xdc_32 = v188;
    v189 = a3->f0xe4_32;
    if (v189 != 0) {
        v190 = v189;
    } else {
        v190 = v169->f0x100_32;
    }
    a1->f0x100_32 = v190;
    v191 = a3->f0xe8_32;
    if (v191 != 0) {
        v192 = v191;
    } else {
        v192 = v169->f0x104_32;
    }
    a1->f0x104_32 = v192;
    v193 = a3->f0xec_32;
    if (v193 != 0) {
        v194 = v193;
    } else {
        v194 = v169->f0x108_32;
    }
    a1->f0x108_32 = v194;
    return;
}
