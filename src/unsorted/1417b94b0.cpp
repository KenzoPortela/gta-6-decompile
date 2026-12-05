#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b94b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140074070.h"
#include "unsorted/140079270.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/14016a500.h"
#include "unsorted/140341340.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1406817a0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140a45890.h"
#include "unsorted/140abcf20.h"
#include "unsorted/140c2a090.h"
#include "unsorted/141147520.h"
#include "unsorted/1413235f0.h"
#include "unsorted/141323920.h"
#include "unsorted/141323950.h"
#include "unsorted/141621a30.h"
#include "unsorted/1416a25d0.h"
#include "unsorted/141810d40.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/1419e2bc0.h"
#include "unsorted/1419e2f00.h"
#include "unsorted/141a5c550.h"
#include "unsorted/141bab670.h"
#include "unsorted/142539850.h"
#include "unsorted/1425398f0.h"
#include "unsorted/142539990.h"
#include "unsorted/142539bb0.h"
#include "unsorted/142539df0.h"
#include "unsorted/14253a500.h"
#include "unsorted/143453b50.h"
#include "unsorted/143453cc0.h"
#include "unsorted/143453f60.h"
#include "unsorted/1434544e0.h"
#include "unsorted/1443ba780.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1670.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/145126410.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452d9960.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c2d50.h"
#include "unsorted/1457c2d60.h"
#include "unsorted/1457c2e00.h"

int32_t class_146404350::vf28()
{
    struct class_146404350 *self = this;
    uint32_t v1, v3, v18, v28, v37, v38, v39, v46;
    struct s_1417b94b0_33 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v26, v31, v33, v41, v45;
    struct s_1417b94b0_42 *v12;
    struct s_1417b94b0_34 *v14;
    uint128_t v16, v22, v23, v24, v25, v32;
    float v17, v21, v34;
    uint8_t v19, v30, v35, v36;
    struct s_1417b94b0_36 *v20;
    bool v27;
    struct s_1417b94b0_37 *v29;
    struct s_1417b94b0_45 *v40;
    struct s_140916bc0_0 *v42;
    struct s_1417b94b0_38 *v43;
    struct s_1417b94b0_39 *v44;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = self->f0x418_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v4 = self->f0x5f0_64;
    if ((v4 >> 16) & 1) {
        return 1;
    }
    if ((uint8_t)sub_14036d3f0(v4) != 0) {
        sub_143453f60(self);
    }
    sub_1417b9b90(self);
    sub_1417ba1a0(self);
    v5 = self->f0x608_64;
    if ((v5 >> 11) & 1) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if (!(0.5f > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f)) {
            if ((int8_t)v5 >= 0) {
                v8 = 128;
                v5 = v5 | v8;
                self->f0x608_64 = v5;
            }
        } else if (!((v5 >> 10) & 1)) {
            v9 = 1024;
            v5 = v5 | v9;
            self->f0x608_64 = v5;
        }
        v10 = self->f0x5f0_64;
        if (((uint8_t)v10 & 1) == 0) {
            v10 = v10 | 1;
            self->f0x5f0_64 = v10;
        }
        if ((v5 >> 11) & 1) {
            self->f0x608_64 = v5 & 0xfffffffffffff7ff;
        }
    } else {
        v10 = self->f0x5f0_64;
    }
    self->f0x574_32 = (uint32_t)sub_1417ba020(self);
    if (!((v10 >> 20) & 1) && self->f0x4e8_32 != 0) {
        v11 = sub_1434544e0(self);
        v10 = self->f0x5f0_64;
        if ((!((v10 >> 21) & 1) & (uint8_t)v11) == 1) {
            v10 = v10 | 0x200000;
            self->f0x5f0_64 = v10;
        }
    }
    if ((v10 >> 21) & 1) {
        v12 = (struct s_1417b94b0_42 *)sub_143454750(self);
        if (v12 == NULL || v12->f0x18_64 == 0) {
            v13 = self->f0x5f0_64;
            if ((v13 >> 21) & 1) {
                self->f0x5f0_64 = v13 & 0xffffffffffdfffff;
            }
        } else {
            sub_1434547c0(self, v12);
        }
    }
    sub_1417ba550(self, local_88);
    sub_1451b9ca0(((char *)((void *)self)) + 416, local_88);
    sub_1417ba7d0(self, ((struct s_140341340_1 *)(local_88)));
    if ((void *)local_88 != &self->f0x438_64) {
        self->f0x438_64 = *(uint64_u *)local_88;
        self->f0x440_64 = *(uint64_u *)&local_88[8];
    }
    v14 = (struct s_1417b94b0_34 *)self->f0x10_64;
    if (v14 != NULL) {
        v15 = sub_144fa1860(v14->f0x9c_32) + 3683;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 0x40;
        if ((int8_t)self->f0x608_8 < 0) {
            ((void * (*)(FD_ANYARGS))sub_1417b9ca0)(self,   &v16);
            v17 = f32_max_x86(1.5f, as_f32((uint32_t)v16));
        } else {
            v17 = 1.5f;
        }
        if ((uint8_t)sub_141812020(((struct s_140afc100_0 *)(self)), 0) != 0) {
            v18 = self->f0x608_64;
            if ((int8_t)v18 < 0) {
                v19 = 1;
            } else {
                v19 = (v18 >> 10) & 1;
            }
        } else {
            v19 = 0;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_68, local_88);
        v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_78 = *(uint128_t *)(v20->f0x0_64 + (self->f0x418_32 & 0x1ffff) * v20->f0x8_32 + 112);
        sub_144dc3790(&local_78, &local_58);
        v21 = v17 * v17;
        v22 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v19 != 0) {
            v26 = self->f0x5f0_64;
            v27 = v21 >= as_f32((uint32_t)v25);
            if ((uint8_t)v27 != (uint8_t)(((uint32_t)v26 >> 26) & 1)) {
                v26 = (v26 & 0xfffffffffbffffff) | ((uint32_t)v27 << 26);
                self->f0x5f0_64 = v26;
            }
            if (v21 >= as_f32((uint32_t)v25)) goto L_b32;
        } else {
            v26 = self->f0x5f0_64;
            if ((v26 >> 26) & 1) {
                v26 = v26 & 0xfffffffffbffffff;
                self->f0x5f0_64 = v26;
            }
        }
        if ((v26 >> 19) & 1) {
            v28 = self->f0x51c_32;
            if (v28 == 0) {
                self->f0x5f0_64 = v26 & 0xfffffffffff7ffff;
            } else if ((uint32_t)sub_144dc06c0(v28) >= 2001) {
                self->f0x5f0_64 = v26 & 0xfffffffffff7ffff;
            }
        }
        v29 = (struct s_1417b94b0_37 *)sub_1451cada0(v14->f0x9c_32);
        if (v29 == NULL || v29->f0x880_32 == 0 || v29->f0x790_32 != 0x2da8d93a) {
            v30 = 0;
        } else {
            *(uint32_u *)local_88 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)local_88 = 0;
            }
            v30 = (uint8_t)sub_1452d9960(v14->f0x9c_32, 7, local_88);
        }
        v31 = sub_1417b9d30(self);
        ((void * (*)(FD_ANYARGS))sub_1417b9ca0)(self,   &v32);
        v33 = self->f0x608_64;
        v34 = as_f32((uint32_t)v32) * as_f32((uint32_t)v32);
        if ((v33 >> 37) & 1 || (self->f0x5f0_8 & 0x20) != 0) {
            v35 = 0;
        } else {
            v35 = ((uint8_t)v31 ^ 1) & ((int8_t)v33 < 0) & !(as_f32((uint32_t)v25) >= v34);
        }
        if ((v33 >> 36) & 1 || (self->f0x5f2_8 & 8) != 0) {
            v36 = 0;
        } else {
            v36 = ~v30 & ((int8_t)v33 < 0) & (uint8_t)v31 & !(as_f32((uint32_t)v25) >= v34);
        }
        if ((v35 | v36) == 1) {
            v26 = self->f0x5f0_64;
            if (!((v26 >> 29) & 1)) {
                v26 = v26 | 0x20000000;
                self->f0x5f0_64 = v26;
            }
        } else {
            if ((((uint8_t)v31 ^ 1) | (as_f32((uint32_t)v25) >= v34)) == 0) {
                sub_143454b60(self, 1);
            }
            v26 = self->f0x5f0_64;
            if ((v26 >> 29) & 1) {
                v26 = v26 & 0xffffffffdfffffff;
                self->f0x5f0_64 = v26;
            }
        }
    L_b32:
        if (v21 >= as_f32((uint32_t)v25)) {
            v37 = self->f0x418_32;
            v38 = *(uint32_u *)(((char *)(sub_144f3a220(v37))) + 156);
            if ((uint8_t)sub_144da28f0(v38) != 0) {
                v39 = *(uint32_u *)(((char *)(sub_144f3a220(v37))) + 156);
                v40 = (struct s_1417b94b0_45 *)sub_144d9f7c0(v39);
                if (v40 != NULL) {
                    v40->f0x16d_8 = v40->f0x16d_8 | 4;
                }
            }
        }
        if ((int32_t)v26 < 0) {
            if ((uint8_t)sub_141812550(self) != 0) {
                if ((uint8_t)sub_143454c10(v14) != 0) goto L_b34;
            }
            v41 = self->f0x5f0_64;
            if ((int32_t)v41 <= -1) {
                self->f0x5f0_64 = v41 & 0xffffffff7fffffff;
            }
        }
    L_b34:
        v42 = (struct s_140916bc0_0 *)sub_144fa1860(v14->f0x9c_32);
        if (v42 != NULL) {
            sub_140916bc0(v42);
        }
        v43 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v43->f0x0_64 + (self->f0x418_32 & 0x1ffff) * v43->f0x8_32 + 156)) != 0) {
            v44 = (struct s_1417b94b0_39 *)sub_144ef6280(v14->f0x9c_32);
            if (v44 != NULL) {
                v44->f0x1d_8 = v44->f0x1d_8 | 2;
            }
        }
    }
    v45 = self->f0x5f0_64;
    if ((int16_t)v45 < 0) {
        v46 = 0;
    } else if ((uint8_t)sub_141621a30(self->f0x418_32) != 0 && (v45 >> 27) & 1) {
        self->f0x5f0_64 = v45 & 0xfffffffff7ff7fff;
        v46 = 0;
    } else {
        v46 = 0;
    }
    return v46;
}

void sub_1417b9b90(struct class_146404350 *a1)
{
    struct s_140c2a420_2 *v1;
    uint32_t local_14;

    v1 = (struct s_140c2a420_2 *)sub_1417b9c00(a1->f0x418_32, a1->f0x608_64);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = 34;
        sub_140c2a090(((void *)(a1->f0x10_64)), v1, ((uint64_t)(&local_14)));
    }
    return;
}

void *sub_1417b9c00(uint32_t a1, uint32_t a2)
{
    struct s_1417b9c00_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1417b9c00_33 *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return NULL;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (uint64_t)v4 + v2 * v1->f0x8_32;
    if (!((a2 >> 22) & 1)) {
        return (void *)v5;
    }
    v6 = (struct s_1417b9c00_33 *)sub_144dd7540(*(uint32_u *)(v5 + 156));
    if (v6 == NULL) {
        return (void *)v5;
    }
    if ((v6->f0x10_8 & 0x20) != 0) {
        v7 = v6->f0x898_64;
        if (v7 != 0) {
            return (void *)(v7 != 0 ? v7 : v5);
        }
    }
    v7 = v6->f0x8a8_64;
    return (void *)(v7 != 0 ? v7 : v5);
}

void *sub_1417b9ca0(struct class_146404350 *a1)
{
    struct s_140074070_0 *v1;
    struct s_1417b9ca0_32 *v2;
    struct s_1417b9ca0_33 *v3;
    struct s_1417b9ca0_34 *v4;
    struct s_1417b9ca0_35 *v5;
    struct s_1417b9ca0_36 *v6;
    uint16_t v7;

    v1 = (struct s_140074070_0 *)a1->f0x10_64;
    v2 = (struct s_1417b9ca0_32 *)sub_144edcc30(v1, 0);
    if (v2 != NULL) {
        v3 = (struct s_1417b9ca0_33 *)v2->f0x10_64;
        if ((int8_t)v3->f0x351_8 > -1) goto L_b6;
    }
    v4 = (struct s_1417b9ca0_34 *)sub_1417b9e70(v1, a1->f0x448_32);
    if (v4 == NULL) {
        return (void *)&g_1487610ac;
    }
    v5 = (struct s_1417b9ca0_35 *)v4->f0x78_64;
    if (v5 == NULL) {
        return (void *)&g_1487610ac;
    }
    v6 = (struct s_1417b9ca0_36 *)v5->f0x28_64;
    if (v6 == NULL) {
        return (void *)&g_1487610ac;
    }
    v3 = (struct s_1417b9ca0_33 *)v6->f0x10_64;
L_b6:
    v7 = v3->f0x348_32;
    if ((((uint8_t)v7 & 0x10) == 0 && (v3->f0x34c_8 & 0x20) == 0) || !((v7 >> 10) & 1)) {
        return (void *)&g_1487610ac;
    }
    return (void *)&g_1487610b0;
}

int8_t sub_1417b9d30(struct class_146404350 *a1)
{
    struct s_1417b9d30_32 *v1;
    uint64_t v2, v7, v8;
    struct s_1417b9d30_33 *v3;
    struct s_1417b9d30_34 *v4, *v6;
    struct s_1417b9d30_40 *v5;
    struct s_1417b9d30_35 *v9;
    struct s_1417b9d30_36 *v10;
    struct s_1417b9d30_37 *v11;
    struct s_1417b9d30_38 *v12;
    struct s_1417b9d30_39 *v13;

    v1 = (struct s_1417b9d30_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        if ((uint8_t)sub_1419dd470(v1->f0x9c_32) != 0) {
            v2 = sub_140abcf20(v1, 0);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    v3 = (struct s_1417b9d30_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1417b9d30_34 *)v3->f0x88_64;
    if (v4 != NULL) {
        v5 = (struct s_1417b9d30_40 *)v4->f0x20_64;
        if (v5 == NULL) {
            v6 = (struct s_1417b9d30_34 *)&g_14abb6900;
        } else {
            v6 = *(int8_t *)(*(uint64_u *)(v5->f0x28_64 + 16) + 849) > -1 ? v4 : (struct s_1417b9d30_34 *)&g_14abb6900;
        }
    } else {
        v6 = (struct s_1417b9d30_34 *)&g_14abb6900;
    }
    v7 = a1->f0x450_64;
    v8 = a1->f0x458_64;
    if (((v8 != 0) & (v7 != 0)) == 1) {
        return (v7 == v6->f0x0_64) & (v8 == v6->f0x8_64);
    }
    v9 = (struct s_1417b9d30_35 *)sub_1417b9e70(v1, a1->f0x448_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1417b9d30_36 *)v9->f0x78_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1417b9d30_37 *)v10->f0x28_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_1417b9d30_38 *)v11->f0x10_64;
    if ((int8_t)v12->f0x351_8 < 0) {
        v13 = (struct s_1417b9d30_39 *)&g_14abb6900;
    } else {
        v13 = (struct s_1417b9d30_39 *)((v12->f0x34c_32 >> 29) & 1 ? (uint64_t)&g_14abb6900 : (uint64_t)v9 + 32);
    }
    v8 = v13->f0x8_64;
    v7 = v13->f0x0_64;
    return (v7 == v6->f0x0_64) & (v8 == v6->f0x8_64);
}

void *sub_1417b9e70(struct s_1417b9e70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_24[28];

    if (a2 != 1) {
        if (a2 > 9) {
            return NULL;
        }
        switch ((uint64_t)a2) {
        case 0:
            *(uint32_u *)local_24 = 0;
            *(uint128_u *)&local_24[5] = 0;
            *(uint8_t *)&local_24[21] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_24[24] = 1;
            *(uint8_t *)&local_24[4] = 0;
            *(uint8_t *)&local_24[12] = 1;
            v1 = ((uint64_t)(sub_141323920(a1, ((struct s_14014ede0_33 *)(local_24)))));
            break;
        case 1:
            v1 = 0;
            break;
        case 2:
            return ((void *)(sub_142539850(a1)));
        case 3:
            return ((void *)(sub_1425398f0(a1)));
        case 4:
            *(uint32_u *)local_24 = 0;
            *(uint128_u *)&local_24[5] = 0;
            *(uint8_t *)&local_24[21] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_24[24] = 1;
            *(uint8_t *)&local_24[4] = 0;
            *(uint8_t *)&local_24[12] = 1;
            v1 = ((uint64_t)(sub_140a4c220(a1, ((struct s_14014ede0_33 *)(local_24)))));
            break;
        case 5:
            return ((void *)(sub_1457c2d60(a1)));
        case 6:
            return ((void *)(sub_1417bae90(a1)));
        case 7:
            return ((void *)(sub_142539990(a1->f0x9c_32)));
        case 8:
            return ((void *)(sub_142539bb0(a1->f0x9c_32)));
        case 9:
            return ((void *)(sub_142539df0(a1)));
        default:
            __unreachable();
        }
    } else {
        *(uint32_u *)local_24 = 0;
        *(uint128_u *)&local_24[5] = 0;
        *(uint8_t *)&local_24[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_24[24] = 1;
        *(uint8_t *)&local_24[4] = 0;
        *(uint8_t *)&local_24[12] = 1;
        v1 = sub_141323730(a1, ((struct s_14014ede0_33 *)(local_24)));
    }
    return (void *)v1;
}

float sub_1417ba020(struct class_146404350 *a1)
{
    struct s_1417ba020_32 *v1;
    struct s_1417ba020_33 *v2;
    uint8_t v3, v4;
    uint32_t v5;
    struct s_1417ba020_35 *v6;
    uint64_t v7, v11;
    float v8, v9, v10, v12;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1417ba020_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x10_32;
        v3 = (v2->f0x8e8_64 != 0) & (uint8_t)(v5 >> 11);
        v4 = (v2->f0x898_64 != 0) & ((uint8_t)v5 >> 5);
    }
    v6 = (struct s_1417ba020_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = sub_141812020(((struct s_140afc100_0 *)(a1)), 1);
    if (v6 != NULL) {
        if ((uint8_t)v7 != 0) goto L_1417ba10d;
        if ((v6->f0x11_8 & 8) != 0 && v6->f0x8e8_64 != 0) {
            v8 = a1->f0x548_f32;
            if (v8 > 0.0f) {
                return v8;
            }
            return *(float_u *)&g_148761094;
        }
    } else if ((uint8_t)v7 != 0) goto L_1417ba10d;
    if (v3 != 0) {
        return *(float_u *)&g_148761098;
    }
    if ((int8_t)a1->f0x5f2_8 < 0) {
        v9 = a1->f0x540_f32;
        if (v9 > 0.0f) {
            return v9;
        }
        return *(float_u *)&g_148761088;
    }
    v10 = a1->f0x544_f32;
    if (v10 > 0.0f) {
        return v10;
    }
    return *(float_u *)&g_148761090;
L_1417ba10d:
    if (v3 != 0) {
        return *(float_u *)(g_14876109c + ((uint64_t)(v3 ^ 1) << 2));
    }
    if (v4 != 0) {
        if ((uint8_t)sub_1418113e0(a1) == 0) {
            return *(float_u *)(g_14876109c + ((uint64_t)(v3 ^ 1) << 2));
        }
    }
    v11 = sub_141811e30(((struct s_140afc100_0 *)(a1)));
    v12 = *(float_u *)&g_14876108c;
    if ((uint8_t)v11 == 0) {
        v12 = v12 + 0.5f;
    }
    return f32_max_x86(0.0f, v12);
}

void sub_1417ba1a0(struct s_1417ba1a0_0 *a1)
{
    uint32_t v1, v4, v5, v10, v13;
    uint64_t v2, v9, v11;
    struct s_1417ba1a0_32 *v3;
    struct s_1417ba1a0_33 *v6;
    uint16_t v7;
    void *v8;
    struct class_146600350 *v12;
    uint8_t local_a10[258];
    uint8_t local_908[2264];

    if ((uint8_t)sub_1417ba360(a1->f0x1f0_32, a1->f0x5f0_64) == 0) {
        return;
    }
    *(uint16_u *)local_a10 = 0;
    *(uint8_t *)&local_a10[2] = 1;
    *(v256_u *)&local_a10[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[72] = 0;
    *(v256_u *)&local_a10[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a10[112] = 0;
    *(v256_u *)&local_a10[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[256] = 0;
    sub_144ed0150(local_908);
    *(ptr_u *)&local_a10[120] = local_908;
    sub_144ed0120(local_a10, 0, ((void *)(a1->f0x10_64)));
    v1 = a1->f0x418_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_a10, 1, ((void *)(v2)));
    v6 = (struct s_1417ba1a0_33 *)sub_1417badb0(a1->f0x1f0_32);
    v7 = v6->f0x8_16;
    if (v7 == 0) {
        a1->f0x6e4_32 = 0;
        return;
    }
    v8 = (void *)v6->f0x0_64;
    v9 = (uint32_t)v7 << 2;
    for (;;) {
        v10 = *(uint32_u *)v8;
        v11 = ((uint64_t)(sub_1417ba410(v10)));
        if (v11 == 0) goto continue_b11;
        v12 = ((struct class_146600350 *)(*(ptr_u *)v11));
        if (v12 == NULL) {
            v13 = v10;
            break;
        }
        if ((uint8_t)sub_14519fae0(v12, ((struct s_1400704c0_1 *)(local_a10))) != 0) {
            v13 = *(uint32_u *)v8;
            break;
        }
    continue_b11:
        if (v9 == 4) {
            a1->f0x6e4_32 = 0;
            return;
        }
        v8 = ((char *)(v8)) + 4;
        v9 = v9 - 4;
    }
    if (a1->f0x6e4_32 != v13) {
        sub_1457c2d50(a1);
        *(uint128_t *)(((char *)((void *)a1)) + 1104) = *(uint128_t *)&g_14abb6900;
    }
    sub_1417baf30(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1417baf30_1 *)(a1)), ((struct s_1417baf30_2 *)(v11 + 8)));
    a1->f0x6e4_32 = *(uint32_u *)v8;
    return;
}

int8_t sub_1417ba360(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1417ba380(a1) & ((a2 & 0x1042) == 0);
    return v1;
}

int8_t sub_1417ba380(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1487614c8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1487614d0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) == a1) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void *sub_1417ba410(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v22, v23;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10, v16;
    bool v21;

    v1 = *(uint32_u *)&g_1487615c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1487615c8;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 3856;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 240) != a1) goto continue_1417ba47d;
                if ((v13 | (v8 << 4)) == -1) {
                    return NULL;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = ((char *)(v2)) + (uint64_t)v14 * 3856;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + 16 + (uint64_t)v19 * 240) == a1) {
                                v20 = v19 | (v14 << 4);
                                v21 = v20 == -1;
                                return (void *)(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 & 0xf) * 240 + ((uint64_t)v2 + (uint64_t)(v20 >> 4) * 3856) + 16) + 8);
                            }
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v20 = 0xffffffff;
                        break;
                    }
                    v4 = v14 + 1;
                }
                v21 = v20 == -1;
                return (void *)(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 & 0xf) * 240 + ((uint64_t)v2 + (uint64_t)(v20 >> 4) * 3856) + 16) + 8);
            continue_1417ba47d:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_1417ba550(struct class_146404350 *a1, void *a2)
{
    uint32_t v1, v4, v10;
    struct s_1417ba550_33 *v2;
    struct s_14096d100_1 *v3;
    uint128_t v5;
    struct s_1417ba550_34 *v6;
    struct s_1417ba550_35 *v7;
    uint64_t v8, v11, v12, v13, v18;
    struct s_1417ba550_36 *v9;
    struct s_1417ba550_37 *v14;
    struct s_1417ba550_38 *v15;
    struct s_1417ba550_39 *v16;
    struct s_1450e17d0_0 *v17;
    void *v19;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a1->f0x418_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_14096d100_1 *)a1->f0x10_64;
    v4 = v1 & 0x1ffff;
    local_78 = *(uint128_t *)(v2->f0x0_64 + v4 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_a8);
    if ((a1->f0x60b_8 & 0x40) != 0 && (int8_t)a1->f0x5f2_8 <= -1) {
        sub_1443ba780(((char *)((void *)a1)) + 640, &local_a8);
        v5 = local_a8;
    } else {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (struct s_1417ba550_35 *)sub_144dd7510(*(uint32_u *)(v6->f0x0_64 + v4 * v6->f0x8_32 + 156));
        if (v7 != NULL) {
            v8 = sub_144eb3780(v7->f0x9c_32);
            if (v8 != 0) {
                v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v10 & v9->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v4 * v9->f0x8_32 + v9->f0x0_64;
                }
                v12 = sub_1450e1d80(((struct s_1404e0980_0 *)(v8 + 64)), ((void *)(v11)));
                v13 = sub_1450e1670(v7, (uint32_t)v12, 13);
                if ((int32_t)v13 < 0) {
                    *(uint128_t *)a2 = 0;
                    return;
                }
                sub_14096c770(local_68, v7, (uint32_t)v13, 0, 0);
                v5 = *(uint128_t *)&local_68[48];
                *(uint128_t *)a2 = v5;
                return;
            }
        }
        v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v15 = (struct s_1417ba550_38 *)sub_144dd7540(*(uint32_u *)(v14->f0x0_64 + v4 * v14->f0x8_32 + 156));
        if (v15 == NULL || (v15->f0x11_8 & 8) == 0) {
            v5 = local_a8;
            *(uint128_t *)a2 = v5;
            return;
        }
        v16 = (struct s_1417ba550_39 *)v15->f0x8e8_64;
        if (v16 == NULL) {
            v5 = local_a8;
            *(uint128_t *)a2 = v5;
            return;
        }
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v16->f0x20_64 + 440)));
        if (v17 == NULL) {
            v5 = local_a8;
            *(uint128_t *)a2 = v5;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_98[16] = 0;
            *(uint128_t *)local_98 = 0;
        }
        v18 = sub_141bab670(v3, v16, 6, 0, 0, ((uint64_t)(local_98)), 0);
        if ((int32_t)v18 >= 0) {
            v19 = (void *)sub_1450e17d0(v17, (uint32_t)v18);
            if (v19 != NULL) {
                sub_1416a25d0(v19, v16, v3, &local_a8, 0);
                v5 = local_a8;
                *(uint128_t *)a2 = v5;
                return;
            }
        }
        v5 = local_a8;
    }
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1417ba7d0(struct class_146404350 *a1, struct s_1417ba7d0_1 *a2)
{
    struct s_1417ba7d0_32 *v1;
    struct s_144e2d5a0_1 *v2;
    float v3, v4, v16, v17, v18, v25, v26;
    uint32_t v5, v7, v8, v15;
    struct s_1417ba7d0_33 *v6;
    void *v9, *v24;
    uint64_t v10, v20, v27, v28, v29;
    uint128_t v11, v12, v13, v14, v19, v23;
    struct s_1417ba7d0_34 *v21;
    struct s_140079270_0 *v22;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1417ba7d0_32 *)sub_1417babb0(a1->f0x208_32);
    if (v1 == NULL) {
        a2->f0x0_64 = a1->f0x438_64;
        a2->f0x8_64 = a1->f0x440_64;
        return;
    }
    v2 = (struct s_144e2d5a0_1 *)a1->f0x10_64;
    a2->f0x0_64 = v1->f0x0_64;
    a2->f0x8_64 = v1->f0x8_64;
    v3 = v1->f0x20_f32;
    if (v3 >= 0.0f) {
        v4 = v1->f0x24_f32;
        if (v4 >= 0.0f) {
            v5 = a1->f0x418_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = v7 * v6->f0x8_32;
                            if ((uint8_t)sub_141814950(a1) != 0) {
                                *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                            } else {
                                local_68 = *(uint128_t *)(((char *)(v9)) + v10 + 112);
                                sub_144dc3790(&local_68, local_88);
                            }
                            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            sub_144dc3790(&local_78, local_98);
                            v11 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_88);
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v14) >= v3 * v3)) {
                                if (!(as_f32((uint32_t)v14) > v4 * v4)) {
                                    v15 = v5;
                                } else {
                                    v16 = v3 - v4;
                                    if (v16 != 0.0f) {
                                        v17 = f32_sqrt(as_f32((uint32_t)v14)) - v4;
                                        if (v17 != 0.0f) {
                                            v18 = v17 / v16;
                                            v19 = ~insert128(v14, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
                                        } else {
                                            v19 = 0;
                                        }
                                    } else {
                                        v19 = 0;
                                    }
                                    sub_1457c2e00(((struct s_140341340_1 *)(local_98)), v2, v19, ((struct s_140341340_1 *)(v1)), ((uint64_t)(((char *)((void *)v1)) + 16)));
                                    v20 = *(uint64_u *)&local_98[8];
                                    a2->f0x0_64 = *(uint64_u *)local_98;
                                    a2->f0x8_64 = v20;
                                    v15 = a1->f0x418_32;
                                }
                            } else if ((void *)&v1->f0x10_64 == a2) {
                                v15 = v5;
                            } else {
                                a2->f0x0_64 = v1->f0x10_64;
                                a2->f0x8_64 = v1->f0x18_64;
                                v15 = v5;
                            }
                            v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v22 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v21->f0x0_64 + (v15 & 0x1ffff) * v21->f0x8_32 + 156));
                            if (v22 != NULL) {
                                if ((uint8_t)sub_144eea730(v22, 1, 0) == 0) {
                                    if ((uint8_t)sub_141812020(((struct s_140afc100_0 *)(a1)), 1) != 0) {
                                        v23 = sub_144e2d5a0(a2, v2, local_98, 2, 0);
                                        v24 = ((char *)((void *)v22)) + 5264;
                                        v25 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v24)), ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x418_32))), local_98, 2, 0));
                                        if (v25 > as_f32((uint32_t)v23)) {
                                            v26 = f32_min_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 16)), v2, local_98, 2, 0)), v25 + 0.1f);
                                            a2->f0x8_64 = 0x500000002;
                                            a2->f0x0_f32 = v26;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1451280a0(a2, ((struct s_140341340_1 *)(local_88)), v2, 0, 0);
    v27 = *(uint64_u *)local_88;
    v28 = *(uint64_u *)&local_88[8];
    a2->f0x0_64 = v27;
    a2->f0x8_64 = v28;
    if (!(1.0f >= as_f32((uint32_t)v27))) {
        if (1.5f >= as_f32((uint32_t)v27)) {
            v29 = 2;
        } else if (2.0f >= as_f32((uint32_t)v27)) {
            v29 = 3;
        } else {
            v29 = 4;
        }
    } else {
        v29 = 1;
    }
    sub_140919f40(a2, v29); return;
}

void *sub_1417babb0(uint32_t a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_1417babf0(a1);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_1487614e8;
        if ((uint8_t)sub_1417bad20(v2) != 0) {
            return sub_1417babf0(v2);
        }
        v1 = NULL;
    }
    return v1;
}

void *sub_1417babf0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v22, v23;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10, v16;
    bool v21;

    v1 = *(uint32_u *)&g_1487615d0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1487615d8;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 720;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 44) != a1) goto continue_1417bac5a;
                if ((v13 | (v8 << 4)) == -1) {
                    return NULL;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = ((char *)(v2)) + (uint64_t)v14 * 720;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + 16 + (uint64_t)v19 * 44) == a1) {
                                v20 = v19 | (v14 << 4);
                                v21 = v20 == -1;
                                return (void *)(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 & 0xf) * 44 + ((uint64_t)v2 + (uint64_t)(v20 >> 4) * 720) + 16) + 4);
                            }
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v20 = 0xffffffff;
                        break;
                    }
                    v4 = v14 + 1;
                }
                v21 = v20 == -1;
                return (void *)(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 & 0xf) * 44 + ((uint64_t)v2 + (uint64_t)(v20 >> 4) * 720) + 16) + 4);
            continue_1417bac5a:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

int8_t sub_1417bad20(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1487615d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1487615d8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 720;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 44) == a1) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void *sub_1417badb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14;
    void *v3, *v9;
    bool v5;
    uint128_t v6, v10;

    if ((uint8_t)sub_1417ba380(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_1487614c8;
        v3 = *(ptr_u *)&g_1487614d0;
        if (v2 == 0) {
            v4 = 0xffffffff;
            v5 = v4 == -1;
            return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 528) + 16) + 8);
        }
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v3)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 5)) == a1) {
                        v4 = v13 | (v8 << 4);
                        v5 = v4 == -1;
                        return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 528) + 16) + 8);
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
        v5 = v4 == -1;
        v1 = v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 528) + 16) + 8;
    }
    return (void *)v1;
}

uint64_t sub_1417bae90(struct s_141323950_0 *a1)
{
    uint8_t local_45[1];
    uint8_t local_44[28];
    uint8_t local_28[32];

    *(uint32_u *)local_44 = 0;
    *(uint128_u *)&local_44[5] = 0;
    *(uint8_t *)&local_44[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)local_28 = local_45;
    *(ptr_u *)&local_28[8] = (void *)sub_14253a500;
    *(uint32_u *)&local_44[24] = 1;
    *(uint8_t *)&local_44[4] = 0;
    *(uint8_t *)&local_44[12] = 0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return sub_140a4c260(a1, ((struct s_14014ede0_33 *)(local_44)), local_28);
}

void sub_1417baf30(struct s_141a5c550_0 *a1, struct s_1417baf30_1 *a2, struct s_1417baf30_2 *a3)
{
    uint128_t v1, v3, v7;
    float v2;
    uint32_t v4, v5;
    void *v6;

    sub_143453b50(((struct s_143453b50_0 *)(a2)), ((struct s_143453b50_1 *)(a3)));
    a2->f0x594_32 = a3->f0x8c_32;
    a2->f0x5b4_32 = a3->f0x90_32;
    a2->f0x5d4_32 = a3->f0x94_32;
    v1 = a3->f0x98_32;
    a2->f0x55c_32 = a3->f0x9c_32;
    a2->f0x622_8 = a3->f0xb9_8;
    v2 = a3->f0xa0_f32;
    a2->f0x6bc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), (uint128_t)*(uint32_u *)&g_1487610a8, (uint128_t)as_u32(v2));
    v3 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a3)) + 164), v1, 0, 4, 2, 3);
    *(uint128_u *)(((char *)((void *)a2)) + 1340) = v_shuffle32x4(v3, v3, 0, 1, 5, 5);
    v4 = a3->f0x44_32;
    if (a2->f0x4e8_32 != v4) {
        a2->f0x4e8_32 = v4;
    }
    a2->f0x6d4_32 = a3->f0xa8_32;
    sub_1419e2e40(((struct class_146404350 *)(a2)), a3->f0x8_32);
    a2->f0x448_32 = a3->f0xac_32;
    sub_1419e2f00(((struct class_146404350 *)(a2)), ((struct s_14006bd80_33 *)(((char *)((void *)a3)) + 76)));
    a2->f0x4d4_32 = a3->f0x40_32;
    *(uint128_u *)(((char *)((void *)a2)) + 1120) = *(uint128_u *)(((char *)((void *)a3)) + 12);
    a2->f0x470_64 = a3->f0x1c_64;
    a2->f0x478_32 = a3->f0x24_32;
    a2->f0x48c_64 = a3->f0x38_64;
    *(uint128_u *)(((char *)((void *)a2)) + 1148) = *(uint128_u *)(((char *)((void *)a3)) + 40);
    v5 = a3->f0x48_32;
    if (a2->f0x500_32 != v5) {
        a2->f0x500_32 = v5;
    }
    v6 = (void *)a3->f0xd0_64;
    if (v6 == NULL) {
        v7 = *(uint128_u *)&g_1487610cc;
    } else {
        v7 = *(uint128_u *)v6;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 1356) = v7;
    a2->f0x6e0_32 = a3->f0xd8_32;
    sub_143453cc0(((struct s_143453cc0_0 *)(a2)), a1, __noarg, __noarg); return;
}
