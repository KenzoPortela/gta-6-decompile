#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e26e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cb70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e27530.h"
#include "unsorted/144e27600.h"
#include "unsorted/144e27620.h"
#include "unsorted/144e277c0.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_144e26e60(struct s_144e25680_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144e26e60_33 *v1;
    uint64_t v2, v3, v8, v10, v12, v23, v27, v31, v33, v34, v37, v41, v43, v45;
    struct s_144e26e60_34 *v4;
    struct s_144e26e60_35 *v5;
    uint16_t v6, v18, v20, v29, v40;
    uint8_t v7, v15, v25, v26, v39, v48;
    struct s_144e26e60_44 *v9;
    void *v11, *v22, *v28, *v36;
    struct s_144e26e60_37 *v13, *v32, *v44;
    struct s_144e26e60_45 *v14;
    struct s_144e26e60_46 *v16;
    struct s_144e26e60_47 *v17;
    struct s_144e26e60_48 *v19;
    struct s_144e26e60_52 *v21;
    struct s_144e26e60_39 *v24;
    struct s_144e26e60_50 *v30;
    struct s_144e26e60_40 *v35;
    uint32_t v38, v42, v46;
    struct s_14002cb70_1 *v47;
    uint128_t v49, v53, v54, v55, v57;
    float v50, v51, v52, v56;
    uint8_t local_f8[22];
    uint32_t local_dc;
    uint8_t local_d8[33];
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0xffffffff;
    *(uint64_u *)&local_d8[24] = 0xffffffff00000000;
    *(uint8_t *)&local_d8[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_d8) == 0 || *(uint8_t *)&local_d8[32] != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = *(uint64_u *)&local_d8[24];
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    *(uint16_u *)&local_f8[20] = 0;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
        v4 = *(ptr_u *)v3;
        *(ptr_u *)local_f8 = v4;
        if (v4 != NULL) {
            if ((uint16_t)(v2 >> 32) != 0xfffe) {
                v5 = (struct s_144e26e60_35 *)v4->f0x30_64;
                if (v5 != NULL) {
                    v6 = (uint16_t)sub_1403dc2f0(v4, v2 >> 32);
                    if (v6 <= 0xfffd) {
                        v7 = *(uint8_t *)(v5->f0x8_64 + ((uint64_t)v6 << 2));
                        *(uint8_t *)&local_f8[8] = v7;
                        if (v7 != 255) {
                            *(uint8_t *)&local_f8[16] = 1;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v8 == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
                                v9 = (struct s_144e26e60_44 *)v4->f0x38_64;
                                if (v9 == NULL) {
                                    v10 = 0xffffffff;
                                } else {
                                    v11 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v12 = v9->f0xa8_64;
                                    v13 = *(ptr_u *)v11;
                                    v14 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v15 = v14->f0x8_8;
                                    v10 = 0;
                                    v16 = (void *)v13 + 4848;
                                    for (;;) {
                                        if (v15 == 0) {
                                            sub_1455db994();
                                            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v15 = v17->f0x8_8;
                                        }
                                        v18 = v13->f0x12ea_16;
                                        if (v10 >= v18) break;
                                        if (v15 == 0) {
                                            sub_1455db994();
                                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v15 = v19->f0x8_8;
                                        }
                                        if (v16->f0x0_64 == v12) {
                                            v16->f0x8_16 = v16->f0x8_16 + 1;
                                            *(uint32_u *)&local_f8[12] = v10;
                                            goto L_b11;
                                        }
                                        v10 = v10 + 1;
                                        v16 = (void *)v16 + 16;
                                    }
                                    if (v15 == 0) {
                                        sub_1455db994();
                                        v20 = v13->f0x12ea_16;
                                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        *(uint32_u *)&local_f8[12] = v20;
                                        v13->f0x12ea_16 = v20 + 1;
                                        if (v21->f0x8_8 != 0) {
                                            v10 = v20;
                                        } else {
                                            sub_1455db994();
                                            v10 = v20;
                                        }
                                    } else {
                                        *(uint32_u *)&local_f8[12] = v18;
                                        v13->f0x12ea_16 = v18 + 1;
                                        v10 = v18;
                                    }
                                    v22 = (void *)v9->f0xa8_64;
                                    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v10 << 4);
                                    *(ptr_u *)(v23 + 4848) = v22;
                                    *(uint16_u *)(v23 + 4856) = 1;
                                    sub_1400716e0(v22 + 8);
                                }
                            } else {
                                v10 = 0xffffffff;
                            }
                        L_b11:
                            sub_144e277c0(local_f8, local_a8);
                            *(uint8_t *)&local_f8[16] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) goto L_b27;
                            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v25 = v24->f0x8_8;
                            if ((int32_t)v10 < 0) {
                                v26 = v25;
                            } else {
                                if (v25 == 0) {
                                    sub_1455db994();
                                }
                                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v10 << 4);
                                v28 = (void *)(v27 + 4856);
                                v29 = *(uint16_u *)v28;
                                *(uint16_u *)v28 = v29 - 1;
                                if (v29 == 1) {
                                    v30 = *(ptr_u *)(v27 + 4848);
                                    v31 = v30->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v32->f0x1440_8 = 1;
                                        v33 = sub_1400063f0();
                                        v32->f0x1438_64 = v33;
                                    } else {
                                        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v33 != v31) {
                                        sub_1402c59f0((void *)v30 + 8);
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                                }
                                *(uint32_u *)&local_f8[12] = 0xffffffff;
                                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v26 = v35->f0x8_8;
                            }
                            if (v26 == 0) {
                                sub_1455db994();
                                v36 = (void *)*(uint64_t __seg_gs *)0x58;
                                v37 = *(uint64_u *)v36 + 4976;
                                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                                v39 = *(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint16_u *)v37 = v38;
                                if (v39 != 0) {
                                    v40 = v38;
                                } else {
                                    sub_1455db994();
                                    v40 = *(uint16_u *)v37;
                                }
                            } else {
                                v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                v42 = (uint32_t)*(uint16_u *)v41 - 1;
                                *(uint16_u *)v41 = v42;
                                v40 = v42;
                            }
                            if (v40 != 0) goto L_b27;
                            v43 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v44->f0x1440_8 = 1;
                                v45 = sub_1400063f0();
                                v44->f0x1438_64 = v45;
                            } else {
                                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v45 == v43) goto L_b27;
                            sub_1402c59f0(&g_14a95deb8);
                            goto L_b27;
                        }
                    }
                }
            }
        }
    }
    v46 = *(uint32_u *)&local_d8[16];
    v47 = *(ptr_u *)local_d8;
    *(uint64_u *)local_f8 = 0;
    *(uint8_t *)&local_f8[8] = 255;
    *(uint16_u *)&local_f8[20] = 0;
    sub_14002cb70(local_a8, v47, v46);
L_b27:
    v48 = *(uint8_t *)(*(uint64_u *)&local_d8[8] + 140);
    if (v48 != 0) {
        if (v48 != 2) {
            v49 = 0;
        } else {
            local_68 = *(uint128_t *)&local_a8[48];
            v49 = sub_144e27600(&local_68);
        }
    } else {
        local_58 = *(uint128_t *)local_a8;
        v49 = sub_144e27620(&local_58);
    }
    sub_144e27530(local_d8, local_f8, &local_dc);
    v50 = as_f32(local_dc);
    v51 = *(float_u *)local_f8;
    if (as_f32((uint32_t)v49) > v50 || v50 == v51) {
        if (a3 != 0) {
            v49 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < v51), 0, 32), (uint128_t)as_u32(v51), (uint128_t)as_u32(f32_min_x86(v50, as_f32((uint32_t)v49))));
        }
        if (v50 == v51) {
            return 0x3f800000;
        }
        v52 = v50 - v51;
        v53 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32(as_u32(v52) & 0x7fffffff)), 0, 32);
        v54 = insert128(v49, as_u32((as_f32((uint32_t)v49) - v51) / v52), 0, 32);
    } else {
        if (a3 != 0) {
            v55 = (uint128_t)as_u32(v51);
        } else {
            v55 = v49;
        }
        v56 = v50 - v51;
        v57 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < v51), 0, 32), v55, v49);
        v53 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32(as_u32(v56) & 0x7fffffff)), 0, 32);
        v54 = insert128(v57, as_u32((as_f32((uint32_t)v57) - v51) / v56), 0, 32);
    }
    return v53 & v54;
}
