#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df1520.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1410d6220.h"
#include "unsorted/141401460.h"
#include "unsorted/141d0cc00.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141db3cd0.h"
#include "unsorted/141df12e0.h"
#include "unsorted/141df13e0.h"
#include "unsorted/142073fd0.h"
#include "unsorted/143aa1870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145c50fc0.h"
#include "unsorted/145c5bf10.h"
#include "unsorted/145d9f5c0.h"
#include "unsorted/145ef7920.h"
#include "unsorted/145ef7a80.h"
#include "unsorted/145eface0.h"
#include "unsorted/145f3c860.h"

void class_146527878::sub_141df1520()
{
    uint64_t v1, v13, v16, v17, v20, v21, v37, v39, v48, v52, v56, v60, v62, v64, v65;
    void *v2, *v10, *v12, *v19, *v31, *v33, *v35, *v43, *v45, *v49, *v50, *v57;
    struct s_141df1520_32 *v3, *v4, *v54;
    uint16_t v5, v7;
    struct s_141d4f830_0 *v6;
    uint32_t v8, v9, v11, v29, v30, v32, v34, v36, v40, v41, v42, v44, v46, v47, v53;
    v256_t v14, v15, v18, v22, v23, v24, v25, v26, v28;
    uint128_t v27, v51;
    uint8_t v38;
    struct class_14659e650 *v55;
    struct s_141df1520_33 *v58;
    int32_t v59;
    int64_t v61;
    struct s_141df1520_34 *v63;
    struct s_14056eb30_0 *v66;
    uint64_t local_180;
    uint8_t local_178[144];
    uint8_t local_e8[64];

    if (this->f0x589_8 != 0) {
        return;
    }
    sub_145d9f5c0(((struct s_1400601e0_33 *)(((char *)((void *)this)) + 0x1ca98)));
    sub_145c50fc0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca68)));
    sub_145c5bf10(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)));
    if (this->f0x1caa0_8 == 1) {
        v1 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), this->f0x1ca9c_32);
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                v3 = ((struct s_14045dcd0_32 *)(*(ptr_u *)v2));
                if (v3 != NULL) {
                    this->f0x8_64 = (uint64_t)v3;
                    if (v3->f0x18_8 != 0) {
                        v4 = v3;
                    } else {
                        v5 = v3->f0x28_16;
                        if (v5 == 0) {
                            v4 = v3;
                        } else {
                            v6 = (struct s_141d4f830_0 *)v3->f0x20_64;
                            sub_141d4f830(v6, ((struct s_141402fa0_32 *)(((char *)((void *)v6)) + ((uint64_t)v5 << 3))), v5);
                            v4 = (struct s_141df1520_32 *)this->f0x8_64;
                        }
                        v3->f0x18_8 = 1;
                    }
                    v7 = v4->f0x10_16;
                    v8 = this->f0x2c_32;
                    if (v8 < v7) {
                        if (this->f0x28_32 >= v7) {
                            v9 = v8;
                            v10 = (void *)this->f0x30_64;
                        } else {
                            v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                            v11 = this->f0x2c_32;
                            if (v11 != 0) {
                                v12 = (void *)this->f0x30_64;
                                if (v11 != 1) {
                                    memcpy(v10, v12, (uint64_t)v11 << 2);
                                } else {
                                    *(uint32_u *)v10 = *(uint32_u *)v12;
                                }
                            }
                            v13 = this->f0x30_64;
                            if (v13 != 0) {
                                sub_144d9c130(v13);
                            }
                            this->f0x30_64 = (uint64_t)v10;
                            this->f0x28_32 = v7;
                            v9 = this->f0x2c_32;
                        }
                        if (v9 != v7) {
                            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                            v15 = v_eq32x8(v14, v14);
                            v16 = (uint64_t)v9 << 2;
                            v17 = ((uint64_t)v7 << 2) - v16 - 4;
                            v18 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v19 = ((char *)(v10)) + v16;
                            v20 = 0;
                            do {
                                v21 = v20 + 8;
                                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                                v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v15);
                                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
                                v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v19,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v28),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v28, 128));
                                v19 = ((char *)(v19)) + 32;
                                v20 = v21;
                            } while ((((v17 >> 2) + 8) & 0xfffffffffffffff8) != v20);
                        }
                    }
                    this->f0x2c_32 = v7;
                    if (this->f0x44_32 < v7) {
                        v29 = this->f0x40_32;
                        v30 = (uint32_t)((uint64_t)v7 + 31) >> 5;
                        if (v30 > v29) {
                            v31 = (void *)sub_144f97130(v30 << 2);
                            if (v29 == 0) {
                                v32 = 0;
                            } else {
                                v33 = (void *)this->f0x38_64;
                                memcpy(v31, v33, (uint64_t)v29 << 2);
                                if (v33 == NULL) {
                                    v32 = v29;
                                } else {
                                    sub_144d9c130(((uint64_t)(v33)));
                                    v32 = this->f0x40_32;
                                }
                            }
                            v34 = (v30 - v32) << 2;
                            v35 = ((char *)(v31)) + ((uint64_t)v32 << 2);
                            if (v34 != 4) {
                                memset(v35, 0, v34);
                            } else {
                                *(uint32_u *)v35 = 0;
                            }
                            this->f0x40_32 = v30;
                            this->f0x38_64 = (uint64_t)v31;
                        }
                        this->f0x44_32 = v7;
                    }
                    this->f0xb0_32 = v7;
                    if (v3->f0x10_16 == 0) {
                        v36 = 0;
                    } else {
                        local_180 = (uint64_t)this + 0x1ca54;
                        v37 = 0;
                        v38 = 0;
                        v36 = 0;
                        do {
                            sub_1410d6400();
                            v39 = v3->f0x8_64 + (v37 << 6);
                            v40 = *(uint32_u *)(v39 + 32);
                            v41 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v40 % *(uint32_u *)&g_14924f8e8) << 2));
                            if (v41 == -1) {
                                v42 = 0x3fffff;
                            } else {
                                v43 = *(ptr_u *)&g_14924f8d0;
                                v44 = v41;
                                for (;;) {
                                    v45 = ((char *)(v43)) + (uint64_t)v44 * 12;
                                    if (*(uint32_u *)v45 == v40) break;
                                    v46 = *(uint32_u *)(((char *)(v45)) + 8);
                                    if (v46 == -1) {
                                        v42 = 0x3fffff;
                                        goto L_b37;
                                    }
                                    v44 = v46;
                                }
                                v47 = *(uint32_u *)(((char *)(v45)) + 4);
                                if (v47 == -1) {
                                    v42 = 0x3fffff;
                                } else {
                                    v42 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v47 & 0x3fffff);
                                }
                            }
                        L_b37:
                            *(uint32_u *)(this->f0x30_64 + (v37 << 2)) = v42;
                            if (*(uint64_u *)(v39 + 40) == 0) {
                                if ((int64_t)v37 < (int32_t)this->f0xb0_32) {
                                    this->f0xb0_32 = v37;
                                }
                                v48 = this->f0x38_64 + ((uint64_t)((uint32_t)v37 >> 5) << 2);
                                *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v37 & 0x1f));
                                if ((v38 & 1) == 0) {
                                    v49 = (void *)(v39 + 16);
                                    v50 = (void *)local_180;
                                    v51 = v_fsub32x4(*(uint128_t *)v49, *(uint128_u *)v39);
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca30) = v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca40) = v51;
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca20) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v49, *(uint128_u *)v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    sub_14045da40(*(uint32_u *)(v39 + 48), ((char *)((void *)this)) + 0x1ca50, v50);
                                }
                                v38 = 1;
                            } else {
                                v52 = this->f0x38_64 + ((uint64_t)((uint32_t)v37 >> 5) << 2);
                                *(uint32_u *)v52 = *(uint32_u *)v52 & rol32(0xfffffffe, (uint8_t)v37 & 0x1f);
                            }
                            v53 = *(uint32_u *)(v39 + 48);
                            v36 = v53 > v36 ? v53 : v36;
                            v37 = v37 + 1;
                        } while (v37 < v3->f0x10_16);
                    }
                    sub_145eface0(v36);
                    goto L_b9;
                }
            }
        }
    }
    v54 = (struct s_141df1520_32 *)sub_144f97130(48);
    if (v54 != NULL) {
        v54->f0x0_32 = 0xffffffff;
        v54->f0x20_64 = 0;
        v54->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v54)) + 4) = 0;
        v54->f0x18_8 = 1;
    }
    this->f0x20_64 = (uint64_t)v54;
    this->f0x8_64 = (uint64_t)v54;
L_b9:
    v55 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfe530));
    if (v55 != NULL) {
        v55->f0x78_8 = v55->f0x78_8 | 0x40;
        *(uint64_u *)&local_178[8] = 0;
        sub_145f3c860(&local_178[8]);
        *(uint64_u *)local_178 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RemoveFromStore",   &v56);
        v57 = (void *)sub_144f97130(16);
        *(uint128_u *)v57 = *(uint128_u *)local_178;
        ((struct class_14659e650 *)(v55))->sub_141db3cd0((uint32_t)v56, v57);
    }
    this->sub_141df13e0();
    v58 = ((struct s_141df1520_33 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_e8)), 0, 0);
    *(uint64_u *)&local_e8[29] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint32_u *)&local_e8[37] = 1;
    *(uint8_t *)&local_e8[41] = 1;
    *(uint64_u *)&local_e8[44] = 0;
    *(uint64_u *)&local_e8[56] = 0;
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    v59 = v58->f0x4_32;
    *(uint32_u *)&local_e8[20] = v59;
    *(uint32_u *)&local_e8[16] = 88;
    v60 = (uint32_t)(~(v59 >> 31) & v59);
    v61 = v60 + 1;
    v62 = (v60 << 6) + (v60 << 7);
    for (;;) {
        if (v61 < 2) {
            v63 = ((struct s_141df1520_34 *)(((char *)((void *)v58)) + 96));
            break;
        }
        v64 = v58->f0x8_64;
        v65 = v62 - 192;
        if (*(uint32_u *)(v64 + v62 - 48) == 88) {
            v63 = (struct s_141df1520_34 *)(v64 + v65);
            break;
        }
        v61 = v61 - 1;
        v62 = v65;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (v63->f0x94_32 != -1) {
        v66 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v66, v63, ((void *)(&g_14678d1bb))) != 0) {
            sub_143aa2b70(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v63, ((char *)((void *)this)) + 136);
        }
    }
    this->sub_145ef7920();
    this->sub_145ef7a80();
    if (this->f0x68a_16 == 0) {
        sub_142073fd0(((struct s_142073fd0_0 *)(((char *)((void *)this)) + 1664)), this->f0x688_16);
    }
    this->f0x589_8 = 1;
    sub_141d0cc00(); return;
}
