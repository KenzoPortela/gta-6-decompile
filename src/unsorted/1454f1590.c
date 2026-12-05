#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f1590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080400.h"
#include "unsorted/140080df0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140305b90.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1407c3470.h"
#include "unsorted/1407e0720.h"
#include "unsorted/1408afd00.h"
#include "unsorted/141551060.h"
#include "unsorted/1439bf260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fcdf50.h"
#include "unsorted/145125400.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2760.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/14534ea50.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1454f1590(struct s_1454f1590_0 *a1)
{
    void *v1, *v8, *v10, *v51, *v52, *v53, *v59;
    struct s_1408b0940_2 *v2;
    struct s_1454f1590_33 *v3;
    uint64_t v4, v21, v22, v23, v30, v32, v33, v34, v35, v36, v38, v44, v46, v47, v48, v50, v58;
    struct s_1454f1590_34 *v5;
    uint32_t v6, v7, v9, v17, v18, v20, v24, v26, v27, v28, v29, v37, v60, v61, v62;
    uint128_t v11, v12, v13, v16, v25;
    float v14;
    bool v15, v49;
    struct s_1454f1590_39 *v19;
    struct s_14534beb0_0 *v31;
    struct s_1454f1590_40 *v39;
    struct s_1454f1590_41 *v40;
    struct s_1454f1590_42 *v41;
    int64_t v42, v43;
    struct s_1454f1590_35 *v45;
    struct s_1454f1590_37 *v54;
    struct s_1408b0940_1 *v55;
    struct s_1454f1590_38 *v56;
    int32_t v57;
    uint8_t local_138[56];
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0[56];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1408b0940_2 *)sub_144f20050(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_1454f1590_33 *)sub_144fcdf50(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1451ad2b0(v3->f0x2a78_32);
    }
    v5 = *(ptr_u *)&g_1499ab248;
    *(uint64_u *)local_d8 = 3;
    if (v5->f0xc_32 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = (void *)v5->f0x0_64;
            v9 = v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b6;
            v10 = (void *)(*(uint64_u *)(v8 + v9 * v5->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (v10 == NULL) goto continue_b6;
            if ((uint8_t)sub_140080f90(v10, v1) == 0) goto continue_b6;
            *(ptr_u *)local_100 = v10;
            local_88 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_88, local_e8);
            local_98 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_98, &local_78);
            v11 = v_fsub32x4(*(uint128_t *)local_e8, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            *(float_u *)&local_100[8] = v14;
            v15 = v4 == (uint64_t)v10;
            *(uint8_t *)&local_100[12] = v15;
            ((void * (*)(FD_ANYARGS))sub_14534ea50)((void *)v2 + 24, v10, 2,   &v16);
            if (!v15) {
                if (v14 > as_f32((uint32_t)v16) * as_f32((uint32_t)v16)) goto continue_b6;
            }
            *(uint64_u *)&local_138[48] = v4;
            v17 = *(uint32_u *)&local_d8[4];
            if (v17 != 0) {
                *(uint64_u *)&local_100[16] = 0;
                *(ptr_u *)&local_138[40] = &local_d0[12];
                v18 = v17;
                for (;;) {
                    v19 = *(ptr_u *)(*(uint64_u *)&local_138[40] - 12);
                    v20 = v19->f0x9c_32;
                    *(ptr_u *)&local_d0[48] = v19;
                    v21 = sub_144e23940(v20);
                    if (*(uint64_u *)&local_138[48] == (uint64_t)v10) {
                        *(uint64_u *)&local_100[16] = 0;
                        break;
                    }
                    if (*(uint8_t *)*(uint64_u *)&local_138[40] != 0) goto continue_b64;
                    if (!(*(float_u *)(*(uint64_u *)&local_138[40] - 4) > v14)) goto continue_b64;
                    if ((uint8_t)sub_145125400(*(uint64_u *)&local_d0[48], (uint32_t)v21) == 0) break;
                    v18 = *(uint32_u *)&local_d8[4];
                continue_b64:
                    v22 = *(uint64_u *)&local_100[16];
                    *(uint64_u *)&local_138[40] = *(uint64_u *)&local_138[40] + 16;
                    v23 = v22 + 1;
                    *(uint64_u *)&local_100[16] = v23;
                    if (v23 >= v18) break;
                }
                v24 = *(uint32_u *)local_d8;
                if (v24 <= *(uint32_u *)&local_100[16]) {
                    v4 = *(uint64_u *)&local_138[48];
                    goto continue_b6;
                }
                if (*(uint32_u *)&local_d8[4] == v24) {
                    *(uint32_u *)&local_d8[4] = v24 - 1;
                }
                sub_1439bf260(local_d8, local_d0 + (*(uint64_u *)&local_100[16] << 4), local_100);
            } else {
                v25 = *(uint128_u *)local_100;
                *(uint32_u *)&local_d8[4] = 1;
                *(uint128_u *)local_d0 = v25;
            }
            v4 = *(uint64_u *)&local_138[48];
        continue_b6:
            v26 = v7 + 1;
            v7 = v26;
        } while (v7 < v5->f0xc_32);
        v6 = *(uint32_u *)&local_d8[4];
    }
    *(uint8_t *)&local_100[2] = 0;
    *(uint16_u *)local_100 = 0;
    *(uint8_t *)&local_e8[2] = 0;
    *(uint16_u *)local_e8 = 0;
    v27 = a1->f0x6964_32;
    if (v27 == 0) {
        v28 = 0;
        v29 = 0;
    } else {
        v30 = 0;
        do {
            v31 = *(ptr_u *)((void *)a1 + (v30 << 3) + 0x6968);
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v32 = sub_1401eddf0(v31);
            }
            if (v6 == 0) goto continue_1454f17bc;
            v33 = (uint64_t)local_d0;
            v34 = 0;
            do {
                if (*(uint64_u *)v33 == v32) {
                    *(uint8_t *)(local_138 + v30 + 56) = 1;
                    *(uint8_t *)(local_138 + v34 + 80) = 1;
                    break;
                }
                v34 = v34 + 1;
                v33 = v33 + 16;
            } while (v6 != v34);
        continue_1454f17bc:
            v30 = v30 + 1;
        } while (v30 != v27);
        v35 = 0;
        while (*(uint8_t *)(local_138 + v35 + 56) == 1) {
            v35 = v35 + 1;
            if (v27 == v35) {
                v28 = 0;
                v29 = v27;
                goto L_b29;
            }
        }
        v28 = v35;
        v29 = v27;
    }
L_b29:
    if (v6 != 0) {
        v36 = 0;
        do {
            if (*(uint8_t *)(local_138 + v36 + 80) != 0) goto continue_b32;
            v37 = a1->f0x6964_32;
            *(uint64_u *)&local_138[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            *(ptr_u *)&local_138[40] = (void *)local_138 + (v36 << 4) + 104;
            if (v37 == a1->f0x6960_32) {
                if (v28 >= v37) goto continue_b32;
                v38 = (uint64_t)a1 + ((uint64_t)v28 << 3) + 0x6968;
                v39 = *(ptr_u *)v38;
                if (v39 == NULL) {
                    v39 = (struct s_1454f1590_40 *)sub_141551060();
                    if (v39 != NULL) {
                        v39->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v39->f0x8_32 = 0;
                        }
                        v39->f0xc_64 = 0x1ffff0001ffff;
                        v39->f0x14_32 = 0x1ffff;
                        v39->f0x18_8 = v39->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v38 = v39;
                }
                sub_14062ea80(v39, 4);
                v40 = *(ptr_u *)v38;
                *(uint64_u *)&local_138[40] = *(uint64_u *)*(uint64_u *)&local_138[40];
                if (v40 == NULL) {
                    v40 = (struct s_1454f1590_41 *)sub_141551060();
                    if (v40 != NULL) {
                        v40->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v40->f0x8_32 = 0;
                        }
                        v40->f0xc_64 = 0x1ffff0001ffff;
                        v40->f0x14_32 = 0x1ffff;
                        v40->f0x18_8 = v40->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v38 = v40;
                }
                sub_1408b0940(v40, *(uint64_u *)&local_138[40], v2, 6);
                v41 = *(ptr_u *)v38;
                if (v41 == NULL) {
                    v41 = (struct s_1454f1590_42 *)sub_141551060();
                    if (v41 != NULL) {
                        v41->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v41->f0x8_32 = 0;
                        }
                        v41->f0xc_64 = 0x1ffff0001ffff;
                        v41->f0x14_32 = 0x1ffff;
                        v41->f0x18_8 = v41->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v38 = v41;
                }
                sub_1452a29d0(v41, 1);
                v42 = (int32_t)v28;
                *(uint8_t *)(local_138 + v42 + 56) = 1;
                for (;;) {
                    if (v42 > 1) {
                        v28 = ((int32_t)v28 < 3 ? 2 : v28) + 1;
                        break;
                    }
                    v43 = v42 + 1;
                    if (*(uint8_t *)(local_138 + v42 + 57) == 0) {
                        v28 = v43;
                        break;
                    }
                    v42 = v43;
                }
            } else {
                *(uint8_t *)(local_138 + v37 + 56) = 1;
                a1->f0x6964_32 = v37 + 1;
                v44 = (uint64_t)a1 + ((uint64_t)v37 << 3) + 0x6968;
                *(uint64_u *)v44 = 0;
                v45 = *(ptr_u *)&g_14a02df88;
                v46 = v45->f0x20_64;
                for (;;) {
                    if ((uint32_t)v46 != 0x1fffe) goto continue_1454f18dd;
                    __trap("bp");
                continue_1454f18dd:
                    v47 = (uint64_t)(uint32_t)v46 << 2;
                    v48 = v45->f0x20_64;
                    v49 = v46 == v48;
                    v45->f0x20_64 = v49 ? (*(uint32_u *)(v45->f0x28_64 + v47) & 0x1ffff) | (v46 & 0xffffffff00000000) : v48;
                    if (v46 != v48) {
                        v46 = v49 ? v46 : v48;
                    } else {
                        break;
                    }
                }
                v45->f0x10_32 = v45->f0x10_32 + 1;
                v50 = v45->f0x28_64 + v47;
                *(uint32_u *)v50 = *(uint32_u *)v50 | v45->f0x30_32;
                v51 = (void *)v45->f0x0_64;
                if (v51 == NULL) {
                    __trap("bp");
                }
                v52 = v51 + v45->f0x8_32 * (uint32_t)v46;
                if (v45->f0x18_64 != 0) {
                    sub_14004c030(v45, v52);
                }
                *(uint64_u *)v52 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                    *(uint32_u *)(v52 + 8) = 0;
                }
                *(uint64_u *)(v52 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(v52 + 20) = 0x1ffff;
                v53 = v52 + 24;
                *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfc;
                *(ptr_u *)v44 = v52;
                sub_14062ea80(v52, 4);
                v54 = *(ptr_u *)v44;
                v55 = *(ptr_u *)*(uint64_u *)&local_138[40];
                if (v54 == NULL) {
                    *(ptr_u *)&local_138[40] = v2;
                    v54 = (struct s_1454f1590_37 *)sub_141551060();
                    if (v54 != NULL) {
                        v54->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v54->f0x8_32 = 0;
                        }
                        v54->f0xc_64 = 0x1ffff0001ffff;
                        v54->f0x14_32 = 0x1ffff;
                        v54->f0x18_8 = v54->f0x18_8 & 0xfc;
                    }
                    v2 = *(ptr_u *)&local_138[40];
                    *(ptr_u *)v44 = v54;
                }
                sub_1408b0940(v54, v55, v2, 6);
                v56 = *(ptr_u *)v44;
                if (v56 == NULL) {
                    v56 = (struct s_1454f1590_38 *)sub_141551060();
                    if (v56 != NULL) {
                        v56->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v56->f0x8_32 = 0;
                        }
                        v56->f0xc_64 = 0x1ffff0001ffff;
                        v56->f0x14_32 = 0x1ffff;
                        v56->f0x18_8 = v56->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v44 = v56;
                }
                sub_1452a29d0(v56, 1);
            }
        continue_b32:
            v36 = v36 + 1;
        } while (v36 < *(uint32_u *)&local_d8[4]);
        v29 = a1->f0x6964_32;
    }
    v57 = v29 - 1;
    if (v57 < 0) {
        return v2 != NULL;
    }
    v58 = (uint64_t)(uint32_t)v57 + 1;
    v59 = (void *)a1 + ((uint64_t)(uint32_t)v57 << 3) + 0x6968;
    for (;;) {
        if (*(uint8_t *)(local_138 + v58 + 55) != 0) goto continue_b37;
        v60 = a1->f0x6964_32;
        if ((uint32_t)v58 != v60) {
            sub_1452a3c20(v59, *(uint64_u *)((void *)a1 + ((uint64_t)(v60 - 1) << 3) + 0x6968));
            v61 = a1->f0x6964_32;
        } else {
            v61 = v58;
        }
        v62 = v61 - 1;
        a1->f0x6964_32 = v62;
        sub_1452a2430((void *)a1 + 0x6968 + ((uint64_t)v62 << 3));
    continue_b37:
        if ((int64_t)v58 > 1) {
            v58 = v58 - 1;
            v59 = v59 - 8;
        } else {
            break;
        }
    }
    return v2 != NULL;
}
