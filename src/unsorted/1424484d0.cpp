#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424484d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14004b660.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140194450.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/14049f920.h"
#include "unsorted/1404b7120.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1407c36d0.h"
#include "unsorted/1407c4390.h"
#include "unsorted/140952420.h"
#include "unsorted/140984280.h"
#include "unsorted/142448f60.h"
#include "unsorted/142448f90.h"
#include "unsorted/142449000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc2280.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453d32f0.h"
#include "unsorted/1453df200.h"
#include "unsorted/1453f62d0.h"
#include "unsorted/14542ba00.h"
#include "unsorted/14555d150.h"
#include "unsorted/14555d570.h"
#include "unsorted/14555d600.h"

void class_146546070::vf2(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v11, v12, v13, v14, v16, v20, v22, v23, v24, v28, v47, v48, v49,
        v55, v64, v73, v79, v80, v83;
    uint64_t v3, v7, v10, v15, v18, v21, v25, v26, v27, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44,
        v45, v46, v50, v54, v57, v58, v59, v63, v66, v71, v82;
    struct s_1424484d0_37 *v8;
    struct s_1424484d0_32 *v17, *v81;
    struct s_1424484d0_33 *v19;
    struct s_1424484d0_34 *v29;
    struct s_1424484d0_36 *v30;
    struct s_140092760_0 *v35;
    struct s_142448f90_0 *v36;
    struct s_144debad0_0 *v37;
    struct s_140092760_0 *v38;
    int32_t v51, v60;
    void *v52, *v53, *v56, *v61, *v62, *v65, *v67;
    struct s_1424484d0_38 *v68;
    struct s_1452cda60_0 *v69;
    struct s_1452cda60_1 *v70;
    struct s_140092760_0 *v72;
    struct s_140092760_0 *v74;
    struct s_1424484d0_39 *v75;
    float v76, v77, v78;
    uint8_t local_1d8[55];
    uint8_t local_1a1;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[176];

    sub_144e52970(&local_1a1, 0);
    v1 = *(uint32_u *)a2;
    if (v1 == 2) {
        v2 = this->f0x50_32;
        v3 = this->f0x58_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf) * 160;
        if (v7 == (uint64_t)(v2 & 0xfffffff) * 2576) {
            sub_144e52950(local_1a1);
            return;
        }
        v8 = (struct s_1424484d0_37 *)(v7 + 16 + v3);
        v9 = v4;
        do {
            v10 = this->f0x10_64;
            if (v10 == 0) goto continue_b84;
            v8->f0x39_8 = 5;
            VCALL(&v8->f0x30_64, 1)(((char *)((void *)v8)) + 48, v8, v10, 1);
            if (v8->f0x38_8 != 5) {
                if (v5 != v9) {
                    for (;;) {
                        v11 = v5 + 1;
                        if (v11 >= v9) {
                            if (v11 == v9) break;
                            v5 = v11;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 2576 + v3)))) {
                                v5 = v11;
                                goto continue_b84;
                            }
                            v5 = v11;
                        }
                    }
                    v5 = v9;
                } else {
                    v9 = v5;
                }
            } else {
                if (v5 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) break;
                        v12 = v5 + 1;
                        if (v9 == v12) {
                            v5 = v9;
                            break;
                        }
                        v5 = v12;
                    }
                }
                sub_1407c4390(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), v5);
                v3 = this->f0x58_64;
                v13 = this->f0x50_32 << 4;
                if (v5 == v13) {
                    v9 = v5;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) {
                            v9 = v13;
                            break;
                        }
                        v14 = v5 + 1;
                        if (v13 == v14) {
                            v9 = v13;
                            v5 = v9;
                            break;
                        }
                        v5 = v14;
                    }
                }
            }
        continue_b84:
            v15 = (v5 & 0xf) * 160 + ((uint64_t)(v5 >> 4) * 2576 + v3);
            v8 = (struct s_1424484d0_37 *)(v15 + 16);
        } while (v15 != (uint64_t)(this->f0x50_32 & 0xfffffff) * 2576 + this->f0x58_64);
    } else {
        if (v1 != 3) {
            sub_144e52950(local_1a1);
            return;
        }
        this->f0x24_32 = 0;
        v16 = this->f0x44_32;
        if (v16 != 0) {
            v17 = (struct s_1424484d0_32 *)this->f0x48_64;
            v18 = 0;
            do {
                v19 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)((void *)v17)) + v18)));
                if (v19 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v19->f0x30_64)));
                }
                v18 = v18 + 48;
            } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 5) != v18);
        }
        this->f0x44_32 = 0;
        this->f0x34_32 = 0;
        v20 = this->f0x50_32;
        v21 = this->f0x58_64;
        v22 = v20 << 4;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v23 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v23 & 0xf) + ((uint64_t)(v23 >> 4) * 2576 + v21)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        v25 = (uint64_t)(v20 & 0xfffffff) * 2576;
        v26 = (uint64_t)(v23 >> 4) * 2576 + (v23 & 0xf) * 160;
        if (v26 != v25) {
            v27 = v26 + 16;
            do {
                *(uint8_t *)(v21 + v27 + 57) = 5;
                if (v23 == v22) {
                    v28 = v22;
                    goto continue_b22;
                }
                v28 = v23 + 1;
                for (;;) {
                    if (v28 >= v22) {
                        if (v28 == v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 2576 + v21)))) goto continue_b22;
                    v28 = v28 + 1;
                }
                v28 = v22;
            continue_b22:
                v27 = (uint64_t)(v28 >> 4) * 2576 + (v28 & 0xf) * 160 + 16;
                v23 = v28;
            } while (v27 != v25 + 16);
        }
        v29 = (struct s_1424484d0_34 *)this->f0x10_64;
        if (v29 == NULL) {
            sub_144e52950(local_1a1);
            return;
        }
        sub_14555d150(((char *)((void *)v29)) + (uint64_t)v29->f0x78_32 * 48 + 128, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        sub_14555d570(((char *)((void *)v29)) + (uint64_t)v29->f0x78_32 * 48 + 128, ((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 32)));
        sub_14555d600(((char *)((void *)v29)) + (uint64_t)v29->f0x78_32 * 48 + 128, ((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 48)));
        if (this->f0x34_32 != 0 || this->f0x24_32 != 0 || this->f0x44_32 != 0 || this->f0x54_32 != 0) {
            v30 = ((struct s_140295a80_34 *)(*(ptr_u *)*(uint64_u *)(v29->f0x1d0_64 + 8)));
            if ((uint8_t)sub_14049f920(v30) != 0) {
                if (this->f0x24_32 != 0) {
                    v31 = (uint64_t)local_1d8 - (uint64_t)local_128;
                    *(uint64_u *)&local_148[16] = v31 + 88;
                    *(uint64_u *)&local_148[8] = v31 + 72;
                    v32 = 0;
                    do {
                        v33 = v32 << 3;
                        sub_140092750(local_188, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v33))), 0x56b9106c));
                        sub_140092750(local_198, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v33))), 0x38cf6738));
                        sub_140092750(local_1a0, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v33))), 0xa6a28692));
                        sub_144debac0(local_148, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v33))), 0xcff74a31))));
                        sub_140092750(&local_130, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v33))), 0x81f504f9));
                        v34 = *(uint64_u *)local_188;
                        if ((uint8_t)sub_142448f60(((struct s_140088f00_0 *)(v34))) == 0) goto continue_b50;
                        local_190 = 1;
                        sub_142448f90(((struct s_14001a900_38 *)(v34)), &local_190);
                        v35 = ((struct s_140014c20_0 *)(*(ptr_u *)local_198));
                        local_16c = 0;
                        sub_140092760(v35, &local_16c);
                        v36 = ((struct s_14001a900_38 *)(*(ptr_u *)local_1a0));
                        local_180 = 1;
                        sub_142448f90(v36, &local_180);
                        v37 = ((struct s_140014c20_0 *)(*(ptr_u *)local_148));
                        local_170 = 0xffffffff;
                        sub_144debad0(v37, &local_170);
                        v38 = (struct s_140092760_0 *)local_130;
                        local_174 = 0;
                        sub_140092760(v38, &local_174);
                        v39 = local_180;
                        v40 = *(uint64_u *)&local_148[16];
                        local_178 = 2;
                        v41 = v39 + (uint64_t)&local_180;
                        v42 = sub_144fc2280(((void *)((uint8_t)sub_1402a6b60(((void *)(v39 == 1 ? v39 : v40 + v39))) == 0 ? (uint64_t)&g_14678d1ba : (v39 != 1 ? v41 : 0))), 0);
                        v43 = sub_1453f62d0(((void *)(*(uint64_u *)&g_146d9e8a8)), *(uint16_u *)&g_146d9e8c4, (uint32_t)v42, &local_178);
                        if (local_178 == 0) {
                            v44 = local_190;
                            v45 = (uint8_t)sub_1402a6b60(((void *)(v44 == 1 ? v44 : *(uint64_u *)&local_148[8] + v44))) == 0 ? (uint64_t)&g_14678d1ba : (v44 != 1 ? v44 + (uint64_t)&local_190 : 0);
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v45,   &v46);
                            v47 = local_16c;
                            v48 = local_170;
                            *(ptr_u *)local_168 = v30;
                            *(uint32_u *)&local_168[8] = v46;
                            *(ptr_u *)local_128 = local_168;
                            *(uint32_u *)&local_168[12] = v47;
                            v49 = local_174;
                            *(uint64_u *)&local_168[16] = v43;
                            *(uint32_u *)&local_168[24] = v48;
                            *(ptr_u *)&local_128[8] = (void *)sub_142449000;
                            *(ptr_u *)&local_128[16] = (void *)sub_1403a85f0;
                            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                            *(uint32_u *)&local_168[28] = v49;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
                            v39 = local_180;
                            v41 = v39 + (uint64_t)&local_180;
                        }
                        if (((v41 == 0) | (v39 == 1)) == 0) {
                            v50 = *(uint64_u *)&g_149e4ff18;
                            if (((v50 <= v41) & (v50 != 0) & (v50 + 0x1000000 > v41)) == 0) {
                                sub_144d9c130(v41);
                            } else {
                                v51 = *(uint32_u *)&g_149e4ff10;
                                if (v51 != 0) {
                                    v52 = *(ptr_u *)&g_149e4ff08;
                                    v53 = v52;
                                    v54 = ((uint64_t)(uint32_t)v51 << 3) + ((uint64_t)(uint32_t)v51 << 4);
                                    for (;;) {
                                        if (*(uint64_u *)v53 == v41) {
                                            *(uint8_t *)(((char *)(v53)) + 16) = 0;
                                            break;
                                        }
                                        if (v54 == 24) break;
                                        v53 = ((char *)(v53)) + 24;
                                        v54 = v54 - 24;
                                    }
                                    if (v51 >= 1) {
                                        v55 = v51 - 1;
                                        v56 = ((char *)(v52)) + (uint64_t)v55 * 24;
                                        if (*(uint64_u *)v56 == v41) {
                                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v56)) + 8);
                                            *(uint32_u *)&g_149e4ff10 = v55;
                                        }
                                    }
                                }
                            }
                        }
                        v57 = local_190;
                        v58 = v57 + (uint64_t)&local_190;
                        if (((v58 == 0) | (v57 == 1)) != 0) goto continue_b50;
                        v59 = *(uint64_u *)&g_149e4ff18;
                        if (((v59 <= v58) & (v59 != 0) & (v59 + 0x1000000 > v58)) == 0) {
                            sub_144d9c130(v58);
                        } else {
                            v60 = *(uint32_u *)&g_149e4ff10;
                            if (v60 == 0) goto continue_b50;
                            v61 = *(ptr_u *)&g_149e4ff08;
                            v62 = v61;
                            v63 = ((uint64_t)(uint32_t)v60 << 3) + ((uint64_t)(uint32_t)v60 << 4);
                            for (;;) {
                                if (*(uint64_u *)v62 == v58) {
                                    *(uint8_t *)(((char *)(v62)) + 16) = 0;
                                    break;
                                }
                                if (v63 == 24) break;
                                v62 = ((char *)(v62)) + 24;
                                v63 = v63 - 24;
                            }
                            if (v60 < 1) goto continue_b50;
                            v64 = v60 - 1;
                            v65 = ((char *)(v61)) + (uint64_t)v64 * 24;
                            if (*(uint64_u *)v65 == v58) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v65)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v64;
                            }
                        }
                    continue_b50:
                        v32 = v32 + 1;
                    } while (v32 < this->f0x24_32);
                }
                if (this->f0x34_32 != 0) {
                    v66 = 0;
                    do {
                        if (sub_1453df200(v30->f0x30_8) == 0) goto continue_b92;
                        v67 = (void *)VCALL(v30, 45)(v30, 1);
                        if (v67 == NULL) goto continue_b92;
                        v68 = (struct s_1424484d0_38 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v67, 44)(v67))), 0x461e92af);
                        if (v68 != NULL) {
                            v69 = (struct s_1452cda60_0 *)v68->f0x48_64;
                            v70 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v68->f0x40_64)));
                            sub_1452cda60(v69, v70, 1, 1);
                            v71 = v66 << 3;
                            sub_140092750(local_168, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x38_64 + v71))), 0x439ad969));
                            v72 = ((struct s_140014c20_0 *)(*(ptr_u *)local_168));
                            *(uint32_u *)local_198 = 0;
                            sub_140092760(v72, local_198);
                            v73 = *(uint32_u *)local_198;
                            sub_140092750(local_188, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x38_64 + v71))), 0x1b60404d));
                            v74 = ((struct s_140014c20_0 *)(*(ptr_u *)local_188));
                            *(uint32_u *)local_1a0 = 0;
                            sub_140092760(v74, local_1a0);
                            v75 = ((struct s_140014650_35 *)(*(ptr_u *)(this->f0x38_64 + v71)));
                            v76 = v75->f0x48_f32;
                            v77 = v75->f0x4c_f32;
                            v78 = v77 - v76;
                            sub_14542ba00(((struct s_14542ba00_0 *)(local_128)));
                            v79 = *(uint32_u *)local_1a0;
                            *(ptr_u *)&local_128[168] = v30;
                            *(uint32_u *)&local_128[72] = 2;
                            *(uint32_u *)&local_128[76] = v79;
                            *(uint32_u *)&local_128[88] = 10;
                            *(uint32_u *)&local_128[92] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v76 <= v77), (uint128_t)as_u32(v78 + 1.0f), (uint128_t)as_u32(v78));
                            *(uint16_u *)&local_128[86] = v73 == 0x7585d45d ? 514 : ((uint32_t)(v73 == 0x6fa34840) << 6) | 0x222;
                            sub_140952e10(((struct s_140952e10_0 *)(local_128)), 0);
                        }
                    continue_b92:
                        v66 = v66 + 1;
                    } while (v66 < this->f0x34_32);
                }
                v80 = this->f0x44_32;
                if (v80 != 0) {
                    v81 = (struct s_1424484d0_32 *)this->f0x48_64;
                    v82 = ((uint64_t)v80 << 4) + ((uint64_t)v80 << 5);
                    do {
                        sub_1407c36d0(((struct s_1400525e0_35 *)(v81->f0x0_64)), v81->f0x29_8, local_188);
                        v83 = *(uint32_u *)local_188;
                        if (v83 == 0) goto continue_b100;
                        *(uint128_t *)local_168 = 0;
                        if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), v83, ((struct s_140194450_2 *)(local_168))) != 0) {
                            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_168)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_168[8])), 262, 0) != 0) {
                                *(uint64_u *)local_128 = 0;
                                *(uint16_u *)&local_128[8] = 0x4e20;
                                *(uint8_t *)&local_128[10] = 0;
                                *(uint8_t *)local_198 = 0;
                                *(uint8_t *)local_1a0 = 0;
                                *(uint64_u *)&local_128[12] = 8;
                                sub_140984280(this, ((struct s_140013a90_1 *)(local_168)), v81, ((struct s_140984280_3 *)(local_128)), ((uint64_t)(local_198)), ((uint64_t)(local_1a0)));
                                goto continue_b100;
                            }
                        }
                        sub_140984af0(this, v81, 0);
                    continue_b100:
                        v81 = ((struct s_1404f09f0_1 *)(((char *)((void *)v81)) + 48));
                        v82 = v82 - 48;
                    } while (v82 != 0);
                }
            }
        }
        sub_1453d32f0(this, 1);
    }
    sub_144e52950(local_1a1);
    return;
}
