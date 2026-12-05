#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414c3050.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140049600.h"
#include "unsorted/14006b940.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140132370.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140358c00.h"
#include "unsorted/140376550.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14050b920.h"
#include "unsorted/1406d1370.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409cb220.h"
#include "unsorted/140b43950.h"
#include "unsorted/140b68330.h"
#include "unsorted/140b68a70.h"
#include "unsorted/140cb2880.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/140e6db00.h"
#include "unsorted/141140fe0.h"
#include "unsorted/141141100.h"
#include "unsorted/1411cc800.h"
#include "unsorted/141291400.h"
#include "unsorted/14139b800.h"
#include "unsorted/141401460.h"
#include "unsorted/1414857b0.h"
#include "unsorted/1414d95b0.h"
#include "unsorted/1416b32a0.h"
#include "unsorted/1416b3580.h"
#include "unsorted/141c8ac10.h"
#include "unsorted/1420af570.h"
#include "unsorted/142712b70.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1440ee3b0.h"
#include "unsorted/1440ee3f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb0860.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14501bb00.h"
#include "unsorted/1450422a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1459d6cd0.h"
#include "unsorted/145cc6b50.h"

void sub_1414c3050(struct s_1414c3050_0 *a1)
{
    struct s_1414c3050_32 *v1;
    struct s_1414c3050_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14050bac0(a1->f0x8_64) == 0) {
        sub_1440ee3b0(a1); return;
    }
    v1 = (struct s_1414c3050_32 *)a1->f0x8_64;
    v2 = (struct s_1414c3050_33 *)sub_1414c3120(v1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = (v2->f0x8_8 & 1) == 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v1->f0xa0_32;
        if ((v3 | ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) ^ 1)) == 0) {
            sub_140dd3000(v1->f0x9c_32, 66);
            local_38 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)((void *)a1 + 1792) = local_28;
        }
    }
    sub_1414c3a70(a1);
    sub_1414c3390(a1); return;
}

void *sub_1414c3120(struct s_1414c3220_1 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v12, v13, v14, v15;
    uint64_t v2;
    void *v4, *v10;
    bool v6;
    uint128_t v7, v11;
    uint32_t local_14;

    sub_1414c3220(&local_14, a1);
    v1 = local_14;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1499aabb8;
        v4 = *(ptr_u *)&g_1499aabc0;
        if (v3 == 0) {
            v5 = 0xffffffff;
            v6 = v5 == -1;
            return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4);
        }
        v7 = (uint8_t)v1 & 0x7f;
        v8 = v1 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 4)) == v1) {
                        v5 = v14 | (v9 << 4);
                        v6 = v5 == -1;
                        return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4);
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
        v6 = v5 == -1;
        v2 = v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4;
    }
    return (void *)v2;
}

void sub_1414c3220(void *a1, struct s_1414c3220_1 *a2)
{
    struct s_1414c3220_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21;
    struct s_1414c3220_33 *v3;
    struct s_1414c3220_34 *v4;
    struct s_1414c3220_35 *v6;
    void *v10, *v14;
    uint128_t v11, v15;

    v1 = (struct s_1414c3220_32 *)sub_140376590(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1414c3220_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 116);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xc_32;
        }
    }
    v4 = (struct s_1414c3220_34 *)sub_140b43950(a2, 0, 0, 0);
    if (v4 == NULL) {
        v5 = v2 != 0 ? v2 : 0xe4df46d5;
        *(uint32_u *)a1 = v5;
        return;
    }
    v6 = (struct s_1414c3220_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 30);
    if (v6 == NULL) {
        v5 = v2 != 0 ? v2 : 0xe4df46d5;
        *(uint32_u *)a1 = v5;
        return;
    }
    v7 = v6->f0x80_32;
    if (v7 == 0) {
        v8 = v6->f0x20_32;
        if (v8 == 0) {
            v5 = 0x9bc37962;
        } else {
            v9 = *(uint32_u *)&g_1499aabc8;
            if (v9 == 0) {
                v5 = 0x9bc37962;
            } else {
                v10 = *(ptr_u *)&g_1499aabd0;
                v11 = (uint8_t)v8 & 0x7f;
                v12 = v8 >> 7;
                for (;;) {
                    v13 = v12 & (v9 - 1);
                    v14 = v10 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v8) goto continue_1414c3334;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) {
                                v5 = 0x9bc37962;
                                goto break_b6;
                            }
                            v20 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                            v5 = v20 != 0 ? v20 : 0x9bc37962;
                            goto break_b6;
                        continue_1414c3334:
                            v21 = (v17 - 1) & v17;
                            v17 = v21;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v5 = 0x9bc37962;
                        break;
                    }
                    v12 = v13 + 1;
                }
            }
        }
    } else {
        v5 = v7;
    }
break_b6:
    if (v2 == 0) {
        *(uint32_u *)a1 = v5;
        return;
    }
    v5 = v4->f0x80_f32 >= v1->f0x80_f32 ? v2 : v5;
    *(uint32_u *)a1 = v5;
    return;
}

void sub_1414c3390(struct s_1414c3390_0 *a1)
{
    uint64_t rbp;
    struct s_1414c3390_32 *v1;
    uint32_t v2, v3, v5, v10, v14, v17, v18, v19, v21, v22, v25, v26, v32, v35, v38, v42, v46, v49, v51,
        v53;
    struct s_1414c3390_33 *v4;
    struct s_14014da20_0 *v6;
    struct s_1440ee3f0_1 *v7;
    struct s_1414c3390_35 *v8;
    struct s_1414c3390_36 *v9;
    struct s_1414c3390_38 *v11;
    struct s_1414c3390_39 *v12;
    uint64_t v13, v15, v31, v33, v45, v47, v48, v50;
    struct s_1414c3390_37 *v16;
    struct s_1414c3390_40 *v20;
    struct s_1414c3390_42 *v23;
    struct s_1414c3390_41 *v24;
    struct s_1414c3390_43 *v27;
    uint128_t v28, v37;
    float v29, v30;
    uint8_t v34, v36, v40, v43;
    void *v39;
    struct s_1414c3390_45 *v41;
    struct s_1414c3390_46 *v44;
    struct s_1414c3390_44 *v52;
    uint64_t local_4d8;
    uint32_t local_4cc;
    uint8_t local_4c8[16];
    uint8_t local_4b8[228];
    uint8_t local_398[20];
    uint8_t local_330[89];
    uint8_t local_2c8[228];
    uint8_t local_1a8[20];
    uint8_t local_140[80];

    v1 = (struct s_1414c3390_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)&g_14abbef40;
    local_4d8 = (uint64_t)v1;
    v3 = v1->f0x9c_32;
    v4 = (struct s_1414c3390_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_14014da20_0 *)v4->f0x10e8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = (struct s_1440ee3f0_1 *)sub_14501bb00(v6, 0, 0);
            if (v7 != NULL) goto L_b11;
            v5 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        v7 = NULL;
    } else {
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
            v8 = (struct s_1414c3390_35 *)sub_144da6540(v5);
            if (v8 != NULL) {
                v9 = (struct s_1414c3390_36 *)v8->f0x10c8_64;
                if (v9 != NULL) {
                    v7 = (struct s_1440ee3f0_1 *)sub_1409cb7e0(v9->f0xfc0_32, v9->f0x1010_8);
                    if (v7 != NULL) {
                        v10 = (rbp & 0xffffffffffffff00) | 1;
                        goto L_b13;
                    }
                }
            }
            v11 = (struct s_1414c3390_38 *)sub_144da6540(v5);
            v10 = (rbp & 0xffffffffffffff00) | 1;
            if (v11 != NULL) {
                v12 = (struct s_1414c3390_39 *)v11->f0x10b0_64;
                if (v12 != NULL) {
                    v7 = (struct s_1440ee3f0_1 *)sub_1452cd380(v12->f0x4e0_64);
                    goto L_b13;
                }
            }
            v7 = NULL;
            goto L_b13;
        }
        v7 = NULL;
    }
L_b11:
    if ((uint8_t)sub_1414d95b0(v1) != 0) {
        sub_1440ee3d0(a1); return;
    }
    v5 = v1->f0x9c_32;
    v10 = 0;
L_b13:
    v13 = sub_144da10f0(v5);
    if (v13 != 0) {
        if ((uint32_t)sub_144e92640(v13 + 288, 459) != -1) {
            sub_1440ee3d0(a1); return;
        }
    }
    if (v7 == NULL) {
        sub_1440ee3d0(a1); return;
    }
    if ((uint8_t)sub_1440ee3f0(a1, v7) == 0) {
        sub_1440ee3d0(a1); return;
    }
    v14 = a1->f0x710_32;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
        }
    }
    if ((uint64_t)v7 == v15) {
        v19 = v14;
    } else {
        v20 = *(ptr_u *)&g_14abb6918;
        v21 = (uint32_t)(((uint64_t)v7 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        a1->f0x710_32 = v22;
        a1->f0x714_32 = 0xbf800000;
        a1->f0x718_32 = *(uint32_u *)&g_14abbef40;
        v19 = v22;
    }
    if (v19 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = v19 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) {
            v23 = NULL;
        } else if ((v26 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v23 = NULL;
        } else {
            v23 = (struct s_1414c3390_42 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
        }
    }
    if ((uint8_t)sub_1440ee510(a1, v23) == 0) {
        sub_1440ee3d0(a1);
    } else {
        v27 = (struct s_1414c3390_43 *)sub_144f013e0(v23->f0x9c_32);
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = a1->f0x714_f32;
            v28 = v27->f0x308_32;
            if (v29 == -1.0f) {
                ((__regs_t (*)(FD_ANYARGS))sub_1440eedd0)(a1->f0x8_64, __noarg, v27->f0x30c_32,   &v28);
            }
        }
        v30 = as_f32((uint32_t)sub_1440eee50(a1, v10));
        a1->f0x714_f32 = v30;
        v31 = sub_140082c90(v23, 106, a1->f0x8_64);
        v32 = *(uint32_u *)&g_149dc55c8;
        sub_144f92f10(local_4c8, v23);
        v33 = sub_144f93220(local_4c8);
        if ((uint32_t)v31 == 0) {
            v34 = 0;
        } else {
            if (a1->f0x758_8 > 1) {
                v35 = v32;
            } else {
                v35 = *(uint32_u *)&g_149dc55c4;
            }
            v34 = (uint32_t)sub_144dc06c0((uint32_t)v31) <= ((uint8_t)v33 != 0 ? v32 : v35);
        }
        v36 = (uint8_t)sub_1440ef390(a1->f0x8_64, a1->f0x710_32);
        v37 = sub_1440ef480(a1->f0x714_32, a1->f0x718_32, v28, __noarg);
        if (!f32_lessgreater(as_f32((uint32_t)v37), 1.0f) && !f32_unordered(as_f32((uint32_t)v37), 1.0f)) {
            if (v36 == 0) {
                *(uint32_u *)local_2c8 = 37;
                sub_145cc6b50(v23, &local_4d8, local_2c8);
                v37 = 0;
            } else {
                v38 = (uint32_t)sub_140082c90(v23, 60, v1);
                if (v38 == 0 || v2 - v38 > *(uint32_u *)&g_14a9ad89c) {
                    v39 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
                    if (v39 != NULL) {
                        sub_1459d6cd0(local_2c8);
                        *(ptr_u *)&local_140[72] = v23;
                        *(uint32_u *)&local_1a8[16] = 0x95603b1e;
                        *(uint8_t *)&local_2c8[16] = 1;
                        v40 = v1->f0x30_8;
                        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3));
                        v42 = (uint32_t)(((uint64_t)v1 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_2c8[56] = ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v40 & 0x1f) << 17) | v42);
                        sub_1459d6cd0(local_4b8);
                        *(ptr_u *)&local_330[72] = v1;
                        *(uint8_t *)&local_330[88] = 0;
                        *(uint32_u *)&local_398[16] = 0x757534d3;
                        *(uint8_t *)&local_4b8[16] = 1;
                        v43 = v23->f0x30_8;
                        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3));
                        v45 = v44->f0x8_32;
                        v46 = (uint32_t)(((uint64_t)v23 - v44->f0x0_64) / v45) & 0x1ffff;
                        *(uint32_u *)&local_4b8[56] = (((uint32_t)v43 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
                        VCALL(v39, 2)(v39, local_2c8, v44, v45);
                        VCALL(v39, 2)(v39, local_4b8);
                        sub_140364880(v39 + 16);
                        sub_1403c9020(local_398);
                        if (*(uint16_u *)&local_4b8[226] != 0) {
                            v47 = *(uint64_u *)&local_4b8[216];
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                        }
                        sub_1403c9020(local_1a8);
                        if (*(uint16_u *)&local_2c8[226] != 0) {
                            v48 = *(uint64_u *)&local_2c8[216];
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                        }
                    }
                    sub_1452a2590(local_4b8);
                    *(uint32_u *)&local_4b8[144] = 0x94575b17;
                    sub_145224ba0(local_4b8, v1, 0);
                    sub_140908a10(local_2c8, 0, 128, *(uint32_u *)&g_14a9ad898, local_4b8, 1, 1);
                    local_4cc = 0xffffffff;
                    sub_1452a2530(v23, &local_4cc, local_2c8, 1);
                    sub_1414029f0(v23, 60, v1);
                    sub_1452a2430(local_140);
                    sub_1452a2430(local_330);
                    v37 = 0;
                } else {
                    v37 = 0x3f800000;
                }
            }
        }
        v49 = a1->f0x710_32;
        v50 = a1->f0x8_64;
        if (v50 == 0) {
            v51 = 0x1ffff;
        } else {
            v52 = *(ptr_u *)&g_14abb6918;
            v53 = (uint32_t)((v50 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
            v51 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
        }
        *(uint32_u *)local_4b8 = v49;
        *(uint32_u *)&local_4b8[4] = v51;
        *(uint32_u *)&local_4b8[8] = v37;
        *(uint8_t *)&local_4b8[12] = ~(v34 | v36 | !(as_f32((uint32_t)v28) >= f32_max_x86((v30 + -3.0f) / v30, 0.0f))) & 1;
        *(ptr_u *)local_2c8 = local_4b8;
        *(ptr_u *)&local_2c8[8] = (void *)sub_1440ef4f0;
        *(ptr_u *)&local_2c8[16] = (void *)sub_142714f50;
        *(ptr_u *)&local_2c8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_2c8);
        sub_1450422a0(local_4c8);
    }
    a1->f0x718_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1414c3a70(struct s_1414c3a70_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v33, v37, v41, v48, v51, v52, v56, v61, v64, v75;
    uint32_t v2, v4, v5, v8, v36, v44, v45, v63, v73, v76, v82, v83, v85, v86, v87, v94;
    struct s_1414c3a70_33 *v3;
    void *v6, *v7, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v42, *v53, *v65, *v81;
    uint128_t v9, v10, v11, v12, v13, v34, v35, v67, v69, v71;
    struct s_1414c3a70_34 *v32;
    struct s_1414c3a70_32 *v38;
    struct s_1414c3a70_35 *v39;
    bool v40, v60, v70;
    uint64_t v43, v47, v50, v54, v55, v57, v58, v59, v62, v72, v74, v77, v79, v80, v84, v88, v91;
    struct s_1414c3a70_36 *v46;
    struct s_140b68a70_0 *v49;
    struct s_1414c3a70_37 *v66;
    float v68, v89, v90, v92, v93;
    struct s_1414c3a70_38 *v78;
    uint8_t local_121[21];
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_8c[17];

    sub_141140fe0(a1, 0);
    if (a1->f0x6f0_8 == 0) {
        a1->f0x6f1_8 = 0;
    }
    *(uint8_t *)local_121 = 0;
    if ((uint8_t)sub_141291400(a1, local_121) == 0) {
        sub_1416b32a0(a1);
        a1->f0x6ce_8 = 0;
        if (*(uint8_t *)local_121 == 1) {
            sub_141140fe0(a1, 1); return;
        }
    } else {
        sub_14139b800(a1);
        if ((uint8_t)sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
            a1->f0x6ce_8 = 0;
        }
        if ((uint8_t)sub_1411cc800(a1) == 0) {
            v1 = a1->f0x6cc_8;
            if (a1->f0x16c_32 <= v1) {
                return;
            }
            v2 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 368);
            if (v2 == 0x1ffff) {
                return;
            }
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                return;
            }
            if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                return;
            }
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v6 + v4 * v3->f0x8_32;
            local_c8 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_c8, local_108);
            local_d8 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_d8, &local_a8);
            v8 = a1->f0x190_32;
            v9 = v_fsub32x4(*(uint128_t *)local_108, local_a8);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (v8 != 0) {
                v14 = NULL;
                do {
                    v15 = (void *)a1 + (uint64_t)v14;
                    v16 = v15 + 416;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                        sub_140e72c60(v15 + 448);
                    }
                    v17 = v15 + 417;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                        sub_140e72c60(v15 + 528);
                    }
                    v18 = v15 + 418;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                        sub_140e72c60(v15 + 608);
                    }
                    v19 = v15 + 419;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                        sub_140e72c60(v15 + 688);
                    }
                    v20 = v15 + 420;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                        sub_140e72c60(v15 + 768);
                    }
                    v21 = v15 + 421;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                        sub_140e72c60(v15 + 848);
                    }
                    v22 = v15 + 422;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                        sub_140e72c60(v15 + 928);
                    }
                    v23 = v15 + 423;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                        sub_140e72c60(v15 + 1008);
                    }
                    v24 = v15 + 424;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                        sub_140e72c60(v15 + 1088);
                    }
                    v25 = v15 + 425;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                        sub_140e72c60(v15 + 1168);
                    }
                    v26 = v15 + 426;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                        sub_140e72c60(v15 + 1248);
                    }
                    v27 = v15 + 427;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                        sub_140e72c60(v15 + 1328);
                    }
                    v28 = v15 + 428;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                        sub_140e72c60(v15 + 1408);
                    }
                    v29 = v15 + 429;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                        sub_140e72c60(v15 + 1488);
                    }
                    v30 = v15 + 430;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                        sub_140e72c60(v15 + 1568);
                    }
                    v31 = v15 + 431;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                        sub_140e72c60(v15 + 1648);
                    }
                    v14 = v14 + 1296;
                } while ((uint64_t)v8 * 1296 != (uint64_t)v14);
            }
            a1->f0x194_32 = 0;
            sub_1414867b0(a1, v7);
            sub_141486de0(a1, local_10c, v7);
            v32 = (struct s_1414c3a70_34 *)sub_141485c30(a1, v7, local_10c, v13);
            a1->f0x6b0_64 = 0;
            if (v32 != NULL) {
                v33 = v32->f0x41_8;
                v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                local_b8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(rsqrtps(v35), v9);
                sub_141485c80(a1, local_108, v7, v32, local_10c, (uint32_t)v13, &local_b8, 1);
                v36 = *(uint32_u *)local_108;
                a1->f0x6b0_32 = v36;
                if (((uint8_t)v36 & 0x10) == 0) {
                    v37 = v36;
                } else {
                    if ((uint8_t)sub_1420af570(a1, v7, 4) != 0) {
                        rbp = 4;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v37 = a1->f0x6b0_32;
                    rbp = 4;
                }
                if ((v37 & 8) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 3) != 0) {
                        rbp = 3;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v37 = a1->f0x6b0_32;
                    rbp = 3;
                }
                if ((v37 & 4) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 2) != 0) {
                        rbp = 2;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v37 = a1->f0x6b0_32;
                    rbp = 2;
                }
                if ((v37 & 2) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 1) == 0) {
                        rbp = 1;
                    } else {
                        rbp = 1;
                        a1->f0x6b4_32 = rbp;
                    }
                }
            L_b63:
                if (a1->f0x6b0_32 != 0) {
                    if (a1->f0x6b4_32 != 0) {
                        if ((uint8_t)sub_141c8ac10(a1, v7, v33) != 0) {
                            v38 = (struct s_1414c3a70_32 *)a1->f0x8_64;
                            *(uint32_u *)&local_121[17] = *(uint32_u *)&g_14abbef40;
                            v39 = (struct s_1414c3a70_35 *)sub_144d9f7c0(v38->f0x9c_32);
                            v40 = v39 == NULL;
                            if (!v40) {
                                if ((uint8_t)sub_144f14c70(v39->f0x14_32, 1) != 0) {
                                    *(uint32_u *)&local_121[13] = a1->f0x6b4_32;
                                    v41 = 1;
                                    v42 = (void *)a1 + 8;
                                    goto L_b91;
                                }
                            }
                            v43 = sub_14527f5c0(v38, 0, 0, 1);
                            *(uint32_u *)&local_121[13] = a1->f0x6b4_32;
                            if ((uint8_t)v43 != 0) {
                                v41 = 1;
                                v42 = (void *)a1 + 8;
                            } else {
                                v44 = *(uint32_u *)(v7 + 156);
                                v45 = *(uint32_u *)&g_14a9ae128;
                                *(ptr_u *)&local_121[1] = (void *)a1 + 8;
                                v46 = (struct s_1414c3a70_36 *)sub_144f3aef0(v44);
                                if (v46 == NULL) {
                                    v41 = 0;
                                    v42 = *(ptr_u *)&local_121[1];
                                } else {
                                    v47 = sub_140082c90(v7, 35, v38);
                                    v48 = ((uint32_t)sub_144dc06c0((uint32_t)v47) <= v45) & ((uint32_t)v47 != 0);
                                    v49 = (struct s_140b68a70_0 *)v46->f0xa50_64;
                                    if (v49 == NULL) {
                                        if (v48 == 0) {
                                            v41 = 0;
                                            v42 = *(ptr_u *)&local_121[1];
                                            goto L_b91;
                                        }
                                    } else {
                                        v50 = sub_140b68a70(v49, *(uint64_u *)*(uint64_u *)&local_121[1], 0xffffffff, insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v45 * 0.001f), 0, 32));
                                        if (v48 == 0) {
                                            if (v50 != 0) {
                                                v51 = 0;
                                                v52 = 1;
                                                v41 = (v51 ^ 1) & v52;
                                                v42 = *(ptr_u *)&local_121[1];
                                                goto L_b91;
                                            }
                                            v41 = 0;
                                            v42 = *(ptr_u *)&local_121[1];
                                            goto L_b91;
                                        }
                                    }
                                    v53 = *(ptr_u *)&local_121[1];
                                    v54 = sub_140082c90(v7, 66, *(uint64_u *)v53);
                                    v55 = sub_140082c90(v7, 31, *(uint64_u *)v53);
                                    if ((uint32_t)v54 == 0) {
                                        v56 = 0;
                                    } else {
                                        v57 = sub_144e3f230((uint32_t)v54, (uint32_t)v47);
                                        if ((uint32_t)v55 == 0) {
                                            v58 = (v57 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v58 = sub_144e3f230((uint32_t)v54, (uint32_t)v55);
                                        }
                                        v56 = (uint8_t)v57 & (uint8_t)v58;
                                    }
                                    v59 = sub_140082c90(v7, 48, *(uint64_u *)*(uint64_u *)&local_121[1]);
                                    v60 = (uint32_t)v59 == 0;
                                    v61 = v60;
                                    if (v60) {
                                        v41 = (v56 ^ 1) & v61;
                                        v42 = *(ptr_u *)&local_121[1];
                                    } else if (v40) {
                                        v41 = (v56 ^ 1) & v61;
                                        v42 = *(ptr_u *)&local_121[1];
                                    } else {
                                        v62 = sub_144dc06c0((uint32_t)v59);
                                        v63 = f32_to_i64_trunc(v39->f0x1630_f32 * 1000.0f);
                                        v64 = (uint32_t)v62 > v63;
                                        v41 = (v56 ^ 1) & v64;
                                        v42 = *(ptr_u *)&local_121[1];
                                    }
                                }
                            }
                        L_b91:
                            v65 = v7 + 156;
                            v66 = (struct s_1414c3a70_37 *)sub_144f013e0(*(uint32_u *)v65);
                            if (v66 == NULL) {
                                v67 = 0;
                            } else {
                                v68 = a1->f0x6bc_f32;
                                v67 = v66->f0x300_32;
                                if (v68 == -1.0f) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_1440efcb0)(__noarg, v66->f0x304_32,   &v67);
                                }
                            }
                            ((void (*)(FD_ANYARGS))sub_1440efd00)(a1, v32, local_10c, v13,   &v69);
                            v70 = v41 == 0;
                            if (!v70) {
                                v69 = insert128(v69, as_u32(as_f32((uint32_t)v69) * *(float_u *)&g_14a9ad7fc), 0, 32);
                            }
                            a1->f0x6bc_32 = v69;
                            v71 = sub_1440ef480(v69, a1->f0x6c0_32, v67, __noarg);
                            v72 = sub_140082c90(v7, 106, a1->f0x8_64);
                            v73 = *(uint32_u *)&g_149dc55c8;
                            sub_144f92f10(local_e8, v7);
                            v74 = sub_144f93220(local_e8);
                            if ((uint32_t)v72 == 0) {
                                v75 = 1;
                            } else {
                                if (a1->f0x758_8 > 1) {
                                    v76 = v73;
                                } else {
                                    v76 = *(uint32_u *)&g_149dc55c4;
                                }
                                v77 = sub_144dc06c0((uint32_t)v72);
                                v75 = (uint32_t)v77 > ((uint8_t)v74 != 0 ? v73 : v76);
                            }
                            v78 = *(ptr_u *)&g_14abb6918;
                            v79 = v78->f0x0_64;
                            v80 = v78->f0x8_32;
                            v81 = (void *)v78->f0x28_64;
                            v82 = (uint32_t)(((uint64_t)v7 - v79) / v80) & 0x1ffff;
                            v83 = (*(uint32_u *)(v81 + ((uint64_t)v82 << 2)) & 0xfffe0000) | v82;
                            v84 = *(uint64_u *)v42;
                            if (v84 == 0) {
                                v85 = 0x1ffff;
                            } else {
                                v86 = (uint32_t)((v84 - v79) / v80) & 0x1ffff;
                                v85 = (*(uint32_u *)(v81 + ((uint64_t)v86 << 2)) & 0xfffe0000) | v86;
                            }
                            v87 = a1->f0x6b4_32;
                            *(uint32_u *)local_8c = v83;
                            *(uint32_u *)&local_8c[4] = v85;
                            *(ptr_u *)local_108 = local_8c;
                            *(ptr_u *)&local_108[8] = (void *)sub_1440effd0;
                            *(ptr_u *)&local_108[16] = (void *)sub_1427afe70;
                            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                            *(uint32_u *)&local_8c[8] = v87;
                            *(uint32_u *)&local_8c[12] = v71;
                            *(uint8_t *)&local_8c[16] = (as_f32((uint32_t)v71) >= f32_max_x86((as_f32((uint32_t)v69) + -2.0f) / as_f32((uint32_t)v69), 0.0f)) & v75;
                            sub_1402e5b80(4, local_108);
                            if (!f32_lessgreater(as_f32((uint32_t)v71), 1.0f) && !f32_unordered(as_f32((uint32_t)v71), 1.0f)) {
                                if ((uint8_t)sub_1440f02a0(a1) != 0) {
                                    v88 = *(uint64_u *)&g_146df5b88;
                                    v89 = *(float_u *)&g_14a9ad7e4;
                                    v90 = *(float_u *)&g_14a9ad7e0;
                                    v91 = (uint64_t)(uint32_t)v88 * 0x5cdcfaa7 + (v88 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v91;
                                    v92 = f32_fma((float)(int32_t)((uint32_t)v91 & 0x7fff), (v89 - v90) * 3.051851e-5f, v90) * 1000.0f;
                                    if (v70) {
                                        v93 = v92;
                                    } else {
                                        v93 = v92 * *(float_u *)&g_14a9ad7fc;
                                    }
                                    a1->f0x6c8_32 = *(uint32_u *)&local_121[17] + (uint32_t)f32_to_i64_trunc(v93);
                                    if (sub_144e58980(*(uint32_u *)v65) != 0 || (*(uint32_u *)&local_121[13] != 3 && a1->f0x6b4_32 != 4)) {
                                        *(uint32_u *)local_108 = 13;
                                    } else {
                                        *(uint32_u *)local_108 = 14;
                                    }
                                    sub_145cc6b50(v7, v42, local_108);
                                }
                            }
                            sub_1450422a0(local_e8);
                            a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                            return;
                        }
                    }
                    a1->f0x6bc_32 = 0xbf800000;
                    if (a1->f0x6c8_32 != 0) {
                        a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                        return;
                    }
                    sub_1440f0320(a1);
                    a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
            }
            sub_1416b3580(a1);
            a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
        } else {
            sub_1414857b0(a1);
            a1->f0x6bc_32 = 0xbf800000;
            v94 = *(uint32_u *)&g_14abbef40;
            a1->f0x6c0_32 = v94;
            a1->f0x6c4_32 = v94;
            a1->f0x6c8_32 = 0;
            a1->f0x6ce_8 = 1;
        }
    }
    return;
}
