#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141957d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/140040580.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140323c90.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1409c9560.h"
#include "unsorted/1413a8e60.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58940.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145272f60.h"
#include "unsorted/145305070.h"

void class_1465cef20::vf14()
{
    struct s_141957d10_32 *v1;
    uint32_t v2, v4, v6;
    struct s_141957d10_33 *v3;
    uint8_t v5;
    struct s_141957d10_34 *v7;
    struct s_141957d10_35 *v8;
    uint64_t v9, v17;
    struct s_141957d10_36 *v10;
    struct s_141957d10_37 *v11;
    struct s_141957d10_38 *v12;
    struct s_1409c9560_2 *v13;
    struct s_141957d10_39 *v14;
    struct s_141957d10_42 *v15;
    struct s_1409c9560_3 *v16;
    struct s_141957d10_40 *v18;
    uint16_t v19;
    void *v20, *v21, *v25;
    float v22, v23, v26, v27;
    struct s_141957d10_41 *v24;

    v1 = (struct s_141957d10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141957d10_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x634_8;
        this->f0x7f_8 = v5;
        this->f0x7e_8 = v5;
        v6 = v1->f0x9c_32;
        if (v3->f0x650_64 != 0) {
            if ((uint8_t)sub_144e23920(v6) != 0) {
                v4 = v6;
            } else if ((uint8_t)sub_144db7b40(v6) != 0) {
                v4 = v6;
            } else {
                v3->f0x650_64 = 0;
                v4 = v1->f0x9c_32;
            }
        } else {
            v4 = v6;
        }
    }
    v7 = (struct s_141957d10_34 *)sub_144e58940(v4);
    if (v7 != NULL) {
        v8 = (struct s_141957d10_35 *)sub_144eb3780(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = sub_1450e1d70(v8, v1);
            if ((uint32_t)v9 != -1) {
                if (sub_145305110(v8->f0x8_64, (uint32_t)v9) != 0) {
                    this->f0x88_32 = (uint32_t)sub_141957f60(v7, (uint32_t)v9);
                    v4 = v1->f0x9c_32;
                }
            }
        }
    }
    v10 = (struct s_141957d10_36 *)sub_1450e1520(v4);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_141957d10_37 *)v10->f0x90_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141957d10_38 *)v11->f0x20_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1409c9560_2 *)v12->f0x28_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_141957d10_39 *)v10->f0xb8_64;
    if (v14 != NULL) {
        v15 = (struct s_141957d10_42 *)v14->f0x20_64;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v16 = (struct s_1409c9560_3 *)v15->f0x28_64;
        }
    } else {
        v16 = NULL;
    }
    v17 = sub_1413a8e60(v1, v13, v16, 0xb01e2f36, 0);
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_141957d10_40 *)sub_1403744e0(((void *)(v17)));
    v19 = v18->f0x8_16;
    if (v19 == 0) {
        this->f0x20_64 = v_fmul32x4((uint128_t)this->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        return;
    }
    v20 = (void *)v18->f0x0_64;
    v21 = v20;
    v22 = this->f0x20_f32;
    v23 = this->f0x24_f32;
    do {
        v24 = (struct s_141957d10_41 *)sub_1401ebf30(*(uint32_u *)v21, *(uint32_u *)(((char *)(v21)) + 4));
        if (v24 != NULL) {
            v25 = ((char *)((void *)v24)) + 24;
            if ((uint8_t)sub_145272f60(v25, 2, 1) != 0) {
                if ((uint8_t)sub_145272f60(v25, 2, 29) == 0) {
                    v26 = v24->f0x10_f32;
                    if (v22 > v26) {
                        this->f0x20_f32 = v26;
                        v22 = v26;
                    }
                    v27 = v24->f0x14_f32;
                    if (v27 > v23) {
                        this->f0x24_f32 = v27;
                        v23 = v27;
                        goto continue_b20;
                    }
                }
            }
        }
    continue_b20:
        v21 = ((char *)(v21)) + 8;
    } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 3));
    this->f0x20_64 = v_fmul32x4((uint128_t)this->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    return;
}

int32_t sub_141957f60(struct s_141957f60_0 *a1, uint32_t a2)
{
    struct s_141957f60_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    float v10;
    uint32_t v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_141957f60_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) == 0) {
        return 0;
    }
    sub_14096fdb0(a1, &local_68, local_78, a2);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v10 != 0.0f) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_58);
        v11 = *(uint128_t *)&local_58[16];
        v12 = *(uint128_t *)local_58;
        if (!(v10 > as_f32((uint32_t)v12)) || !(as_f32((uint32_t)v11) > v10)) {
            return (uint32_t)(v10 > 0.0f) + 1;
        }
        if (as_f32((uint32_t)v9) > as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) {
            return 0;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > as_f32((uint32_t)v9)) {
            return 3;
        }
        v13 = (uint32_t)(v10 > 0.0f) + 1;
    } else {
        v13 = (uint64_t)!(as_f32((uint32_t)v9) >= 0.0f) * 3;
    }
    return v13;
}
