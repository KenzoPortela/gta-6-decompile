#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142447700.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140162d80.h"
#include "unsorted/140194450.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/140326970.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407c39b0.h"
#include "unsorted/1411c2340.h"
#include "unsorted/141307e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd2dc0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ec6510.h"
#include "unsorted/145049b30.h"
#include "unsorted/145049d20.h"
#include "unsorted/1451e51d0.h"
#include "unsorted/1453df200.h"

void class_1461d74b0::sub_142447700(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v16, v19, v20, v24, v25, v29, v30, v31, v34, v35, v36,
        v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v69, v70, v74,
        v75, v80;
    uint8_t v3, v22, v77;
    uint128_t v4, v9, v33, v73;
    void *v5, *v8, *v15, *v21, *v27, *v32, *v64, *v66, *v67, *v72, *v76;
    uint64_t v14, v17, v26, v42, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v68, v71, v79;
    struct s_142447700_33 *v18;
    struct s_142447700_34 *v23;
    bool v28;
    struct s_142447700_32 *v78;
    uint32_t local_74;

    v1 = this->f0x48_32;
    v2 = a3 >> 7;
    v3 = (uint8_t)a3 & 0x7f;
    local_74 = v2;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)this->f0x50_64;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v2;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v5)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != a3) goto continue_14244778d;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    v14 = ((v12 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v13 >> 4) * 272);
                    v15 = (void *)(v14 + 20);
                    v16 = *(uint32_u *)v15;
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (v17 != 0x1ffff) {
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                        if (v18 != NULL) {
                            v19 = v18->f0x30_32;
                            v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                            v21 = (void *)((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
                            if (v21 == a2) {
                                return;
                            }
                            if (v21 != NULL) {
                                sub_1424480c0(((struct s_1400016d0_33 *)(v21)), ((void *)(v14 + 28)));
                            }
                        }
                    }
                    sub_1411c2340(a2, ((void *)(v14 + 28)), ((void *)(v14 + 24)));
                    v22 = a2->f0x30_8;
                    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                    v24 = (uint32_t)(((uint64_t)a2 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v15 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                    return;
                continue_14244778d:
                    v25 = (v11 - 1) & v11;
                    v11 = v25;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v26 = v1;
    for (;;) {
        v27 = (void *)this->f0x50_64;
        v28 = (uint32_t)v26 == 0;
        if (v28) {
            v29 = 0;
        } else {
            v30 = v2;
            for (;;) {
                v31 = v30 & (uint32_t)(v26 - 1);
                v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v4));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(((char *)(v32)) + 16 + (v36 << 4)) != a3) goto continue_14244781e;
                        v37 = (uint32_t)v26 << 4;
                        v38 = v36 | (v31 << 4);
                        if (v38 == v37) {
                            v39 = v37;
                        } else {
                            v40 = v38;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) {
                                    v39 = v40;
                                    goto L_b40;
                                }
                                v41 = v40 + 1;
                                v40 = v41;
                            } while (v37 != v40);
                            v39 = v37;
                        }
                    L_b40:
                        v42 = v39 >> 4;
                        v43 = v39 & 0xf;
                        goto break_b41;
                    continue_14244781e:
                        v44 = (v35 - 1) & v35;
                        v35 = v44;
                    } while (v35 != 0);
                }
                v45 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                if (v45 != 0) break;
                v30 = v31 + 1;
            }
            v46 = this->f0x4c_32;
            if (v46 != (uint32_t)v26 * 1392 / 100) {
                v47 = ctz32(v45);
                v48 = (v31 << 4) | v47;
                *(uint8_t *)(((char *)(v32)) + v47) = v3;
                this->f0x4c_32 = this->f0x4c_32 + 1;
                v27 = (void *)this->f0x50_64;
                v49 = this->f0x48_32 << 4;
                if (v48 == v49) {
                    v50 = v48;
                } else {
                    v50 = v48;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) break;
                        v51 = v50 + 1;
                        if (v49 == v51) {
                            v50 = v49;
                            break;
                        }
                        v50 = v51;
                    }
                }
                v52 = v50 & 0xf;
                v42 = v50 >> 4;
                v53 = (v52 << 4) + (v42 * 272 + (uint64_t)v27);
                *(uint32_u *)(v53 + 16) = a3;
                *(uint64_u *)(v53 + 20) = 0x1ffff0001ffff;
                *(uint8_t *)(v53 + 28) = 0;
                v43 = v52;
                break;
            }
            v29 = v46;
        }
        v54 = v29 << 1;
        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
        v56 = (v55 >> 1) | v55;
        v57 = (v56 >> 2) | v56;
        v58 = (v57 >> 4) | v57;
        v59 = (v58 >> 8) | v58;
        v60 = ((v59 >> 16) | v59) + 1;
        v61 = (v60 >> 4) * 272;
        v62 = sub_144d9c140(16, v61);
        this->f0x50_64 = v62;
        this->f0x48_32 = (uint32_t)(v60 >> 4);
        v63 = 0;
        do {
            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v62 + v63))) + 8) = 0x8080808080808080;
            v63 = v63 + 272;
        } while (v61 != v63);
        if (!v28) {
            v64 = v27;
            do {
                v65 = 0;
                do {
                    v66 = ((char *)(v64)) + v65;
                    if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b29;
                    v67 = (void *)this->f0x50_64;
                    v68 = (uint64_t)v64 + 16 + (v65 << 4);
                    v69 = *(uint32_u *)v68;
                    v70 = this->f0x48_32 - 1;
                    v71 = (v69 >> 7) & v70;
                    for (;;) {
                        v72 = ((char *)(v67)) + v71 * 272;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 != 0) break;
                        v71 = ((uint32_t)v71 + 1) & v70;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(((char *)(v72)) + v75) = (uint8_t)v69 & 0x7f;
                    v76 = ((char *)(v72)) + (v75 << 4);
                    *(uint32_u *)(((char *)(v76)) + 16) = *(uint32_u *)v68;
                    *(uint32_u *)(((char *)(v76)) + 20) = *(uint32_u *)(v68 + 4);
                    *(uint32_u *)(((char *)(v76)) + 24) = *(uint32_u *)(v68 + 8);
                    *(uint8_t *)(((char *)(v76)) + 28) = *(uint8_t *)(v68 + 12);
                    *(uint8_t *)v66 = 128;
                continue_b29:
                    v65 = v65 + 1;
                } while (v65 != 16);
                v64 = ((char *)(v64)) + 272;
            } while ((uint64_t)v64 != (uint64_t)(uint32_t)v26 * 272 + (uint64_t)v27);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v26 = this->f0x48_32;
    }
break_b41:
    v77 = a2->f0x30_8;
    v78 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
    v79 = (v43 << 4) + (v42 * 272 + (uint64_t)v27);
    v80 = (uint32_t)(((uint64_t)a2 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v79 + 20) = (((uint32_t)v77 & 0x1f) << 17) | v80 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v80 << 2)) << 5) & 0xffc00000);
    sub_1411c2340(a2, ((void *)(v79 + 28)), ((void *)(v79 + 24))); return;
}

int32_t sub_142447c30(uint32_t a1, uint32_t a2, struct s_140326b40_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_142447c30_32 *v1, *v2;
    struct s_144dd33e0_1 *v3;
    struct s_144dd3390_0 *v4;
    uint64_t v5, v6;
    uint32_t v7;
    struct s_140326b40_0 *v8;
    uint32_t local_550;
    uint32_t local_54c;
    uint8_t local_548[16];
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[1240];

    if (a1 + 2 < 3) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    *(v256_u *)local_518 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[32] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[64] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[96] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[128] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[160] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[192] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[224] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[256] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[288] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[320] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[352] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[384] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[416] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[448] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[480] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[512] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[544] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[576] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[608] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[640] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[672] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[704] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[736] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[768] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[800] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[832] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[864] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[896] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[928] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[960] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[992] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(uint32_u *)&local_518[1216] = 0;
    *(v256_u *)&local_518[1184] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_518[1220] = 0xffffffffffffffff;
    *(uint64_u *)&local_518[1228] = 0x4cbebc20ffffffff;
    *(uint16_u *)&local_518[1236] = 255;
    *(uint32_u *)&local_518[1208] = 0xffffffff;
    *(v256_u *)&local_518[1024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1152] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&local_518[1238] = a4;
    *(uint8_t *)&local_518[1239] = 6;
    *(uint128_t *)local_548 = 0;
    if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a2, ((struct s_140194450_2 *)(local_548))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)local_548));
        v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_548[8]));
        if ((uint32_t)sub_144dd3460(v2, v3) != 16) {
            v1 = NULL;
        } else {
            v1 = (uint8_t)sub_144dd33e0(v2, v3, 16, 0) != 0 ? v2 : NULL;
            local_538 = 0;
            v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v1->f0x10_32)), &local_54c);
            if ((uint8_t)sub_144dd3360(v4, local_54c, ((struct s_140194450_2 *)(&local_538))) != 0) {
                local_528 = local_538;
                v5 = sub_145049b30(((struct s_140013a90_1 *)(&local_528)), a4, 206);
                *(uint8_t *)&local_518[1236] = (uint8_t)sub_14504a830((uint32_t)v5);
            }
        }
    }
    v6 = sub_1451e59f0(a3, a1, ((struct s_1403265a0_2 *)(local_518)));
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if (v1 != NULL) {
        sub_144dd3330(((void *)(v1->f0x10_32)), &local_550);
        v8 = (struct s_140326b40_0 *)sub_144dd2dc0(local_550, a3, a4);
        if (v8 != NULL) {
            if ((uint8_t)sub_1451e59f0(v8, a1, ((struct s_1403265a0_2 *)(local_518))) != 0) {
                return v7;
            }
        }
    }
    return 0;
}

void *sub_142447f50(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13;
    void *v5, *v7, *v11, *v14, *v15;
    int32_t v6, v10;

    v1 = __undef64();
    v2 = a1 << 2;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(4, v2)));
    }
    v3 = *(uint64_u *)&g_149e4ff20;
    v4 = (v3 + 3) & 0xfffffffffffffffc;
    if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v4 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 - v3 + v2;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        do {
            v14 = ((char *)(v11)) + v13;
            if (v14 != NULL) {
                *(uint128_u *)v14 = 0;
                *(uint8_t *)(((char *)(v14)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while ((v12 << 3) + (v12 << 4) != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v15 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v15 = v5;
    *(uint64_u *)(((char *)(v15)) + 8) = v8;
    *(uint8_t *)(((char *)(v15)) + 16) = 1;
    *(uint32_u *)(((char *)(v15)) + 17) = v1;
    *(uint32_u *)(((char *)(v15)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

void sub_1424480c0(struct s_1424480c0_0 *a1, void *a2)
{
    struct s_141307e40_0 *v1;

    if (*(uint8_t *)a2 != 1) {
        return;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v1 != NULL) {
            sub_141307e40(v1, a1);
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
