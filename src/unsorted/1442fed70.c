#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fed70.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401880c0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140462760.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140c7d270.h"
#include "unsorted/140c7d290.h"
#include "unsorted/140c7d320.h"
#include "unsorted/140c7db70.h"
#include "unsorted/140f7b380.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/141ae9640.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141cb75a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14523f890.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/1455db8cc.h"

void sub_1442fed70(struct class_1465c89f0 *a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1, v2, v5, v29, v33;
    struct s_144db7a60_0 *v3;
    float v4;
    uint32_t v6, v9, v10, v13, v24, v27, v30, v31, v34, v36, v37, v38, v39, v41, v46;
    struct s_1442fed70_36 *v7;
    uint8_t v8;
    void *v11, *v14, *v23, *v28;
    struct s_1442fed70_37 *v12;
    uint64_t v15, v25, v32, v35, v40, v44, v45, v50, v51, v52, v53;
    struct s_1442fed70_38 *v16;
    struct s_1442fed70_39 *v17;
    struct s_1442fed70_40 *v18;
    struct s_1442fed70_41 *v19;
    struct s_1442fed70_43 *v20;
    struct s_1442fed70_44 *v21;
    bool v22;
    struct s_1442fed70_48 *v26;
    struct s_1442fed70_47 *v42;
    struct s_140c05810_0 *v43;
    struct s_1442fed70_49 *v47;
    struct s_1442fed70_50 *v48;
    struct s_140c7db70_0 *v49;
    uint64_t local_120;
    uint8_t local_118[28];
    uint8_t local_f8[64];
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = sub_1401880c0(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x82d32a3c, 0);
    v2 = sub_1401880c0(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xa27f482b, 0);
    v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v4 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1));
    v5 = ~insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    v6 = *(uint32_u *)(sub_144db7a60(v3) + 156);
    v7 = (struct s_1442fed70_36 *)sub_144dd7540(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x14_32;
        v10 = v9 & 4;
        v8 = v10 >> 2;
        if ((uint8_t)(v10 >> 2) != a2) {
            v7->f0x14_32 = (v9 & 0xfffffffb) + ((uint64_t)a2 << 2);
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)((void *)v7 + 24, 34, 0.0);
                v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
            }
        }
    }
    v11 = (void *)v3 + 32;
    for (;;) {
        v12 = *(ptr_u *)v11;
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b10;
        v14 = (void *)v12->f0x10_64;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + v15);
            if (v16 == NULL) goto continue_b9;
            if ((uint8_t)VCALL(v16, 0)(v16, 0x5c496c1e)   == 0) goto continue_b9;
            v17 = (struct s_1442fed70_39 *)v16->f0x28_64;
            if ((uint8_t)VCALL(v17, 3)(v17)   != 0) {
                v18 = (struct s_1442fed70_40 *)sub_14523f8e0(a1->f0x10_64);
                v19 = (struct s_1442fed70_41 *)sub_1401bcff0((uint8_t)VCALL(v18, 0)(v18, 0xa2e57123)   != 0 ? (uint64_t)v18 : 0);
                v20 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 8);
                if (v20 != NULL) {
                    if ((uint8_t)VCALL(v20, 5)(v20, 0x4825bad8)   != 0) {
                        v21 = (struct s_1442fed70_44 *)v20->f0xb8_64;
                        if ((uint8_t)VCALL(v21, 1)(v21, 0xb3b01a2c)   != 0 && v21->f0x40_64 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint64_u *)&local_118[8] = 0;
                                *(uint32_u *)&local_118[16] = 0;
                            }
                            *(uint32_u *)&local_a0[8] = 0;
                            *(ptr_u *)local_a0 = (void *)&g_1466e1760;
                            *(uint32_u *)&local_b8[8] = 0;
                            *(ptr_u *)local_b8 = (void *)&g_1466e1700;
                            *(uint32_u *)&local_118[24] = 0x3ca3d70a;
                            *(uint64_u *)&local_a0[16] = 0;
                            *(uint64_u *)&local_b8[16] = 0;
                            v22 = a2 == 0;
                            if (v22) {
                                v23 = (void *)v19->f0x1d8_64;
                                v24 = *(uint32_u *)v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                } else {
                                    v26 = *(ptr_u *)&g_14ab73ae8;
                                    v27 = v26->f0x20_32;
                                    if (v27 == 0) {
                                        v25 = 0;
                                    } else {
                                        v28 = (void *)v26->f0x28_64;
                                        local_120 = (uint64_t)v28;
                                        v29 = (uint8_t)v24 & 0x7f;
                                        v30 = v24 >> 7;
                                        for (;;) {
                                            v31 = v30 & (v27 - 1);
                                            v32 = (uint64_t)v31 * 272;
                                            v33 = *(uint128_t *)(v28 + v32);
                                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v34 != 0) {
                                                v35 = v32 + local_120 + 16;
                                                v36 = (uint16_t)v34;
                                                do {
                                                    v37 = ctz32(v36);
                                                    if (*(uint32_u *)(v35 + (v37 << 4)) != v24) goto continue_1442ff070;
                                                    v38 = (v31 << 4) | v37;
                                                    if (v38 == -1) {
                                                        v25 = 0;
                                                        goto break_b37;
                                                    }
                                                    v25 = sub_1403854c0(((v37 & 0xf) << 4) + (local_120 + (uint64_t)(v38 >> 4) * 272) + 20, v23 + 8);
                                                    goto break_b37;
                                                continue_1442ff070:
                                                    v39 = (v36 - 1) & v36;
                                                    v36 = v39;
                                                } while (v36 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                                                v25 = 0;
                                                break;
                                            }
                                            v30 = v31 + 1;
                                            v28 = (void *)local_120;
                                        }
                                    }
                                }
                            break_b37:
                                *(uint32_u *)&local_b8[8] = 0;
                                *(uint64_u *)&local_b8[16] = v25;
                                *(uint64_u *)local_88 = v19->f0x360_64;
                                *(uint32_u *)&local_88[8] = v19->f0x368_32;
                                sub_140c7d270(local_f8, local_b8, local_88);
                                v40 = *(uint64_u *)&local_f8[8];
                                v41 = *(uint32_u *)&local_f8[16];
                                *(uint64_u *)local_118 = *(uint64_u *)local_f8;
                                *(uint32_u *)&local_118[16] = v41;
                                *(uint64_u *)&local_118[8] = v40;
                                *(uint8_t *)&local_118[9] = *(uint8_t *)&local_118[9] | 0x80;
                            } else {
                                v42 = (struct s_1442fed70_47 *)v19->f0x228_64;
                                v43 = (struct s_140c05810_0 *)sub_140c05930(v42->f0x0_32);
                                if (v43 == NULL) {
                                    v44 = 0;
                                } else {
                                    v44 = sub_140c05810(v43, v42->f0x8_32, 1);
                                }
                                *(uint32_u *)&local_a0[8] = 0;
                                *(uint64_u *)&local_a0[16] = v44;
                                *(uint64_u *)local_78 = v19->f0x360_64;
                                *(uint32_u *)&local_78[8] = v19->f0x368_32;
                                sub_140c7d270(local_f8, local_a0, local_78);
                                v45 = *(uint64_u *)&local_f8[8];
                                v46 = *(uint32_u *)&local_f8[16];
                                *(uint64_u *)local_118 = *(uint64_u *)local_f8;
                                *(uint32_u *)&local_118[16] = v46;
                                *(uint64_u *)&local_118[8] = v45;
                            }
                            if ((v8 | (a2 ^ 1)) == 0) {
                                *(uint8_t *)&local_118[9] = *(uint8_t *)&local_118[9] | 0x20;
                            }
                            *(uint32_u *)&local_118[24] = 0x3dcccccd;
                            sub_140f7b380(v17, 1);
                            v47 = (struct s_1442fed70_49 *)v17->f0x780_64;
                            if (v47 != NULL) {
                                v47->f0x20_64 = 0x3e8000003e800000;
                                v47->f0x28_32 = 0x3e800000;
                                v47->f0x34_32 = 0x3e800000;
                                v47->f0x3c_32 = 0x3e800000;
                                v47->f0x50_8 = v47->f0x50_8 | 7;
                                VCALL(v47, 20)(v47);
                            }
                            sub_140c7d290(v17, sub_14523f890(a1->f0x10_64));
                            sub_140c7cc80(v17, sub_144db7a60(a1->f0x10_64), (void *)v19 + 784, local_118, 1);
                            if (!v22) {
                                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                                v48 = (struct s_1442fed70_50 *)sub_144d9c140(4, 8);
                                *(ptr_u *)&local_f8[8] = v48;
                                *(uint64_u *)local_f8 = 0x100000001;
                                v48->f0x0_32 = 0xf997622b;
                                v48->f0x4_32 = a3;
                                v49 = (struct s_140c7db70_0 *)sub_141bb7df0(v17->f0x780_64, v17->f0x7c8_32);
                                sub_140c7db70(v49, sub_144db7a60(a1->f0x10_64), local_f8, 1);
                                *(uint32_u *)&local_f8[52] = 0;
                                v50 = *(uint64_u *)&local_f8[56];
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                }
                                *(uint32_u *)&local_f8[48] = 0;
                                *(uint64_u *)&local_f8[56] = 0;
                                *(uint32_u *)&local_f8[36] = 0;
                                v51 = *(uint64_u *)&local_f8[40];
                                if (v51 != 0) {
                                    sub_144d9c130(v51);
                                }
                                *(uint32_u *)&local_f8[32] = 0;
                                *(uint64_u *)&local_f8[40] = 0;
                                *(uint32_u *)&local_f8[20] = 0;
                                v52 = *(uint64_u *)&local_f8[24];
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                                *(uint32_u *)&local_f8[16] = 0;
                                *(uint64_u *)&local_f8[24] = 0;
                                *(uint32_u *)&local_f8[4] = 0;
                                v53 = *(uint64_u *)&local_f8[8];
                                if (v53 != 0) {
                                    sub_144d9c130(v53);
                                }
                            }
                            sub_140c7d320(v17, v5);
                        }
                    }
                }
            }
            sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), a2 != 0 ? (uint32_t)0x87059d92 : 0x58288a75);
            sub_14042fa70(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xa27f482b, v5);
            return;
        continue_b9:
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    continue_b10:
        v11 = (void *)v12 + 40;
    }
}
