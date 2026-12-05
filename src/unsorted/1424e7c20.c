#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e7c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401a3710.h"
#include "unsorted/140229980.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1455db8cc.h"

void sub_1424e7c20(uint64_t a1)
{
    uint128_t v1, v2;
    uint16_t v3, v14, v15;
    struct s_1424e7c20_34 *v4;
    struct s_1424e7c20_35 *v5;
    float v6;
    struct s_1424e7c20_37 *v7;
    struct s_1424e7c20_38 *v8;
    uint64_t v9, v16, v18, v21, v23, v30;
    struct s_144e6cf90_0 *v10;
    struct s_1424e7c20_39 *v11;
    struct s_1424e7c20_40 *v12;
    struct s_1424e7c20_41 *v13;
    struct s_1424e7c20_42 *v17;
    struct s_1424e7c20_43 *v19, *v20;
    void *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v32;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[28];

    if ((uint32_t)a1 == 0) {
        if (*(uint32_u *)&g_14763b920 != 0) {
            sub_1424e8060();
            *(uint32_u *)&g_14763b920 = 0;
        }
    } else {
        *(uint32_u *)&g_14763b920 = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = *(uint32_u *)&g_14763b920;
        }
        v1 = *(uint128_t *)&g_14763b910;
        v2 = *(uint64_u *)&g_14763b89c;
        v3 = *(uint16_u *)&g_14763b924;
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_38 = v1;
        *(uint32_u *)&local_38[8] = (uint32_t)(v1 >> 64);
        v5 = (struct s_1424e7c20_35 *)v4->f0x12a8_64;
        *(uint32_u *)&local_38[12] = a1;
        v6 = 1.0f / *(float_u *)&g_14763b8a4;
        *(uint64_u *)&local_38[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
        *(float_u *)&local_38[24] = v6;
        if (v3 != 0) {
            sub_144da8e20(v5, v3, sub_144e3d460(v5, v3, local_38, 32));
            *(uint16_u *)((void *)v5 + ((uint64_t)((uint32_t)v3 >> 2) << 1) + 0x70c0) = 0;
        }
        v7 = *(ptr_u *)(sub_1450cc3e0(0) + 40);
        v8 = (struct s_1424e7c20_38 *)v7->f0x8_64;
        if ((v8->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            v9 = (uint64_t)local_40;
        } else {
            if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
            *(uint16_u *)&local_40[4] = v7->f0x16_16;
            *(uint32_u *)local_40 = v7->f0x12_32;
            v5->f0x121a4_8 = 1;
            v9 = (uint64_t)local_40;
        }
        sub_144dbce00(v5, 0, v8, v9, 259);
    L_b13:
        v10 = *(ptr_u *)&g_148fdc530;
        v11 = *(ptr_u *)((void *)v10 + ((uint64_t)(uint32_t)sub_144e6cf90(v10) << 3));
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5->f0x121a4_8 = 1;
                *(uint32_u *)local_40 = 0xffffffff;
                *(uint16_u *)&local_40[4] = 0xffff;
                sub_144dbce00(v5, 0, v11, local_40, 259);
            }
        }
        v12 = *(ptr_u *)&g_14763b928;
        local_44 = v12->f0x16_16;
        local_48 = v12->f0x12_32;
        v13 = (struct s_1424e7c20_41 *)v12->f0x8_64;
        if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v14 = local_44;
            *(uint32_u *)local_40 = local_48;
            *(uint16_u *)&local_40[4] = v14;
            sub_144dbce00(v5, 1, v13, local_40, 261);
            v12 = *(ptr_u *)&g_14763b928;
        }
        v15 = *(uint16_u *)&g_14763b930;
        if (v15 != 0) {
            v16 = (uint64_t)v5 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v16 != (uint64_t)v12) {
                *(ptr_u *)v16 = v12;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
            }
        }
        v17 = *(ptr_u *)&g_14763b938;
        v18 = v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468a94aa << 2)) >> 15) & 0x1ff) * 24;
        v5->f0x12298_64 = v18 + 24;
        v19 = *(ptr_u *)(v17->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18 + 29) << 3));
        v20 = (struct s_1424e7c20_43 *)v5->f0x10_64;
        if (v20 != v19) {
            if (v19 == NULL || v20 == NULL) {
                v21 = 0x700002f0ff;
            } else {
                v22 = (void *)v20->f0xe8_64;
                if (v22 == NULL) {
                    v23 = 4113;
                } else {
                    v24 = (void *)v19->f0xe8_64;
                    if (v24 == NULL) {
                        v23 = 4113;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                        v23 = 4113;
                    } else if (v19->f0x108_8 != v20->f0x108_8) {
                        v23 = 4113;
                    } else {
                        v23 = 0;
                    }
                }
                v25 = (void *)v20->f0xf0_64;
                if (v25 == NULL) {
                    v23 = v23 | 0x2022;
                } else {
                    v26 = (void *)v19->f0xf0_64;
                    if (v26 == NULL) {
                        v23 = v23 | 0x2022;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v23 = v23 | 0x2022;
                    } else if (v19->f0x109_8 != v20->f0x109_8) {
                        v23 = v23 | 0x2022;
                    }
                }
                v27 = (void *)v20->f0xf8_64;
                if (v27 == NULL) {
                    v23 = v23 | 0x4044;
                } else {
                    v28 = (void *)v19->f0xf8_64;
                    if (v28 == NULL) {
                        v23 = v23 | 0x4044;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                        v23 = v23 | 0x4044;
                    } else if (v19->f0x10a_8 != v20->f0x10a_8) {
                        v23 = v23 | 0x4044;
                    }
                }
                v29 = (void *)v20->f0x100_64;
                if (v29 == NULL) {
                    v30 = v23 | 0x8088;
                    v21 = v30 | 0x20000;
                } else {
                    v31 = (void *)v19->f0x100_64;
                    if (v31 == NULL) {
                        v23 = v23 | 0x8088;
                    } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                        v23 = v23 | 0x8088;
                    } else if (v19->f0x10b_8 != v20->f0x10b_8) {
                        v23 = v23 | 0x8088;
                    }
                    v21 = v23 | 0x20000;
                }
            }
            v5->f0x10_64 = (uint64_t)v19;
            v5->f0x20_64 = v5->f0x20_64 | v21;
        }
        v5->f0x121a4_8 = 1;
        sub_140056a20(v5, 1, 1, 1);
        if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v5) == 0) {
            return;
        }
        v32 = (void *)v5->f0x12198_64;
        while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
            sub_140037a50(v32, 0, 1);
        }
        sub_140056cb0(v5, __noarg, __noarg);
    }
    return;
}

void sub_1424e8060(void)
{
    struct s_1424e8060_35 *v1;
    struct s_1424e8060_36 *v2;
    struct s_1424e8060_37 *v3;
    uint16_t v4, v5;
    uint64_t v6, v8, v11, v13, v20;
    struct s_1424e8060_38 *v7;
    struct s_1424e8060_39 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_14763b928;
    local_24 = v2->f0x16_16;
    local_28 = v2->f0x12_32;
    v3 = (struct s_1424e8060_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v4;
        sub_144dbce00(v1, 1, v3, local_20, 261);
        v2 = *(ptr_u *)&g_14763b928;
    }
    v5 = *(uint16_u *)&g_14763b930;
    if (v5 != 0) {
        v6 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v2) {
            *(ptr_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = *(ptr_u *)&g_14763b938;
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468a94aa << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v8;
    v9 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3));
    v10 = (struct s_1424e8060_39 *)v1->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v9;
        v1->f0x20_64 = v1->f0x20_64 | v11;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 1, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v22 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
        sub_140037a50(v22, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
