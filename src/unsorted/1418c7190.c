#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c7190.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14061d090.h"
#include "unsorted/140686620.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/141219100.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/14167f190.h"
#include "unsorted/141680e70.h"
#include "unsorted/141785ac0.h"
#include "unsorted/141785ae0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/143ae6710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1453c6490.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/1455db8cc.h"

void sub_1418c7190(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v18, v28;
    struct s_1418c7190_34 *v2, *v4;
    uint64_t v3, v5, v13, v17, v20, v26, v27, v30, v37, v46;
    void *v6, *v14, *v25, *v29;
    uint32_t v7, v12, v15, v16, v21, v23, v24, v43;
    struct s_1418c7190_35 *v8;
    uint128_t v9, v10;
    struct s_142dd6160_0 *v11;
    struct s_1418c7190_33 *v19, *v31;
    struct s_1418c7190_37 *v22;
    struct s_1418c7190_38 *v32;
    struct s_1418c7190_39 *v33;
    struct s_143ae6710_0 *v34;
    struct s_1418c7190_47 *v35;
    struct s_1418c7190_52 *v36;
    struct s_1418c7190_41 *v38;
    struct s_1418c7190_42 *v39;
    struct s_143ae6710_0 *v40;
    struct s_1418c7190_51 *v41;
    struct s_1418c7190_53 *v42;
    uint8_t v44, v45;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1;
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1418c7190_34 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a1) {
        return;
    }
    v8 = (struct s_1418c7190_35 *)v4->f0x8_64;
    if (v8 == NULL) {
        return;
    }
    if (a4 != 0) {
        v9 = v8->f0x1d0_32;
        v10 = *(uint128_t *)((void *)v8 + 416);
        local_78 = v10;
        sub_141785ae0(&local_78, v9);
        local_88 = v10;
        sub_141785ac0(&local_88, v9);
    }
    if (v8->f0x1d8_64 != 0) {
        v11 = (struct s_142dd6160_0 *)sub_144f97130(64);
        if (v11 != NULL) {
            sub_142dd6160(v11, v8);
        }
        v12 = *(uint32_u *)&g_14ab76d2c;
        if (v12 != *(uint32_u *)&g_14ab76d28) {
            v13 = v12;
            v14 = *(ptr_u *)&g_14ab76d30;
        } else {
            v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = *(uint32_u *)&g_14ab76d2c;
            if (v16 != 0) {
                memcpy(v14, *(uint64_u *)&g_14ab76d30, (uint64_t)v16 << 3);
            }
            v17 = *(uint64_u *)&g_14ab76d30;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(ptr_u *)&g_14ab76d30 = v14;
            *(uint32_u *)&g_14ab76d28 = v15;
            v13 = *(uint32_u *)&g_14ab76d2c;
        }
        *(uint32_u *)&g_14ab76d2c = v13 + 1;
        if (v14 != NULL) {
            *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        }
    }
    v18 = v8->f0xf8_16;
    local_a3 = a3;
    local_a2 = a2;
    if (v18 != 0) {
        v19 = (struct s_1418c7190_33 *)v8->f0xf0_64;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(*(uint64_u *)((void *)v19 + v20) + 16);
            if (v21 == 0x1ffff) goto continue_b28;
            v22 = *(ptr_u *)&g_14abb6918;
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v21 & 0xfffe0000)) goto continue_b28;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b28;
            v26 = sub_141680e70(*(uint32_u *)(v25 + v23 * v22->f0x8_32 + 156));
            if (v26 != 0) {
                local_a1 = 1;
                v27 = sub_144da2350(v26 + 408);
                *(uint8_t *)v27 = (uint8_t)sub_1453c6a60(&local_a1);
            }
        continue_b28:
            v20 = v20 + 8;
        } while ((uint32_t)v18 << 3 != v20);
    }
    v28 = v8->f0x98_16;
    if (v28 != 0) {
        v29 = (void *)v8->f0x90_64;
        v30 = 0;
        do {
            v31 = *(ptr_u *)(v29 + v30);
            if (v31 == NULL) goto continue_b47;
            v32 = (struct s_1418c7190_38 *)sub_140686700(v31->f0xa0_64);
            if (v32 != NULL) {
                v33 = (struct s_1418c7190_39 *)sub_1454aa3e0(v32->f0x2c_32);
                if (v33 != NULL) {
                    v34 = (struct s_143ae6710_0 *)sub_144fbbe70(v33->f0x9c_32);
                    if (v34 != NULL) {
                        sub_143ae6710(v34);
                    }
                }
                sub_141219100(v32, 9);
                sub_141219100(v32, 10);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_94 = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint64_u *)local_94 = 0x80000;
                        } else {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_94 = 0x80000;
                            } else {
                                sub_1455db994();
                                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                *(uint32_u *)local_94 = 0x80000;
                                if (v35->f0x8_8 == 0) {
                                    sub_1455db994();
                                    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    *(uint32_u *)&local_94[4] = 0;
                                    if (v36->f0x8_8 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint32_u *)&local_94[4] = 0;
                                }
                            }
                        }
                    }
                } else {
                    *(uint64_u *)local_94 = 0x80000;
                }
                *(uint32_u *)&local_94[8] = 0;
                sub_141360120(v32, 4, local_94, 0);
            }
            v37 = v31->f0xe8_64;
            if (v37 == 0) goto continue_b47;
            v38 = (struct s_1418c7190_41 *)sub_140686700(v37);
            if (v38 == NULL) goto continue_b47;
            v39 = (struct s_1418c7190_42 *)sub_1454aa3e0(v38->f0x2c_32);
            if (v39 != NULL) {
                v40 = (struct s_143ae6710_0 *)sub_144fbbe70(v39->f0x9c_32);
                if (v40 != NULL) {
                    sub_143ae6710(v40);
                }
            }
            sub_141219100(v38, 9);
            sub_141219100(v38, 10);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)local_a0 = 0x80000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_a0 = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint64_u *)local_a0 = 0x80000;
                        } else {
                            sub_1455db994();
                            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint32_u *)local_a0 = 0x80000;
                            if (v41->f0x8_8 == 0) {
                                sub_1455db994();
                                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                *(uint32_u *)&local_a0[4] = 0;
                                if (v42->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint32_u *)&local_a0[4] = 0;
                            }
                        }
                    }
                }
            } else {
                *(uint64_u *)local_a0 = 0x80000;
            }
            *(uint32_u *)&local_a0[8] = 0;
            sub_141360120(v38, 4, local_a0, 0);
        continue_b47:
            v30 = v30 + 8;
        } while ((uint32_t)v28 << 3 != v30);
    }
    v43 = *(uint32_u *)&g_14ab76970;
    v44 = local_a2;
    v45 = local_a3;
    if (v43 != 0) {
        v46 = 0;
        while ((uint64_t)v8 != *(uint64_u *)(g_14ab767f0 + v46)) {
            v46 = v46 + 8;
            if ((uint64_t)v43 << 3 == v46) goto L_b69;
        }
        sub_14167f190(v8, (~v44 | (v8->f0x184_32 != a1)) & v45);
    }
L_b69:
    if (v44 != 0) {
        sub_142dd61d0(a1);
    }
    return;
}
