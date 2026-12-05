#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14182cf40.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070440.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100770.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140754e20.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140d10a00.h"
#include "unsorted/140d11850.h"
#include "unsorted/1412ea4e0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141347610.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1414d6530.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1417b2360.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/143032d40.h"
#include "unsorted/1432ed900.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145b61340.h"

int32_t class_1463b57f0::vf82(void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14182cf40_32 *v2;
    struct s_14182cf40_33 *v3;
    struct s_14182d290_0 *v4;

    if ((uint8_t)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf82(a2) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x10_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_14182cf40_32 *)this->f0x28_64;
    v3 = (struct s_14182cf40_33 *)sub_14134d000(this);
    if (v2 == NULL || v3 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 != 3 || v3->f0x30_8 != 4) {
        return v1;
    }
    v4 = (struct s_14182d290_0 *)sub_144fa4a90(v3->f0x9c_32);
    if (v4 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_14182d290(v4, ((struct s_1400016d0_33 *)(v2))) == 0) {
        return v1;
    }
    return 0;
}

int8_t class_1463b4f30::vf82(void *a2)
{
    void *v1;

    if (a2 == NULL) {
        a2 = (void *)this->f0x2298_64;
    }
    if (a2 != NULL) {
        v1 = ((char *)(a2)) + 144;
        a2 = (void *)sub_14182cff0(((struct s_14182cff0_0 *)(v1)), this->f0x10_8 & 1);
        if ((uint8_t)(uint64_t)a2 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14182cff0(struct s_14182cff0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    if (a2 == 0) {
        if ((v1 >> 20) & 1) {
            return 0;
        }
    } else if ((v1 >> 21) & 1) {
        return 0;
    }
    v2 = 1;
    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0 || a1->f0x10_32 != 0 || a1->f0x14_32 != 0 || a1->f0x18_32 != 0 || a1->f0x1c_32 != 0 || a1->f0x20_32 != 0 || a1->f0x24_32 != 0 || a1->f0x28_32 != 0 || a1->f0x2c_32 != 0 || a1->f0x30_32 != 0 || a1->f0x34_32 != 0 || a1->f0x38_32 != 0 || a1->f0x3c_32 != 0 || a1->f0x40_32 != 0 || a1->f0x44_32 != 0 || a1->f0x48_32 != 0 || a1->f0x4c_32 != 0 || a1->f0x50_32 != 0 || ((v1 & 0x7f) | a1->f0x54_32) != 0) {
        return v2;
    }
    return 0;
}

int32_t class_1463b57f0::vf83()
{
    uint64_t rsi;
    uint32_t v1, v4, v6;
    struct s_14182d0b0_32 *v2;
    uint64_t v3;
    struct s_14182d1c0_1 *v5;
    uint8_t local_25[1];
    uint32_t local_24;

    if ((uint8_t)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf83() == 0) {
        return 0;
    }
    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (struct s_14182d0b0_32 *)sub_14134d000(this);
        rsi = v1;
    } else {
        v2 = (struct s_14182d0b0_32 *)this->f0x28_64;
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = sub_1412ea4e0(v1, this->f0x2940_8);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = (struct s_14182d1c0_1 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v5 == NULL) {
        return v4;
    }
    sub_14177cf30(&local_24, ((struct s_14177a480_36 *)(sub_14134d010(((void *)(this->f0x2298_64))))), local_25, 0, 0);
    v6 = local_24;
    if (v6 == 0) {
        return v4;
    }
    if ((uint8_t)sub_14182d1c0(((struct s_1400016d0_33 *)(v2)), v5, v6, 0) != 0) {
        return v4;
    }
    return 0;
}

int8_t class_1463b4f30::vf83()
{
    struct s_14182d180_32 *v1;
    uint64_t v2;

    if ((this->f0x10_8 & 1) == 0) {
        v1 = (struct s_14182d180_32 *)sub_14134d000(this);
    } else {
        v1 = (struct s_14182d180_32 *)this->f0x28_64;
    }
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_1414d6530(((struct s_1400016d0_33 *)(v1)), 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14182d1c0(struct s_14182d1c0_0 *a1, struct s_14182d1c0_1 *a2, uint32_t a3, struct s_141314580_1 *a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14182d1c0_32 *v3;
    struct s_14182d1c0_33 *v4;
    void *v5;

    if (*(uint8_t *)&g_1492de78c != 1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a3;
    v3 = (struct s_14182d1c0_32 *)sub_14038fb50(a2->f0x9c_32);
    v4 = (struct s_14182d1c0_33 *)sub_1408fe800(v3->f0x40_32, v3->f0x58_8);
    if (v4 == NULL) {
        if (a4 == NULL) {
            a4 = (struct s_141314580_1 *)sub_141314150(a2);
        }
        v4 = (struct s_14182d1c0_33 *)sub_143039a60(((struct s_1408fe830_33 *)(sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, a4, a1))), a3);
        if (v4 == NULL) goto L_b9;
    }
    if ((v4->f0xb7_8 & 4) != 0) {
        return 0;
    }
    if (a3 == 0) {
        v2 = v4->f0x0_32;
    }
L_b9:
    if ((uint8_t)sub_141347610(v2) == 0) {
        v5 = (void *)sub_1417b2360(a1->f0x9c_32);
        if (v5 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_145b61340(v5, a2) == 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_14182d290(struct s_14182d290_0 *a1, struct s_14182d290_1 *a2)
{
    struct s_14182d290_32 *v1;
    uint32_t v2, v19;
    struct s_14182d290_34 *v3;
    struct s_14182d290_35 *v4;
    struct s_14182d290_36 *v5;
    struct s_14182d290_37 *v6;
    uint64_t v7, v8, v11, v12, v15, v20;
    struct s_141a1fce0_0 *v9;
    struct s_14182d290_41 *v10;
    int32_t v13;
    uint16_t v14, v16;
    struct s_14182d290_39 *v17;
    struct s_14182d290_40 *v18;

    v1 = (struct s_14182d290_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x62_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140d10a00(((struct s_140073c90_33 *)(v1))) == 0) {
        return 0;
    }
    if (*(int8_t *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 237) < 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14182d290_34 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14182d290_35 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14182d290_36 *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14182d290_37 *)v5->f0x28_64;
    if (v6 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v6->f0x10_64 + 868) & 2) != 0) {
        v7 = ((uint64_t)(sub_1450ab0d0(v2)));
        v8 = sub_140d10a00(((struct s_140073c90_33 *)(v1)));
        v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_14182d290_41 *)sub_141a1fce0(v9, (uint32_t)v8);
        if (v10 == NULL) {
            return 0;
        }
        if (v7 == 0 || v10->f0x19_8 == 0) {
            return 0;
        }
        v11 = sub_140d10a00(((struct s_140073c90_33 *)(v1)));
        v12 = sub_140d15860(((struct class_146396d00 *)(v7 + 400)), (uint32_t)v11);
        v13 = (uint32_t)sub_1432ed900(v10->f0x20_32, a2);
        if (v13 >= 0) {
            if ((int32_t)v12 >= v13) {
                return 0;
            }
        }
    }
    v14 = v6->f0x118_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = 0;
    v16 = v14;
    do {
        v17 = ((struct s_14182d290_39 *)(*(ptr_u *)(v6->f0x110_64 + (v15 << 3))));
        if (v17 == NULL) goto continue_b17;
        v18 = (struct s_14182d290_40 *)v17->f0x28_64;
        if (v18 == NULL) goto continue_b17;
        v19 = v18->f0x20_32;
        v20 = sub_140d10a00(((struct s_140073c90_33 *)(v1)));
        if (v19 == (uint32_t)v20) {
            return 1;
        }
        v16 = v6->f0x118_16;
    continue_b17:
        v15 = v15 + 1;
    } while (v15 < v16);
    return 0;
}
