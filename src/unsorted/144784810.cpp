#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144784810.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140013790.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/140040480.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140062d40.h"
#include "unsorted/140062f20.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118560.h"
#include "unsorted/1401379f0.h"
#include "unsorted/14019c160.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/14039d290.h"
#include "unsorted/140458660.h"
#include "unsorted/140472e80.h"
#include "unsorted/1404b8350.h"
#include "unsorted/14069c6e0.h"
#include "unsorted/1407656c0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140a20060.h"
#include "unsorted/140b565b0.h"
#include "unsorted/140ef1f60.h"
#include "unsorted/144770ea0.h"
#include "unsorted/144785760.h"
#include "unsorted/144785780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144edefa0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ff1140.h"
#include "unsorted/145647140.h"

uint64_t sub_144784810(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct class_146678560 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a8;
    v3 = a6;
    if (a5 == 0) {
        return ((uint64_t)(sub_1404b8350(a1, a2, a3, a4, v3, v1, v2)));
    }
    return sub_144784850(a1, a2, a3, a4, a5, a6, a7);
}

uint64_t sub_144784850(struct class_1466784a0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_144784850_32 *v1;
    struct s_144ff1d80_0 *v2;
    uint32_t v3, v19, v21, v22;
    struct s_144784850_33 *v4;
    bool v5;
    void *v6, *v25, *v26, *v27, *v28, *v29, *v30, *v32;
    uint64_t v7, v31;
    struct s_144784850_34 *v8;
    struct s_144784850_35 *v9;
    struct s_144784850_36 *v10;
    struct s_144784850_37 *v11;
    uint8_t v12, v20, v23;
    struct class_146675a20 *v13;
    struct class_146675a80 *v14;
    struct class_1466762d0 *v15, *v17;
    struct s_144784850_39 *v16;
    struct s_144784850_40 *v18;
    uint16_t v24;
    uint64_t local_a60;
    uint8_t local_a54[8];
    uint8_t local_a48[56];
    uint64_t local_a10;
    uint8_t local_a08[40];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = (struct s_144784850_32 *)((fn_t)*(uint64_u *)&g_149e46168)(&g_149e46150, a5);
    if (v1 == NULL) {
        return 0;
    }
    local_a60 = (uint64_t)a2;
    sub_144772e70(((struct s_14133cc10_32 *)(v1)), ((struct s_14001b020_1 *)(local_a48)));
    if (*(uint8_t *)&local_a48[9] != 1) {
        return 0;
    }
    v2 = (struct s_144ff1d80_0 *)v1->f0x48_64;
    v3 = a7;
    *(uint64_u *)&local_a48[16] = 0;
    *(ptr_u *)&local_a48[48] = &local_a10;
    *(uint64_u *)&local_a48[40] = 4;
    *(ptr_u *)&local_a08[32] = local_9e0;
    *(uint64_u *)&local_a08[24] = 4;
    *(ptr_u *)&local_9e0[48] = local_9a8;
    *(uint64_u *)&local_9e0[40] = 128;
    *(ptr_u *)&local_9a8[2056] = local_198;
    *(uint64_u *)&local_9a8[2048] = 8;
    *(ptr_u *)&local_198[136] = local_108;
    *(uint64_u *)&local_198[128] = 8;
    *(ptr_u *)&local_108[72] = local_b8;
    *(uint64_u *)&local_108[64] = 2;
    *(ptr_u *)&local_b8[16] = local_a0;
    *(uint64_u *)&local_b8[8] = 2;
    *(ptr_u *)&local_a0[24] = local_80;
    *(uint64_u *)&local_a0[16] = 8;
    *(uint64_u *)local_a48 = a1->f0x38_64;
    v4 = (struct s_144784850_33 *)a1->f0xc0_64;
    *(ptr_u *)&local_a48[8] = v4;
    *(uint64_u *)&local_a48[32] = a1->f0xc8_64;
    *(ptr_u *)&local_9e0[32] = ((char *)((void *)v4)) + (uint64_t)v4->f0x648_32 * 48 + 1616;
    v5 = v3 == 0;
    if (v5) {
        *(uint32_u *)&local_a48[44] = 1;
        v6 = a4;
        v7 = (uint64_t)&local_a10;
    } else if (v3 != 1) {
        local_a10 = (uint64_t)a3;
        *(uint32_u *)&local_a48[44] = 2;
        v6 = a4;
        v7 = (uint64_t)local_a08;
    } else {
        *(uint32_u *)&local_a48[44] = 1;
        v6 = a3;
        v7 = (uint64_t)&local_a10;
    }
    *(ptr_u *)v7 = v6;
    *(ptr_u *)local_9e0 = a3;
    *(uint32_u *)&local_a08[28] = 2;
    *(ptr_u *)&local_9e0[8] = a4;
    *(uint128_u *)local_108 = 0;
    *(uint32_u *)&local_198[132] = 2;
    sub_144772e70(((struct s_14133cc10_32 *)(v1)), ((struct s_14001b020_1 *)(local_a54)));
    sub_144772e80(((struct s_144772e80_0 *)(local_a48)), *(uint32_u *)local_a54);
    sub_144772e80(((struct s_144772e80_0 *)(local_a48)), *(uint32_u *)&local_a54[4]);
    v8 = (struct s_144784850_34 *)sub_144ff1d80(v2, ((struct s_144ff1d80_1 *)(local_a48)));
    v9 = ((struct s_144770ea0_36 *)(*(ptr_u *)&local_b8[16]));
    v10 = (struct s_144784850_36 *)v9->f0x0_64;
    if (v10 != NULL) {
        v11 = (struct s_144784850_37 *)v9->f0x8_64;
        if (v11 != NULL) {
            v12 = v10->f0x14_8;
            if ((uint8_t)sub_144772f70(v12) != 0) {
                if (v11->f0x14_8 == 17) {
                    v11 = (struct s_144784850_37 *)v11->f0x48_64;
                }
                if (v12 == 5) {
                    sub_1404b8850(v10, 1.0f / as_f32(a6));
                }
                if (v3 != 2) {
                    v1 = (struct s_144784850_32 *)sub_144784f00(((struct s_14069c6e0_0 *)(local_a48)));
                } else {
                    v1 = (struct s_144784850_32 *)sub_144772f90(((struct s_140db7710_0 *)(local_a48)), 0);
                }
                *(uint32_u *)(((char *)((void *)v1)) + 36) = a5;
                sub_144ff2930(((struct class_146676680 *)(v1)), v8, 1);
                v13 = (struct class_146675a20 *)sub_1401379f0(40);
                ((struct class_146675a20 *)(v13))->ctor(v1);
                sub_144ea31c0(v10, ((struct class_146675d60 *)(v13)));
                v14 = (struct class_146675a80 *)sub_1401379f0(56);
                ((struct class_146675a80 *)(v14))->ctor(v11, a3);
                sub_144ea31c0(((struct class_146676680 *)(v1)), ((struct class_146675d60 *)(v14)));
                if (v5) {
                    v15 = (struct class_1466762d0 *)sub_1401379f0(48);
                    ((struct class_1466762d0 *)(v15))->ctor(a1, a4);
                    sub_144ea31c0(v10, ((struct class_146675d60 *)(v15)));
                } else if (v3 == 1) {
                    v16 = (struct s_144784850_39 *)sub_1404b8780(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a3);
                    v17 = (struct class_1466762d0 *)sub_1401379f0(48);
                    ((struct class_146676300 *)((struct class_146676300 *)v17))->ctor(a1, v16->f0x8_64);
                    sub_144ea31c0(v10, ((struct class_146675d60 *)(v17)));
                }
                v18 = (struct s_144784850_40 *)local_a60;
                v19 = v18->f0x0_32;
                if (v19 != 0) {
                    v20 = v10->f0x14_8;
                    if (v20 == 10) {
                        v21 = v18->f0x4_32;
                        sub_144771780(v10, v19, ((uint64_t)v21 & 0xffffffffffffff00) | (((uint8_t)v21 & 4) >> 2), (uint8_t)v21 & 1, ((uint8_t)v21 & 2) >> 1, (v21 >> 3) & 1, 0);
                    } else if (v20 == 5) {
                        v10->f0xd0_8 = ((v18->f0x4_8 >> 1) & 4) | (v10->f0xd0_8 & 0xfb);
                        v22 = v18->f0x4_32;
                        sub_14039d7d0(v10, v18->f0x0_32, ((uint64_t)v22 & 0xffffffffffffff00) | (((uint8_t)v22 & 4) >> 2), ((uint64_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1), ((uint8_t)v22 & 2) >> 1, (v22 >> 3) & 1, 0);
                    }
                }
                v23 = 0;
                goto L_b29;
            }
            v1 = (struct s_144784850_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v12);
        }
    }
    v24 = v8->f0xa_16;
    v8->f0xa_16 = v24 - 1;
    v23 = 1;
    if (v24 == 1) {
        VCALL(v8, 0)(v8, 1);
    }
L_b29:
    *(uint32_u *)&local_a0[20] = 0;
    v25 = *(ptr_u *)&local_a0[24];
    if ((void *)local_80 != v25) {
        sub_140018ce0(v25);
    }
    *(uint32_u *)&local_a0[16] = 8;
    *(uint64_u *)&local_a0[24] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[24] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v26 = *(ptr_u *)&local_b8[16];
    if ((void *)local_a0 != v26) {
        sub_140018ce0(v26);
    }
    *(uint32_u *)&local_b8[8] = 2;
    *(uint64_u *)&local_b8[16] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_108[68] = 0;
    v27 = *(ptr_u *)&local_108[72];
    if ((void *)local_b8 != v27) {
        sub_140018ce0(v27);
    }
    *(uint32_u *)&local_108[64] = 2;
    *(uint64_u *)&local_108[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_108[72] = 0;
    *(uint32_u *)&local_198[132] = 0;
    v28 = *(ptr_u *)&local_198[136];
    if ((void *)local_108 != v28) {
        sub_140018ce0(v28);
    }
    *(uint32_u *)&local_198[128] = 8;
    *(uint64_u *)&local_198[136] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_198[136] = 0;
    *(uint32_u *)&local_9a8[2052] = 0;
    v29 = *(ptr_u *)&local_9a8[2056];
    if ((void *)local_198 != v29) {
        sub_140018ce0(v29);
    }
    *(uint32_u *)&local_9a8[2048] = 8;
    *(uint64_u *)&local_9a8[2056] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9a8[2056] = 0;
    *(uint32_u *)&local_9e0[44] = 0;
    v30 = *(ptr_u *)&local_9e0[48];
    if ((void *)local_9a8 != v30) {
        sub_140018ce0(v30);
    }
    *(uint32_u *)&local_9e0[40] = 128;
    *(uint64_u *)&local_9e0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9e0[48] = 0;
    *(uint32_u *)&local_a08[28] = 0;
    v31 = *(uint64_u *)&local_a08[32];
    if ((uint64_t)local_9e0 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_a08[24] = 4;
    *(uint64_u *)&local_a08[32] = 0;
    *(uint32_u *)&local_a48[44] = 0;
    v32 = *(ptr_u *)&local_a48[48];
    if ((void *)&local_a10 != v32 && v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    if (v23 == 0) {
        return (uint64_t)v1;
    }
    return 0;
}

struct s_144784f00_16 *sub_144784f00(struct s_14069c6e0_0 *a1)
{
    struct s_144784f00_16 *v1;

    v1 = (struct s_144784f00_16 *)sub_14069c6e0(a1);
    v1->f0xc0_32 = 0;
    return v1;
}

uint64_t class_146677a40__vf18(void)
{
    return (uint64_t)&g_149fe60e0;
}

struct class_1466756e0 *sub_144784f30(struct class_1466784a0 *a1, struct s_144784f30_1 *a2, struct s_144784f30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144784f30_32 *v1;
    uint64_t v2, v6, v8, v9, v13, v14;
    struct s_144edefa0_0 *v3;
    struct class_1466756e0 *v4;
    uint32_t v5, v10, v12, v15, v17;
    void *v7;
    struct class_1466762b0 *v11;
    struct s_144784f30_33 *v16;
    uint8_t local_78[8];
    uint8_t local_70[32];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_144784f30_32 *)a7;
    v2 = a6;
    v3 = (struct s_144edefa0_0 *)a2->f0xa0_64;
    *(uint64_u *)&local_50[8] = a4;
    v4 = (struct class_1466756e0 *)sub_140a201f0(v3);
    if (v4 != NULL) {
        ((struct class_1466756e0 *)(v4))->ctor(a2);
    }
    sub_144ff2000(((struct class_146676580 *)(v4)), a3);
    v5 = v1->f0x8_32;
    __chkstk();
    v6 = (uint64_t)local_78 - ((((uint64_t)(v5 + 1) << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)v6 = v2;
    if (v5 != 0) {
        v7 = (void *)v1->f0x0_64;
        v8 = 0;
        do {
            v9 = v8 << 3;
            *(uint64_u *)(v6 + v9 + 8) = *(uint64_u *)(((char *)(v7)) + v9);
            v8 = v8 + 1;
        } while (v5 != v8);
    }
    v10 = a8;
    v11 = (struct class_1466762b0 *)sub_144f97130(144);
    if (v11 != NULL) {
        *(ptr_u *)local_70 = local_50;
        *(ptr_u *)&local_70[8] = (void *)sub_144785760;
        *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        ((struct class_1466762b0 *)(v11))->ctor(((struct s_1400548c0_2 *)(local_70)));
    }
    sub_140459120(v11, ((struct class_1465e7430 *)(((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, v10 != 0 ? v10 : 0xe4df46d5, a3))));
    v12 = v1->f0x8_32 + 1;
    v13 = a5;
    v14 = *(uint64_u *)&local_50[8];
    *(ptr_u *)(v6 - 24) = v11;
    *(uint32_u *)(v6 - 32) = v12;
    *(uint64_u *)(v6 - 40) = v6;
    *(uint64_u *)(v6 - 56) = v6;
    *(uint8_t *)(v6 - 8) = 1;
    *(uint32_u *)(v6 - 16) = 0;
    *(uint32_u *)(v6 - 48) = 1;
    *(uint64_u *)(v6 - 64) = v13;
    sub_144785780(v4, v14, a3, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
    v15 = v11->f0x10_32;
    v11->f0x10_32 = v15 - 1;
    if (v15 == 1) {
        v11->vt->vf0_deleting_dtor(v11, 1);
    }
    v16 = (struct s_144784f30_33 *)a3->f0x6e8_64;
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x44_32;
    }
    v4->f0x24_32 = v17;
    return v4;
}

void *sub_144785110(uint32_t a1, uint64_t a2, struct s_144785110_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11, v13, v14, v25, v28;
    struct s_144785110_32 *v2;
    struct s_144785110_33 *v5;
    uint32_t v6, v12, v15, v16, v18, v19, v20, v22;
    void *v9, *v17, *v21, *v27, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39;
    int32_t v23, v24, v26;
    struct s_144ff1d80_0 *v29;
    struct s_144ff2930_1 *v30;
    struct s_144785110_34 *v31;
    uint32_t local_a54;
    uint64_t local_a50;
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = a1;
    v2 = (struct s_144785110_32 *)((fn_t)*(uint64_u *)&g_149e46168)(&g_149e46150, v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x48_64;
    v4 = a5;
    v5 = (struct s_144785110_33 *)a6;
    *(uint64_u *)&local_a48[16] = 0;
    *(ptr_u *)&local_a48[48] = local_a10;
    *(uint64_u *)&local_a48[40] = 4;
    *(ptr_u *)&local_a10[40] = local_9e0;
    *(uint32_u *)&local_a10[32] = 4;
    *(ptr_u *)&local_9e0[48] = local_9a8;
    *(uint64_u *)&local_9e0[40] = 128;
    *(ptr_u *)&local_9a8[2056] = local_198;
    local_a50 = v3;
    *(uint64_u *)&local_9a8[2048] = 8;
    *(ptr_u *)&local_198[136] = local_108;
    *(uint64_u *)&local_198[128] = 8;
    *(ptr_u *)&local_108[72] = local_b8;
    *(uint64_u *)&local_108[64] = 2;
    *(ptr_u *)&local_b8[16] = local_a0;
    *(uint64_u *)&local_b8[8] = 2;
    *(ptr_u *)&local_a0[24] = local_80;
    *(uint64_u *)&local_a0[16] = 8;
    *(uint64_u *)local_a48 = a2;
    *(ptr_u *)&local_a48[8] = a3;
    *(uint64_u *)&local_a48[32] = a4;
    *(ptr_u *)&local_9e0[32] = ((char *)((void *)a3)) + (uint64_t)a3->f0x648_32 * 48 + 1616;
    *(uint32_u *)&local_a10[36] = 1;
    *(uint64_u *)local_9e0 = v4;
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = (uint64_t)local_a10;
    } else {
        v9 = (void *)v5->f0x0_64;
        local_a54 = a1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v9)) + v10);
            v12 = *(uint32_u *)&local_a10[36];
            if (v12 != *(uint32_u *)&local_a10[32]) {
                v13 = v12;
                v14 = *(uint64_u *)&local_a10[40];
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                if (v15 < 5) {
                    v16 = v12;
                    v14 = (uint64_t)local_9e0;
                } else {
                    v14 = sub_144d9c140(8, (uint64_t)v15 << 3);
                    v16 = *(uint32_u *)&local_a10[36];
                }
                v17 = *(ptr_u *)&local_a10[40];
                if (v16 != 0) {
                    memcpy(((void *)(v14)), v17, (uint64_t)v16 << 3);
                    v17 = *(ptr_u *)&local_a10[40];
                }
                if (((v17 == NULL) | ((void *)local_9e0 == v17)) == 0) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint64_u *)&local_a10[40] = v14;
                *(uint32_u *)&local_a10[32] = v15;
                v13 = *(uint32_u *)&local_a10[36];
            }
            v10 = v10 + 8;
            *(uint32_u *)&local_a10[36] = v13 + 1;
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        } while ((uint64_t)v6 << 3 != v10);
        v18 = *(uint32_u *)&local_a48[44];
        if (v18 != *(uint32_u *)&local_a48[40]) {
            v7 = v18;
            v4 = a5;
            v8 = *(uint64_u *)&local_a48[48];
            v1 = local_a54;
        } else {
            v4 = a5;
            v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            if (v19 < 5) {
                v20 = v18;
                v8 = (uint64_t)local_a10;
            } else {
                v8 = sub_144d9c140(8, (uint64_t)v19 << 3);
                v20 = *(uint32_u *)&local_a48[44];
            }
            v21 = *(ptr_u *)&local_a48[48];
            if (v20 != 0) {
                memcpy(((void *)(v8)), v21, (uint64_t)v20 << 3);
                v21 = *(ptr_u *)&local_a48[48];
            }
            if (((v21 == NULL) | ((void *)local_a10 == v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            *(uint64_u *)&local_a48[48] = v8;
            *(uint32_u *)&local_a48[40] = v19;
            v7 = *(uint32_u *)&local_a48[44];
            v1 = local_a54;
        }
    }
    *(uint32_u *)&local_a48[44] = v7 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    v22 = *(uint32_u *)&local_a10[36];
    v23 = *(uint32_u *)&local_198[132];
    if (v23 < (int32_t)v22) {
        if (*(int32_u *)&local_198[128] >= (int32_t)v22) {
            v24 = v23;
            v25 = *(uint64_u *)&local_198[136];
        } else {
            if (v22 < 9) {
                v26 = v23;
                v25 = (uint64_t)local_108;
            } else {
                v25 = ((uint64_t)(sub_1401379f0((int64_t)(int32_t)v22 << 3)));
                v26 = *(uint32_u *)&local_198[132];
            }
            if (v26 != 0) {
                memcpy(((void *)(v25)), ((void *)(*(uint64_u *)&local_198[136])), (int64_t)v26 << 3);
            }
            v27 = *(ptr_u *)&local_198[136];
            if ((void *)local_108 != v27) {
                sub_140018ce0(v27);
            }
            *(uint64_u *)&local_198[136] = v25;
            *(uint32_u *)&local_198[128] = v22;
            v24 = *(uint32_u *)&local_198[132];
        }
        if ((uint32_t)v24 != v22) {
            v28 = (int64_t)v24 << 3;
            memset(((void *)(v25 + v28)), 0, ((int64_t)(int32_t)v22 << 3) - v28);
        }
    }
    v29 = (struct s_144ff1d80_0 *)local_a50;
    *(uint32_u *)&local_198[132] = v22;
    v30 = (struct s_144ff2930_1 *)sub_144ff1d80(v29, ((struct s_144ff1d80_1 *)(local_a48)));
    v31 = (struct s_144785110_34 *)sub_14069c6e0(((struct s_14069c6e0_0 *)(local_a48)));
    v31->f0x24_32 = v1;
    sub_144ff2930(((struct class_146676680 *)(v31)), v30, 1);
    *(uint32_u *)&local_a0[20] = 0;
    v32 = *(ptr_u *)&local_a0[24];
    if ((void *)local_80 != v32) {
        sub_140018ce0(v32);
    }
    *(uint32_u *)&local_a0[16] = 8;
    *(uint64_u *)&local_a0[24] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[24] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v33 = *(ptr_u *)&local_b8[16];
    if ((void *)local_a0 != v33) {
        sub_140018ce0(v33);
    }
    *(uint32_u *)&local_b8[8] = 2;
    *(uint64_u *)&local_b8[16] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_108[68] = 0;
    v34 = *(ptr_u *)&local_108[72];
    if ((void *)local_b8 != v34) {
        sub_140018ce0(v34);
    }
    *(uint32_u *)&local_108[64] = 2;
    *(uint64_u *)&local_108[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_108[72] = 0;
    *(uint32_u *)&local_198[132] = 0;
    v35 = *(ptr_u *)&local_198[136];
    if ((void *)local_108 != v35) {
        sub_140018ce0(v35);
    }
    *(uint32_u *)&local_198[128] = 8;
    *(uint64_u *)&local_198[136] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_198[136] = 0;
    *(uint32_u *)&local_9a8[2052] = 0;
    v36 = *(ptr_u *)&local_9a8[2056];
    if ((void *)local_198 != v36) {
        sub_140018ce0(v36);
    }
    *(uint32_u *)&local_9a8[2048] = 8;
    *(uint64_u *)&local_9a8[2056] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9a8[2056] = 0;
    *(uint32_u *)&local_9e0[44] = 0;
    v37 = *(ptr_u *)&local_9e0[48];
    if ((void *)local_9a8 != v37) {
        sub_140018ce0(v37);
    }
    *(uint32_u *)&local_9e0[40] = 128;
    *(uint64_u *)&local_9e0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9e0[48] = 0;
    *(uint32_u *)&local_a10[36] = 0;
    v38 = *(ptr_u *)&local_a10[40];
    if ((void *)local_9e0 != v38 && v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    *(uint32_u *)&local_a10[32] = 4;
    *(uint64_u *)&local_a10[40] = 0;
    *(uint32_u *)&local_a48[44] = 0;
    v39 = *(ptr_u *)&local_a48[48];
    if ((void *)local_a10 != v39 && v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    return (void *)v31;
}

uint64_t sub_144785720(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct class_146678560 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    return sub_144784810(a1, a2, a3, a4, a5, a6, 0, a7);
}
