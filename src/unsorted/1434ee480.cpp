#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434ee480.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14013d760.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140280e60.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14040c660.h"
#include "unsorted/140423560.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140844220.h"
#include "unsorted/140876e30.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140e5b240.h"
#include "unsorted/140f20360.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141b60820.h"
#include "unsorted/1434ee270.h"
#include "unsorted/1443be990.h"
#include "unsorted/1446333c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da260.h"
#include "unsorted/14546c910.h"
#include "unsorted/1457df140.h"

int32_t class_146414aa0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1434ee580(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1434eed20(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434ee610(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434ef470(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434eee90(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146414aa0::vf28()
{
    struct s_1434ee530_33 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1434ee530_33 *)sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = ~*(uint32_u *)(v1->f0x1b80_64 + 24) & 1;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1434ee580(struct class_146414aa0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1434ee580_32 *v3;
    void *v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x198_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 1;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v2 = 1;
        } else {
            v2 = (uint32_t)(uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) + 1;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_1434ee610(struct class_146414aa0 *a1)
{
    struct s_1434ee610_32 *v1;
    uint128_t v2, v4;
    void *v3, *v13, *v14, *v37, *v57, *v63, *v65;
    uint64_t v5, v25, v32, v33, v34, v36, v52, v53, v54, v56, v64;
    float v6, v28, v29, v30;
    uint32_t v7, v8, v11, v12, v15, v26, v27, v38, v41, v42, v46, v49, v50, v59;
    struct class_14653b5d0 *v9;
    struct s_1434ee610_33 *v10;
    struct s_1434ee610_34 *v16;
    struct s_1434ee610_35 *v17;
    struct s_1434ee610_37 *v18;
    struct s_1434ee610_36 *v19;
    struct s_1434ee610_38 *v20;
    struct s_1434ee610_40 *v21;
    struct s_1434ee610_39 *v22;
    struct s_1434ee610_43 *v23;
    struct s_1434ee610_45 *v24;
    struct s_1434ee610_49 *v31;
    bool v35, v55;
    struct s_145224ba0_1 *v39, *v43, *v44, *v45;
    struct s_1434ee610_50 *v40;
    struct s_145224ba0_1 *v47;
    struct s_1434ee610_47 *v48;
    struct s_1434ee610_48 *v51;
    struct s_1434ee610_51 *v58;
    struct s_1434ee610_52 *v60;
    struct s_1405bc590_0 *v61;
    uint16_t v62;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;
    uint8_t local_918[16];
    uint8_t local_908[16];
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_838[928];
    uint64_t local_488;
    uint8_t local_480[33];
    uint8_t local_3a8[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1434ee610_32 *)a1->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1434ef9b0)(a1,   &v2);
    v3 = ((char *)((void *)a1)) + 320;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        sub_144ecf9b0();
        return;
    }
    *(uint32_u *)local_918 = 0x40000000;
    *(uint64_u *)&local_918[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_918)), 2.0f);
    *(uint32_u *)&local_918[4] = 0x3f000000;
    v5 = a1->f0x120_64;
    if (v5 != 0) {
        *(ptr_u *)&local_838[16] = a1;
        *(uint128_t *)local_838 = *(uint128_t *)v3;
        ((fn_t)v5)(local_3a8, local_838);
        *(uint128_u *)local_918 = *(uint128_u *)local_3a8;
    }
    v6 = f32_min_x86(f32_fma(as_f32((uint32_t)v2), *(float_u *)&g_14a950884, -as_f32((uint32_t)v2)) * -0.95f, 0.5f);
    local_8d8 = *(uint128_t *)v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(local_918)), &local_8d8);
    *(float_u *)&local_838[756] = v6;
    *(uint8_t *)&local_480[24] = *(uint8_t *)&local_480[24] | 0x10;
    *(uint8_t *)&local_480[32] = *(uint8_t *)&local_480[32] | 2;
    *(uint8_t *)&local_838[764] = (a1->f0x1c8_8 & 4) == 0;
    v7 = a1->f0x198_32;
    if (v7 == 0x1ffff) {
        *(ptr_u *)&local_838[920] = (void *)sub_1411f3040;
        v8 = v1->f0x9c_32;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            *(ptr_u *)&local_838[920] = (void *)sub_1411f3040;
            v8 = v1->f0x9c_32;
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            *(ptr_u *)&local_838[920] = (void *)sub_1411f3040;
            v8 = v1->f0x9c_32;
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                *(ptr_u *)&local_838[920] = (void *)sub_1411f3040;
                v8 = v1->f0x9c_32;
                v9 = NULL;
            } else {
                v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                local_8e8 = *(uint128_t *)(((char *)(v14)) + 112);
                sub_144dc3790(&local_8e8, local_8c8);
                v15 = v1->f0x9c_32;
                v16 = (struct s_1434ee610_34 *)sub_1450e1520(v15);
                if (v16 == NULL) {
                    v8 = v15;
                    v9 = NULL;
                } else {
                    v17 = (struct s_1434ee610_35 *)v16->f0x88_64;
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v19 = (struct s_1434ee610_36 *)v17->f0x20_64;
                        if (v19 == NULL) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_1434ee610_37 *)v19->f0x28_64;
                        }
                    }
                    v20 = (struct s_1434ee610_38 *)v16->f0x90_64;
                    if (v20 == NULL) {
                        v21 = NULL;
                    } else {
                        v22 = (struct s_1434ee610_39 *)v20->f0x20_64;
                        if (v22 == NULL) {
                            v21 = NULL;
                        } else {
                            v21 = (struct s_1434ee610_40 *)v22->f0x28_64;
                        }
                    }
                    if (v18 != NULL && (*(uint8_t *)(v18->f0x10_64 + 840) & 0x10) != 0) {
                        if (v18->f0x118_16 == 0) goto L_1434ee8a4;
                        v23 = ((struct s_1434ee610_43 *)(*(ptr_u *)v18->f0x110_64));
                        if (v23 == NULL || (*(uint32_u *)(v23->f0x10_64 + 28) & 0xfffffffe) != 2) goto L_1434ee8a4;
                    }
                    if (v21 == NULL) {
                        v8 = v15;
                        v9 = NULL;
                        goto L_b61;
                    }
                    if ((*(uint8_t *)(v21->f0x10_64 + 840) & 0x10) == 0) {
                        v8 = v15;
                        v9 = NULL;
                        goto L_b61;
                    }
                    if (v21->f0x118_16 != 0) {
                        v24 = ((struct s_1434ee610_45 *)(*(ptr_u *)v21->f0x110_64));
                        if (v24 != NULL && (*(uint32_u *)(v24->f0x10_64 + 28) & 0xfffffffe) == 2) {
                            v8 = v15;
                            v9 = NULL;
                            goto L_b61;
                        }
                    }
                L_1434ee8a4:
                    *(uint128_u *)local_908 = *(uint128_u *)local_918;
                    sub_14013d820(((struct class_1464029b0 *)(local_3a8)), ((struct s_1400016d0_33 *)(v14)), v1);
                    sub_1405c2db0(v1, ((struct s_140341340_1 *)(local_908)), ((struct class_1464029b0 *)(local_3a8)), 1);
                    if (a1->f0x120_64 == 0) {
                        v25 = *(uint64_u *)local_908;
                        v26 = *(uint32_u *)&local_908[12];
                        v27 = *(uint32_u *)&local_908[8];
                        v28 = *(float_u *)&local_838[96];
                        *(uint64_u *)local_918 = v25;
                        *(uint32_u *)&local_918[12] = v26;
                        *(uint32_u *)&local_918[8] = v27;
                        if (!f32_lessgreater(as_f32((uint32_t)v25), v28) && !f32_unordered(as_f32((uint32_t)v25), v28) && v26 == *(uint32_u *)&local_838[108] && v27 == *(uint32_u *)&local_838[104]) {
                            v29 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 1, 1, 3, 3));
                            v30 = *(float_u *)&local_838[100];
                            if (v29 == v30) goto L_b36;
                        }
                        *(uint64_u *)&local_838[96] = v25;
                        *(uint32_u *)&local_838[108] = v26;
                        *(uint32_u *)&local_838[104] = v27;
                    }
                L_b36:
                    if (sub_144e58980(v1->f0x9c_32) == 0) {
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v32 = v31->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v32 == 0x1fffe) {
                                __trap("bp");
                            }
                            v33 = (uint64_t)(uint32_t)v32 << 2;
                            v34 = v31->f0x20_64;
                            v35 = v32 == v34;
                            v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000) : v34;
                            if (v32 != v34) {
                                v32 = v35 ? v32 : v34;
                            } else {
                                break;
                            }
                        }
                        v31->f0x10_32 = v31->f0x10_32 + 1;
                        v36 = v31->f0x28_64 + v33;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | v31->f0x30_32;
                        v37 = (void *)v31->f0x0_64;
                        if (v37 == NULL) {
                            __trap("bp");
                        }
                        v9 = ((struct class_14653b5d0 *)(((char *)(v37)) + v31->f0x8_32 * (uint32_t)v32));
                        if (v31->f0x18_64 != 0) {
                            sub_14004c030(v31, v9);
                        }
                        local_8f8 = *(uint128_t *)local_8c8;
                        v38 = a1->f0x198_32;
                        if (v38 == 0x1ffff) {
                            v39 = NULL;
                            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_2(7, v39, &local_8f8);
                        } else {
                            v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v41 = v38 & 0x1ffff;
                            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                            if ((~v42 & v40->f0x30_32) != 0) {
                                v43 = NULL;
                                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_2(7, v43, &local_8f8);
                            } else {
                                if ((v42 & 0x7fe0000) == (v38 & 0xfffe0000)) {
                                    v44 = (struct s_145224ba0_1 *)(v41 * v40->f0x8_32 + v40->f0x0_64);
                                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_2(7, v44, &local_8f8);
                                    v8 = v1->f0x9c_32;
                                    goto L_b61;
                                }
                                v45 = NULL;
                                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_2(7, v45, &local_8f8);
                            }
                        }
                        v8 = v1->f0x9c_32;
                    } else {
                        v46 = a1->f0x198_32;
                        if (v46 == 0x1ffff) {
                            v47 = NULL;
                        } else {
                            v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v49 = v46 & 0x1ffff;
                            v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                            if ((~v50 & v48->f0x30_32) != 0) {
                                v47 = NULL;
                            } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000)) {
                                v47 = NULL;
                            } else {
                                v47 = (struct s_145224ba0_1 *)(v49 * v48->f0x8_32 + v48->f0x0_64);
                            }
                        }
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_3a8)), v47);
                        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v52 = v51->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v52 == 0x1fffe) {
                                __trap("bp");
                            }
                            v53 = (uint64_t)(uint32_t)v52 << 2;
                            v54 = v51->f0x20_64;
                            v55 = v52 == v54;
                            v51->f0x20_64 = v55 ? (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000) : v54;
                            if (v52 != v54) {
                                v52 = v55 ? v52 : v54;
                            } else {
                                break;
                            }
                        }
                        v51->f0x10_32 = v51->f0x10_32 + 1;
                        v56 = v51->f0x28_64 + v53;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | v51->f0x30_32;
                        v57 = (void *)v51->f0x0_64;
                        if (v57 == NULL) {
                            __trap("bp");
                        }
                        v9 = ((struct class_14653b5d0 *)(((char *)(v57)) + v51->f0x8_32 * (uint32_t)v52));
                        if (v51->f0x18_64 != 0) {
                            sub_14004c030(v51, v9);
                        }
                        ((struct class_14653b5d0 *)(v9))->ctor(((struct s_1401013c0_1 *)(local_3a8)), 0, 0.34906584f, 0);
                        v8 = v1->f0x9c_32;
                    }
                }
            L_b61:
                v58 = (struct s_1434ee610_51 *)sub_144ef6280(v8);
                v59 = v58->f0x1c_32;
                if ((v59 >> 25) & 1 || ((v59 & 0x1000000) | (v58->f0xa8_32 & 0x3000000)) != 0) {
                    *(ptr_u *)&local_838[920] = (void *)sub_1446333c0;
                }
            }
        }
    }
    v60 = (struct s_1434ee610_52 *)sub_14526f780(v8);
    if (v60 != NULL) {
        v61 = (struct s_1405bc590_0 *)v60->f0x1b80_64;
        if (v61 != NULL) {
            if ((uint8_t)sub_1405bc590(v61, local_3a8, local_8c8) != 0) {
                *(float_u *)&local_838[892] = f32_max_x86(*(float_u *)&local_8c8[8] - *(float_u *)&local_3a8[8], 15.0f);
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 464)), ((struct class_1461bf888 *)(local_8c8)));
    if (v9 != NULL) {
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
    }
    class_14641c458__dtor((struct class_14641c458 *)local_3a8);
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v62 = *(uint16_u *)&local_480[18];
    if (v62 != 0) {
        v63 = *(ptr_u *)&local_480[8];
        v64 = 0;
        do {
            v65 = ((char *)(v63)) + v64;
            v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)v65));
            if (v66 != NULL) {
                sub_1450cb0e0(v66, v65);
            }
            v64 = v64 + 8;
            *(uint64_u *)v65 = 0;
        } while ((uint32_t)v62 << 3 != v64);
        if (v63 != NULL) {
            sub_144d9c130(((uint64_t)(v63)));
        }
    }
    v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v67 != NULL) {
        sub_1450cb0e0(v67, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v68 = (struct s_1450cb0e0_0 *)local_488;
    if (v68 != NULL) {
        sub_1450cb0e0(v68, &local_488);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1434eed20(struct class_146414aa0 *a1)
{
    uint64_t v1, v12;
    uint32_t v2, v5, v7, v9, v10;
    struct s_1403e5eb0_0 *v3;
    void *v4, *v11;
    struct s_140847540_0 *v6;
    struct s_1434eed20_33 *v8;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2);
    v4 = ((char *)((void *)a1)) + 464;
    if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) == 0) {
        if (v1 != 0 && (*(uint8_t *)(v1 + 5580) & 1) != 0) {
            if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v4))) != 0) {
                sub_141b60820(((struct s_14081c390_0 *)(v1 + 7024)), 3);
                v5 = 1;
                sub_144ecf9b0();
                return v5;
            }
        }
        sub_1434ef5b0(a1);
        sub_1434ef830(a1);
    } else {
        v6 = (struct s_140847540_0 *)sub_144fa1860(v2);
        if (a1->f0x1b0_8 != 0) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        v7 = a1->f0x198_32;
        if (v7 == 0x1ffff) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156)) != 0 || (a1->f0x1c8_8 & 1) != 0) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        v12 = sub_140847540(v6);
        if (v1 == 0 || (uint8_t)v12 == 0 || (*(uint8_t *)(v1 + 5585) & 0x20) == 0) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    }
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

void sub_1434eee90(struct class_146414aa0 *a1)
{
    struct s_1434eee90_32 *v1;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v5, v19, v21, v22, v23, v25, v43, v44, v45, v47, v64, v65, v66, v68;
    struct s_1434eee90_33 *v4;
    uint32_t v6, v9, v10, v11, v14, v15, v16, v18, v31, v32, v33, v34, v35, v38, v41, v49, v52, v53, v54,
        v58, v61, v62;
    struct s_145224ba0_1 *v7;
    struct s_1434eee90_34 *v8;
    struct s_145224ba0_1 *v12;
    struct s_1434eee90_35 *v13;
    struct s_1434eee90_36 *v17;
    struct s_1434eee90_37 *v20;
    bool v24, v46, v67;
    void *v26, *v27, *v29, *v48, *v69;
    float v28, v30, v36, v37;
    struct class_14653b5d0 *v39;
    struct s_1434eee90_40 *v40;
    struct s_1434eee90_41 *v42;
    struct s_145224ba0_1 *v50, *v55, *v56, *v57;
    struct s_1434eee90_42 *v51;
    struct s_145224ba0_1 *v59;
    struct s_1434eee90_38 *v60;
    struct s_1434eee90_39 *v63;
    uint8_t local_140[16];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[112];
    uint8_t local_88[72];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x1b0_8 == 0) {
        a1->f0x1b0_8 = 1;
    }
    v1 = (struct s_1434eee90_32 *)a1->f0x10_64;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 16;
    } else {
        v4 = (struct s_1434eee90_33 *)sub_144f02e30(v2, 0);
        if (v4 == NULL) {
            v3 = 16;
        } else {
            v5 = ((uint64_t)(sub_144f3a220(v4->f0xe80_32)));
            if (v5 == 0) {
                v3 = 16;
            } else {
                v3 = v5 == (uint64_t)v1 ? (uint32_t)16 : 281;
            }
        }
    }
    *(uint32_u *)local_140 = 0x40000000;
    *(uint64_u *)&local_140[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_140)), 2.0f);
    *(uint32_u *)&local_140[4] = 0x3f000000;
    v6 = a1->f0x198_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_145224ba0_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    sub_14013d820(((struct class_1464029b0 *)(local_f8)), v7, v1);
    sub_1405c2db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140341340_1 *)(local_140)), ((struct class_1464029b0 *)(local_f8)), 1);
    v11 = a1->f0x198_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_145224ba0_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v12);
    v16 = *(uint32_u *)(a1->f0x10_64 + 156);
    v17 = (struct s_1434eee90_36 *)sub_14526f780(v16);
    if (v17 == NULL) {
        v18 = v16;
    } else {
        v3 = (uint8_t)sub_140876e30(v17->f0x8_64, ((struct s_1402b7250_1 *)(v17->f0x1b80_64))) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 8192);
        v18 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v19 = sub_144e58980(v18);
    if (v19 != 0 || (a1->f0x1c8_8 & 1) != 0) {
        v3 = (uint32_t)v3 | 1;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v27 = ((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v27);
            }
            local_12c = 0;
            local_130 = 0;
            sub_1410975e0(((struct class_1464029b0 *)(local_f8)), ((struct s_1404e9720_34 *)(local_88)));
            ((struct class_146412c90 *)((struct class_146412c90 *)v27))->ctor(((struct s_140792d60_1 *)(local_f8)), (uint32_t)v3, &local_130, ((uint64_t)(&local_12c)));
            v28 = *(float_u *)local_140;
            v29 = ((char *)(v27)) + 1688;
            v30 = *(float_u *)v29;
            if (f32_lessgreater(v28, v30)) {
                v31 = *(uint32_u *)&local_140[4];
                v32 = *(uint32_u *)&local_140[12];
                v33 = *(uint32_u *)&local_140[8];
            } else if (f32_unordered(v28, v30)) {
                v31 = *(uint32_u *)&local_140[4];
                v32 = *(uint32_u *)&local_140[12];
                v33 = *(uint32_u *)&local_140[8];
            } else {
                v34 = *(uint32_u *)&local_140[12];
                if (v34 != *(uint32_u *)(((char *)(v27)) + 1700)) {
                    v31 = *(uint32_u *)&local_140[4];
                    v32 = *(uint32_u *)&local_140[12];
                    v33 = *(uint32_u *)&local_140[8];
                } else {
                    v35 = *(uint32_u *)&local_140[8];
                    if (v35 != *(uint32_u *)(((char *)(v27)) + 1696)) {
                        v31 = *(uint32_u *)&local_140[4];
                        v32 = *(uint32_u *)&local_140[12];
                        v33 = *(uint32_u *)&local_140[8];
                    } else {
                        v36 = *(float_u *)&local_140[4];
                        v37 = *(float_u *)(((char *)(v27)) + 1692);
                        if (f32_lessgreater(v36, v37)) {
                            v31 = as_u32(v36);
                            v32 = v34;
                            v33 = v35;
                        } else {
                            if (!f32_unordered(v36, v37)) goto L_b34;
                            v31 = as_u32(v36);
                            v32 = v34;
                            v33 = v35;
                        }
                    }
                }
            }
            *(float_u *)v29 = v28;
            *(uint32_u *)(((char *)(v27)) + 1692) = v31;
            *(uint32_u *)(((char *)(v27)) + 1700) = v32;
            *(uint32_u *)(((char *)(v27)) + 1696) = v33;
        L_b34:
            if (v19 == 0) {
                v38 = a1->f0x198_32;
                if (v38 == 0x1ffff) {
                    v39 = NULL;
                } else {
                    v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v41 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
                    if ((~v41 & v40->f0x30_32) != 0) {
                        v39 = NULL;
                    } else if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                        v39 = NULL;
                    } else if (v40->f0x0_64 == 0) {
                        v39 = NULL;
                    } else {
                        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v43 = v42->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v43 == 0x1fffe) {
                                __trap("bp");
                            }
                            v44 = (uint64_t)(uint32_t)v43 << 2;
                            v45 = v42->f0x20_64;
                            v46 = v43 == v45;
                            v42->f0x20_64 = v46 ? (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000) : v45;
                            if (v43 != v45) {
                                v43 = v46 ? v43 : v45;
                            } else {
                                break;
                            }
                        }
                        v42->f0x10_32 = v42->f0x10_32 + 1;
                        v47 = v42->f0x28_64 + v44;
                        *(uint32_u *)v47 = *(uint32_u *)v47 | v42->f0x30_32;
                        v48 = (void *)v42->f0x0_64;
                        if (v48 == NULL) {
                            __trap("bp");
                        }
                        v39 = ((struct class_14653b5d0 *)(((char *)(v48)) + v42->f0x8_32 * (uint32_t)v43));
                        if (v42->f0x18_64 != 0) {
                            sub_14004c030(v42, v39);
                        }
                        v49 = a1->f0x198_32;
                        if (v49 == 0x1ffff) {
                            local_118 = *(uint128_t *)112;
                            sub_144dc3790(&local_118, local_128);
                            v50 = NULL;
                            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v39))->ctor_2(15, v50, local_128);
                        } else {
                            v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v52 = v49 & 0x1ffff;
                            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                            v54 = ~v53 & v51->f0x30_32;
                            local_108 = *(uint128_t *)(v51->f0x0_64 + v51->f0x8_32 * v52 + 112);
                            sub_144dc3790(&local_108, local_128);
                            if (v54 != 0) {
                                v55 = NULL;
                                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v39))->ctor_2(15, v55, local_128);
                            } else if ((v53 & 0x7fe0000) != (v49 & 0xfffe0000)) {
                                v56 = NULL;
                                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v39))->ctor_2(15, v56, local_128);
                            } else {
                                v57 = (struct s_145224ba0_1 *)(v52 * v51->f0x8_32 + v51->f0x0_64);
                                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v39))->ctor_2(15, v57, local_128);
                            }
                        }
                    }
                }
            } else {
                v58 = a1->f0x198_32;
                if (v58 == 0x1ffff) {
                    v59 = NULL;
                } else {
                    v60 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v61 = v58 & 0x1ffff;
                    v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
                    if ((~v62 & v60->f0x30_32) != 0) {
                        v59 = NULL;
                    } else if ((v62 & 0x7fe0000) != (v58 & 0xfffe0000)) {
                        v59 = NULL;
                    } else {
                        v59 = (struct s_145224ba0_1 *)(v61 * v60->f0x8_32 + v60->f0x0_64);
                    }
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), v59);
                v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v64 = v63->f0x20_64;
                for (;;) {
                    if ((uint32_t)v64 == 0x1fffe) {
                        __trap("bp");
                    }
                    v65 = (uint64_t)(uint32_t)v64 << 2;
                    v66 = v63->f0x20_64;
                    v67 = v64 == v66;
                    v63->f0x20_64 = v67 ? (*(uint32_u *)(v63->f0x28_64 + v65) & 0x1ffff) | (v64 & 0xffffffff00000000) : v66;
                    if (v64 != v66) {
                        v64 = v67 ? v64 : v66;
                    } else {
                        break;
                    }
                }
                v63->f0x10_32 = v63->f0x10_32 + 1;
                v68 = v63->f0x28_64 + v65;
                *(uint32_u *)v68 = *(uint32_u *)v68 | v63->f0x30_32;
                v69 = (void *)v63->f0x0_64;
                if (v69 == NULL) {
                    __trap("bp");
                }
                v39 = ((struct class_14653b5d0 *)(((char *)(v69)) + v63->f0x8_32 * (uint32_t)v64));
                if (v63->f0x18_64 != 0) {
                    sub_14004c030(v63, v39);
                }
                ((struct class_14653b5d0 *)(v39))->ctor(((struct s_1401013c0_1 *)(local_f8)), 0, 0.34906584f, 0);
            }
            sub_140a429e0(((struct class_146412c90 *)(v27)), ((struct s_1401774e0_36 *)(v39)));
            if (a1->f0x118_64 != 0) {
                *(ptr_u *)(((char *)(v27)) + 1408) = (void *)sub_1434ef4d0;
            }
            if (a1->f0x120_64 != 0) {
                *(ptr_u *)(((char *)(v27)) + 1416) = (void *)sub_1434ef530;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v27)), 0);
            sub_144ecf9b0();
            return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_1434ef470(struct class_146414aa0 *a1)
{
    struct s_1434ef470_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1434ef470_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_140876e30(v1->f0x8_64, ((struct s_1402b7250_1 *)(v1->f0x1b80_64))) == 0) {
            v2 = 1;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    v2 = 3;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

uint64_t sub_1434ef4d0(uint64_t a1, struct s_1434ef4d0_1 *a2)
{
    struct s_1434ef4d0_32 *v1;
    struct s_1434ef4d0_33 *v2;
    uint64_t v3, v5;
    uint128_t v4;
    uint8_t local_28[24];

    v1 = (struct s_1434ef4d0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1434ef4d0_33 *)v1->f0x18_64;
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 417) {
        v3 = v2->f0x118_64;
        if (v3 != 0) {
            *(ptr_u *)&local_28[16] = v2;
            v4 = *(uint128_t *)a2;
            *(uint128_t *)local_28 = v4;
            v5 = ((fn_t)v3)(v4, local_28, v2);
            return v5;
        }
    }
    return 0;
}

struct s_1434ef530_0 *sub_1434ef530(struct s_1434ef530_0 *a1, struct s_1434ef530_1 *a2)
{
    struct s_1434ef530_32 *v1;
    struct s_1434ef530_33 *v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t local_28[24];

    v1 = (struct s_1434ef530_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1434ef530_33 *)v1->f0x18_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 417) {
            v3 = v2->f0x120_64;
            if (v3 != 0) {
                *(ptr_u *)&local_28[16] = v2;
                v4 = *(uint128_t *)a2;
                *(uint128_t *)local_28 = v4;
                ((fn_t)v3)(v4, local_28, local_28);
                return a1;
            }
        }
    }
    a1->f0x8_64 = 0x300000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return a1;
}

uint64_t sub_1434ef5b0(struct class_146414aa0 *a1)
{
    void *v1, *v9, *v15;
    uint128_t v2, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29;
    uint32_t v3, v7, v8, v10, v30;
    struct s_1434ef5b0_32 *v4;
    uint64_t v5, v12, v13, v28;
    struct s_1434ef5b0_33 *v6;
    struct s_1434ef5b0_34 *v11;
    struct s_1434ef5b0_35 *v26;
    struct s_1405bd320_0 *v27;
    uint8_t v31;
    struct s_1405bd470_0 *v32;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 320;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x180_32;
    v4 = (struct s_1434ef5b0_32 *)a1->f0x10_64;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v3 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = v4->f0x9c_32;
                    v11 = (struct s_1434ef5b0_34 *)sub_144e63d10(v10);
                    if ((v11->f0xb79_8 & 8) != 0) {
                        v12 = ((uint64_t)(sub_1450021b0(v11->f0x688_64)));
                    } else {
                        v12 = 0;
                    }
                    if (v12 != v6->f0x8_32 * (uint32_t)v5 + (uint64_t)v9) {
                        if ((uint8_t)sub_1443be990(v10, ((struct s_1400016d0_33 *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v5))) == 0) goto L_b13;
                    }
                    v13 = (uint32_t)v5 * v6->f0x8_32;
                    if ((a1->f0x1c8_8 & 2) != 0) {
                        v14 = a1->f0x160_32;
                        v15 = ((char *)(v9)) + v13;
                        v16 = *(uint128_t *)(((char *)(v15)) + 112);
                        v17 = a1->f0x164_32;
                        v18 = a1->f0x168_32;
                        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 64), v16)));
                        v21 = v_shuffle32x4(v20, v16, 0, 1, 2, 7);
                        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v21));
                        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                        v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16), 0, 1, 2, 7);
                        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v2 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                    } else {
                        local_88 = *(uint128_t *)(((char *)(v9)) + v13 + 112);
                        sub_144dc3790(&local_88, &local_68);
                        v2 = v_fadd32x4(*(uint128_t *)&a1->f0x160_32, local_68);
                    }
                }
            }
        }
    }
L_b13:
    v26 = (struct s_1434ef5b0_35 *)sub_14526f780(v4->f0x9c_32);
    if (v26 != NULL) {
        v27 = (struct s_1405bd320_0 *)v26->f0x1b80_64;
        if (v27 != NULL) {
            local_58 = v2;
            v28 = sub_1405bd320(v27, &local_58);
            if ((uint8_t)v28 != 0) {
                return v28;
            }
        }
    }
    sub_1434ef9b0(a1);
    v29 = *(uint128_t *)v1;
    v30 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v31 = ~(uint8_t)v30;
    if ((v31 & 7) == 0) {
        return ((uint64_t)v30 & 0xffffffffffffff00) | v31;
    }
    v32 = (struct s_1405bd470_0 *)sub_144dd79f0(v4->f0x9c_32);
    local_78 = *(uint128_t *)v1;
    v28 = sub_1405bd470(v32, &local_78, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 464)));
    return v28;
}

void sub_1434ef830(struct class_146414aa0 *a1)
{
    struct s_1434ef830_33 *v1;
    struct s_1434ef830_34 *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t local_1ec;
    uint8_t local_1e8[24];
    uint8_t local_1c8[20];
    uint8_t local_1a8[224];
    uint8_t local_c8[144];

    if (a1->f0x118_64 == 0) {
        return;
    }
    v1 = (struct s_1434ef830_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1434ef830_34 *)v1->f0x11e8_64;
    if (v2 == NULL || v2->f0x276b_8 == 0) {
        *(uint128_t *)local_1e8 = 0;
        *(ptr_u *)&local_1e8[16] = a1;
        sub_140e5d2f0(v1, local_1e8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 464)));
        if ((uint8_t)((fn_t)a1->f0x118_64)(&local_1ec, local_1e8)   != 0) {
            class_1461bf888__ctor_5((struct class_1461bf888 *)local_c8);
            v3 = local_1ec;
            *(ptr_u *)local_1c8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_1a8)));
            *(ptr_u *)local_1c8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_1a8[176] = 0;
            *(uint32_u *)&local_1a8[180] = 0x3f800000;
            *(uint8_t *)&local_1a8[192] = 0;
            *(uint64_u *)&local_1a8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_1a8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1c8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_1a8)));
            v4 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_1a8[112] = 0;
            *(uint64_u *)&local_1a8[136] = v4;
            *(uint64_u *)&local_1a8[120] = 0;
            *(uint32_u *)&local_1a8[160] = 0xbf800000;
            *(uint32_u *)&local_1a8[152] = 0;
            *(uint8_t *)&local_1a8[176] = 0;
            *(uint8_t *)&local_1a8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1c8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_1c8)), v3);
            sub_1405bd7f0(v1, ((struct s_140003340_34 *)(local_1c8)), ((struct class_1461bf888 *)(local_c8)));
        }
    }
    return;
}

uint64_t sub_1434ef9b0(struct class_146414aa0 *a1)
{
    uint8_t v1, v18, v49, v68, v69, v73;
    struct s_1434ef9b0_33 *v2;
    uint64_t v3, v12, v14, v25, v27, v28, v36, v43, v45, v56;
    struct s_1434ef9b0_40 *v4;
    uint32_t v5, v7, v8, v10, v15, v16, v17, v20, v21, v23, v24, v35, v38, v39, v41, v46, v47, v48, v51,
        v52, v54, v55, v67, v72;
    struct s_1434ef9b0_41 *v6;
    void *v9, *v11, *v40, *v42, *v66, *v71;
    struct s_1434ef9b0_45 *v13;
    struct s_1434ef9b0_42 *v19;
    struct s_1434ef9b0_43 *v22;
    uint128_t v26, v29, v30, v31, v32, v33, v34, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70;
    struct s_1434ef9b0_36 *v37;
    struct s_1434ef9b0_44 *v44;
    struct s_1434ef9b0_37 *v50;
    struct s_1434ef9b0_38 *v53;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x1c8_8;
    if ((v1 & 2) != 0) {
        a1->f0x1c8_8 = v1 & 0xfd;
    }
    local_48 = 0;
    sub_1457df140(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_48, 0);
    sub_1451b9ca0(((char *)((void *)a1)) + 304, &local_48);
    v2 = (struct s_1434ef9b0_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1434ef9b0_33 *)v2->f0x1b80_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint64_u *)(((char *)((void *)v2)) + 8);
    if (v3 == 0) {
        v2 = ((struct s_1434ef9b0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 16)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = ((struct s_1434ef9b0_40 *)(*(ptr_u *)(((char *)((void *)v2)) + 56)));
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v5 = v4->f0x8_32;
        v2 = (struct s_1434ef9b0_33 *)((uint64_t)v5 & 0x1ffff);
        if ((uint64_t)v2 == 0x1ffff) {
            return (uint64_t)v2;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return (uint64_t)v2;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v2 << 2));
        if (((v7 >> 17) & 0x3ff) != v5 >> 22) {
            return (uint64_t)v2;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            return (uint64_t)v2;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return (uint64_t)v2;
        }
        v10 = a1->f0x180_32;
        v11 = ((char *)(v9)) + (uint32_t)(uint64_t)v2 * v6->f0x8_32;
        v12 = (uint64_t)v10 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = v13->f0x30_32;
                v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v14 = (((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
            }
        } else {
            v14 = 0;
        }
        if (v14 == (uint64_t)v11) {
            v17 = v10;
        } else {
            v18 = *(uint8_t *)(((char *)(v11)) + 48);
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v21 = (((uint32_t)v18 & 0x1f) << 17) | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000) | v20;
            a1->f0x180_32 = v21;
            v17 = v21;
            v12 = v20;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        v23 = v22->f0x30_32;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(uint32_t)v12 << 2));
        v25 = (((v17 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? (uint32_t)v12 * v22->f0x8_32 + v22->f0x0_64 : 0;
        if (v4->f0x64_8 != 1) {
            v26 = *(uint128_t *)(v25 + 112);
            v27 = (uint64_t)local_88;
            v28 = (uint64_t)local_68;
            goto L_b36;
        }
        v29 = *(uint128_t *)(v25 + 112);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), *(uint128_u *)(((char *)((void *)a1)) + 320));
        v32 = v_fmul32x4(v31, *(uint128_u *)(v25 + 64));
        v33 = v_fmul32x4(v31, *(uint128_u *)(v25 + 80));
        v34 = v_fmul32x4(v31, *(uint128_u *)(v25 + 96));
    } else {
        v2 = (struct s_1434ef9b0_33 *)sub_1406bcd00(v3);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v35 = *(uint32_u *)v2;
        v36 = (uint64_t)v35 & 0x1ffff;
        if (v36 == 0x1ffff) {
            return (uint64_t)v2;
        }
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
        if (v37 == NULL) {
            return (uint64_t)v2;
        }
        v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
        if (((v38 >> 17) & 0x3ff) != v35 >> 22) {
            return (uint64_t)v2;
        }
        v39 = v37->f0x30_32;
        if ((v38 & v39) != v39) {
            return (uint64_t)v2;
        }
        v40 = (void *)v37->f0x0_64;
        if (v40 == NULL) {
            return (uint64_t)v2;
        }
        v41 = a1->f0x180_32;
        v42 = ((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32;
        v43 = (uint64_t)v41 & 0x1ffff;
        if (v43 != 0x1ffff) {
            v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
            if (v44 == NULL) {
                v45 = 0;
            } else {
                v46 = v44->f0x30_32;
                v47 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                v45 = (((v41 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64 : 0;
            }
        } else {
            v45 = 0;
        }
        if (v45 == (uint64_t)v42) {
            v48 = v41;
        } else {
            v49 = *(uint8_t *)(((char *)(v42)) + 48);
            v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
            v51 = (uint32_t)(((uint64_t)v42 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
            v52 = (((uint32_t)v49 & 0x1f) << 17) | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000) | v51;
            a1->f0x180_32 = v52;
            v43 = v51;
            v48 = v52;
        }
        v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
        v54 = v53->f0x30_32;
        v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)(uint32_t)v43 << 2));
        v56 = (((v48 >> 22) ^ ((v55 >> 17) & 0x3ff)) | ((v55 & v54) ^ v54)) == 0 ? (uint32_t)v43 * v53->f0x8_32 + v53->f0x0_64 : 0;
        if (*(uint8_t *)(((char *)((void *)v2)) + 49) != 1) {
            v26 = *(uint128_t *)(v56 + 112);
            v27 = (uint64_t)local_78;
            v28 = (uint64_t)local_58;
            goto L_b36;
        }
        v57 = *(uint128_t *)(v56 + 112);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v58, v58, 1, 3)), 0x4200000042000000, v_fneg32x4(v57)), *(uint128_u *)(((char *)((void *)a1)) + 320));
        v32 = v_fmul32x4(v59, *(uint128_u *)(v56 + 64));
        v33 = v_fmul32x4(v59, *(uint128_u *)(v56 + 80));
        v34 = v_fmul32x4(v59, *(uint128_u *)(v56 + 96));
    }
    v60 = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
    v66 = ((char *)((void *)a1)) + 352;
    v67 = movemask32x4(v_fcmp_oeq32x4(v65, *(uint128_u *)v66));
    if ((~(uint8_t)v67 & 7) != 0) {
        *(uint128_t *)v66 = v65;
    }
    v68 = a1->f0x1c8_8;
    if ((v68 & 2) != 0) {
        v2 = (struct s_1434ef9b0_33 *)(((uint64_t)v67 & 0xffffffffffffff00) | v68);
    } else {
        v69 = v68 | 2;
        a1->f0x1c8_8 = v69;
        v2 = (struct s_1434ef9b0_33 *)(((uint64_t)v67 & 0xffffffffffffff00) | v69);
    }
    return (uint64_t)v2;
L_b36:
    *(uint128_t *)v27 = v26;
    sub_144dc3790(((void *)(v27)), ((void *)(v28)));
    v70 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 320), *(uint128_u *)v28);
    v71 = ((char *)((void *)a1)) + 352;
    v72 = movemask32x4(v_fcmp_oeq32x4(v70, *(uint128_u *)v71));
    v73 = ~(uint8_t)v72;
    v2 = (struct s_1434ef9b0_33 *)(((uint64_t)v72 & 0xffffffffffffff00) | v73);
    if ((v73 & 7) == 0) {
        return (uint64_t)v2;
    }
    *(uint128_t *)v71 = v70;
    return (uint64_t)v2;
}
