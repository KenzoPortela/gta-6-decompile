#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b80260.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14059e840.h"
#include "unsorted/140651480.h"
#include "unsorted/14079e350.h"
#include "unsorted/1407e09f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/1412482a0.h"
#include "unsorted/141399940.h"
#include "unsorted/1413e5fa0.h"
#include "unsorted/14144ee00.h"
#include "unsorted/141857a20.h"
#include "unsorted/141996250.h"
#include "unsorted/141a5d150.h"
#include "unsorted/141a90df0.h"
#include "unsorted/141b21600.h"
#include "unsorted/141d40120.h"
#include "unsorted/141fdc8b0.h"
#include "unsorted/142de6190.h"
#include "unsorted/142de6220.h"
#include "unsorted/142de6330.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1451a3820.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/145290580.h"
#include "unsorted/14550f720.h"
#include "unsorted/145b80810.h"

void class_14637ca10::vf40(uint64_t a2)
{
    struct s_145b80260_32 *v1;
    void *v2, *v5, *v6, *v7, *v24, *v25, *v32, *v42, *v47;
    struct class_146535f50 *v3;
    struct s_145b80260_39 *v4;
    struct s_145b80260_33 *v8;
    bool v9;
    int32_t v10, v27, v28;
    uint64_t v11, v12, v15, v19, v21, v22, v26, v29, v33, v35, v36, v37, v38, v46;
    struct s_145b80260_34 *v13;
    struct s_145b80260_35 *v14;
    uint32_t v16, v17, v23, v40, v44;
    struct s_145b80260_37 *v18;
    struct s_145b80260_36 *v20;
    struct s_145b80260_38 *v30, *v31;
    float v34;
    uint8_t v39, v41;
    v256_t v43;
    struct s_145b80260_40 *v45;
    uint8_t local_218[64];
    uint8_t local_1d8[16];
    uint8_t local_1c8;
    uint8_t local_144[260];

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    sub_145b807b0(this, 0);
    v1 = (struct s_145b80260_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 15)   == 0) {
        return;
    }
    *(uint64_u *)&local_218[56] = a2;
    v2 = (void *)sub_144e3bfa0(((void *)(a2)));
    v3 = (struct class_146535f50 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    if (v3 == NULL) {
        v4 = ((struct s_140026960_0 *)(*(ptr_u *)&local_218[56]));
        v5 = (void *)v4->f0x20_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (void *)sub_144e8f430(((char *)(v5)) + 16, *(uint32_u *)&g_14999ebbc);
        if (v6 == NULL) {
            return;
        }
        v7 = (void *)sub_144e3bfa0(v4);
        v3 = (struct class_146535f50 *)sub_142de6190();
        if (v3 != NULL) {
            v3->vt = ((struct class_146535f50_vtbl *)((void *)&g_146535f50));
            *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
        }
        sub_141996250(v3, v6);
        sub_145290d80(v7, v3);
    }
    sub_14550f720(&local_1c8, ((void *)(&g_14678d1bb)));
    this->vt->vf73(this, local_144);
    v8 = (struct s_145b80260_33 *)sub_141d40120(*(uint32_u *)local_144);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x70_32;
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = *(uint32_u *)(((char *)((void *)v8)) + v11 + 80);
                if (local_1c8 == 0) {
                    sub_14550f720(&local_1c8, ((void *)("%d")), v12);
                } else {
                    sub_145b80770(&local_1c8, ((void *)("%d")), v12);
                }
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v10 << 2) != v11);
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_218[56]));
    v14 = (struct s_145b80260_35 *)v13->f0x20_64;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x60_64;
    }
    v16 = v3->f0xc_32;
    *(uint32_u *)&local_144[256] = 0;
    v17 = v1->f0x84_32;
    if (v17 == 0) {
        v18 = NULL;
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (struct s_145b80260_36 *)v1->f0x88_64;
        v21 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        for (;;) {
            v22 = v20->f0x0_64;
            if (v22 == 0 || v22 == v15) break;
            if (v21 == 24) {
                v18 = NULL;
                goto L_b25;
            }
            v20 = ((struct s_141b21600_3 *)(((char *)((void *)v20)) + 24));
            v21 = v21 - 24;
        }
        v23 = v20->f0xc_32;
        if (v23 == 0) {
            v18 = NULL;
        } else {
            v24 = (void *)v20->f0x10_64;
            v25 = v24;
            v26 = 0;
            do {
                if (*(uint32_u *)v25 >= v16) goto continue_b22;
                v27 = *(uint32_u *)&local_144[256];
                if (v27 != 64) {
                    *(uint32_u *)&local_144[256] = v27 + 1;
                    *(uint32_u *)(local_218 + ((int64_t)v27 << 2) + 212) = v26;
                }
            continue_b22:
                v26 = v26 + 1;
                v25 = ((char *)(v25)) + 64;
            } while (v23 != v26);
            v28 = *(uint32_u *)&local_144[256];
            if (v28 == 0) {
                v18 = NULL;
            } else {
                v29 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v29;
                v18 = ((struct s_145b80260_37 *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)(local_218 + ((uint64_t)f32_to_i32_trunc((float)v28 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff)) << 2) + 212) << 6)));
            }
        }
    }
L_b25:
    if (v16 != 0) {
        v30 = (struct s_145b80260_38 *)v3->f0x10_64;
        v31 = v30;
        do {
            sub_1403c9020(v31);
            v31->f0x3d_8 = v31->f0x3d_8 | 2;
            v31 = ((struct s_140008d40_0 *)(((char *)((void *)v31)) + 64));
        } while ((uint64_t)v31 != ((uint64_t)v16 << 6) + (uint64_t)v30);
    }
    if (v18 == NULL) {
        return;
    }
    v32 = (void *)(((uint64_t)v18->f0x0_32 << 6) + v3->f0x10_64);
    if (this->f0xc4_32 == 0 || local_1c8 == 0) {
        v33 = (uint64_t)&local_1c8;
    } else {
        sub_1407e09f0(((struct s_14001b020_1 *)(local_1d8)), sub_1413e5fa0(&local_1c8));
        v33 = ((uint64_t)(sub_14059ee90(this->f0xc4_32, 1, local_1d8)));
    }
    sub_14079e350(((struct s_140008d40_0 *)(v32)), ((void *)(v33)));
    v34 = v18->f0x4_f32;
    v35 = *(uint64_u *)&g_146df5b88;
    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
    v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    *(float_u *)(((char *)(v32)) + 24) = f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), (v18->f0x8_f32 - v34) * 3.051851e-5f, v34);
    v39 = v18->f0xc_8;
    *(uint8_t *)(((char *)(v32)) + 56) = (uint8_t)f32_to_i32_trunc((float)(int32_t)(v18->f0xd_8 - (uint32_t)v39 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v37 & 0x7fff)) + v39;
    v40 = v18->f0xf_8;
    v41 = v18->f0xe_8;
    *(uint64_u *)&g_146df5b88 = v38;
    v42 = ((char *)(v32)) + 61;
    *(uint8_t *)v42 = *(uint8_t *)v42 | 2;
    *(uint8_t *)(((char *)(v32)) + 57) = (uint8_t)f32_to_i32_trunc((float)(int32_t)(v40 - v41 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v38 & 0x7fff)) + v41;
    if (v9) {
        return;
    }
    sub_145b807b0(this, 1);
    v43 = *(v256_u *)v18;
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)(((char *)((void *)v18)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 288) = v43;
    if (v1->f0xa0_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14509ce30(v13, 1, 0, 0) == 0) {
        return;
    }
    v44 = v13->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v44) == 0) {
        v45 = (struct s_145b80260_40 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_218[56])), 34, 0, 1, 5);
        if (v45 == NULL) {
            return;
        }
        v46 = v45->f0x70_64;
        v47 = (void *)(((uint64_t)v45 + 31) & 0xfffffffffffffff0);
        if (v46 != 0) {
            ((fn_t)v46)(v47);
        }
        if (v47 != NULL) {
            *(uint64_u *)(((char *)(v47)) + 8) = *(uint64_u *)&local_218[56];
        }
        v45->f0x60_64 = (uint64_t)sub_142de6330;
        v45->f0x68_64 = (uint64_t)sub_1408d04c0;
        v45->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_142de6220(((struct s_140007210_32 *)(sub_140a0aa60(v44))));
    }
    return;
}

int8_t class_1463803a0__vf1(uint64_t a1, uint32_t a2)
{
    return ((a2 + 1) & 0xffffffef) == 0;
}

void *sub_145b80770(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_14520fdf0(a1, 128, a2, shadow_2);
    return a1;
}

void sub_145b807b0(struct class_14637ca10 *a1, uint32_t a2)
{
    if (a1->f0x110_32 == a2) {
        return;
    }
    a1->f0x110_32 = a2;
    if (a2 == 1) {
        sub_145b80810(a1->f0x38_32);
    }
    a1->vt->vf55(a1);
    sub_141a90f20(((struct class_14637e0e0 *)(a1)), 0, 0);
    sub_141857b00(((struct class_14637e0e0 *)(a1)));
    sub_1412482a0(((struct class_14637e0e0 *)(a1))); return;
}
