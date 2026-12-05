#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455665d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002e380.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1455665d0(struct s_1455665d0_0 *a1)
{
    struct s_1455665d0_33 *v1;
    uint32_t v2, v12, v21, v22, v25, v28, v29, v39, v44;
    uint64_t v3, v10, v14, v16, v18, v20, v24, v36, v38, v50, v52;
    void *v4, *v19, *v41, *v48;
    int16_t v5, v37, v42, v43, v45;
    struct s_1455665d0_34 *v6;
    uint8_t v7, v9;
    struct s_1455665d0_38 *v8;
    struct s_1455665d0_39 *v11;
    struct s_1455665d0_37 *v13;
    uint16_t v15, v40, v46, v49;
    struct s_1455665d0_35 *v17, *v51;
    bool v23, v26, v31, v35;
    int64_t v27, v30, v32, v33, v34;
    struct s_1455665d0_41 *v47;
    uint8_t local_60[20];
    uint8_t local_48[17];

    v1 = (struct s_1455665d0_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_60[8] = a1;
    *(uint16_u *)&local_60[16] = 0;
    v2 = v1->f0x154_32;
    *(uint16_u *)&local_60[18] = v2;
    if ((int16_t)v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)(v1->f0x158_64 + 8);
        v3 = 0;
        for (;;) {
            v5 = *(uint16_u *)v4;
            if (v5 != -1 && *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v5 << 1)) != 0xffff) break;
            v3 = v3 + 1;
            if ((v2 & 0x7fff) == v3) {
                v3 = v2;
                break;
            }
            v4 = v4 + 24;
        }
        *(uint16_u *)&local_60[16] = v3;
    }
    *(uint128_u *)local_48 = 0;
    *(uint8_t *)&local_48[16] = 1;
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v7 = v6->f0x8_8;
    if (v7 == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
    } else {
        v9 = v7;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v10 == 0) {
        if (v9 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v11->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b15;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v10 != 0) {
        v12 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v12 = v2;
            goto L_b50;
        }
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v13->f0x8_8;
    L_b15:
        if (v9 == 0) {
            sub_1455db994();
        }
        *(ptr_u *)local_48 = (void *)&g_14aad4568;
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v15 = *(uint16_u *)v14;
        *(uint64_u *)&local_48[8] = v14;
        *(uint16_u *)v14 = v15 + 1;
        if (v15 != 0) {
            v12 = v2;
        } else {
            v16 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v17->f0x1440_8 = 1;
                v18 = sub_1400063f0();
                v17->f0x1438_64 = v18;
                v19 = (void *)v17 + 5176;
            } else {
                v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v18 = *(uint64_u *)v19;
            }
            if (v18 == v16) {
                v12 = v2;
            } else {
                v20 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v18 = sub_1400063f0();
                    *(uint64_u *)v19 = v18;
                }
                if (v18 == v20) {
                    v12 = v2;
                } else {
                    v21 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b34:
                        if ((v21 & 0x1ff0000) == 0) {
                            v22 = *(uint32_u *)&g_14aad4568;
                            v23 = v21 == v22;
                            *(uint32_u *)&g_14aad4568 = v23 ? v21 + 1 : v22;
                            if (v23) break;
                            v21 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                        } else {
                            v24 = v21;
                            v25 = *(uint32_u *)&g_14aad4568;
                            v26 = v21 == v25;
                            *(uint32_u *)&g_14aad4568 = v26 ? v21 + 256 : v25;
                            if (v21 != v25) {
                                v21 = v26 ? v24 : (uint64_t)v25;
                                continue;
                            }
                            v27 = *(uint64_u *)&g_14aad4570;
                            v28 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v29 = v28;
                            while (v29 != 0) {
                                if (v27 < 4294967296) {
                                    pause();
                                    v27 = *(uint64_u *)&g_14aad4570;
                                } else {
                                    v30 = *(uint64_u *)&g_14aad4570;
                                    v31 = v27 == v30;
                                    *(uint64_u *)&g_14aad4570 = v31 ? v27 + -4294967296 : v30;
                                    v32 = v31 ? v27 : v30;
                                    if (v27 == v32) {
                                        v21 = v24;
                                        goto continue_b34;
                                    }
                                    v27 = v32;
                                }
                                v29 = v29 - 1;
                            }
                            v33 = *(uint64_u *)&g_14aad4570;
                            do {
                                *(uint64_u *)local_60 = v33;
                                for (; v33 <= 4294967295; v33 = *(uint64_u *)local_60) {
                                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_60) != 0) {
                                        v21 = v24;
                                        goto continue_b34;
                                    }
                                }
                                v34 = *(uint64_u *)&g_14aad4570;
                                v35 = v33 == v34;
                                *(uint64_u *)&g_14aad4570 = v35 ? v33 + -4294967296 : v34;
                                v33 = v35 ? v33 : v34;
                            } while (*(uint64_u *)local_60 != (uint64_t)v33);
                            v21 = v24;
                        }
                    }
                    v3 = *(uint16_u *)&local_60[16];
                    v12 = *(uint16_u *)&local_60[18];
                }
            }
        }
    }
L_b50:
    if ((int16_t)v3 < (int16_t)v12) {
        v36 = *(uint64_u *)(*(uint64_u *)&local_60[8] + 368);
        if (v36 == 0) {
            for (;;) {
                if ((uint16_t)v3 == 0xffff) goto continue_145566b20;
                v37 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v3 << 1));
                if (v37 != -1) {
                    v38 = (uint32_t)v37;
                    if (0.0f > *(float_u *)(v1->f0x158_64 + v38 * 24)) {
                        v36 = v38 * 3;
                        break;
                    }
                }
            continue_145566b20:
                v39 = (uint32_t)v3 + 1;
                if ((uint16_t)v12 == (uint16_t)v39) {
                    v40 = v12;
                    *(uint16_u *)&local_60[16] = v40;
                    goto L_b62;
                }
                v3 = v39;
            }
        } else {
            v41 = *(ptr_u *)(v36 + 344);
            for (;;) {
                v42 = *(uint16_u *)(v41 + (uint64_t)(uint32_t)(int16_t)v3 * 24 + 8);
                if (v42 != -1) {
                    v43 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v42 << 1));
                    if (v43 != -1 && 0.0f > *(float_u *)(v1->f0x158_64 + (uint64_t)(uint32_t)v43 * 24)) break;
                }
                v44 = (uint32_t)v3 + 1;
                if ((int16_t)v44 >= (int16_t)v12) {
                    v3 = v44;
                    goto continue_b60;
                }
                v3 = (int16_t)v44;
                for (;;) {
                    v45 = *(uint16_u *)(v41 + (uint64_t)(uint32_t)v3 * 24 + 8);
                    if (v45 != -1 && *(uint16_u *)(*(uint64_u *)(v36 + 384) + ((uint64_t)(uint32_t)v45 << 1)) != 0xffff) break;
                    v3 = v3 + 1;
                    if ((uint64_t)(int16_t)v12 == v3) {
                        v46 = v12;
                        *(uint16_u *)&local_60[16] = v46;
                        goto L_b62;
                    }
                }
            continue_b60:
                if ((int16_t)v3 >= (int16_t)v12) {
                    *(uint16_u *)&local_60[16] = v3;
                    goto L_b62;
                }
            }
        }
        *(uint16_u *)&local_60[16] = v3;
        if (*(uint64_u *)local_48 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1405e9f40)(local_48,   &v36);
        }
        return 1;
    }
L_b62:
    v47 = *(ptr_u *)local_48;
    if (v47 == NULL) {
        return 0;
    }
    v48 = *(ptr_u *)&local_48[8];
    v49 = *(uint16_u *)v48;
    *(uint16_u *)v48 = v49 - 1;
    if (v49 != 1) {
        return 0;
    }
    v50 = v47->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v51->f0x1440_8 = 1;
        v52 = sub_1400063f0();
        v51->f0x1438_64 = v52;
    } else {
        v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v52 != v50) {
        sub_1402c59f0(v47);
    }
    return 0;
}
