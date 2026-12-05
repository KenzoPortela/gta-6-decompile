#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c14470.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ea540.h"
#include "unsorted/140358c00.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140958e70.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140d01e10.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14113f610.h"
#include "unsorted/1412665e0.h"
#include "unsorted/141266900.h"
#include "unsorted/1412669b0.h"
#include "unsorted/1412669d0.h"
#include "unsorted/141266aa0.h"
#include "unsorted/14131ae90.h"
#include "unsorted/1419ceba0.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142462d30.h"
#include "unsorted/14246bd90.h"
#include "unsorted/14246be00.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/142dc5120.h"
#include "unsorted/142de45d0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/143020a00.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145ad1ce0.h"
#include "unsorted/145bdc390.h"
#include "unsorted/145d27700.h"

void sub_141c14470(struct s_141c14470_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t r13;
    struct s_141c14470_32 *v1;
    uint32_t v2, v20, v29, v30, v32, v33, v35, v42, v44, v45, v47;
    struct s_141c14470_35 *v3, *v48;
    uint64_t v4, v5, v12, v16, v17, v18, v19, v24, v26, v27, v36, v38, v40, v41, v49;
    uint16_t v6, v13;
    void *v7, *v14, *v46;
    struct s_141c14470_33 *v8;
    uint8_t v9, v10, v11, v21, v22, v23, v25, v31, v39;
    struct s_141c14470_34 *v15;
    struct s_141c14470_43 *v28;
    struct s_141c14470_46 *v34;
    struct s_141c14470_44 *v37;
    struct s_141c14470_42 *v43;
    uint8_t local_869;
    uint8_t local_868[4];
    uint8_t local_862;
    uint8_t local_861[29];
    uint8_t local_844[12];
    uint8_t local_838[32];
    uint8_t local_818[16];
    uint8_t local_808[16];
    uint8_t local_7f8[16];
    uint8_t local_7e8[244];
    uint8_t local_688[16];
    uint8_t local_678[376];
    uint8_t local_448[32];
    uint8_t local_428[592];
    uint32_t local_1d8;
    uint8_t local_1c8[368];

    v1 = (struct s_141c14470_32 *)sub_141266900(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = a1->f0x34_32;
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_141c14470_35 *)a1->f0x38_64;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 8);
        do {
            if (((uint32_t)v3->f0xe1_16 & 0x420) != 0) goto continue_b27;
            v5 = ((uint64_t)(sub_144f3a220(v3->f0x100_32)));
            if (v5 != 0) {
                sub_143022ad0(a1, ((void *)(v5)), v3, 1, 0, 0);
            }
        continue_b27:
            v3 = ((struct s_140083b20_1 *)(((char *)((void *)v3)) + 384));
            v4 = v4 - 384;
        } while (v4 != 0);
    } else {
        if (a1->f0xf50_8 == 0) {
            if (v1->f0x160_64 != 0) {
                a1->f0xf50_8 = 1;
            } else {
                v6 = v1->f0x78_16;
                if (v6 != 0) {
                    v7 = (void *)v1->f0x70_64;
                    r13 = 0;
                    for (;;) {
                        if ((uint8_t)sub_142de45d0(((struct s_142de45d0_0 *)(*(uint64_u *)(((char *)(v7)) + r13)))) != 0) {
                            a1->f0xf50_8 = 1;
                            break;
                        }
                        r13 = r13 + 8;
                        if ((uint32_t)v6 << 3 == r13) break;
                    }
                }
            }
        }
        v8 = (struct s_141c14470_33 *)sub_14099e5d0(v1->f0x184_32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x217_8;
        }
        v10 = (uint8_t)sub_1412669b0(v1);
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = (int32_t)v8->f0x204_32 > 0;
        }
        if ((v11 | (uint8_t)a4 | v9) != 0) {
            v12 = 0;
        } else {
            v12 = sub_141c14c70(v1);
        }
        v13 = v1->f0xf8_16;
        if (v13 != 0) {
            v14 = (void *)v1->f0xf0_64;
            *(uint32_u *)&local_861[21] = v12;
            *(ptr_u *)&local_844[4] = ((char *)(v14)) + ((uint64_t)v13 << 3);
            for (;;) {
                v15 = ((struct s_1406e5f20_0 *)(*(ptr_u *)v14));
                v16 = ((uint64_t)(sub_144f3a220(v15->f0x10_32)));
                *(uint64_u *)&local_861[1] = v16;
                if (v16 != 0) {
                    v17 = sub_1406e5f20(v15, 0, 0);
                    if ((v9 | v10 | (uint8_t)a4) == 1 && (uint8_t)v17 != 0) {
                        if (a1->f0xf50_8 == 1) {
                            v18 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(*(uint64_u *)&local_861[1] + 156))));
                            *(uint64_u *)&local_861[9] = v18;
                            if (v18 != 0) {
                                if ((uint8_t)sub_1400ea540(((struct s_1400ea540_0 *)(*(uint64_u *)&local_861[9])), 0) == 0) {
                                    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_7f8))->ctor();
                                    sub_145d27700(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), ((struct class_1463b7340 *)(local_7f8)));
                                    v19 = sub_143022d00(a1->f0x20_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xf50_8, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), ((struct class_1463b72e0 *)(local_7f8)));
                                    v20 = a1->f0x20_32;
                                    v21 = a1->f0xf50_8;
                                    v22 = a5;
                                    *(uint8_t *)local_868 = v19;
                                    sub_143023070(v20, v21, ((struct class_1463b72e0 *)(local_7f8)), v22);
                                    v23 = *(uint8_t *)&local_7e8[208] & 0x40;
                                    local_869 = 1;
                                    if (v23 == 0) {
                                        local_869 = *(uint8_t *)&local_7e8[160] | *(uint8_t *)&local_7e8[94];
                                    }
                                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_861[1] + 156)) == 0) {
                                        *(uint32_u *)local_868 = 0;
                                    } else {
                                        v24 = sub_1410a9b90(((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])));
                                        v25 = *(uint8_t *)local_868;
                                        *(uint32_u *)&local_861[17] = v24;
                                        if (v25 != 0) {
                                            if (*(uint8_t *)(*(uint64_u *)&local_861[9] + 0x5f0e) == 0) {
                                                *(uint32_u *)local_868 = *(uint32_u *)&local_7e8[176];
                                                ((struct class_1463b7370 *)((struct class_1463b7370 *)local_7f8))->vf4(local_808);
                                                sub_14246bd90(((struct class_1466e56c0 *)(local_678)), *(uint32_u *)&local_861[17], ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), local_808, *(uint32_u *)local_868);
                                                v26 = *(uint64_u *)&g_146df5b88;
                                                v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v27;
                                                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                v29 = v28->f0x8_32;
                                                *(uint32_u *)local_868 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v27 & 0x7fff) * 0.045776367f) + 1000;
                                                v30 = (uint32_t)((*(uint64_u *)&local_861[1] - v28->f0x0_64) / v29) & 0x1ffff;
                                                *(uint32_u *)&local_861[25] = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                                                *(uint8_t *)local_861 = 0;
                                                local_862 = 0;
                                                ((struct class_1463b7370 *)((struct class_1463b7370 *)local_7f8))->vf4(local_688);
                                                v31 = *(uint8_t *)&local_7e8[160];
                                                v32 = *(uint32_u *)&local_7e8[168];
                                                v33 = *(uint32_u *)local_868;
                                                *(uint32_u *)local_844 = *(uint32_u *)&local_861[25];
                                                sub_142466a20(((struct class_1466e56c0 *)(local_428)), *(uint32_u *)&local_861[17], v32, local_844, ((uint64_t)(local_7e8)), *(uint32_u *)&local_7e8[124], v31, v33, 0, ((uint64_t)(local_861)), ((uint64_t)(&local_862)));
                                                sub_14236c160(((struct s_140003fc0_0 *)(local_448)), ((struct s_14236c160_1 *)(local_428)));
                                                if ((local_869 & 1) != 0) {
                                                    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                    v35 = (uint32_t)((*(uint64_u *)&local_861[1] - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                                                    local_1d8 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                                                    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1c8))->ctor_2(((struct class_1463b7370 *)(local_7f8)));
                                                    *(ptr_u *)local_838 = &local_1d8;
                                                    *(ptr_u *)&local_838[8] = (void *)sub_143023a50;
                                                    *(ptr_u *)&local_838[16] = (void *)sub_143023ae0;
                                                    *(ptr_u *)&local_838[24] = (void *)sub_140004380;
                                                    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_678)), ((struct s_140064f50_2 *)(local_838)));
                                                }
                                                v36 = sub_140365c60(((struct s_14019a870_32 *)(local_678)));
                                                *(uint32_u *)local_868 = v36;
                                                if ((uint8_t)v36 != 0) {
                                                    v37 = ((struct s_141c14470_38 *)(*(ptr_u *)&local_861[9]));
                                                    v37->f0x5f0e_8 = 1;
                                                    v38 = ((uint64_t)(sub_140081740(v37, *(uint32_u *)&local_7e8[168])));
                                                    v39 = *(uint8_t *)local_861;
                                                    *(uint64_u *)&local_861[9] = v38;
                                                    if (v39 == 1) {
                                                        sub_142dc5120(((struct s_142dc5120_0 *)(*(uint64_u *)&local_861[9])), ((struct s_142dc5120_1 *)(local_7e8)));
                                                    }
                                                    if (local_862 == 1) {
                                                        v40 = *(uint64_u *)&local_861[9] + 404;
                                                        *(uint8_t *)v40 = *(uint8_t *)v40 | 1;
                                                    }
                                                }
                                                class_1466e56b8__dtor((struct class_1466e56b8 *)local_428);
                                                class_1466e56b8__dtor((struct class_1466e56b8 *)local_678);
                                                goto L_b57;
                                            }
                                        }
                                        if ((uint32_t)sub_1412669d0(v1) != 3) {
                                            *(uint32_u *)local_868 = 0;
                                        } else if (*(uint8_t *)(*(uint64_u *)&local_861[9] + 0x5f0f) != 0) {
                                            *(uint32_u *)local_868 = 0;
                                        } else {
                                            ((struct class_1463b7370 *)((struct class_1463b7370 *)local_7f8))->vf4(local_818);
                                            sub_14246be00(((struct class_1466e56c0 *)(local_678)), *(uint32_u *)&local_861[17], ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), local_818);
                                            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_678))) != 0) {
                                                *(uint8_t *)(*(uint64_u *)&local_861[9] + 0x5f0f) = 1;
                                            }
                                            class_1466e56b8__dtor((struct class_1466e56b8 *)local_678);
                                            *(uint32_u *)local_868 = 0;
                                        }
                                    }
                                L_b57:
                                    sub_141c89ea0(local_678, *(uint32_u *)&local_7e8[168], *(uint32_u *)&local_7e8[240]);
                                    if (*(uint8_t *)local_868 == 0) {
                                        if (((local_869 ^ 1) & 1) == 0) {
                                            v41 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(*(uint64_u *)&local_861[1] + 156))));
                                            if (v41 != 0) {
                                                sub_142dc4d00(((struct s_1400ea470_0 *)(v41)), ((struct class_1463b7340 *)(local_7f8)));
                                            }
                                        }
                                    }
                                    if ((*(uint8_t *)&local_7e8[208] & 0x40) != 0 || *(uint8_t *)&local_7e8[94] == 1) {
                                        sub_14113f610(((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])));
                                    }
                                    if ((*(uint8_t *)&local_7e8[160] & 1) != 0) {
                                        v42 = *(uint32_u *)&local_7e8[124];
                                        if (v42 != 0x1ffff) {
                                            v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                            v44 = v42 & 0x1ffff;
                                            v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                                            if ((~v45 & v43->f0x30_32) == 0 && (v45 & 0x7fe0000) == (v42 & 0xfffe0000)) {
                                                v46 = (void *)v43->f0x0_64;
                                                if (v46 != NULL) {
                                                    sub_14113f610(((struct s_1400016d0_33 *)(((char *)(v46)) + v44 * v43->f0x8_32)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((v15->f0x20_8 & 2) == 0) {
                            if ((uint8_t)a2 != 0 && (v15->f0x19_8 & 0x14) == 0) {
                                ((struct class_1463b7370 *)((struct class_1463b7370 *)local_428))->ctor();
                                sub_145d27700(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), ((struct class_1463b7340 *)(local_428)));
                                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_678))->ctor_3(((struct s_140083b20_1 *)(local_428)));
                                *(uint32_u *)&local_678[372] = *(uint32_u *)&local_678[372] + *(uint32_u *)&local_861[21];
                                sub_143022c00(a1, ((struct class_1463b7340 *)(local_678)), 1, a4);
                                sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_861[1])), 12, 0);
                            }
                            v47 = a1->f0x34_32;
                            if (v47 != 0) {
                                v48 = (struct s_141c14470_35 *)a1->f0x38_64;
                                *(uint64_u *)&local_861[9] = ((uint64_t)v47 << 7) + ((uint64_t)v47 << 8);
                                do {
                                    if (((uint32_t)v48->f0xe1_16 & 0x420) == 0) {
                                        sub_143022ad0(a1, ((void *)(*(uint64_u *)&local_861[1])), v48, 1, (uint8_t)a4, *(uint32_u *)&local_861[21]);
                                    }
                                    v49 = *(uint64_u *)&local_861[9];
                                    *(uint64_u *)&local_861[9] = v49 - 384;
                                    v48 = ((struct s_140083b20_1 *)(((char *)((void *)v48)) + 384));
                                } while (v49 != 384);
                            }
                        }
                    }
                }
                v14 = ((char *)(v14)) + 8;
                if ((uint64_t)v14 == *(uint64_u *)&local_844[4]) break;
            }
        }
        if (a3 != 0) {
            sub_140ae4080(v1->f0x294_32, v1->f0x2b8_32, local_678);
            if (*(uint32_u *)local_678 != 0) {
                sub_142e008b0(v1);
            }
        }
    }
    return;
}

uint64_t sub_141c14c70(struct s_141c14c70_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    float v3, v5;
    uint32_t v4;

    v1 = sub_141c14dd0(((struct s_140959d90_33 *)(a1->f0x228_64)), a1->f0x294_32);
    v2 = a1->f0x3bc_8;
    if (v2 == 1) {
        v3 = a1->f0x3b4_f32;
        if (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) || f32_unordered(as_f32((uint32_t)v1), -1.0f)) {
            v1 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x3a8_f32 - a1->f0x3b0_f32) / v3))))), 0, 32);
        } else {
            if (v3 == 0.0f) {
                if (a1->f0x3a4_8 == 0) {
                    v1 = 0xbf800000;
                    v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
                    return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
                }
                if (v3 != 0.0f) {
                    v1 = (uint128_t)as_u32((a1->f0x3a8_f32 - a1->f0x3b0_f32) / v3);
                    v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
                    return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
                }
                v1 = 0xbf800000;
                v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
                return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
            }
            v1 = (uint128_t)as_u32((a1->f0x3a8_f32 - a1->f0x3b0_f32) / v3);
        }
    }
    if (a1->f0x3a4_8 == 0) {
        v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
        return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
    }
    if (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) || f32_unordered(as_f32((uint32_t)v1), -1.0f)) {
        v5 = a1->f0x39c_f32;
        v1 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v5))))), 0, 32);
        v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
        return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
    }
    if (v2 == 0) {
        v1 = 0xbf800000;
        v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
        return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
    }
    v3 = a1->f0x3b4_f32;
    if (v3 != 0.0f) {
        v1 = (uint128_t)as_u32((a1->f0x3a8_f32 - a1->f0x3b0_f32) / v3);
        v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
        return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
    }
    v1 = 0xbf800000;
    v4 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
    return f32_unordered(as_f32((uint32_t)v1), -1.0f) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) ? v4 : 0);
}

float sub_141c14dd0(struct s_141c14dd0_0 *a1, uint32_t a2)
{
    float v1;
    struct s_141c14dd0_32 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x14_f32;
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    v2 = (struct s_141c14dd0_32 *)sub_140698610(a2);
    if (v2 == NULL) {
        return -1.0f;
    }
    return as_f32(v2->f0x14_32);
}
