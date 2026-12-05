#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c264f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14013b010.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/14049de50.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140874560.h"
#include "unsorted/140890530.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14118e7b0.h"
#include "unsorted/14120dc00.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14133e5b0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1414739b0.h"
#include "unsorted/1416ce190.h"
#include "unsorted/14182d400.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/1419cdf40.h"
#include "unsorted/141a67820.h"
#include "unsorted/141a67880.h"
#include "unsorted/141e12d10.h"
#include "unsorted/142462d30.h"
#include "unsorted/142fa9140.h"
#include "unsorted/142fa9190.h"
#include "unsorted/142fa9340.h"
#include "unsorted/142fa9450.h"
#include "unsorted/142fa9470.h"
#include "unsorted/143340310.h"
#include "unsorted/1440c9b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14571fe80.h"
#include "unsorted/1458925a0.h"
#include "unsorted/145eb4fd0.h"

int8_t class_1463b4f30::sub_145c264f0(struct s_142fa9710_2 *a2)
{
    struct s_145c264f0_33 *v1, *v16, *v36;
    uint32_t v2, v6, v19, v20, v21, v23, v24, v29, v30, v32, v33, v34, v35, v37, v42, v52, v53;
    struct s_145c264f0_34 *v3, *v18;
    struct s_14132ff90_0 *v4;
    uint64_t v5, v9, v10, v13, v14, v22, v25, v45, v46, v47, v54, v55;
    bool v7, v41;
    uint8_t v8, v11, v15, v28, v43;
    uint128_t v12, v39, v40;
    struct s_145c264f0_36 *v17;
    void *v26;
    struct s_145c264f0_39 *v27;
    struct s_145c264f0_40 *v31;
    v256_t v38, v48, v49;
    struct s_1458925a0_0 *v44;
    struct s_145eb4fd0_2 *v50;
    struct s_145c264f0_41 *v51;
    uint32_t local_2490;
    uint32_t local_248c;
    uint8_t local_2488[12];
    uint8_t local_247c[16];
    uint8_t local_246c[20];
    uint8_t local_2458[28];
    uint32_t local_243c;
    uint8_t local_2438[64];
    uint8_t local_23f8[32];
    uint8_t local_23d8[32];
    uint8_t local_23b8[32];
    uint8_t local_2398[32];
    uint8_t local_2378[32];
    uint8_t local_2358[32];
    uint8_t local_2338[32];
    uint8_t local_2318[146];
    uint8_t local_2278[384];
    uint8_t local_20f8[400];
    uint8_t local_1f60[7944];

    __chkstk();
    v1 = (struct s_145c264f0_33 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141e12d10(this->f0x2554_32, ((void *)(this->f0x2558_64)), v2) != 0) {
        return 0;
    }
    if ((this->f0x10_8 & 1) == 0) {
        v3 = (struct s_145c264f0_34 *)sub_14134d000(this);
    } else {
        v3 = (struct s_145c264f0_34 *)this->f0x28_64;
        if (sub_14134d000(this) != 0 && (v1->f0x138_32 & 0x1004000) != 0) {
            v3 = (struct s_145c264f0_34 *)sub_14134d000(this);
        }
    }
    if (v3 != NULL) {
        v4 = (struct s_14132ff90_0 *)sub_1450da490(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14132ff90(v4) != 0) {
                if ((uint8_t)this->sub_142fa9140(v1->f0x138_64) != 0) {
                    sub_1440c9b70(v4);
                    v1 = (struct s_145c264f0_33 *)a2->f0x0_64;
                }
            }
        }
    }
    v5 = sub_14134d000(this);
    if (v5 == 0 || ((uint32_t)v1->f0x138_64 & 0x800000) == 0) {
        sub_1416ce2d0(v1->f0x1c_32, v1->f0x20_32, &local_248c, ((struct s_1400016d0_33 *)(this->f0x28_64)), v5);
        *(uint128_u *)&local_2458[12] = 0;
        *(uint128_t *)local_2458 = 0;
        sub_1451e87f0(((struct s_1401807d0_0 *)(local_2488)));
        v6 = local_248c;
        if (v6 != 0) {
            v7 = v3->f0x30_8 != 3;
            if (v7) {
                v8 = 0;
            } else {
                v9 = sub_144ead9f0(*(uint32_u *)(v3->f0x20_64 + 612));
                v8 = (uint8_t)v9 ^ 1;
            }
            v10 = ((uint64_t)(sub_1414739b0(v6)));
            if (v10 == 0) {
                if (!v7) {
                    v11 = v8 ^ 1;
                    if ((uint8_t)sub_141a67880(v11, v6) != 0) {
                        *(uint32_u *)local_2458 = v6;
                        sub_140874560(&local_2458[4], v11, v6, 0x4f120603);
                        *(uint8_t *)&local_2458[8] = v8;
                        *(uint8_t *)&local_2458[9] = (*(uint8_t *)(v3->f0x20_64 + 660) >> 2) & 1;
                        *(uint32_u *)&local_2458[12] = v6;
                        *(uint32_u *)&local_2458[16] = 0x44e21c90;
                    }
                }
            } else {
                v12 = *(uint128_u *)v10;
                *(uint128_u *)&local_2458[12] = *(uint128_u *)(v10 + 12);
                *(uint128_t *)local_2458 = v12;
            }
            sub_141a67820(((struct s_141a678a0_0 *)(local_20f8)), ((struct s_141a67820_1 *)(local_2458)));
            v13 = *(uint64_u *)local_20f8;
            *(uint32_u *)&local_2488[8] = *(uint32_u *)&local_20f8[8];
            *(uint64_u *)local_2488 = v13;
        }
        if (*(uint32_u *)local_2488 != 0) {
            v14 = 0;
        } else {
            sub_1416ce300(((struct class_1463b44d8 *)(a2->f0x0_64)), local_20f8, ((struct s_1400016d0_33 *)(this->f0x28_64)), ((void *)(v5)));
            v14 = *(uint64_u *)local_20f8;
            if (v14 == 0) {
                return 0;
            }
            sub_140e2a370(local_20f8, v14);
            if ((~*(uint32_u *)local_20f8 & 0x3fffff) == 0) {
                return 0;
            }
        }
        v15 = a2->f0x10_8;
        v16 = (struct s_145c264f0_33 *)a2->f0x0_64;
        if ((v15 & 1) != 0) {
            v17 = ((struct s_1403c84d0_34 *)(((char *)((void *)v16)) + 128));
        } else {
            v17 = ((struct s_1403c84d0_34 *)(((char *)((void *)v16)) + 48));
            if ((uint8_t)sub_14182f020(v17) == 0) {
                v17 = ((struct s_1403c84d0_34 *)(((char *)((void *)v16)) + 128));
            }
        }
        if ((v17->f0x44_8 & 1) != 0) {
            v18 = (struct s_145c264f0_34 *)sub_14134d000(this);
        } else {
            v18 = (struct s_145c264f0_34 *)this->f0x28_64;
        }
        if (v18 == NULL) {
            return 0;
        }
        v19 = v17->f0x4_32;
        v20 = v17->f0x0_32;
        local_2490 = v20;
        v21 = -(int32_t)(v19 == 0) | (31 - clz32(-v19 & v19));
        if ((v15 & (v20 != 0)) == 1) {
            v22 = ((uint64_t)(sub_140890620(v18->f0x9c_32)));
            if (v22 != 0) {
                *(uint32_u *)&local_20f8[8] = 0;
                *(uint64_u *)local_20f8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_20f8[8] = 0;
                }
                v23 = local_2490;
                *(uint32_u *)&local_20f8[12] = 0x1ffff;
                sub_14133e5b0(((void *)(v22)), v23, v21, ((uint64_t)(local_20f8)));
                v16 = (struct s_145c264f0_33 *)a2->f0x0_64;
            }
        }
        v24 = this->f0x2554_32;
        if (v24 != this->f0x2550_32) {
            v25 = v24;
        } else {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)this)) + 9552)), (v24 > 1 ? v24 >> 1 : 1) + v24);
            v25 = this->f0x2554_32;
        }
        v26 = (void *)this->f0x2558_64;
        this->f0x2554_32 = v25 + 1;
        *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = v16->f0x8_32;
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v28 = v18->f0x30_8;
        v29 = (uint32_t)(((uint64_t)this - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v30 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v32 = local_2490;
        v33 = (uint32_t)(((uint64_t)v18 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2));
        *(uint32_u *)local_247c = v30;
        v35 = (((uint32_t)v28 & 0x1f) << 17) | v33 | ((v34 << 5) & 0xffc00000);
        *(uint32_u *)&local_247c[4] = v35;
        *(uint32_u *)&local_247c[8] = v32;
        *(uint32_u *)&local_247c[12] = v21;
        v36 = (struct s_145c264f0_33 *)a2->f0x0_64;
        v37 = v36->f0x8_32;
        *(uint32_u *)local_246c = v30;
        *(uint32_u *)&local_246c[4] = v37;
        *(uint32_u *)&local_246c[8] = v35;
        *(uint32_u *)&local_246c[12] = v32;
        *(uint32_u *)&local_246c[16] = v21;
        v38 = *(v256_u *)(((char *)((void *)v18)) + 64);
        *(v256_u *)&local_2438[16] = *(v256_u *)(((char *)((void *)v18)) + 80);
        *(v256_u *)local_2438 = v38;
        v39 = *(uint128_t *)(((char *)((void *)v18)) + 112);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_2438[48] = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
        sub_1416ce3a0(v36, &local_243c, v3, 0);
        v41 = local_243c != 0;
        v42 = *(uint64_u *)(a2->f0x0_64 + 312);
        v43 = ((v42 & 0x2008) == 0) & v41;
        if (local_248c != 0) {
            *(ptr_u *)local_2338 = local_246c;
            v44 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
            *(v256_u *)local_23b8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_2338[8] = (void *)sub_142fa9340;
            *(ptr_u *)&local_2338[16] = (void *)sub_142fa9450;
            *(ptr_u *)&local_2338[24] = (void *)sub_140004380;
            *(ptr_u *)local_2358 = local_247c;
            *(ptr_u *)&local_2358[8] = (void *)sub_142fa9470;
            *(ptr_u *)&local_2358[16] = (void *)sub_142467190;
            *(ptr_u *)&local_2358[24] = (void *)sub_140004380;
            v45 = sub_1458925a0(v44, ((struct s_140214c90_1 *)(local_2488)), ((struct s_141b9ec40_1 *)(local_2458)), local_2438, 4, (uint8_t)((v42 >> 12) & 1), v43, ((uint64_t)(local_2358)), ((uint64_t)(local_2338)), ((uint64_t)(local_23b8)), 0, 0, 0);
            if ((uint32_t)v45 == -1) {
                return 0;
            }
            v46 = ((uint64_t)(sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aae3868)), (uint32_t)v45)));
            if (v46 == 0) {
                return 1;
            }
            sub_142fa96b0(((struct s_142fa96b0_0 *)(local_20f8)));
            this->sub_142fa9710(((struct s_142fa9710_1 *)(local_20f8)), a2, v3);
            sub_142fa9960(((struct s_140096f50_198 *)(v46 + 16)), ((struct s_142fa9960_1 *)(local_20f8)));
            v47 = (uint64_t)local_20f8;
        } else {
            sub_14086e840(((struct s_14068de80_0 *)(local_2318)), v14, ((uint64_t)v41 << 1) + 2);
            v48 = *(v256_u *)local_2438;
            v49 = *(v256_u *)&local_2438[32];
            *(uint8_t *)&local_2318[64] = 2 - v43;
            *(v256_u *)local_2318 = v48;
            *(v256_u *)&local_2318[32] = v49;
            *(uint8_t *)&local_2318[145] = *(uint8_t *)&local_2318[145] | 1;
            sub_142fa96b0(((struct s_142fa96b0_0 *)(local_2278)));
            this->sub_142fa9710(((struct s_142fa9710_1 *)(local_2278)), a2, v3);
            sub_142fa9960(((struct s_140096f50_198 *)(local_2318)), ((struct s_142fa9960_1 *)(local_2278)));
            v50 = (struct s_145eb4fd0_2 *)sub_143344310(*(uint32_u *)(a2->f0x0_64 + 264));
            if (v50 != NULL) {
                sub_14120dc00(((struct s_140216c50_0 *)(local_20f8)));
                if ((uint8_t)sub_145eb4fd0(((struct s_1404bef30_1 *)(local_2318)), ((struct s_142552a90_0 *)(local_20f8)), v50) != 0) {
                    *(uint32_u *)&local_2318[96] = 4;
                }
                v51 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f60[7936]));
                if (v51 != NULL) {
                    v52 = v51->f0x8_32;
                    v51->f0x8_32 = v52 - 1;
                    if (v52 == 1) {
                        VCALL(v51, 1)(v51);
                        v53 = v51->f0xc_32;
                        v51->f0xc_32 = v53 - 1;
                        if (v53 == 1) {
                            VCALL(v51, 2)(v51);
                        }
                    }
                }
                sub_14101b3b0(((struct s_1405a6a00_1 *)(local_1f60)));
                *(uint32_u *)&local_20f8[388] = 0;
                v54 = *(uint64_u *)&local_20f8[392];
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)&local_20f8[384] = 0;
                *(uint64_u *)&local_20f8[392] = 0;
                *(uint32_u *)&local_20f8[356] = 0;
                v55 = *(uint64_u *)&local_20f8[360];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
            }
            *(ptr_u *)local_2378 = local_246c;
            *(ptr_u *)&local_2378[8] = (void *)sub_142fa9340;
            *(ptr_u *)&local_2378[16] = (void *)sub_142fa9450;
            *(v256_u *)local_23d8 = v256(0, 0, 0, 0);
            *(v256_u *)local_23f8 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_2378[24] = (void *)sub_140004380;
            *(ptr_u *)local_2398 = local_247c;
            *(ptr_u *)&local_2398[8] = (void *)sub_142fa9470;
            *(ptr_u *)&local_2398[16] = (void *)sub_142467190;
            *(ptr_u *)&local_2398[24] = (void *)sub_140004380;
            sub_141276fa0(((struct s_141277140_1 *)(local_2318)), local_2398, local_2378, local_23f8, ((uint64_t)(local_23d8)));
            v47 = (uint64_t)local_2278;
        }
        ((void (*)(FD_ANYARGS))class_1463b44d8__dtor)((struct class_1463b44d8 *)v47,   &v46);
        return 1;
    }
    this->sub_142fa9190(v1);
    return 0;
}
