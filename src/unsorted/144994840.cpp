#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144994840.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dde50.h"
#include "unsorted/140458660.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/140626740.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/14111a1a0.h"
#include "unsorted/141254a30.h"
#include "unsorted/141254e70.h"
#include "unsorted/141256450.h"
#include "unsorted/1412759d0.h"
#include "unsorted/141701890.h"
#include "unsorted/1419271f0.h"
#include "unsorted/142132570.h"
#include "unsorted/1421334a0.h"
#include "unsorted/1449947c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14523f890.h"

void class_1466a5c30::vf12()
{
    struct class_1466a5c30 *self = this;
    struct s_144994840_32 *v1;
    uint32_t v2, v6, v9;
    struct s_144994840_35 *v3;
    uint64_t v4, v8, v14, v21, v22, v23, v24, v25, v31, v33;
    struct s_144994840_36 *v5;
    void *v7, *v10, *v13, *v19;
    uint8_t v11, v12;
    struct s_141256450_3 *v15;
    bool v16, v28, v29;
    struct s_144994840_38 *v17;
    struct s_144994840_37 *v18;
    uint128_t v20;
    struct s_144994840_39 *v26;
    struct s_144994840_40 *v27;
    struct s_1412759d0_3 *v30;
    struct s_144994840_41 *v32;
    struct s_1450bc1b0_1 *v34;
    uint8_t local_121;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[72];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_60[32];

    local_a0 = 0;
    local_a8 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_141701890)), 0, &local_a0)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_a8);
    local_b0 = 0;
    local_b8 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1421334a0)), 0, &local_b0)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_b8);
    v1 = (struct s_144994840_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = ((struct s_144994840_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7856)));
    if (v1 == NULL) {
        v4 = (uint64_t)&local_b0;
        v5 = NULL;
    } else {
        v4 = v1->f0x20_64;
        for (;;) {
            v6 = *(uint32_u *)(v4 + 12);
            if (v6 == 0) goto continue_b7;
            v7 = *(ptr_u *)(v4 + 16);
            v8 = 0;
            do {
                v5 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0x9a60256d)   != 0) goto break_b8;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b7:
            v4 = *(uint64_u *)(v4 + 40);
            if (v4 == 0) {
                v5 = NULL;
                break;
            }
        }
    }
break_b8:
    if (v3 == NULL) {
        return;
    }
    *(uint128_u *)&local_100[20] = 0;
    *(uint128_u *)&local_100[8] = 0;
    *(ptr_u *)local_100 = (void *)&g_1466a6a00;
    *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
    v9 = v3->f0xfc_32;
    if (v9 == 0x2a680852 || v9 == 0xe6dcf84c) {
        v10 = ((char *)((void *)v3)) + 880;
        *(uint128_u *)v10 = 0;
        sub_1404a96f0(((struct s_14031ff90_0 *)(v3)), ((struct s_140007b80_0 *)(v10)), v9);
        if ((uint8_t)sub_140aea170(((struct s_140aea170_0 *)(v10)), ((struct s_1405faa30_1 *)(local_100))) == 0) {
            v11 = 0;
            v12 = 1;
        } else {
            ((struct class_14639cab0 *)((struct class_14639cab0 *)v3))->vf43(((void *)(((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_100))->vf1())));
            v11 = 1;
            v12 = 1;
        }
    } else {
        v11 = 0;
        v12 = 0;
    }
    v13 = ((char *)((void *)self)) + 48;
    v14 = sub_14523f890(((void *)(self->f0x10_64)));
    v15 = (struct s_141256450_3 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    v16 = v11 == 0;
    if (v16) {
        sub_141256450(((struct s_1403ddef0_0 *)(v13)), 0, 2, v15, v14, 0);
        v17 = NULL;
    } else {
        sub_141256450(((struct s_1403ddef0_0 *)(v13)), ((struct s_140080e00_33 *)(sub_1404a94f0(*(uint32_u *)&local_100[28], *(uint32_u *)&local_100[32]))), 2, v15, v14, 0);
        v18 = (struct s_144994840_37 *)sub_14111a1a0(*(uint32_u *)&local_100[56], *(uint32_u *)&local_100[60]);
        if (v18 != NULL && v18->f0x10_32 == 2) {
            v19 = (void *)v18->f0x18_64;
            if (v19 != NULL) {
                *(ptr_u *)local_98 = (void *)sub_1449947c0;
                *(uint32_u *)&local_98[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), self, 0, local_98, 16);
                *(ptr_u *)&local_60[24] = (void *)sub_1403b5120;
                v20 = *(uint128_u *)local_60;
                v21 = *(uint64_u *)&local_60[16];
                *(uint64_u *)&local_88[24] = *(uint64_u *)&local_60[24];
                *(uint64_u *)&local_88[16] = v21;
                *(uint128_u *)local_88 = v20;
                v22 = VCALL(v19, 5)(v19);
                local_120 = (uint64_t)v5;
                v23 = VCALL(v19, 4)(v19);
                v5 = (struct s_144994840_36 *)local_120;
                sub_1412582b0(((struct s_1403ddef0_0 *)(v13)), (uint32_t)v23, (uint32_t)v22, ((struct s_140007b80_0 *)(local_88)), 1);
            }
        }
        v17 = (struct s_144994840_38 *)sub_144fddde0(*(uint32_u *)&local_100[64], *(uint32_u *)&local_100[68]);
    }
    if (v12 != 0) {
        v3->f0x100_32 = v3->f0xfc_32;
        v3->f0xfc_32 = 0;
    }
    if (v17 == NULL) {
        local_118 = 0;
        v24 = 0;
        v25 = 0;
        v26 = NULL;
    } else {
        v26 = (struct s_144994840_39 *)sub_144fdddd0(v17->f0x14_32, v17->f0x18_32);
        if (v26 == NULL) {
            local_118 = 0;
            v24 = 0;
            v25 = 0;
            v26 = NULL;
        } else {
            v24 = v26->f0x10_64;
            v25 = v26->f0x18_64;
            local_118 = v26->f0x20_64;
        }
    }
    local_121 = 1;
    local_108 = v24;
    if (v16) {
        local_120 = 0;
    } else {
        v27 = (struct s_144994840_40 *)sub_1404a94d0(*(uint32_u *)&local_100[12], *(uint32_u *)&local_100[16]);
        if (v27 == NULL) {
            local_120 = 0;
            v28 = (v24 | v25) == 0;
            local_121 = !v28;
        } else {
            if (v27->f0x30_64 != 0) {
                if (((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_100))->vf1() != 0) {
                    v3->f0x49f_8 = 1;
                }
            }
            if ((v27->f0x38_8 & 4) != 0) {
                *(uint128_u *)(((char *)((void *)v3)) + 864) = 0;
                v3->f0x3dc_64 = 0x3f800000bf800000;
                v3->f0x491_8 = 0;
            }
            local_120 = (uint64_t)v27;
            if ((v24 | v25) == 0) {
                if (v27->f0x10_32 == 0) {
                    v29 = v27->f0x14_32 == 0;
                    local_121 = !v29;
                }
            }
        }
    }
    v30 = (struct s_1412759d0_3 *)sub_1403dde50(((void *)(self->f0x10_64)));
    v31 = sub_14523f890(((void *)(self->f0x10_64)));
    v32 = (struct s_144994840_41 *)self->f0x68_64;
    if (v32 != NULL) {
        v32->f0xc0_8 = 1;
        local_110 = (uint64_t)v26;
        v33 = v3->f0x20_64;
        v34 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        v26 = (struct s_144994840_39 *)local_110;
        sub_141254e70(v32, v34, v5, v33, local_108, v25, local_118, local_120, ((uint64_t)(v30)), v31, local_121);
    }
    v3->f0x486_8 = 0;
    if (v5 != NULL) {
        sub_142132570(((struct s_140051d40_34 *)(v5->f0x8_64)), ((struct s_1412759d0_0 *)(v5->f0xb8_64)), v30, v3->f0xf0_32, ((uint64_t)(v26)));
    }
    if ((uint8_t)sub_141254df0(v26, ((struct s_1401b6170_1 *)(local_120))) != 0) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef80, 0);
    }
    return;
}
