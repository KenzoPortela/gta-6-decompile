#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241e7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1400fd960.h"
#include "unsorted/14010e720.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14068bec0.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1407ecfb0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140d8aae0.h"
#include "unsorted/140f345e0.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/141134940.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1412b2c00.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14167aa40.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece80.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/14588a9f0.h"

int32_t sub_14241e7d0(struct class_1461dcdf0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0xffffffff;
    }
    return sub_14241f340(((char *)((void *)a1)) + 0xc520, a2);
}

void sub_14241e7f0(struct s_14241e7f0_0 *a1, struct s_14588adf0_0 *a2, struct s_14241e7f0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14241e7f0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18;
    struct s_1451fcd90_0 *v3;
    uint64_t v6, v7, v14, v15, v20, v22;
    struct s_14241e7f0_33 *v19;
    float v21;
    uint128_t v23, v24;
    uint64_t local_530;
    uint8_t local_528[24];
    uint32_t local_50c;
    uint8_t local_508[20];
    uint8_t local_4ec[12];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[24];
    uint8_t local_488[24];
    uint8_t local_468[25];
    uint64_t local_448;
    uint64_t local_440;
    uint8_t local_3e8[890];
    uint8_t local_6e[46];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14241e7f0_32 *)sub_14588ac30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    *(uint64_u *)local_508 = 0;
    *(uint64_u *)&local_508[8] = 0xffffffff00000000;
    *(uint32_u *)&local_508[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_508)), a1->f0xd0_64);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_508));
    if (v3 == NULL) {
        return;
    }
    v4 = a3->f0x20_32;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 != 0) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_530)), v3, *(uint32_u *)&local_508[12], v8);
                    goto L_b12;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_530 = 0xffffffffffffffff;
L_b12:
    sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
        v10 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 != v10) {
            v11 = a3->f0x20_32;
            if (v11 != 0) {
                v12 = v11;
                goto L_b27;
            }
        }
    }
    if (v2 == 0) {
        v12 = 0;
    } else {
        v13 = (uint32_t)sub_1451fcdb0(v3);
        if (v13 != 0) {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v3, v16);
                if (v17 < v2) {
                    v14 = v16 + 1;
                } else {
                    if (v17 <= v2) {
                        sub_145213f90(((struct s_140196350_32 *)(local_3e8)), v3, *(uint32_u *)&local_508[12], v16);
                        goto L_b25;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
        }
        *(uint64_u *)local_3e8 = 0xffffffffffffffff;
    L_b25:
        local_530 = *(uint64_u *)local_3e8;
        sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
            v12 = 0;
        } else {
            v18 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
            v12 = *(uint32_u *)local_3e8 == v18 ? 0 : v2;
        }
    }
L_b27:
    *(uint64_u *)local_528 = 0xffffffffffffffff;
    *(uint64_u *)&local_528[8] = 0;
    *(uint64_u *)&local_528[16] = 0xffffffffffffffff;
    sub_14132acb0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_14132acb0_1 *)(local_508)), v12);
    sub_145213ee0(((struct s_140196350_32 *)(&local_528[16])), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    v19 = (struct s_14241e7f0_33 *)a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)a4;
    *(uint8_t *)&local_3e8[889] = 7;
    if (v19 != NULL && v19->f0x38_64 != 0) {
        v20 = a6;
        local_4b8 = *(uint128_t *)a4;
        sub_1407ecfb0(((struct s_1407ecfb0_0 *)(local_4ec)), v20, &local_4b8);
        v21 = *(float_u *)&local_4ec[8];
        if (v21 != 0.0f) {
            v22 = *(uint64_u *)&local_528[16];
            local_448 = (uint64_t)&g_1465ab550;
            local_440 = 20;
            local_50c = 0;
            sub_14068c2c0(v22, &local_448, &local_50c);
            sub_141134940(((struct s_14093fd50_0 *)(local_4ec)), ((struct s_14093fd50_0 *)(local_3e8)), ((struct s_140001550_33 *)(&local_440)));
        }
    }
    local_4c8 = *(uint128_t *)a4;
    if (sub_14132b100(&local_4c8, v19, 0xffffffffffffffff, 0, 0, 0) == 0) {
        *(uint128_t *)local_468 = 0;
        *(uint64_u *)&local_468[16] = 0xfffcffff;
        *(uint8_t *)&local_468[24] = 112;
        local_4d8 = *(uint128_t *)a4;
        sub_14241ebd0(&local_4d8, ((struct s_1400fd960_32 *)(local_468)));
        v23 = *(uint128_u *)local_528;
        *(uint64_u *)&local_4a8[16] = *(uint64_u *)&local_528[16];
        *(uint128_t *)local_4a8 = v23;
        sub_1443e06a0(&g_14a98d8e0, ((struct s_140001830_35 *)(local_4a8)), 0, local_468, ((uint64_t)(local_3e8)));
    } else {
        v24 = *(uint128_u *)local_528;
        *(uint64_u *)&local_488[16] = *(uint64_u *)&local_528[16];
        *(uint128_t *)local_488 = v24;
        sub_1412b2c00(&g_14a98d8e0, ((struct s_140001830_35 *)(local_488)), 0, ((uint64_t)(local_3e8)), 1, 0);
    }
    sub_144de1380(local_6e);
    return;
}

void sub_14241ebd0(void *a1, struct s_14241ebd0_1 *a2)
{
    uint32_t local_2c;
    uint128_t local_28;

    a2->f0x18_8 = (a2->f0x18_8 & 0xf3) | 8;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a1;
    sub_144dece80(((struct s_1401decb0_0 *)(&local_2c)), &local_28, 1);
    a2->f0x10_32 = local_2c;
    a2->f0x18_8 = a2->f0x18_8 | 0x60;
    a2->f0x14_32 = 0xdd9382de;
    return;
}

struct class_1465ab550 *class_1465ab550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ab550_vtbl *)((void *)&g_1465ab550));
    this->f0x8_64 = 20;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14241ec60(struct s_14241ec60_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v13, v25, v33, v59, v82, v83;
    struct s_1450bb7f0_0 *v3;
    struct s_14241ec60_33 *v4;
    struct s_14241ec60_35 *v7;
    uint16_t v8, v24, v65;
    bool v9;
    struct s_14241ec60_37 *v10;
    uint8_t v11, v63, v64;
    uint32_t v12, v58;
    uint128_t v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v86;
    struct s_14241ec60_40 *v18;
    struct s_14241ec60_42 *v19;
    struct s_14241ec60_44 *v60;
    struct s_14241ec60_45 *v61;
    struct s_14241ec60_46 *v62;
    void *v66;
    v256_t v84;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[64];
    uint8_t local_258[60];
    uint8_t local_218[64];
    uint8_t local_1d8[256];

    if ((uint32_t)a2 != 0) {
        v1 = (uint32_t)(uint16_t)a2 << 4;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
            v3 = NULL;
        } else {
            v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
        }
        v4 = (struct s_14241ec60_33 *)sub_144f8c2c0(v3);
        if (v4 != NULL) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(a2 >> 16)) {
                v6 = 0;
            } else {
                v7 = ((struct s_14241ec60_35 *)(*(ptr_u *)v5));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v6 = *(uint64_u *)(v7->f0x8_64 + 32);
                    if (v6 != 0) {
                        if ((uint16_t)(a2 >> 32) != 0xfffe && *(uint8_t *)(v6 + 16) == 6) {
                            local_2c0 = (uint64_t)a3;
                            v8 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(a2 >> 32));
                            if (v8 == 0xffff) {
                                v6 = 0;
                            } else if (v8 >= *(uint16_u *)(v6 + 154)) {
                                v6 = 0;
                            } else {
                                v6 = *(uint64_u *)(*(uint64_u *)(v6 + 112) + ((uint64_t)v8 << 3));
                            }
                            a3 = (void *)local_2c0;
                        }
                    }
                }
            }
            v9 = a4 == 0;
            if (!v9) {
                v10 = (struct s_14241ec60_37 *)v4->f0x38_64;
                if (v10 != NULL) {
                    v6 = *(uint64_u *)(v10->f0x8_64 + 32);
                }
            }
            if (v6 != 0) {
                v11 = *(uint8_t *)(v6 + 16);
                if (v11 <= 13) {
                    v12 = (uint32_t)v11 & 0x1f;
                    if (lshr32(0x3192, v12) & 1 || lshr32(2081, v12) & 1) goto L_b21;
                }
                if (v9) {
                    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                    if (*(uint16_u *)(v13 + 8) != (uint16_t)(a2 >> 16)) {
                        v14 = 0;
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                    } else {
                        v18 = ((struct s_14241ec60_40 *)(*(ptr_u *)v13));
                        if (v18 == NULL) {
                            v14 = 0;
                            v15 = 0x3f800000;
                            v16 = 0x3f80000000000000;
                            v17 = u128(0x3f800000, 0x0);
                        } else {
                            v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                            if (v19 == NULL || (uint16_t)(a2 >> 32) == 0xfffe) {
                                v20 = 0x3f800000;
                                v21 = u128(0x3f800000, 0x0);
                                v22 = 0x3f80000000000000;
                                v23 = 0;
                            } else if (v19->f0x10_8 != 6) {
                                v20 = 0x3f800000;
                                v21 = u128(0x3f800000, 0x0);
                                v22 = 0x3f80000000000000;
                                v23 = 0;
                            } else {
                                local_2c0 = (uint64_t)v18;
                                v24 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(a2 >> 32));
                                if (v24 == 0xffff) {
                                    v18 = (struct s_14241ec60_40 *)local_2c0;
                                    v20 = 0x3f800000;
                                    v21 = u128(0x3f800000, 0x0);
                                    v22 = 0x3f80000000000000;
                                    v23 = 0;
                                } else {
                                    v18 = (struct s_14241ec60_40 *)local_2c0;
                                    if (v24 >= v19->f0x9a_16) {
                                        v20 = 0x3f800000;
                                        v21 = u128(0x3f800000, 0x0);
                                        v22 = 0x3f80000000000000;
                                        v23 = 0;
                                    } else {
                                        v25 = v19->f0x78_64 + ((uint32_t)v24 << 6);
                                        v20 = *(uint128_t *)v25;
                                        v21 = *(uint128_t *)(v25 + 32);
                                        v22 = *(uint128_t *)(v25 + 16);
                                        v23 = *(uint128_t *)(v25 + 48);
                                    }
                                }
                            }
                            v26 = *(uint128_t *)(((char *)((void *)v18)) + 128);
                            v27 = *(uint128_t *)(((char *)((void *)v18)) + 80);
                            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
                            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
                            v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
                            v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                            v34 = ((uint128_t)v33 << 64) | v33;
                            v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
                            v36 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = rsqrtps(v38);
                            v40 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 96), 4, 5, 6, 3);
                            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                            v42 = rcpps(v41);
                            v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
                            v44 = v_fmul32x4(v43, v20);
                            v45 = v_fmul32x4(v43, v21);
                            v46 = v_fmul32x4(v43, v22);
                            v47 = (uint32_t)v44;
                            v48 = (uint32_t)v46;
                            v49 = (uint32_t)v45;
                            v50 = (uint32_t)v23;
                            v51 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 112), 4, 5, 6, 3);
                            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v40, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v35)));
                            v53 = v_shuffle32x4(v52, v34, 0, 1, 2, 4);
                            v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
                            v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                            v14 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                            v15 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
                            v16 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                            v17 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                        }
                    }
                    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v14);
                    v58 = a2 >> 48;
                    if (v58 != 0xffff) {
                        v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                        if (*(uint16_u *)(v59 + 8) == (uint16_t)(a2 >> 16)) {
                            v60 = ((struct s_14241ec60_44 *)(*(ptr_u *)v59));
                            if (v60 != NULL) {
                                v61 = (struct s_14241ec60_45 *)v60->f0x8_64;
                                v62 = (struct s_14241ec60_46 *)v61->f0x20_64;
                                if (v62 != NULL) {
                                    v63 = v62->f0x10_8;
                                    v64 = v63;
                                    if ((uint16_t)(a2 >> 32) != 0xfffe && v63 == 6) {
                                        v65 = (uint16_t)sub_1403dc2f0(v60, (uint16_t)(uint32_t)(a2 >> 32));
                                        if (v65 == 0xffff || v65 >= v62->f0x9a_16) goto L_b51;
                                        v62 = ((struct s_14167ac30_35 *)(*(ptr_u *)(v62->f0x70_64 + ((uint64_t)v65 << 3))));
                                        if (v62 == NULL) goto L_b51;
                                        v64 = v62->f0x10_8;
                                    }
                                    if ((v64 & 0xfe) == 4 && (int32_t)v62->f0xd4_32 >= 1) {
                                        v66 = (void *)v62->f0x88_64;
                                        if (v66 != NULL) {
                                            sub_14010e720(((struct class_14667b160 *)(v6)), ((struct s_14010e720_1 *)(((char *)(v66)) + (v58 << 4))), ((struct class_14667b090 *)(local_1d8)), local_258);
                                            v67 = *(uint32_u *)&local_258[16];
                                            v68 = *(uint32_u *)&local_258[32];
                                            v69 = *(uint32_u *)&local_258[48];
                                            v70 = *(uint32_u *)local_258;
                                            v71 = *(uint32_u *)&local_258[4];
                                            v72 = *(uint32_u *)&local_258[8];
                                            v73 = *(uint32_u *)&local_258[36];
                                            v74 = *(uint32_u *)&local_258[24];
                                            v75 = *(uint32_u *)&local_258[20];
                                            v76 = *(uint32_u *)&local_258[52];
                                            v77 = *(uint32_u *)&local_258[40];
                                            v78 = *(uint32_u *)&local_258[56];
                                            v6 = (uint64_t)local_1d8;
                                            v57 = v_fmuladd32x4(v17, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v57)));
                                            v79 = v_fmuladd32x4(v17, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v15)));
                                            v80 = v_fmuladd32x4(v17, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v15)));
                                            v17 = v_fmuladd32x4(v17, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v15)));
                                            v15 = v79;
                                            v16 = v80;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b51:
                    v81 = *(uint128_t *)a3;
                    *(uint128_t *)local_298 = v15;
                    *(uint128_t *)&local_298[16] = v16;
                    *(uint128_t *)&local_298[32] = v17;
                    *(uint128_t *)&local_298[48] = v57;
                    local_2c8 = (uint64_t)&local_2b8;
                    local_2b8 = v81;
                    v82 = (uint32_t)(a2 >> 32);
                    v83 = (uint64_t)local_298;
                } else {
                    local_2a8 = *(uint128_t *)a3;
                    v84 = *(v256_u *)(((char *)((void *)v4)) + 80);
                    *(v256_u *)local_218 = *(v256_u *)(((char *)((void *)v4)) + 64);
                    *(v256_u *)&local_218[16] = v84;
                    v85 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    local_2c8 = (uint64_t)&local_2a8;
                    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
                    v82 = 0;
                    v83 = (uint64_t)local_218;
                }
                sub_140d8aae0(a1, ((struct s_140039400_35 *)(v6)), v82, ((void *)(v83)), local_2c8);
                return;
            }
        }
    }
L_b21:
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

int32_t sub_14241f340(void *a1, uint64_t a2)
{
    int32_t v1;
    struct s_14241f340_32 *v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5, v7, v8;

    v1 = *(uint32_u *)(((char *)(a1)) + 1920);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1;
    v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v6 == a2) {
            return (uint32_t)(((uint64_t)v3 - (uint64_t)a1) >> 2) * 0xcccccccd;
        }
        v3 = ((char *)(v3)) + 20;
        v4 = v4 - 20;
    } while (v4 != 0);
    return 0xffffffff;
}
