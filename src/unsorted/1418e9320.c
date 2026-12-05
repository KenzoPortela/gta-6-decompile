#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e9320.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080ae0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/140113b30.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14030c090.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c44270.h"
#include "unsorted/140cb90e0.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140e5b240.h"
#include "unsorted/141460120.h"
#include "unsorted/141551060.h"
#include "unsorted/14195f600.h"
#include "unsorted/141b20890.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141e6fdd0.h"
#include "unsorted/14213e730.h"
#include "unsorted/14296bb30.h"
#include "unsorted/142db5800.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f98320.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145203960.h"
#include "unsorted/145211700.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452e9040.h"
#include "unsorted/1453c80d0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1418e9320(struct s_1418e9320_0 *a1, struct s_1418e9320_1 *a2, uint8_t a3)
{
    int16_t v1;
    struct s_1418e9320_33 *v2;
    uint64_t v3, v5, v16, v22;
    uint32_t v4, v7, v8, v10, v12, v13, v21, v24, v25, v28;
    struct s_1418e9320_34 *v6;
    struct s_1418e9320_35 *v9;
    struct s_1418e9320_36 *v11;
    void *v14, *v18, *v19, *v20;
    float v15, v17;
    struct s_1418e9320_37 *v23;
    uint8_t v26;
    struct s_1418e9320_32 *v27;

    v1 = a1->f0x2d8_16;
    if (v1 > 0) {
        v2 = (void *)a1 + 784;
        v3 = 0;
        for (;;) {
            v4 = v2->f0x18_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto L_b3;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto L_b3;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto L_b3;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8 || v6->f0x0_64 == 0) goto L_b3;
            v9 = (struct s_1418e9320_35 *)v2->f0x0_64;
            if (v9 == NULL) goto L_b3;
            v10 = v9->f0xc_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_149e407e0;
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                if ((v10 ^ v12) <= 0x1ffff && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) goto continue_1418e94ec;
            }
            if ((v9->f0x18_8 & 1) == 0 || v9->f0x10_32 == 0x1ffff) goto L_b3;
            if (v9->f0x14_32 == 0x1ffff) goto L_b3;
        continue_1418e94ec:
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                if (v1 < 8) {
                    a1->f0x2d8_16 = v1 + 1;
                    v3 = (uint32_t)v1;
                    break;
                }
                v3 = 0xffffffff;
                break;
            }
            v2 = (void *)v2 + 160;
        }
    } else {
        a1->f0x2d8_16 = v1 + 1;
        v3 = (uint32_t)v1;
    }
    if (((a3 ^ 1) | ((int32_t)v3 > -1)) == 0) {
        if (v1 < 1) {
            return 0;
        }
        v14 = (void *)a1 + 872;
        v15 = 3.4028235e38f;
        v16 = 0;
        do {
            v17 = *(float_u *)v14;
            v3 = v15 > v17 ? (uint32_t)v16 : (uint32_t)v3;
            v16 = v16 + 1;
            v14 = v14 + 160;
            v15 = f32_min_x86(v17, v15);
        } while ((uint32_t)v1 != v16);
    }
L_b3:
    if ((int32_t)v3 < 0) {
        return 0;
    }
    sub_140c445f0(a1, (uint32_t)v3);
    v18 = (void *)a1 + (uint64_t)(uint32_t)v3 * 160;
    v19 = v18 + 784;
    v20 = v18 + 808;
    v21 = *(uint32_u *)v20;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v23 != NULL) {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                v25 = v23->f0x30_32;
                if ((v24 & v25) == v25 && (uint32_t)v22 * v23->f0x8_32 + v23->f0x0_64 == (uint64_t)a2) goto L_b6;
            }
        }
    }
    v26 = a2->f0x30_8;
    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
    v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    *(uint32_u *)v20 = (((uint32_t)v26 & 0x1f) << 17) | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000) | v28;
L_b6:
    *(uint32_u *)(v18 + 888) = *(uint32_u *)&g_14abbef40 + 0x2710;
    sub_1418e95f0(a1, v19);
    return (uint64_t)v19;
}

void sub_1418e95f0(struct s_1418e95f0_0 *a1, struct s_1418e95f0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v8, v10, v13, v14, v15, v17, v19, v21, v22, v23, v25, v29;
    struct s_1418e95f0_33 *v4;
    void *v7, *v9, *v18, *v26, *v28;
    struct s_1418e95f0_34 *v11, *v27;
    struct s_1418e95f0_39 *v12;
    bool v16, v24;
    struct s_1418e95f0_35 *v20;
    struct s_1418e95f0_38 *v30;
    struct s_1418e9ae0_0 *v31;

    a2->f0x6c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a2->f0x18_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (uint32_t)v3 * v4->f0x8_32;
                        v9 = (void *)(v2 + 156);
                        v10 = sub_144e72530(*(uint32_u *)v9);
                        v11 = (struct s_1418e95f0_34 *)a2->f0x0_64;
                        if ((uint8_t)v10 != 0) {
                            if (v11 == NULL) {
                                v12 = *(ptr_u *)&g_14a02df88;
                                v13 = v12->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v13 == 0x1fffe) break;
                                    v14 = (uint64_t)(uint32_t)v13 << 2;
                                    v15 = v12->f0x20_64;
                                    v16 = v13 == v15;
                                    v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
                                    if (v13 == v15) {
                                        v12->f0x10_32 = v12->f0x10_32 + 1;
                                        v17 = v12->f0x28_64 + v14;
                                        *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
                                        v18 = (void *)v12->f0x0_64;
                                        if (v18 == NULL) break;
                                        v11 = v18 + v12->f0x8_32 * (uint32_t)v13;
                                        if (v12->f0x18_64 != 0) {
                                            sub_14004c030(v12, v11);
                                        }
                                        v11->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v11->f0x8_32 = 0;
                                        }
                                        v11->f0xc_64 = 0x1ffff0001ffff;
                                        v11->f0x14_32 = 0x1ffff;
                                        v11->f0x18_8 = v11->f0x18_8 & 0xfc;
                                        a2->f0x0_64 = (uint64_t)v11;
                                        v19 = 9;
                                        goto L_b18;
                                    }
                                    v13 = v16 ? v13 : v15;
                                }
                                __trap("bp");
                            }
                            v19 = 9;
                        } else {
                            if (v11 == NULL) {
                                v20 = *(ptr_u *)&g_14a02df88;
                                v21 = v20->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v21 == 0x1fffe) break;
                                    v22 = (uint64_t)(uint32_t)v21 << 2;
                                    v23 = v20->f0x20_64;
                                    v24 = v21 == v23;
                                    v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
                                    if (v21 == v23) {
                                        v20->f0x10_32 = v20->f0x10_32 + 1;
                                        v25 = v20->f0x28_64 + v22;
                                        *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
                                        v26 = (void *)v20->f0x0_64;
                                        if (v26 == NULL) break;
                                        v11 = v26 + v20->f0x8_32 * (uint32_t)v21;
                                        if (v20->f0x18_64 != 0) {
                                            sub_14004c030(v20, v11);
                                        }
                                        v11->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v11->f0x8_32 = 0;
                                        }
                                        v11->f0xc_64 = 0x1ffff0001ffff;
                                        v11->f0x14_32 = 0x1ffff;
                                        v11->f0x18_8 = v11->f0x18_8 & 0xfc;
                                        a2->f0x0_64 = (uint64_t)v11;
                                        v19 = 3;
                                        goto L_b18;
                                    }
                                    v21 = v24 ? v21 : v23;
                                }
                                __trap("bp");
                            }
                            v19 = 3;
                        }
                    L_b18:
                        sub_14062ea80(v11, v19);
                        v27 = (struct s_1418e95f0_34 *)a2->f0x0_64;
                        v28 = v7 + v8;
                        if (v27 == NULL) {
                            v27 = (struct s_1418e95f0_34 *)sub_141551060();
                            if (v27 != NULL) {
                                v27->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v27->f0x8_32 = 0;
                                }
                                v27->f0xc_64 = 0x1ffff0001ffff;
                                v27->f0x14_32 = 0x1ffff;
                                v27->f0x18_8 = v27->f0x18_8 & 0xfc;
                            }
                            a2->f0x0_64 = (uint64_t)v27;
                        }
                        sub_14048b180(v27, v28, *(uint32_u *)v9, 11);
                        if (*(uint8_t *)(v28 + 48) == 3) {
                            v29 = sub_1418e99c0(a1, *(uint32_u *)(v28 + 156));
                            if (v29 != 0) {
                                sub_140e5ba30(a1, v29, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    v30 = (struct s_1418e95f0_38 *)sub_144edb7b0(*(uint32_u *)(v2 + 156));
    if (v30 != NULL) {
        v31 = (struct s_1418e9ae0_0 *)v30->f0x1888_64;
        if (v31 != NULL) {
            sub_1418e9ae0(v31, a2); return;
        }
    }
    return;
}

void *sub_1418e99c0(struct s_1418e99c0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1406b8d70_0 *v2;
    struct s_1418e99c0_32 *v3;
    struct s_140cb94f0_1 *v4;
    struct s_1418e99c0_33 *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1418e99c0_32 *)sub_144f03110(a2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_140cb94f0_1 *)sub_14296bb30(v3->f0x8_64);
    if (v4 == NULL) {
        v5 = (struct s_1418e99c0_33 *)sub_144fc0920(a2);
        if (v5 == NULL) {
            return NULL;
        }
        v4 = (struct s_140cb94f0_1 *)sub_140113b30(v5->f0x14_32, v5->f0x18_64);
        if (v4 == NULL) {
            return NULL;
        }
    }
    if (sub_1451d0260(a1, v4) == 0) {
        local_68 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_58);
        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(sub_1406b8d70(v2), v1, v4,   &v6);
        v7 = v_fsub32x4(local_48, local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) ? (void *)v4 : NULL;
    }
    return NULL;
}

uint64_t sub_1418e9ae0(struct s_1418e9ae0_0 *a1, struct s_1418e9ae0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v11, v12;
    uint64_t v2, v17;
    struct s_1418e9ae0_33 *v3;
    struct s_1418e9ae0_32 *v4;
    void *v7;
    struct s_1418e9ae0_34 *v8;
    struct s_144efaf60_0 *v10;
    struct s_1418e9ae0_35 *v13;
    struct s_140870460_1 *v14;
    struct s_1418e9ae0_36 *v15;
    uint8_t v16, v19;
    struct s_1418e9ae0_37 *v18;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1418e9ae0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (void *)a1 + 7600;
    v8 = (struct s_1418e9ae0_34 *)sub_14213e730(v7, v3);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return (uint64_t)v8;
    }
    sub_145224aa0(local_68, v3);
    v8 = (struct s_1418e9ae0_34 *)sub_141b20890(v7, local_68);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return (uint64_t)v8;
    }
    v9 = a1->f0x29e0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14a943ce0;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v8->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_144efaf60_0 *)(v11 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v13 = (struct s_1418e9ae0_35 *)a2->f0x0_64;
    if (v13 == NULL) {
        return (uint64_t)v8;
    }
    v14 = (struct s_140870460_1 *)sub_144ed0b20(v13->f0xc_32);
    v15 = (struct s_1418e9ae0_36 *)sub_144f98d80(v13);
    v16 = v10 == NULL;
    if (((v14 == NULL) | v16) != 0) {
        v17 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
    } else {
        v17 = sub_140870460(v10, v14);
        if ((uint8_t)v17 != 0) {
            v17 = sub_1453c80d0(v15, v3);
            if ((uint8_t)v17 == 0) {
                if (v3->f0x30_8 == 3) {
                    if ((uint8_t)sub_140870570(v15, v3) != 0) {
                        v18 = (struct s_1418e9ae0_37 *)sub_141460980(v15->f0x9c_32);
                        if (v18 != NULL) {
                            sub_14195f600(v18->f0x14_32, 19, 0);
                        }
                        v8 = (struct s_1418e9ae0_34 *)sub_141e6fdd0(v15, v3);
                        return (uint64_t)v8;
                    }
                }
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_142db5800;
                *(ptr_u *)local_a0 = v10;
                *(ptr_u *)&local_a0[8] = v15;
                *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_a0[16] = v14;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                v17 = sub_1402e5b80(4, local_88);
            }
        }
    }
    v19 = v15 == NULL;
    if (((v3 == NULL) | v19) != 0) {
        return (v17 & 0xffffffffffffff00) | v19;
    }
    v8 = (struct s_1418e9ae0_34 *)sub_145211700(v7);
    if ((int32_t)(uint64_t)v8 < 2) {
        return (uint64_t)v8;
    }
    v8 = (struct s_1418e9ae0_34 *)sub_1452e9040(*(uint32_u *)&g_147ed14a0);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_1418e9ae0_34 *)sub_144da10f0(v15->f0x9c_32);
    if (v8 != NULL) {
        v8 = (struct s_1418e9ae0_34 *)sub_145203960(*(uint64_u *)((void *)v8 + 1616), *(uint64_u *)((void *)v8 + 1632), 398, 1);
        if (v8 != NULL) {
            if (*(float_u *)((void *)v8 + 216) >= 5.0f) {
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_142e84360;
                *(ptr_u *)local_a0 = v15;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_a0[8] = v3;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                v8 = (struct s_1418e9ae0_34 *)sub_1402e5b80(4, local_88);
            }
        }
    }
    return (uint64_t)v8;
}
