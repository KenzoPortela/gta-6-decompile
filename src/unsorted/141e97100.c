#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e97100.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14013d990.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b2c8c0.h"
#include "unsorted/145b2c940.h"

void sub_141e97100(void)
{
    uint128_t xmm7;
    struct s_141e97100_32 *v1;
    uint32_t v2, v8, v13, v15, v16, v17, v19, v20, v26, v27, v30, v33, v34, v35, v37, v39, v40, v41, v42,
        v64, v66, v69, v70;
    uint64_t v3, v6, v9, v12, v31, v36, v38, v43, v49, v53, v54, v57, v59, v60, v65, v67;
    struct s_141e97100_33 *v4;
    void *v5, *v11, *v14, *v18, *v22, *v24, *v32, *v50;
    struct s_141e97100_34 *v7;
    struct s_141e97100_35 *v10;
    uint16_t v21;
    uint128_t v23, v47, v55;
    struct s_141e97100_36 *v25;
    struct s_141e97100_37 *v28, *v63;
    bool v29;
    v256_t v44, v45, v46, v48, v51, v52, v56, v58, v61, v62;
    struct s_141e97100_38 *v68;
    uint8_t local_180[40];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff00000271;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 625) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_d8);
    if (v4->f0x94_32 != -1) {
        sub_145b2c8c0(v4);
    }
    v7 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff00000272;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        if (v8 == 1) {
            v10 = (void *)v7 + 96;
            break;
        }
        v11 = (void *)v7->f0x8_64;
        v12 = v9 + 192;
        if (*(uint32_u *)(v11 + v9 + 336) == 626) {
            v10 = v11 + v12;
            break;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    sub_1403c9020(local_d8);
    if (v10->f0x94_32 != -1) {
        sub_145b2c940(v10);
    }
    v13 = *(uint32_u *)&g_14a9e8ae4;
    v14 = *(ptr_u *)&g_14a9e8ae8;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint32_u *)v14 != 0) {
            v16 = v15 - 1;
            *(uint32_u *)v14 = 0;
            *(uint32_u *)&g_14a9e8ae4 = v16;
            v15 = v16;
        }
        v14 = v14 + 16;
    }
    v17 = *(uint32_u *)&g_14a9e8b04;
    v18 = *(ptr_u *)&g_14a9e8b08;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            v20 = v19 - 1;
            *(uint32_u *)v18 = 0;
            *(uint32_u *)&g_14a9e8b04 = v20;
            v19 = v20;
        }
        v18 = v18 + 8;
    }
    v21 = *(uint16_u *)&g_14a9e8af8;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_14a9e8af0;
    v23 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_180[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v24 = v22;
    do {
        v25 = *(ptr_u *)v24;
        if (v25 == NULL) goto continue_b70;
        v26 = v25->f0x38_32;
        for (;;) {
            v27 = *(uint32_u *)&g_14a9e8ae0;
            v28 = *(ptr_u *)&g_14a9e8ae8;
            v29 = v27 == 0;
            if (!v29) {
                v30 = v27 - 1;
                v31 = v26 & v30;
                v32 = (void *)v28 + (v31 << 4);
                v33 = *(uint32_u *)v32;
                if (v33 != v26) {
                    v34 = v33;
                    while (v34 != 0) {
                        v31 = (uint32_t)(((uint64_t)v32 - (uint64_t)v28 + 16) >> 4) & v30;
                        v32 = (void *)v28 + (v31 << 4);
                        v35 = *(uint32_u *)v32;
                        if (v35 == v26) goto L_b63;
                        v34 = v35;
                    }
                    if (*(uint32_u *)&g_14a9e8ae4 == v27 * 75 / 100) goto L_141e973ba;
                    *(uint32_u *)v32 = v26;
                    *(uint32_u *)&g_14a9e8ae4 = *(uint32_u *)&g_14a9e8ae4 + 1;
                    v36 = *(uint64_u *)&g_14a9e8ae8;
                    v37 = *(uint32_u *)&g_14a9e8ae0;
                    v38 = (uint64_t)v32 - v36;
                    v39 = v38 >> 4;
                    if (v37 != (uint32_t)(v38 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)(v36 + ((uint64_t)v39 << 4)) != 0) break;
                            v40 = v39 + 1;
                            if (v37 == v40) {
                                v39 = v37;
                                break;
                            }
                            v39 = v40;
                        }
                    }
                    *(ptr_u *)(v36 + ((uint64_t)v39 << 4) + 8) = v25;
                    break;
                }
            L_b63:
                if (v27 == (uint32_t)v31) break;
                for (;;) {
                    if (*(uint32_u *)((void *)v28 + ((uint64_t)(uint32_t)v31 << 4)) != 0) goto break_141e97642;
                    if (v30 == (uint32_t)v31) goto break_141e97642;
                    v31 = (uint32_t)(v31 + 1);
                }
            }
        L_141e973ba:
            v41 = v27 << 1;
            v42 = v41 < 33 ? 32 : v41;
            v43 = sub_144d9c140(8, (uint64_t)v42 << 4);
            v44 = *(v256_u *)&local_180[8];
            *(uint64_u *)&g_14a9e8ae8 = v43;
            *(uint32_u *)&g_14a9e8ae0 = v42;
            v45 = zext256_64((uint64_t)v42 - 1);
            v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
            v47 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
            v48 = xor256(v44, v46);
            v49 = 0;
            v50 = (void *)(v43 + 112);
            do {
                v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                v52 = or256(v51, v256(0x3, 0x2, 0x1, 0x0));
                v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v23);
                if (((uint8_t)v54 & 1) != 0) {
                    *(uint32_u *)(v50 - 112) = 0;
                }
                if (((uint8_t)(v54 >> 16) & 1) != 0) {
                    *(uint32_u *)(v50 - 96) = 0;
                }
                v55 = v_truncsats32to16x8(zext256_128(v47));
                v56 = concat256_128(v55, v_truncsats32to16x8(v_sgt64x4(xor256(v44, v52), v48)));
                v57 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v23);
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)(v50 - 80) = 0;
                }
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)(v50 - 64) = 0;
                }
                v58 = or256(v51, v256(0x7, 0x6, 0x5, 0x4));
                v59 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v23);
                if (((uint8_t)(v60 >> 32) & 1) != 0) {
                    *(uint32_u *)(v50 - 48) = 0;
                }
                if (((uint8_t)(v60 >> 48) & 1) != 0) {
                    *(uint32_u *)(v50 - 32) = 0;
                }
                v61 = v_sgt64x4(xor256(v44, v58), v48);
                v62 = concat256_128(v_truncsats32to16x8(v61), v55);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v23) >> 32) & 1) != 0) {
                    *(uint32_u *)(v50 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v23) >> 48) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                v49 = v49 + 8;
                v50 = v50 + 128;
            } while ((((uint64_t)v42 + 7) & 0xfffffffffffffff8) != v49);
            if (!v29) {
                v63 = v28;
                do {
                    v64 = v63->f0x0_32;
                    if (v64 == 0) goto continue_b60;
                    v65 = *(uint64_u *)&g_14a9e8ae8;
                    v66 = *(uint32_u *)&g_14a9e8ae0 - 1;
                    v67 = v66 & v64;
                    v68 = (struct s_141e97100_38 *)(v65 + (v67 << 4));
                    if (v68->f0x0_32 != 0) {
                        do {
                            v67 = (uint32_t)(((v67 << 4) + (v65 + 16) - v65) >> 4) & v66;
                            v68 = (struct s_141e97100_38 *)(v65 + (v67 << 4));
                        } while (v68->f0x0_32 != 0);
                    }
                    v68->f0x0_32 = v64;
                    v68->f0x8_64 = v63->f0x8_64;
                    v63->f0x0_32 = 0;
                continue_b60:
                    v63 = (void *)v63 + 16;
                } while ((uint64_t)v63 != ((uint64_t)v27 << 4) + (uint64_t)v28);
            }
            if (v28 != NULL) {
                sub_144d9c130(v28);
            }
        }
    break_141e97642:
        v69 = v25->f0x60_32;
        if (v69 == 0) goto continue_b70;
        *(uint32_u *)local_180 = v69;
        v70 = v25->f0x38_32;
        *(uint32_u *)&local_180[4] = v70;
        sub_14013dc10(&g_14a9e8b00, local_158, local_180);
        if (*(uint8_t *)&local_158[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_158 + ((uint64_t)*(uint32_u *)&local_158[12] << 3) + 4) = v70;
        }
    continue_b70:
        v24 = v24 + 8;
    } while ((uint64_t)v24 != (uint64_t)v22 + ((uint64_t)v21 << 3));
    return;
}
