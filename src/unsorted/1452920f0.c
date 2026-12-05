#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452920f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411c1430.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e327b0.h"
#include "unsorted/1450064f0.h"
#include "unsorted/145171d80.h"
#include "unsorted/145171e80.h"
#include "unsorted/145292680.h"
#include "unsorted/1452929c0.h"
#include "unsorted/1455db8cc.h"

void sub_1452920f0(void *a1, uint64_t a2, void *a3, struct s_1452920f0_3 *a4)
{
    uint64_t v1, v3, v7, v21, v23;
    int32_t v2, v4, v6, v8, v19, v26, v28;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint16_t v18;
    struct s_1452920f0_36 *v20;
    struct s_1452920f0_37 *v22;
    uint8_t local_228[32];
    uint32_t local_208;
    uint8_t local_204[28];
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint32_t local_174;
    uint8_t local_170[128];
    uint8_t local_f0[124];
    uint8_t local_74[21];

    *(uint32_u *)a1 = 0xffffffff;
    if (a4 == NULL) {
        return;
    }
    v1 = VCALL(a4, 1)(a4);
    *(uint32_u *)&local_170[124] = 1;
    local_174 = v1;
    v2 = *(uint32_u *)(a3 + 876);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&local_170[124];
            v5 = *(uint32_u *)(a3 + (v3 << 2) + 836);
            v3 = v3 + 1;
            *(uint32_u *)&local_170[124] = v4 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v4 << 2) + 180) = v5;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&local_f0[40] = 0;
    *(uint32_u *)&local_f0[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_f0[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_f0[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_f0[108] = 0xffffffff00000000;
    *(uint64_u *)&local_f0[116] = 0x3f800000;
    sub_144ddb0d0(local_74);
    *(uint64_u *)&local_74[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_74[10] = 255;
    *(uint64_u *)&local_74[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_74[19] = 0;
    *(uint8_t *)&local_74[20] = (*(uint8_t *)&local_74[20] & 0x80) | 8;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint8_t *)&local_f0[88] = 0;
    sub_1450064f0(local_f0, a2);
    v6 = *(uint32_u *)&local_f0[68];
    if (v6 != 0 && (int32_t)(*(uint32_u *)&local_170[124] + v6) <= 31 && v6 >= 1) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)&local_170[124];
            v9 = *(uint32_u *)(local_228 + (v7 << 2) + 356);
            v7 = v7 + 1;
            *(uint32_u *)&local_170[124] = v8 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v8 << 2) + 180) = v9;
        } while ((uint32_t)v6 != v7);
    }
    VCALL(a4, 22)(a4, local_204);
    v10 = *(uint32_u *)local_204;
    *(uint128_u *)&local_1e8[12] = 0;
    *(uint128_t *)local_1e8 = 0;
    if (v10 == -1) {
        v11 = 0;
    } else {
        *(uint32_u *)local_1e8 = (uint32_t)sub_145292680(v10);
        v11 = 1;
    }
    v12 = *(uint32_u *)&local_204[4];
    if (v12 != -1) {
        *(uint32_u *)&local_1e8[4] = (uint32_t)sub_145292680(v12);
        v11 = v11 + 1;
    }
    v13 = *(uint32_u *)&local_204[8];
    if (v13 != -1) {
        *(uint32_u *)&local_1e8[8] = (uint32_t)sub_145292680(v13);
        v11 = v11 + 1;
    }
    v14 = *(uint32_u *)&local_204[12];
    if (v14 != -1) {
        *(uint32_u *)&local_1e8[12] = (uint32_t)sub_145292680(v14);
        v11 = v11 + 1;
    }
    v15 = *(uint32_u *)&local_204[16];
    if (v15 != -1) {
        *(uint32_u *)&local_1e8[16] = (uint32_t)sub_145292680(v15);
        v11 = v11 + 1;
    }
    v16 = *(uint32_u *)&local_204[20];
    if (v16 != -1) {
        *(uint32_u *)&local_1e8[20] = (uint32_t)sub_145292680(v16);
        v11 = v11 + 1;
    }
    v17 = *(uint32_u *)&local_204[24];
    if (v17 != -1) {
        *(uint32_u *)&local_1e8[24] = (uint32_t)sub_145292680(v17);
        v11 = 1;
    }
    v18 = a4->f0xa0_16;
    *(uint128_u *)&local_1a0[16] = 0;
    *(ptr_u *)local_1a0 = &local_174;
    *(uint32_u *)&local_1a0[24] = *(uint32_u *)&local_170[124];
    *(ptr_u *)&local_1a0[8] = local_1e8;
    *(uint32_u *)&local_1a0[32] = 7;
    *(uint32_u *)&local_1a0[36] = a4->f0xa8_32;
    v19 = *(uint32_u *)&g_149e38b28;
    if (v19 != 0) {
        v20 = (struct s_1452920f0_36 *)&g_149e38528;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
        for (;;) {
            if (v20->f0x14_16 == v18) {
                v22 = (struct s_1452920f0_37 *)v20->f0x0_64;
                if ((uint8_t)sub_144e32cc0(v22->f0x4_32, v22->f0x8_64, local_1a0) != 0) {
                    *(uint128_t *)local_1c8 = 0;
                    v23 = sub_144ddb100(1);
                    if ((uint8_t)sub_145171e80(v23, v20->f0x10_32, local_1c8) != 0) {
                        sub_145171d80(local_1c8, &local_208);
                        v24 = v20->f0x8_32;
                        v20->f0x8_32 = v24 - 1;
                        v25 = local_208;
                        *(uint32_u *)a1 = v25;
                        if (v24 == 1) {
                            v20->f0x14_16 = 0xffff;
                        }
                        if (v25 + 2 < 3) break;
                        v26 = *(uint32_u *)&local_170[124];
                        if (((v25 == *(uint32_u *)&g_14ab4344c) & (v26 > 1)) != 0) {
                            v27 = v26;
                            goto L_b26;
                        }
                        sub_144de1380(local_74);
                        return;
                    }
                }
            }
            if (v21 == 24) break;
            v20 = (void *)v20 + 24;
            v21 = v21 - 24;
        }
    }
    v28 = *(uint32_u *)&local_170[124];
    if (v28 < 2) {
        sub_144de1380(local_74);
        return;
    }
    v27 = v28;
L_b26:
    *(uint128_u *)&local_1c8[16] = 0;
    *(ptr_u *)local_1c8 = local_170;
    *(uint32_u *)&local_1c8[24] = v27;
    *(ptr_u *)&local_1c8[8] = local_1e8;
    *(uint32_u *)&local_1c8[32] = 7;
    *(uint32_u *)&local_1c8[36] = a4->f0xa8_32;
    sub_1452929c0(&local_208, 0, 0xffffffff, local_1c8);
    v29 = local_208;
    *(uint32_u *)a1 = v29;
    if (v29 + 2 <= 2) {
        sub_1452929c0(&local_208, 1, a4->f0xa8_32, local_1c8);
        v30 = local_208;
        *(uint32_u *)a1 = v30;
        if (v30 + 2 > 2 || v11 == 0) {
            sub_144de1380(local_74);
            return;
        }
        v31 = *(uint32_u *)local_204;
        if (v31 == -1) {
            v32 = v30;
        } else {
            sub_1452929c0(&local_208, 0, v31, local_1c8);
            v33 = local_208;
            if (v33 + 2 > 2) {
                v34 = v33;
                *(uint32_u *)a1 = v34;
                sub_144de1380(local_74);
                return;
            }
            v32 = v33;
        }
        v35 = *(uint32_u *)&local_204[4];
        if (v35 != -1) {
            sub_1452929c0(&local_208, 0, v35, local_1c8);
            v36 = local_208;
            if (v36 + 2 > 2) {
                v37 = v36;
                *(uint32_u *)a1 = v37;
                sub_144de1380(local_74);
                return;
            }
            v32 = v36;
        }
        v38 = *(uint32_u *)&local_204[8];
        if (v38 != -1) {
            sub_1452929c0(&local_208, 0, v38, local_1c8);
            v39 = local_208;
            if (v39 + 2 > 2) {
                v40 = v39;
                *(uint32_u *)a1 = v40;
                sub_144de1380(local_74);
                return;
            }
            v32 = v39;
        }
        v41 = *(uint32_u *)&local_204[12];
        if (v41 != -1) {
            sub_1452929c0(&local_208, 0, v41, local_1c8);
            v42 = local_208;
            if (v42 + 2 > 2) {
                v43 = v42;
                *(uint32_u *)a1 = v43;
                sub_144de1380(local_74);
                return;
            }
            v32 = v42;
        }
        v44 = *(uint32_u *)&local_204[16];
        if (v44 != -1) {
            sub_1452929c0(&local_208, 0, v44, local_1c8);
            v45 = local_208;
            if (v45 + 2 > 2) {
                v46 = v45;
                *(uint32_u *)a1 = v46;
                sub_144de1380(local_74);
                return;
            }
            v32 = v45;
        }
        v47 = *(uint32_u *)&local_204[20];
        if (v47 != -1) {
            sub_1452929c0(&local_208, 0, v47, local_1c8);
            v48 = local_208;
            if (v48 + 2 > 2) {
                v49 = v48;
                *(uint32_u *)a1 = v49;
                sub_144de1380(local_74);
                return;
            }
            v32 = v48;
        }
        v50 = *(uint32_u *)&local_204[24];
        if (v50 == -1) {
            *(uint32_u *)a1 = v32;
        } else {
            sub_1452929c0(&local_208, 0, v50, local_1c8);
            v51 = local_208;
            *(uint32_u *)a1 = v51;
        }
    }
    sub_144de1380(local_74);
    return;
}
