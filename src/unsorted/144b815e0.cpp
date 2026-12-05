#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b815e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140129050.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402a3840.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403dfe10.h"
#include "unsorted/14061ae30.h"
#include "unsorted/140865b90.h"
#include "unsorted/140878980.h"
#include "unsorted/140a31230.h"
#include "unsorted/140bda890.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/140e52d10.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141254e70.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141301850.h"
#include "unsorted/1413956b0.h"
#include "unsorted/14173aab0.h"
#include "unsorted/14190a140.h"
#include "unsorted/14190ca00.h"
#include "unsorted/14190dd60.h"
#include "unsorted/141a4f2b0.h"
#include "unsorted/141b93fe0.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/142c252e0.h"
#include "unsorted/142fec420.h"
#include "unsorted/143061220.h"
#include "unsorted/144b80c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fde390.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14516e4e0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/145250f70.h"
#include "unsorted/145311e80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145750860.h"
#include "unsorted/145895290.h"
#include "unsorted/145ace430.h"
#include "unsorted/145bf8d10.h"

int32_t class_1466e1570::vf6(void *a2, struct s_1412eab00_33 *a3)
{
    struct class_1462e6510 *v1;
    struct s_140c05810_0 *v2;
    struct s_144b815e0_33 *v3;
    uint32_t v4, v10, v14, v18, v22, v28, v29, v32, v33, v40, v41;
    void *v5, *v7, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25;
    uint64_t v6, v8, v12, v16, v20, v24, v34, v35, v36, v37, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_144b815e0_35 *v9, *v26, *v27;
    struct s_144b815e0_36 *v30;
    struct s_144b815e0_37 *v31;
    struct s_144b815e0_38 *v38;
    struct s_144b815e0_39 *v39;
    uint8_t local_4d8[64];
    uint64_t local_498;
    uint8_t local_488[164];
    uint8_t local_3d8[16];
    uint8_t local_3c8[79];
    uint8_t local_378[196];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct class_1462e6510 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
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
    if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_3c8))) == 0) {
        return 0;
    }
    v2 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b815e0_33 *)sub_140c05810(v2, this->f0x34_32, 0);
    if (v3 == NULL) {
        return 0;
    }
    *(uint128_t *)local_3d8 = 0;
    sub_144b82400(a3, ((struct s_140003fc0_0 *)(local_3d8)));
    v4 = *(uint32_u *)&local_3d8[4];
    *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_3d8[8];
        v6 = (uint64_t)v4 << 3;
        v7 = (void *)sub_144d9c140(4, v6);
        *(ptr_u *)&local_4d8[8] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_4d8 = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_4d8[4] = v4;
    }
    sub_14190b280(local_98, v1, v3, ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4d8)));
    sub_14190b2c0(v1, local_98, ((struct s_140c7e5c0_0 *)(local_4d8)), 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = sub_14173aab0(((struct s_1400016d0_33 *)(v1)), 1, 0.05f, -1.0f);
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v9 = (struct s_144b815e0_35 *)v3->f0x18_64;
    if (v9 != NULL) {
        v9->f0x10_32 = v9->f0x10_32 + 1;
    }
    local_498 = (uint64_t)v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_488)), ((struct s_141302cd0_1 *)(local_3c8)));
    v10 = *(uint32_u *)&local_4d8[4];
    *(uint32_u *)&local_488[80] = 0;
    *(uint128_u *)&local_488[88] = 0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_4d8[8];
        v12 = (uint64_t)v10 << 3;
        v13 = (void *)sub_144d9c140(4, v12);
        *(ptr_u *)&local_488[96] = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[88] = v10;
        memcpy(v13, v11, v12);
        *(uint32_u *)&local_488[92] = v10;
    }
    v14 = *(uint32_u *)&local_4d8[20];
    *(uint128_u *)&local_488[104] = 0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&local_4d8[24];
        v16 = (uint64_t)v14 << 3;
        v17 = (void *)sub_144d9c140(4, v16);
        *(ptr_u *)&local_488[112] = v17;
        if (v17 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[104] = v14;
        memcpy(v17, v15, v16);
        *(uint32_u *)&local_488[108] = v14;
    }
    v18 = *(uint32_u *)&local_4d8[36];
    *(uint128_u *)&local_488[120] = 0;
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_4d8[40];
        v20 = (uint64_t)v18 << 5;
        v21 = (void *)sub_144d9c140(16, v20);
        *(ptr_u *)&local_488[128] = v21;
        if (v21 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[120] = v18;
        memcpy(v21, v19, v20);
        *(uint32_u *)&local_488[124] = v18;
    }
    v22 = *(uint32_u *)&local_4d8[52];
    *(uint128_u *)&local_488[136] = 0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&local_4d8[56];
        v24 = (uint64_t)v22 << 5;
        v25 = (void *)sub_144d9c140(16, v24);
        *(ptr_u *)&local_488[144] = v25;
        if (v25 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[136] = v22;
        memcpy(v25, v23, v24);
        *(uint32_u *)&local_488[140] = v22;
    }
    *(ptr_u *)&local_488[152] = v3;
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v26 = (struct s_144b815e0_35 *)v3->f0x18_64;
    if (v26 != NULL) {
        v26->f0x10_32 = v26->f0x10_32 + 1;
    }
    *(uint32_u *)&local_488[160] = ((uint64_t)((uint8_t)v8 ^ 1) << 1) + 1;
    v27 = (struct s_144b815e0_35 *)v3->f0x18_64;
    v28 = v3->f0x10_32;
    v3->f0x10_32 = v28 - 1;
    if (v28 == 1) {
        VCALL(v3, 0)(v3, 1);
    }
    if (v27 != NULL) {
        v29 = v27->f0x10_32;
        v27->f0x10_32 = v29 - 1;
        if (v29 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_498)));
    sub_144b82b20(a2, v1, ((struct s_140c7e5c0_0 *)(local_4d8)), v3, *(uint32_u *)&local_378[192]);
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
    v30 = ((struct s_144b815e0_36 *)(*(ptr_u *)&local_378[168]));
    if (v30 != NULL) {
        v31 = (struct s_144b815e0_37 *)v30->f0x18_64;
        v32 = v30->f0x10_32;
        v30->f0x10_32 = v32 - 1;
        if (v32 == 1) {
            VCALL(v30, 0)(v30, 1);
        }
        if (v31 != NULL) {
            v33 = v31->f0x10_32;
            v31->f0x10_32 = v33 - 1;
            if (v33 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        }
    }
    *(uint32_u *)&local_378[156] = 0;
    v34 = *(uint64_u *)&local_378[160];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_378[152] = 0;
    *(uint64_u *)&local_378[160] = 0;
    *(uint32_u *)&local_378[140] = 0;
    v35 = *(uint64_u *)&local_378[144];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_378[136] = 0;
    *(uint64_u *)&local_378[144] = 0;
    *(uint32_u *)&local_378[124] = 0;
    v36 = *(uint64_u *)&local_378[128];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_378[120] = 0;
    *(uint64_u *)&local_378[128] = 0;
    *(uint32_u *)&local_378[108] = 0;
    v37 = *(uint64_u *)&local_378[112];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    v38 = ((struct s_144b815e0_38 *)(*(ptr_u *)&local_488[152]));
    if (v38 != NULL) {
        v39 = (struct s_144b815e0_39 *)v38->f0x18_64;
        v40 = v38->f0x10_32;
        v38->f0x10_32 = v40 - 1;
        if (v40 == 1) {
            VCALL(v38, 0)(v38, 1);
        }
        if (v39 != NULL) {
            v41 = v39->f0x10_32;
            v39->f0x10_32 = v41 - 1;
            if (v41 == 1) {
                VCALL(v39, 0)(v39, 1);
            }
        }
    }
    *(uint32_u *)&local_488[140] = 0;
    v42 = *(uint64_u *)&local_488[144];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[124] = 0;
    v43 = *(uint64_u *)&local_488[128];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_488[120] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[108] = 0;
    v44 = *(uint64_u *)&local_488[112];
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_488[104] = 0;
    *(uint64_u *)&local_488[112] = 0;
    *(uint32_u *)&local_488[92] = 0;
    v45 = *(uint64_u *)&local_488[96];
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    v46 = *(uint64_u *)&local_4d8[56];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    v47 = *(uint64_u *)&local_4d8[40];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    v48 = *(uint64_u *)&local_4d8[24];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v49 = *(uint64_u *)&local_4d8[8];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    v50 = *(uint64_u *)&local_3d8[8];
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

int32_t class_1466e1570::vf7(struct s_1412eab00_33 *a2)
{
    struct class_1462e6510 *v1;
    uint64_t v2, v7, v9, v13, v17, v21, v25, v39, v40, v41, v42, v47, v48, v49, v50, v51, v52, v53, v54,
        v55;
    struct s_140c05810_0 *v3;
    struct s_144b81c70_33 *v4;
    uint32_t v5, v11, v15, v19, v23, v29, v30, v37, v38, v45, v46;
    void *v6, *v8, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26;
    struct s_144b81c70_35 *v10, *v27, *v28;
    struct s_144b81c70_36 *v31;
    float v32;
    uint128_t v33, v34;
    struct s_144b81c70_37 *v35;
    struct s_144b81c70_38 *v36;
    struct s_144b81c70_39 *v43;
    struct s_144b81c70_40 *v44;
    uint8_t local_4e8[64];
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint8_t local_488[164];
    uint8_t local_3d8[16];
    uint8_t local_3c8[79];
    uint8_t local_378[176];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct class_1462e6510 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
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
    if ((uint8_t)sub_145ace430(a2, ((struct s_1402da0c0_46 *)(local_3c8))) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144b81c70_33 *)sub_140c05810(v3, this->f0x34_32, 0);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint128_t *)local_3d8 = 0;
    sub_144b82400(a2, ((struct s_140003fc0_0 *)(local_3d8)));
    v5 = *(uint32_u *)&local_3d8[4];
    *(v256_u *)&local_4e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_3d8[8];
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(4, v7);
        *(ptr_u *)&local_4e8[8] = v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_4e8 = v5;
        memcpy(v8, v6, v7);
        *(uint32_u *)&local_4e8[4] = v5;
    }
    sub_14190b280(local_98, v1, v4, ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4e8)));
    sub_14190b2c0(v1, local_98, ((struct s_140c7e5c0_0 *)(local_4e8)), 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = sub_14173aab0(((struct s_1400016d0_33 *)(v1)), 1, 0.05f, -1.0f);
    v4->f0x10_32 = v4->f0x10_32 + 1;
    v10 = (struct s_144b81c70_35 *)v4->f0x18_64;
    if (v10 != NULL) {
        v10->f0x10_32 = v10->f0x10_32 + 1;
    }
    local_498 = (uint64_t)v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_488)), ((struct s_141302cd0_1 *)(local_3c8)));
    v11 = *(uint32_u *)&local_4e8[4];
    *(uint32_u *)&local_488[80] = 0;
    *(uint128_u *)&local_488[88] = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&local_4e8[8];
        v13 = (uint64_t)v11 << 3;
        v14 = (void *)sub_144d9c140(4, v13);
        *(ptr_u *)&local_488[96] = v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[88] = v11;
        memcpy(v14, v12, v13);
        *(uint32_u *)&local_488[92] = v11;
    }
    v15 = *(uint32_u *)&local_4e8[20];
    *(uint128_u *)&local_488[104] = 0;
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_4e8[24];
        v17 = (uint64_t)v15 << 3;
        v18 = (void *)sub_144d9c140(4, v17);
        *(ptr_u *)&local_488[112] = v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[104] = v15;
        memcpy(v18, v16, v17);
        *(uint32_u *)&local_488[108] = v15;
    }
    v19 = *(uint32_u *)&local_4e8[36];
    *(uint128_u *)&local_488[120] = 0;
    if (v19 != 0) {
        v20 = *(ptr_u *)&local_4e8[40];
        v21 = (uint64_t)v19 << 5;
        v22 = (void *)sub_144d9c140(16, v21);
        *(ptr_u *)&local_488[128] = v22;
        if (v22 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[120] = v19;
        memcpy(v22, v20, v21);
        *(uint32_u *)&local_488[124] = v19;
    }
    v23 = *(uint32_u *)&local_4e8[52];
    *(uint128_u *)&local_488[136] = 0;
    if (v23 != 0) {
        v24 = *(ptr_u *)&local_4e8[56];
        v25 = (uint64_t)v23 << 5;
        v26 = (void *)sub_144d9c140(16, v25);
        *(ptr_u *)&local_488[144] = v26;
        if (v26 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[136] = v23;
        memcpy(v26, v24, v25);
        *(uint32_u *)&local_488[140] = v23;
    }
    *(ptr_u *)&local_488[152] = v4;
    v4->f0x10_32 = v4->f0x10_32 + 1;
    v27 = (struct s_144b81c70_35 *)v4->f0x18_64;
    if (v27 != NULL) {
        v27->f0x10_32 = v27->f0x10_32 + 1;
    }
    *(uint32_u *)&local_488[160] = ((uint64_t)((uint8_t)v9 ^ 1) << 1) + 1;
    v28 = (struct s_144b81c70_35 *)v4->f0x18_64;
    v29 = v4->f0x10_32;
    v4->f0x10_32 = v29 - 1;
    if (v29 == 1) {
        VCALL(v4, 0)(v4, 1);
    }
    if (v28 != NULL) {
        v30 = v28->f0x10_32;
        v28->f0x10_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v28, 0)(v28, 1);
        }
    }
    sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_498)));
    v31 = (struct s_144b81c70_36 *)sub_14190ca00(((struct s_14190a140_48 *)(local_378)));
    sub_144b828c0(this, local_4a0, v1);
    v32 = *(float_u *)local_4a0;
    if (!(v32 > 0.0f)) {
        v33 = *(uint32_u *)&local_4a0[4];
        v2 = (uint32_t)v_fcmp_uge32x4(0, v33) | (uint32_t)v_fcmp_uge32x4(v33, (uint128_t)v31->f0x4_32);
    } else if (!(v31->f0x0_f32 > v32)) {
        v34 = *(uint32_u *)&local_4a0[4];
        v2 = (uint32_t)v_fcmp_uge32x4(0, v34) | (uint32_t)v_fcmp_uge32x4(v34, (uint128_t)v31->f0x4_32);
    } else {
        v2 = 0;
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
    v35 = ((struct s_144b81c70_37 *)(*(ptr_u *)&local_378[168]));
    if (v35 != NULL) {
        v36 = (struct s_144b81c70_38 *)v35->f0x18_64;
        v37 = v35->f0x10_32;
        v35->f0x10_32 = v37 - 1;
        if (v37 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
        if (v36 != NULL) {
            v38 = v36->f0x10_32;
            v36->f0x10_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(v36, 0)(v36, 1);
            }
        }
    }
    *(uint32_u *)&local_378[156] = 0;
    v39 = *(uint64_u *)&local_378[160];
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_378[152] = 0;
    *(uint64_u *)&local_378[160] = 0;
    *(uint32_u *)&local_378[140] = 0;
    v40 = *(uint64_u *)&local_378[144];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_378[136] = 0;
    *(uint64_u *)&local_378[144] = 0;
    *(uint32_u *)&local_378[124] = 0;
    v41 = *(uint64_u *)&local_378[128];
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_378[120] = 0;
    *(uint64_u *)&local_378[128] = 0;
    *(uint32_u *)&local_378[108] = 0;
    v42 = *(uint64_u *)&local_378[112];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    v43 = ((struct s_144b81c70_39 *)(*(ptr_u *)&local_488[152]));
    if (v43 != NULL) {
        v44 = (struct s_144b81c70_40 *)v43->f0x18_64;
        v45 = v43->f0x10_32;
        v43->f0x10_32 = v45 - 1;
        if (v45 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
        if (v44 != NULL) {
            v46 = v44->f0x10_32;
            v44->f0x10_32 = v46 - 1;
            if (v46 == 1) {
                VCALL(v44, 0)(v44, 1);
            }
        }
    }
    *(uint32_u *)&local_488[140] = 0;
    v47 = *(uint64_u *)&local_488[144];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[124] = 0;
    v48 = *(uint64_u *)&local_488[128];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_488[120] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[108] = 0;
    v49 = *(uint64_u *)&local_488[112];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_488[104] = 0;
    *(uint64_u *)&local_488[112] = 0;
    *(uint32_u *)&local_488[92] = 0;
    v50 = *(uint64_u *)&local_488[96];
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    v51 = *(uint64_u *)&local_4e8[56];
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    v52 = *(uint64_u *)&local_4e8[40];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    v53 = *(uint64_u *)&local_4e8[24];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    v54 = *(uint64_u *)&local_4e8[8];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    v55 = *(uint64_u *)&local_3d8[8];
    if (v55 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144d9c130(v55);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_1466e1570::vf9(struct s_140003fc0_0 *a2)
{
    sub_142c25790(a2, this->f0x30_32); return;
}

uint64_t class_1466e1570::vf10()
{
    struct s_140c05810_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140c05810(v1, this->f0x34_32, 0);
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 36)(v2)   != 0) {
                v3 = VCALL(v2, 6)(v2);
                return VCALL(v2, 37)(v2, (uint32_t)v3);
            }
        }
    }
    return 0;
}

uint64_t class_1466e1570::vf11(struct s_140001830_35 *a2)
{
    uint64_t v1;

    v1 = sub_145895290(((struct s_1403454d0_1 *)(a2)));
    return this->vt->vf10(this, a2->f0x10_64, v1);
}

void sub_144b82400(struct s_144b82400_0 *a1, struct s_144b82400_1 *a2)
{
    uint64_t v1, v11, v15, v21, v36, v40, v42, v52, v56;
    struct s_144b82400_32 *v2;
    void *v3, *v12, *v16, *v37, *v41, *v53, *v57;
    uint128_t v4, v6, v7, v8, v9, v10, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v43, v46, v49;
    uint32_t v5, v13, v14, v35, v38, v39, v45, v51, v54, v55;
    float v31, v32, v34, v47, v48, v50;
    struct s_144b82400_33 *v44;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint8_t local_d8[79];

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v2 = (struct s_144b82400_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 448;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0) {
        return;
    }
    local_138 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_138, &local_e8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), local_d8);
    v4 = local_e8;
    v5 = a2->f0x4_32;
    v6 = v_fsub32x4(*(uint128_t *)local_d8, v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    if (v5 != a2->f0x0_32) {
        v11 = v5;
        v12 = (void *)a2->f0x8_64;
    } else {
        v13 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v12;
        a2->f0x0_32 = v13;
        v11 = a2->f0x4_32;
    }
    a2->f0x4_32 = v11 + 1;
    v16 = ((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3);
    *(uint32_u *)v16 = 0x8225b9a4;
    *(uint32_u *)(((char *)(v16)) + 4) = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint32_u *)&local_d8[64] = 0x1ffff;
    *(uint64_u *)&local_d8[68] = 0;
    *(uint16_u *)&local_d8[76] = 255;
    *(uint8_t *)&local_d8[78] = 0;
    if ((uint8_t)sub_145ace430(a1, ((struct s_1402da0c0_46 *)(local_d8))) != 0) {
        sub_144fde390(((struct s_140380920_0 *)(local_d8)), local_128, 0);
        v17 = *(uint128_t *)local_128;
        v18 = *(uint32_u *)&local_128[12];
        v19 = *(uint128_t *)&local_128[16];
        v20 = *(uint128_t *)&local_128[32];
        v21 = *(uint64_u *)atan2f;
        v22 = v_fadd32x4(v17, v17);
        v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v25 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v23, v22)), v_fmuladd32x4(v24, v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
        v26 = v_fmul32x4(v25, v20);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v19);
        v29 = ((fn_t)v21)(v_fmuladd32x4(v_fneg32x4(v25), v20, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v26, v26, 1, 1, 3, 3), v20, v26);
        v30 = v_fsub32x4(v28, v4);
        v31 = as_f32((uint32_t)((fn_t)v21)(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v28)), 0, 32), v_shuffle32x4(v30, v30, 1, 1, 3, 3))) - as_f32((uint32_t)v29);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = a2->f0x4_32;
        if (v35 != a2->f0x0_32) {
            v36 = v35;
            v37 = (void *)a2->f0x8_64;
        } else {
            v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
            v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 3);
            v39 = a2->f0x4_32;
            if (v39 != 0) {
                memcpy(v37, ((void *)(a2->f0x8_64)), (uint64_t)v39 << 3);
            }
            v40 = a2->f0x8_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x8_64 = (uint64_t)v37;
            a2->f0x0_32 = v38;
            v36 = a2->f0x4_32;
        }
        a2->f0x4_32 = v36 + 1;
        v41 = ((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3);
        *(uint32_u *)v41 = 0x2b1ffb24;
        *(uint32_u *)(((char *)(v41)) + 4) = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    }
    if ((uint8_t)sub_145bf8d10(a1, local_128) == 0) {
        return;
    }
    v42 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v42 == 0) {
        return;
    }
    v43 = atan2f(*(uint128_u *)&local_128[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_128[20]);
    v44 = (struct s_144b82400_33 *)sub_144ecfea0(((void *)(v42)));
    v45 = v44->f0x10_32;
    local_148 = *(uint128_t *)v44;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v45, 1,   &v46);
    v47 = as_f32((uint32_t)v43) - as_f32((uint32_t)v46);
    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v49 = fmodf(v48 + v47, 6.2831855f);
    v50 = as_f32((uint32_t)v49) - v48;
    v51 = a2->f0x4_32;
    if (v51 != a2->f0x0_32) {
        v52 = v51;
        v53 = (void *)a2->f0x8_64;
    } else {
        v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
        v53 = (void *)sub_144d9c140(4, (uint64_t)v54 << 3);
        v55 = a2->f0x4_32;
        if (v55 != 0) {
            memcpy(v53, ((void *)(a2->f0x8_64)), (uint64_t)v55 << 3);
        }
        v56 = a2->f0x8_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
        a2->f0x8_64 = (uint64_t)v53;
        a2->f0x0_32 = v54;
        v52 = a2->f0x4_32;
    }
    a2->f0x4_32 = v52 + 1;
    v57 = ((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3);
    *(uint32_u *)v57 = 0x549bceb3;
    *(uint32_u *)(((char *)(v57)) + 4) = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
    return;
}

void *sub_144b828c0(struct class_1466e1570 *a1, void *a2, struct class_1462e6510 *a3)
{
    float v1, v4;
    uint64_t v2;
    void *v3;

    *(uint64_u *)a2 = 0xbf800000bf800000;
    if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a3)), 1, 0.05f, -1.0f) == 0) {
        v1 = a1->f0x3c_f32;
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_14a954e18, (uint128_t)as_u32(v1));
        v2 = 64;
        v3 = (void *)&g_14a954e1c;
        a2 = ((char *)(a2)) + 4;
    } else {
        v2 = 56;
        v3 = (void *)&g_14a954e14;
    }
    v4 = *(float_u *)(((char *)((void *)a1)) + v2);
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)*(uint32_u *)v3, (uint128_t)as_u32(v4));
    return v3;
}

uint64_t sub_144b82960(struct s_144b829a0_0 *a1, uint64_t a2)
{
    return sub_144b829a0(a1, (a2 & 0xffffffffffffff00) | 1);
}

void *sub_144b82970(struct s_1401503e0_0 *a1, uint64_t a2)
{
    struct s_144b82970_32 *v1;
    uint32_t v2;

    if (a2 != 0) {
        return (void *)a2;
    }
    v1 = (struct s_144b82970_32 *)sub_1401503e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            return ((void *)(sub_143061220(v2)));
        }
    }
    a2 = 0;
    return (void *)a2;
}

uint64_t sub_144b829a0(struct s_144b829a0_0 *a1, uint32_t a2)
{
    struct s_144b829a0_32 *v1;
    struct s_144b829a0_33 *v2;
    uint64_t v3;
    struct s_144b829a0_34 *v4;
    void *v5;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b829a0_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_145750860(a1, 0) != 0) {
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 447) {
            return sub_1410da740(v1);
        }
        v2 = (struct s_144b829a0_33 *)sub_144b82aa0(a1);
        if (v2 != NULL) {
            v3 = sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32);
            if (v3 != 0) {
                return v3;
            }
            v4 = (struct s_144b829a0_34 *)sub_141bb7df0(v2->f0x780_64, v2->f0x7c8_32);
            if (v4 != NULL && v4->f0x2a0_64 != 0) {
                v3 = sub_142ff4660(((struct s_142ff4660_0 *)(((char *)((void *)v4)) + 224)));
                if (v3 != 0) {
                    return v3;
                }
            }
        }
        v3 = ((uint64_t)(sub_1402019d0(((struct s_1400199d0_0 *)(a1->f0x670_64)), 0x3c37af81)));
        if (v3 != 0) {
            return v3;
        }
    }
    v5 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v5 != NULL) {
        v3 = VCALL(v5, 11)(v5, a1, a2);
        if (v3 != 0) {
            return v3;
        }
    }
    return 0;
}

void *sub_144b82aa0(struct s_144b82aa0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        v1 = ((uint64_t)(sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32)));
        if (v1 != 0) {
            return *(ptr_u *)(v1 + 352);
        }
    }
    return *(ptr_u *)(((char *)((void *)a1)) + 1664);
}

void *sub_144b82af0(struct s_144b82af0_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 447) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_144b82b20(void *a1, struct class_1462e6510 *a2, struct s_14190bc80_2 *a3, struct s_144b82b20_3 *a4, uint32_t a5)
{
    struct s_144b82b20_32 *v1;
    struct s_144b82b20_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v10;
    struct class_14655f2f0 *v6;
    uint128_t v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_144b82b20_35 *v8;
    struct s_144b82b20_36 *v9;
    struct s_144b82b20_37 *v11;
    void *v12;
    struct s_144b82b20_38 *v13;
    uint8_t local_419;
    uint8_t local_418[16];
    uint128_t local_408;
    uint8_t local_3f0[40];
    uint8_t local_3c8[64];
    uint8_t local_388[160];
    uint8_t local_2e8[72];
    uint8_t local_2a0[20];
    uint8_t local_288[88];
    uint8_t local_228[152];

    v1 = (struct s_144b82b20_32 *)class_1462e6510__vf36(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b82b20_33 *)v1->f0x80_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x40_64 == 0) {
        return;
    }
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_228))->ctor();
    *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_228)), a4, local_3c8);
    sub_14190bc80(((struct s_1400016d0_33 *)(a2)), ((struct class_14667eea0 *)(local_228)), a3);
    v3 = *(uint32_u *)&local_228[124];
    v4 = (uint32_t)sub_141256390(v3, ((void *)(*(uint64_u *)&local_228[144])));
    if (v3 <= v4) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint16_u *)(*(uint64_u *)&local_228[128] + ((int64_t)(int32_t)v4 << 1));
    }
    v6 = (struct class_14655f2f0 *)VCALL(a4, 37)(a4, v5);
    if (v6 == NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
        return;
    }
    v7 = a5;
    if (*(uint8_t *)&g_14a954e20 != 1) {
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[16] = 0;
        *(uint64_u *)&local_288[32] = 0;
        *(uint64_u *)&local_288[48] = 0;
        *(uint64_u *)&local_288[64] = 0;
        local_419 = 0;
        *(uint64_u *)&local_288[80] = 0;
        sub_14061ae30(((struct class_14667eea0 *)(local_228)), 0.0, local_288, &local_419);
        sub_1402a3840(((struct class_14667eea0 *)(local_228)), v7, 1, 0);
        sub_14516e4e0(((struct class_14667eea0 *)(local_228)), 0.0f);
        sub_14061ae30(((struct class_14667eea0 *)(local_228)), 0.0, local_288, &local_419);
        v8 = ((struct s_144b82b20_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_144b82b20_36 *)v8->f0x40_64;
        }
        v10 = v9->f0x14_32;
        sub_144f92480(((struct s_140075a70_38 *)(local_2e8)));
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)&local_2a0[12] = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_2e8)), local_2a0, 24);
        sub_1403706f0(((struct s_140075a70_38 *)(local_2e8)), 0x7e58c0a0, 0, 2);
        sub_1403706f0(((struct s_140075a70_38 *)(local_2e8)), 0x103ca38a, 0, 0);
        sub_14521d3d0(((struct s_140034e90_1 *)(local_3c8)), ((struct s_140075a70_38 *)(local_2e8)), local_388, 160, 1);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3f0))->ctor(local_3c8, 1);
        sub_145250f70(((struct class_14667eea0 *)(local_228)), ((struct class_14668b450 *)(local_3f0)), ((char *)((void *)v9)) + 24, v10);
        v11 = ((struct s_140006000_32 *)(*(ptr_u *)&local_3c8[8]));
        v12 = *(ptr_u *)local_3c8;
        local_408 = 0;
        if ((uint8_t)sub_1401cfec0(v12, ((void *)(v11->f0x0_64)), v11->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(&local_408))) != 0) {
            v13 = ((struct s_140006000_32 *)(*(ptr_u *)&local_3c8[8]));
            if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_3c8)), ((void *)(v13->f0x0_64)), v13->f0x30_32, 0x103ca38a, 0, ((uint64_t)(local_418))) != 0) {
                v14 = *(uint128_t *)local_418;
                v15 = *(uint32_u *)&local_418[12];
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = local_408;
                v18 = v_fadd32x4(v14, v14);
                v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v16));
                v24 = v_fmuladd32x4(v_fneg32x4(v16), v22, v_fmul32x4(v19, v18));
                v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a1 = v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 48) = v17;
            }
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3f0))->dtor();
        sub_144e3f350(((struct s_140034e90_1 *)(local_3c8)));
        sub_14521d280(((struct s_140b0ad20_0 *)(local_2e8)));
    } else {
        *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_3c8 = 0x3f800000;
        *(uint32_u *)&local_3c8[20] = 0x3f800000;
        *(uint32_u *)&local_3c8[40] = 0x3f800000;
        sub_141b93fe0(v6, local_3c8);
        *(v256_u *)local_288 = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_288 = 0x3f800000;
        *(uint32_u *)&local_288[20] = 0x3f800000;
        *(uint32_u *)&local_288[40] = 0x3f800000;
        sub_140e569f0(v6, 0.0, v7, local_288, 1);
        v26 = *(uint128_t *)local_3c8;
        v27 = *(uint32_u *)local_288;
        v28 = *(uint128_t *)&local_3c8[16];
        v29 = *(uint32_u *)&local_288[4];
        v30 = *(uint128_t *)&local_3c8[32];
        v31 = *(uint32_u *)&local_288[8];
        v32 = *(uint32_u *)&local_288[24];
        v33 = *(uint32_u *)&local_288[40];
        v34 = *(uint32_u *)&local_288[56];
        v35 = *(uint32_u *)&local_288[16];
        v36 = *(uint32_u *)&local_288[20];
        v37 = *(uint32_u *)&local_288[32];
        v38 = *(uint32_u *)&local_288[36];
        v39 = *(uint32_u *)&local_288[48];
        v40 = v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_3c8[48]);
        v41 = *(uint32_u *)&local_288[52];
        *(uint128_t *)a1 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40));
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
    return;
}
