#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144994280.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a1a90.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403ddd90.h"
#include "unsorted/1403dde50.h"
#include "unsorted/1403dde80.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/14111a1a0.h"
#include "unsorted/141254a30.h"
#include "unsorted/141254e70.h"
#include "unsorted/141256450.h"
#include "unsorted/1412759d0.h"
#include "unsorted/141f7c440.h"
#include "unsorted/142132570.h"
#include "unsorted/142133370.h"
#include "unsorted/1449947c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f9c170.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14523f890.h"

void class_1466a5bc0::vf12()
{
    struct class_1466a5bc0 *self = this;
    struct s_144994280_32 *v1;
    uint32_t v2, v6;
    struct s_144994280_35 *v3;
    struct s_144994280_37 *v4;
    struct s_144994280_36 *v5;
    void *v7, *v9, *v17, *v20;
    uint64_t v8, v10, v15, v18, v22, v23, v24, v27, v28, v30, v31, v32, v34, v36, v37;
    bool v11, v13;
    struct s_141256450_1 *v12, *v16;
    struct s_144994280_38 *v14;
    struct s_144994280_39 *v19;
    uint128_t v21;
    struct s_144994280_40 *v25;
    uint8_t v26;
    struct s_144994280_41 *v29;
    struct s_1412759d0_3 *v33;
    struct s_141254e70_0 *v35;
    struct s_1450bc1b0_1 *v38;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[56];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[72];
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_f8 = 0;
    local_100 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133370)), 0, &local_f8)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_100);
    local_108 = 0;
    local_110 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1403ddd90)), 0, &local_108)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_110);
    v1 = (struct s_144994280_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = ((struct s_144994280_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7856)));
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_144994280_36 *)v1->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b7;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v4 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v4 != NULL) {
                    if ((uint8_t)VCALL(v4, 0)(v4, 0x9a60256d)   != 0) goto break_b8;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b7:
            v5 = (struct s_144994280_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b8:
    if (v3 == NULL) {
        return;
    }
    v9 = ((char *)((void *)v3)) + 880;
    self->f0x70_64 = v3->f0x20_64;
    *(uint128_u *)v9 = 0;
    sub_1404a96f0(((struct s_14031ff90_0 *)(v3)), ((struct s_140007b80_0 *)(v9)), v3->f0xfc_32);
    *(uint128_u *)&local_148[20] = 0;
    *(uint128_u *)&local_148[8] = 0;
    *(ptr_u *)local_148 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_148[40] = 0;
    v10 = sub_1405faa30(((struct s_1405faa30_0 *)(v9)), ((struct class_1466a69c0 *)(local_148)));
    v11 = (uint8_t)v10 == 0;
    if (v11) {
        v12 = NULL;
    } else {
        ((struct class_1465b0700 *)((struct class_1465b0700 *)v3))->vf8(((void *)(class_1466a69c0__vf1((struct class_1466a69c0 *)local_148))));
        v12 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_148[28], *(uint32_u *)&local_148[32]);
    }
    *(uint128_u *)&local_f0[20] = 0;
    *(uint128_u *)&local_f0[8] = 0;
    *(ptr_u *)local_f0 = (void *)&g_1466a6a00;
    *(v256_u *)&local_f0[40] = v256(0, 0, 0, 0);
    v13 = (uint8_t)sub_141f7c440(((struct s_141f7c440_0 *)(v3)), ((struct class_1466a6a00 *)(local_f0))) == 0;
    if (!v13) {
        v14 = (struct s_144994280_38 *)sub_144fddde0(*(uint32_u *)&local_f0[64], *(uint32_u *)&local_f0[68]);
        if (v14 != NULL) {
            v15 = sub_144fdddd0(v14->f0x14_32, v14->f0x18_32);
            v16 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_f0[28], *(uint32_u *)&local_f0[32]);
            v12 = (struct s_141256450_1 *)(v15 == 0 ? (v16 == NULL ? (uint64_t)v12 : (uint64_t)v16) : (uint64_t)v12);
        }
    }
    v17 = ((char *)((void *)self)) + 48;
    v18 = sub_14523f890(((void *)(self->f0x10_64)));
    ((void (*)(FD_ANYARGS))sub_141256450)(v17, v12, 1, sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))), v18, 0,   &v19);
    if (!v13) {
        v19 = (struct s_144994280_39 *)sub_14111a1a0(*(uint32_u *)&local_f0[56], *(uint32_u *)&local_f0[60]);
        if (v19 != NULL && v19->f0x10_32 == 2) {
            v20 = (void *)v19->f0x18_64;
            if (v20 != NULL) {
                *(ptr_u *)local_a8 = (void *)sub_1449947c0;
                *(uint32_u *)&local_a8[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_a8, 16);
                *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
                v21 = *(uint128_u *)local_78;
                v22 = *(uint64_u *)&local_78[16];
                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_78[24];
                *(uint64_u *)&local_98[16] = v22;
                *(uint128_u *)local_98 = v21;
                v23 = VCALL(v20, 5)(v20);
                v24 = VCALL(v20, 4)(v20);
                ((void (*)(FD_ANYARGS))sub_1412582b0)(v17, (uint32_t)v24, (uint32_t)v23, local_98, 1,   &v19);
            }
        }
    }
    if (v3->f0xfc_32 == 0x407ce5ef) {
        v3->f0xfc_64 = 0x407ce5ef00000000;
        v19 = (struct s_144994280_39 *)0x407ce5ef00000000;
    }
    if (v11) {
        local_158 = 0;
        local_170 = 0;
        local_178 = 0;
        local_160 = 0;
        local_168 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        v25 = NULL;
        v26 = v10;
    } else {
        v25 = (struct s_144994280_40 *)class_1466a69c0__vf1((struct class_1466a69c0 *)local_148);
        if (v25 == NULL) {
            local_160 = 0;
            v27 = 0;
            v28 = 0;
        } else {
            v27 = v25->f0x10_64;
            v28 = v25->f0x18_64;
            local_160 = v25->f0x20_64;
        }
        v26 = v10;
        v29 = (struct s_144994280_41 *)sub_1404a94d0(*(uint32_u *)&local_148[12], *(uint32_u *)&local_148[16]);
        local_158 = (uint64_t)v29;
        v30 = v27 | v28;
        if (v30 != 0) {
            local_178 = v27;
            local_170 = v28;
            v31 = (v30 & 0xffffffffffffff00) | 1;
            local_168 = v31;
        } else if (v29 == NULL || (v29->f0x10_32 == 0 && v29->f0x14_32 == 0)) {
            local_170 = 0;
            local_178 = 0;
            local_168 = 0;
        } else {
            local_170 = 0;
            local_178 = 0;
            v32 = (v30 & 0xffffffffffffff00) | 1;
            local_168 = v32;
        }
    }
    v33 = (struct s_1412759d0_3 *)sub_1403dde50(((void *)(self->f0x10_64)));
    v34 = sub_14523f890(((void *)(self->f0x10_64)));
    v35 = (struct s_141254e70_0 *)self->f0x68_64;
    if (v35 != NULL) {
        local_150 = (uint64_t)v25;
        if (v26 == 0) {
            v36 = 0;
        } else {
            v36 = sub_1404a94d0(*(uint32_u *)&local_148[12], *(uint32_u *)&local_148[16]);
        }
        v37 = v3->f0x20_64;
        v38 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        sub_141254e70(v35, v38, v4, v37, local_178, local_170, local_160, v36, ((uint64_t)(v33)), v34, (uint8_t)local_168);
        v25 = (struct s_144994280_40 *)local_150;
    }
    if (v4 != NULL) {
        sub_142132570(((struct s_140051d40_34 *)(v4->f0x8_64)), ((struct s_1412759d0_0 *)(v4->f0xb8_64)), v33, v3->f0xf0_32, ((uint64_t)(v25)));
    }
    if ((uint8_t)sub_141254df0(v25, ((struct s_1401b6170_1 *)(local_158))) != 0) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef48, 0);
    }
    return;
}
