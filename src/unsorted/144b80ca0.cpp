#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b80ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14025cea0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140865b90.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141301850.h"
#include "unsorted/14173aab0.h"
#include "unsorted/14190a140.h"
#include "unsorted/14190dd60.h"
#include "unsorted/144b80c50.h"
#include "unsorted/144b815e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ace430.h"

int32_t class_1466e1570::vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4)
{
    struct s_140c05810_0 *v1;
    uint32_t v2, v4, v17, v21, v25, v29, v35, v36, v39, v40, v47, v48;
    uint64_t v3, v7, v11, v13, v14, v15, v19, v23, v27, v31, v41, v42, v43, v44, v49, v50, v51, v52, v53,
        v54, v55, v56, v57;
    bool v5;
    void *v6, *v8, *v10, *v12, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32;
    struct class_1462e6510 *v9;
    struct s_144b80ca0_34 *v16, *v33, *v34;
    struct s_144b80ca0_35 *v37;
    struct s_144b80ca0_36 *v38;
    struct s_144b80ca0_37 *v45;
    struct s_144b80ca0_38 *v46;
    uint8_t local_4d8[64];
    uint8_t local_498[16];
    uint64_t local_488;
    uint8_t local_478[164];
    uint8_t local_3c8[79];
    uint8_t local_378[196];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140c05810(v1, this->f0x34_32, 0)));
        if (v3 == 0) {
            return 0;
        }
        sub_1411af230(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x1f4bb728, ((struct class_14667eb80 *)(v3)));
        sub_14025cea0(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x87059d92, 1);
        *(uint128_t *)local_498 = 0;
        sub_144b82400(a3, ((struct s_140003fc0_0 *)(local_498)));
        v4 = *(uint32_u *)&local_498[4];
        v5 = v4 == 0;
        if (!v5) {
            v6 = *(ptr_u *)&local_498[8];
            v7 = 0;
            do {
                v8 = ((char *)(v6)) + (v7 << 3);
                sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), *(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4));
                v7 = v7 + 1;
            } while (v4 != v7);
        }
        v9 = (struct class_1462e6510 *)a3->f0x10_64;
        *(uint64_u *)local_3c8 = 0;
        *(uint64_u *)&local_3c8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_3c8[16] = 0;
        *(uint64_u *)&local_3c8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_3c8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_3c8[48] = 0;
        *(uint32_u *)&local_3c8[64] = 0x1ffff;
        *(uint64_u *)&local_3c8[68] = 0;
        *(uint16_u *)&local_3c8[76] = 255;
        *(uint8_t *)&local_3c8[78] = 0;
        if (v9 != NULL) {
            if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_3c8))) != 0) {
                *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
                if (!v5) {
                    v10 = *(ptr_u *)&local_498[8];
                    v11 = (uint64_t)v4 << 3;
                    v12 = (void *)sub_144d9c140(4, v11);
                    *(ptr_u *)&local_4d8[8] = v12;
                    if (v12 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_4d8 = v4;
                    memcpy(v12, v10, v11);
                    *(uint32_u *)&local_4d8[4] = v4;
                }
                sub_14190b280(local_98, v9, ((struct class_14667eb80 *)(v3)), ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4d8)));
                sub_14190b2c0(v9, local_98, ((struct s_140c7e5c0_0 *)(local_4d8)), 0, 0, 1);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = sub_14173aab0(((struct s_1400016d0_33 *)(v9)), 1, 0.05f, -1.0f);
                v14 = v3 + 16;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v15 = v3 + 24;
                v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
                if (v16 != NULL) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                }
                local_488 = (uint64_t)v9;
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_478)), ((struct s_141302cd0_1 *)(local_3c8)));
                v17 = *(uint32_u *)&local_4d8[4];
                *(uint32_u *)&local_478[80] = 0;
                *(uint128_u *)&local_478[88] = 0;
                if (v17 != 0) {
                    v18 = *(ptr_u *)&local_4d8[8];
                    v19 = (uint64_t)v17 << 3;
                    v20 = (void *)sub_144d9c140(4, v19);
                    *(ptr_u *)&local_478[96] = v20;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[88] = v17;
                    memcpy(v20, v18, v19);
                    *(uint32_u *)&local_478[92] = v17;
                }
                v21 = *(uint32_u *)&local_4d8[20];
                *(uint128_u *)&local_478[104] = 0;
                if (v21 != 0) {
                    v22 = *(ptr_u *)&local_4d8[24];
                    v23 = (uint64_t)v21 << 3;
                    v24 = (void *)sub_144d9c140(4, v23);
                    *(ptr_u *)&local_478[112] = v24;
                    if (v24 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[104] = v21;
                    memcpy(v24, v22, v23);
                    *(uint32_u *)&local_478[108] = v21;
                }
                v25 = *(uint32_u *)&local_4d8[36];
                *(uint128_u *)&local_478[120] = 0;
                if (v25 != 0) {
                    v26 = *(ptr_u *)&local_4d8[40];
                    v27 = (uint64_t)v25 << 5;
                    v28 = (void *)sub_144d9c140(16, v27);
                    *(ptr_u *)&local_478[128] = v28;
                    if (v28 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[120] = v25;
                    memcpy(v28, v26, v27);
                    *(uint32_u *)&local_478[124] = v25;
                }
                v29 = *(uint32_u *)&local_4d8[52];
                *(uint128_u *)&local_478[136] = 0;
                if (v29 != 0) {
                    v30 = *(ptr_u *)&local_4d8[56];
                    v31 = (uint64_t)v29 << 5;
                    v32 = (void *)sub_144d9c140(16, v31);
                    *(ptr_u *)&local_478[144] = v32;
                    if (v32 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[136] = v29;
                    memcpy(v32, v30, v31);
                    *(uint32_u *)&local_478[140] = v29;
                }
                *(uint64_u *)&local_478[152] = v3;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v33 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
                if (v33 != NULL) {
                    v33->f0x10_32 = v33->f0x10_32 + 1;
                }
                *(uint32_u *)&local_478[160] = ((uint64_t)((uint8_t)v13 ^ 1) << 1) + 1;
                v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
                v35 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                if (v34 != NULL) {
                    v36 = v34->f0x10_32;
                    v34->f0x10_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v34, 0)(v34, 1);
                    }
                }
                sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_488)));
                *(uint32_u *)a4 = *(uint32_u *)&local_378[192];
                ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
                v37 = ((struct s_144b80ca0_35 *)(*(ptr_u *)&local_378[168]));
                if (v37 != NULL) {
                    v38 = (struct s_144b80ca0_36 *)v37->f0x18_64;
                    v39 = v37->f0x10_32;
                    v37->f0x10_32 = v39 - 1;
                    if (v39 == 1) {
                        VCALL(v37, 0)(v37, 1);
                    }
                    if (v38 != NULL) {
                        v40 = v38->f0x10_32;
                        v38->f0x10_32 = v40 - 1;
                        if (v40 == 1) {
                            VCALL(v38, 0)(v38, 1);
                        }
                    }
                }
                *(uint32_u *)&local_378[156] = 0;
                v41 = *(uint64_u *)&local_378[160];
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)&local_378[152] = 0;
                *(uint64_u *)&local_378[160] = 0;
                *(uint32_u *)&local_378[140] = 0;
                v42 = *(uint64_u *)&local_378[144];
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)&local_378[136] = 0;
                *(uint64_u *)&local_378[144] = 0;
                *(uint32_u *)&local_378[124] = 0;
                v43 = *(uint64_u *)&local_378[128];
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)&local_378[120] = 0;
                *(uint64_u *)&local_378[128] = 0;
                *(uint32_u *)&local_378[108] = 0;
                v44 = *(uint64_u *)&local_378[112];
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v45 = ((struct s_144b80ca0_37 *)(*(ptr_u *)&local_478[152]));
                if (v45 != NULL) {
                    v46 = (struct s_144b80ca0_38 *)v45->f0x18_64;
                    v47 = v45->f0x10_32;
                    v45->f0x10_32 = v47 - 1;
                    if (v47 == 1) {
                        VCALL(v45, 0)(v45, 1);
                    }
                    if (v46 != NULL) {
                        v48 = v46->f0x10_32;
                        v46->f0x10_32 = v48 - 1;
                        if (v48 == 1) {
                            VCALL(v46, 0)(v46, 1);
                        }
                    }
                }
                *(uint32_u *)&local_478[140] = 0;
                v49 = *(uint64_u *)&local_478[144];
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)&local_478[136] = 0;
                *(uint64_u *)&local_478[144] = 0;
                *(uint32_u *)&local_478[124] = 0;
                v50 = *(uint64_u *)&local_478[128];
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)&local_478[120] = 0;
                *(uint64_u *)&local_478[128] = 0;
                *(uint32_u *)&local_478[108] = 0;
                v51 = *(uint64_u *)&local_478[112];
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)&local_478[104] = 0;
                *(uint64_u *)&local_478[112] = 0;
                *(uint32_u *)&local_478[92] = 0;
                v52 = *(uint64_u *)&local_478[96];
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v53 = *(uint64_u *)&local_4d8[56];
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                v54 = *(uint64_u *)&local_4d8[40];
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                v55 = *(uint64_u *)&local_4d8[24];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                v56 = *(uint64_u *)&local_4d8[8];
                if (v56 == 0) {
                    v3 = (uint64_t)local_378;
                } else {
                    sub_144d9c130(v56);
                    v3 = (uint64_t)local_378;
                }
            }
        }
        v57 = *(uint64_u *)&local_498[8];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
