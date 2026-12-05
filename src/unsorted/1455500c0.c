#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455500c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141d97d70.h"
#include "unsorted/1427439e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"
#include "unsorted/145b87c50.h"

void sub_1455500c0(struct s_1455500c0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm7;
    int32_t v1;
    uint32_t v2, v5, v11, v27, v51, v53, v54, v58, v61, v65, v66, v68, v69, v70, v86, v90, v93;
    uint64_t v3, v4, v9, v10, v16, v26, v39, v48, v50, v56, v57, v62, v64, v67, v76, v84, v87, v91, v95;
    void *v6, *v7, *v8, *v17, *v24, *v25, *v32, *v40, *v47, *v63, *v77, *v92;
    v256_t v12, v13, v14, v15, v18, v19, v28, v29, v30, v31, v33, v34, v36, v37, v43, v44, v46, v72, v73,
        v74, v78, v79, v81;
    uint128_t v20, v21, v22, v23, v35, v38, v41, v42, v45, v55, v75, v80, v82;
    struct s_1403c9020_0 *v49;
    struct s_1455500c0_32 *v52, *v59, *v71, *v83, *v85;
    bool v60;
    struct s_1455500c0_33 *v88;
    struct s_1403c9020_0 *v89;
    struct s_1403c9020_0 *v94;
    uint8_t local_a8[48];

    *(uint128_t *)local_a8 = 0;
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        *(uint64_u *)&local_a8[16] = v3;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        do {
            v9 = a1->f0x8_64 + v4;
            if (*(uint8_t *)(v9 + 162) == 1) {
                if (v5 == *(uint32_u *)local_a8) {
                    sub_141d97d70(local_a8, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v8 = *(ptr_u *)&local_a8[8];
                    v10 = *(uint32_u *)&local_a8[4];
                    v7 = v8;
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    v10 = v5;
                }
                v11 = v10 + 1;
                *(uint32_u *)&local_a8[4] = v11;
                if (v8 == NULL) {
                    v5 = v11;
                    v8 = NULL;
                    v6 = NULL;
                    goto continue_b4;
                }
                v12 = *(v256_u *)v9;
                v13 = *(v256_u *)(v9 + 32);
                v14 = *(v256_u *)(v9 + 64);
                v15 = *(v256_u *)(v9 + 96);
                v16 = (uint64_t)(uint32_t)v10 * 192 + (uint64_t)v8;
                v17 = (void *)(v16 + 128);
                *(v256_u *)(v16 + 96) = v15;
                *(v256_u *)(v16 + 64) = v14;
                *(v256_u *)(v16 + 32) = v13;
                *(v256_u *)v16 = v12;
                if (*(int8_t *)(v9 + 143) > -1) {
                    sub_1401bd1f0(v17, *(uint64_u *)(v9 + 128), *(uint16_u *)(v9 + 136));
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    *(uint128_u *)v17 = *(uint128_u *)(v9 + 128);
                    a4 = trunc128_256(v15);
                }
                v18 = *(v256_u *)(v9 + 144);
                v19 = *(v256_u *)(v9 + 160);
                v20 = trunc128_256(v19);
                v21 = extract128_256(v19, 128);
                v22 = trunc128_256(v18);
                v23 = extract128_256(v18, 128);
                v5 = v11;
                v24 = v8;
            } else {
                v25 = (void *)(v9 + 144);
                if (*(uint32_u *)v25 <= 3) goto continue_b4;
                if (v5 == *(uint32_u *)local_a8) {
                    sub_141d97d70(local_a8, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v6 = *(ptr_u *)&local_a8[8];
                    v26 = *(uint32_u *)&local_a8[4];
                    v7 = v6;
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                    v8 = v6;
                } else {
                    v26 = v5;
                }
                v27 = v26 + 1;
                *(uint32_u *)&local_a8[4] = v27;
                if (v6 == NULL) {
                    v5 = v27;
                    v6 = NULL;
                    goto continue_b4;
                }
                v28 = *(v256_u *)v9;
                v29 = *(v256_u *)(v9 + 32);
                v30 = *(v256_u *)(v9 + 64);
                v31 = *(v256_u *)(v9 + 96);
                v16 = (uint64_t)(uint32_t)v26 * 192 + (uint64_t)v6;
                v32 = (void *)(v16 + 128);
                *(v256_u *)(v16 + 96) = v31;
                *(v256_u *)(v16 + 64) = v30;
                *(v256_u *)(v16 + 32) = v29;
                *(v256_u *)v16 = v28;
                if (*(int8_t *)(v9 + 143) > -1) {
                    sub_1401bd1f0(v32, *(uint64_u *)(v9 + 128), *(uint16_u *)(v9 + 136));
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)(v9 + 128);
                    a4 = trunc128_256(v31);
                }
                v33 = *(v256_u *)v25;
                v34 = *(v256_u *)(v9 + 160);
                v20 = trunc128_256(v34);
                v21 = extract128_256(v34, 128);
                v22 = trunc128_256(v33);
                v23 = extract128_256(v33, 128);
                v5 = v27;
                v24 = v8;
                v8 = v6;
            }
            *(v256_u *)(v16 + 160) = concat256_128(v21, v20);
            *(v256_u *)(v16 + 144) = concat256_128(v23, v22);
            v6 = v8;
            v8 = v24;
        continue_b4:
            v4 = v4 + 192;
        } while (v3 != v4);
        if ((int32_t)v5 >= 1) {
            v35 = v_eq32x4(a4, a4);
            v36 = zext256_64((uint64_t)v5 - 1);
            v37 = v_shuffle64x4(v36, v36, 0, 0, 0, 0);
            v38 = u128(0x1, 0x0);
            v39 = 0;
            v40 = v7 + 148;
            v41 = u128(0x3, 0x2);
            do {
                v42 = v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v42 & 1) != 0) {
                    *(uint32_u *)v40 = v39;
                }
                if (((uint8_t)((v_shuffle32x4(v42, v42, 2, 2, 2, 2) ^ v35) >> 32) & 1) != 0) {
                    *(uint32_u *)(v40 + 192) = v39 + 1;
                }
                v43 = concat256_128(v41, v38);
                v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v45 = extract64_256(v44, 128);
                if (((uint8_t)((v_shuffle64x2(v45, v45, 0, 0) ^ v35) >> 64) & 1) != 0) {
                    *(uint32_u *)(v40 + 384) = v39 + 2;
                }
                xmm7 = v_shuffle32x4(extract128_256(v44, 128), extract128_256(v44, 128), 2, 2, 2, 2) ^ v35;
                if (((uint8_t)(xmm7 >> 96) & 1) != 0) {
                    *(uint32_u *)(v40 + 576) = v39 + 3;
                }
                v39 = v39 + 4;
                v46 = v_add64x4(v43, v256(0x4, 0x4, 0x4, 0x4));
                v38 = trunc128_256(v46);
                v40 = v40 + 768;
                v41 = extract128_256(v46, 128);
            } while (((v5 + 3) & 0xfffffffc) != v39);
        }
        v2 = a1->f0x4_32;
    }
    v47 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v48 = v2;
        v49 = v47 + 128;
        v50 = (v48 << 6) + (v48 << 7);
        do {
            sub_1403c9020(v49);
            v49 = (void *)v49 + 192;
            v50 = v50 - 192;
        } while (v50 != 0);
        v47 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145b87c50(a1, local_a8);
    v51 = a1->f0x14_32;
    v52 = (struct s_1455500c0_32 *)a1->f0x18_64;
    v53 = v51;
    while (v53 != 0) {
        if (v52->f0x0_64 != 0) {
            v54 = v53 - 1;
            v52->f0x0_64 = 0;
            a1->f0x14_32 = v54;
            v53 = v54;
        }
        v52 = (void *)v52 + 16;
    }
    if (a1->f0x4_32 != 0) {
        v55 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_a8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v56 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v56 * 192 + a1->f0x8_64,   &v57);
            for (;;) {
                v58 = a1->f0x10_32;
                v59 = (struct s_1455500c0_32 *)a1->f0x18_64;
                v60 = v58 == 0;
                if (!v60) {
                    v61 = v58 - 1;
                    v62 = v61 & (uint32_t)v57;
                    v63 = (void *)v59 + (v62 << 4);
                    v64 = *(uint64_u *)v63;
                    if (v64 != v57) {
                        while (v64 != 0) {
                            v62 = (uint32_t)(((uint64_t)v63 - (uint64_t)v59 + 16) >> 4) & v61;
                            v63 = (void *)v59 + (v62 << 4);
                            v64 = *(uint64_u *)v63;
                            if (v64 == v57) goto L_b77;
                        }
                        if (a1->f0x14_32 == v58 * 75 / 100) goto L_145550550;
                        *(uint64_u *)v63 = v57;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v59 = (struct s_1455500c0_32 *)a1->f0x18_64;
                        v65 = (uint32_t)(((uint64_t)v63 - (uint64_t)v59) >> 4);
                        v66 = a1->f0x10_32;
                        if (v66 == v65) {
                            v67 = v65;
                            break;
                        }
                        v67 = v65;
                        for (;;) {
                            if (*(uint64_u *)((void *)v59 + ((uint64_t)(uint32_t)v67 << 4)) != 0) goto break_b80;
                            v68 = (uint32_t)v67 + 1;
                            if (v66 == v68) {
                                v67 = v66;
                                goto break_b80;
                            }
                            v67 = v68;
                        }
                    }
                    for (;;) {
                    L_b77:
                        if (v58 == (uint32_t)v62) {
                            v67 = v58;
                            goto break_b80;
                        }
                        v67 = (uint32_t)v62;
                        if (*(uint64_u *)((void *)v59 + (v67 << 4)) != 0) goto break_b80;
                        v62 = (uint32_t)v62 + 1;
                    }
                }
            L_145550550:
                v69 = v58 << 1;
                v70 = v69 < 33 ? 32 : v69;
                v71 = (struct s_1455500c0_32 *)sub_144d9c140(8, (uint64_t)v70 << 4);
                v72 = *(v256_u *)&local_a8[16];
                a1->f0x18_64 = (uint64_t)v71;
                a1->f0x10_32 = v70;
                v73 = zext256_64((uint64_t)v70 - 1);
                v74 = v_shuffle64x4(v73, v73, 0, 0, 0, 0);
                v75 = trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000);
                v76 = 0;
                v77 = (void *)v71 + 48;
                do {
                    v78 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
                    if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v75) & 1) != 0) {
                        *(uint64_u *)(v77 - 48) = 0;
                    }
                    v79 = or256(v78, v256(0x3, 0x2, 0x1, 0x0));
                    v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v75);
                    if (((uint8_t)((v_shuffle32x4(v80, v80, 2, 2, 2, 2) ^ v55) >> 32) & 1) != 0) {
                        *(uint64_u *)(v77 - 32) = 0;
                    }
                    v81 = v_sgt64x4(xor256(v79, v72), xor256(v74, v72));
                    v82 = extract64_256(v81, 128);
                    if (((uint8_t)((v_shuffle64x2(v82, v82, 0, 0) ^ v55) >> 64) & 1) != 0) {
                        *(uint64_u *)(v77 - 16) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v81, 128), extract128_256(v81, 128), 2, 2, 2, 2) ^ v55) >> 96) & 1) != 0) {
                        *(uint64_u *)v77 = 0;
                    }
                    v76 = v76 + 4;
                    v77 = v77 + 64;
                } while ((((uint64_t)v70 + 3) & 0xfffffffffffffffc) != v76);
                if (!v60) {
                    v83 = v59;
                    do {
                        v84 = v83->f0x0_64;
                        if (v84 == 0) goto continue_b71;
                        v85 = (struct s_1455500c0_32 *)a1->f0x18_64;
                        v86 = a1->f0x10_32 - 1;
                        v87 = (uint32_t)v84 & v86;
                        v88 = (void *)v85 + (v87 << 4);
                        if (v88->f0x0_64 != 0) {
                            do {
                                v87 = (uint32_t)(((v87 << 4) + ((uint64_t)v85 + 16) - (uint64_t)v85) >> 4) & v86;
                                v88 = (void *)v85 + (v87 << 4);
                            } while (v88->f0x0_64 != 0);
                        }
                        v88->f0x0_64 = v84;
                        v88->f0x8_32 = v83->f0x8_32;
                        v83->f0x0_64 = 0;
                    continue_b71:
                        v83 = (void *)v83 + 16;
                    } while ((uint64_t)v83 != ((uint64_t)v58 << 4) + (uint64_t)v59);
                }
                if (v59 != NULL) {
                    sub_144d9c130(v59);
                }
            }
        break_b80:
            *(uint32_u *)((void *)v59 + ((uint64_t)(uint32_t)v67 << 4) + 8) = v56;
            v56 = v56 + 1;
        } while (v56 < a1->f0x4_32);
    }
    v89 = (struct s_1403c9020_0 *)a1->f0x48_64;
    v90 = a1->f0x44_32;
    if (v90 != 0) {
        v91 = (uint64_t)v90 << 4;
        do {
            sub_1403c9020(v89);
            v89 = (void *)v89 + 16;
            v91 = v91 - 16;
        } while (v91 != 0);
        v89 = (struct s_1403c9020_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(v89);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v92 = *(ptr_u *)&local_a8[8];
    v93 = *(uint32_u *)&local_a8[4];
    if (v93 != 0) {
        v94 = v92 + 128;
        v95 = ((uint64_t)v93 << 6) + ((uint64_t)v93 << 7);
        do {
            sub_1403c9020(v94);
            v94 = (void *)v94 + 192;
            v95 = v95 - 192;
        } while (v95 != 0);
        v92 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v92 != NULL) {
        sub_144d9c130(v92);
    }
    return;
}
