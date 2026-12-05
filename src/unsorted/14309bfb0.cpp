#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14309bfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140140130.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402191e0.h"
#include "unsorted/14025ce20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140341340.h"
#include "unsorted/140386b20.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/14041e590.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/14045f640.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/1404e1a20.h"
#include "unsorted/1405184c0.h"
#include "unsorted/140542890.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140832db0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a00460.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/14150e050.h"
#include "unsorted/141d5ecd0.h"
#include "unsorted/141fc1630.h"
#include "unsorted/141ff4170.h"
#include "unsorted/141ff41a0.h"
#include "unsorted/1424cb850.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/143493660.h"
#include "unsorted/144d96bb0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d420.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f632d0.h"
#include "unsorted/144f87000.h"
#include "unsorted/144f94120.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/144fc5ef0.h"
#include "unsorted/144fc5f20.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451d3090.h"
#include "unsorted/145203940.h"
#include "unsorted/14525f330.h"
#include "unsorted/1452f7480.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/145388a70.h"
#include "unsorted/1453de320.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14309bfb0(uint32_t a1, uint32_t a2, struct s_14309bfb0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1)))))), 0x7d80d01c);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a2 - 1;
    if (v2 > 3) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1 = (uint64_t)&g_1467550b4;
        break;
    case 1:
        v1 = (uint64_t)&g_1467550b4;
        break;
    case 2:
        v1 = (uint64_t)&g_1467550b4;
        break;
    case 3:
        v1 = (uint64_t)&g_1467550b4;
        break;
    default:
        __unreachable();
    }
    return v1;
}

float sub_14309c020(struct s_14309c020_0 *a1, void *a2, struct s_14309c020_2 *a3)
{
    uint128_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14309c020_32 *v5;
    struct s_14309c020_33 *v6;
    struct s_14309c020_34 *v8;

    v1 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32)))))), 0x8020353e);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return as_f32((uint32_t)0);
    }
    v2 = sub_14070aa50(((struct s_140303700_1 *)(a3->f0xe8_64)), a3->f0xf0_16, v1);
    v3 = a3->f0x100_16;
    if (v3 != 0) {
        v4 = sub_14070aa50(((struct s_140303700_1 *)(a3->f0xf8_64)), v3, *(uint32_u *)a2);
        v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v2)), 0, 32);
    }
    v5 = (struct s_14309c020_32 *)sub_14525f330(a1->f0x9c_32);
    if (v5 == NULL) {
        return as_f32((uint32_t)v2);
    }
    v6 = (struct s_14309c020_33 *)v5->f0x5a0_64;
    if (v6 == NULL) {
        v7 = 0x3f800000;
    } else {
        v8 = (struct s_14309c020_34 *)v6->f0x18_64;
        if (v8 == NULL || v8->f0x8_32 != 0) {
            v7 = 0x3f800000;
        } else {
            v7 = sub_14041e590(v6, v5);
        }
    }
    return as_f32((uint32_t)insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v2)), 0, 32));
}

int8_t class_1463c1d50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1cf66632 && a2 != 0x342fb499) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c1d50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x342fb499;
    return a2;
}

struct class_1463c1d50 *class_1463c1d50__vf4(void)
{
    struct s_14309c130_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c1d50 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463c1d50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c1d50 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1463c1d50::vf19()
{
    uint128_t v1;
    float v2;
    struct s_140210930_0 *v3;
    uint32_t v4;
    struct s_14309c1c0_33 *v5;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x280_64 == 0) {
        this->f0x2b4_32 = 0x3f800000;
    } else {
        sub_14025ce20(this);
        if ((uint8_t)sub_1404c8fd0(((struct s_1400199d0_0 *)(*(uint64_u *)(((char *)(sub_141d5ecd0(((struct s_1409e51b0_35 *)(this->f0x18_64))))) + 80))), 0xf06b897e, ((char *)((void *)this)) + 692, 0) == 0) {
            this->f0x2b4_32 = 0x3f800000;
            v1 = 0x3f800000;
        } else {
            v1 = this->f0x2b4_32;
        }
        v2 = as_f32((uint32_t)v1) + -1.0f;
        v3 = (struct s_140210930_0 *)this->f0x280_64;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            sub_140210930(v3, 0xc83916d2, 0);
        } else {
            sub_14042fa70(v3, 0xadd561c0, v1);
        }
    }
    v4 = this->f0x290_32;
    if (v4 == -1 || this->f0x68_32 <= v4) {
        sub_144ecf9b0();
        return 1;
    }
    v5 = ((struct s_14309c1c0_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 3) + 32)));
    if (v5 != NULL && v5->f0x437_8 == 1) {
        if (!(1.0f > v5->f0xd4_f32)) {
            if (!(this->f0x2b4_f32 > 0.01f)) {
                this->f0x2b4_32 = 0x3f800000;
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t sub_14309c2e0(struct s_14309c2e0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 2) == 0) {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x633f579) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_14309c320(struct s_14309c320_0 *a1)
{
    sub_1404e1ac0(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_14309c330(struct s_14309c330_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_1402191e0_0 *v4;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v3)));
    if (a2 > 1163719310) {
        if (a2 == 1163719311) {
            v5 = 0x12f4e3119;
        } else {
            if (a2 != 2030361211) {
                if (a2 != 2067374892) {
                    return;
                }
                sub_140a00d80(((struct s_140030170_0 *)(v2 + 8144)), 0); return;
            }
            v5 = 0x8907318a;
        }
        sub_1402191e0(v4, v5); return;
    }
    if (a2 == -1767518525) {
        v6 = 1;
    } else {
        if (a2 == -1053300545) {
            local_19 = 1;
            sub_140264ac0(v4, 0x8907318a, &local_19, 0x8000);
            return;
        }
        if (a2 != 946270493) {
            return;
        }
        v6 = 0;
    }
    sub_143496680(v1, v6); return;
}

void sub_14309c410(struct s_14309c410_0 *a1, int32_t a2)
{
    struct s_14309c410_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint32_t local_c;

    if (a1 == NULL) {
        return;
    }
    if (a2 > -604132809) {
        if (a2 != -604132808) {
            if (a2 != 2128472473) {
                return;
            }
            local_c = 0x3f800000;
            if ((a1->f0x320_8 & 1) != 0) {
                v1 = (struct s_14309c410_32 *)a1->f0x10_64;
                if (v1 != NULL) {
                    v2 = sub_144e6ea40(v1->f0x9c_32);
                    if (v2 != 0) {
                        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x1194cfbd, &local_c, 60);
                    }
                }
            }
            a1->f0x320_8 = 0;
            return;
        }
        v3 = a1->f0x320_8;
        if ((v3 & 4) != 0) {
            return;
        }
        v4 = v3 | 4;
    } else {
        if (a2 != -1249104332) {
            if (a2 != -745994964) {
                return;
            }
            a1->f0x320_8 = a1->f0x320_8 | 4;
            return;
        }
        v5 = a1->f0x320_8;
        if ((v5 & 4) != 0) {
            return;
        }
        v4 = v5 | 1;
    }
    a1->f0x320_8 = v4;
    return;
}

void sub_14309c4e0(struct s_14309c4e0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x2b1_8 = 1;
    }
    return;
}

void sub_14309c4f0(struct s_14309c4f0_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    local_1 = 1;
    sub_140264ac0(v1, 0x48c3c0ea, &local_1, 2);
    return;
}

void sub_14309c530(struct s_14309c530_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14309c530_32 *v2;
    struct s_1403b5b40_0 *v3;
    struct s_1400b25e0_0 *v4;
    uint64_t v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14309c530_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403b5b40_0 *)sub_144e6ea40(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v3);
    if (a2 == 0x7e05492b) {
        local_2c = 0x7e05492b;
        sub_1403b5b40(v3, &local_2c, 1, 0);
        sub_1402191e0(v4, 0x11fcd7457);
        sub_1402191e0(v4, 0x128064589);
        sub_1402191e0(v4, 0xa062c3e9);
        sub_1402191e0(v4, 0x2e43e7a8);
        sub_1400b25e0(v4, 0xcb4b6a55); return;
    }
    if (a2 == 0x2a6d5c48) {
        if ((uint8_t)sub_144f87190(((uint64_t)v3 & 0xffffffffffffff00) | v2->f0xf45_8, 0) == 0) {
            return;
        }
        local_28 = 0x28064589;
        v5 = (uint64_t)&local_28;
    } else {
        if (a2 != 0x1fcd7457 || v2->f0x6340_32 == 1) {
            return;
        }
        if ((uint8_t)sub_14044d3a0(v4, 0x7e05492b) != 0) {
            return;
        }
        local_24 = 0x1fcd7457;
        v5 = (uint64_t)&local_24;
    }
    sub_1403b5b40(v3, ((void *)(v5)), 1, 0);
    return;
}

void sub_14309c660(struct s_14309c660_0 *a1)
{
    uint32_t v1;
    struct s_14309c660_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    struct s_141ff41a0_0 *v5;
    uint8_t local_19;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14309c660_32 *)sub_144d9f7c0(v1);
        v3 = sub_144e6ea40(v1);
        if (((v3 == 0) | (v2 == NULL)) == 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_19 = 1;
            sub_140264ac0(v4, 0x1815f125c, &local_19, 0x8000);
            v5 = (struct s_141ff41a0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640))), 269);
            if (v5 != NULL) {
                sub_141ff41a0(v5, v2->f0x29c0_32); return;
            }
        }
    }
    return;
}

void sub_14309c710(struct s_14309c710_0 *a1)
{
    uint32_t v1;
    struct s_14309c710_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    struct s_141ff41a0_0 *v5;
    uint8_t local_19;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14309c710_32 *)sub_144d9f7c0(v1);
        v3 = sub_144e6ea40(v1);
        if (((v3 == 0) | (v2 == NULL)) == 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_19 = 0;
            sub_140264ac0(v4, 0x1815f125c, &local_19, 0x8000);
            v5 = (struct s_141ff41a0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640))), 269);
            if (v5 != NULL) {
                sub_141ff41a0(v5, v2->f0x29c0_32); return;
            }
        }
    }
    return;
}

void sub_14309c7c0(struct s_14309c7c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 269);
        if (v2 != 0) {
            sub_141ff4170(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), ((struct s_1402018a0_1 *)(v2 + 560))); return;
        }
    }
    return;
}

int32_t sub_14309c820(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5;
    bool v2;

    v1 = a2 - 2;
    if (v1 > 3) {
        v2 = a3 == 0;
        v3 = 0xc51610d7;
        v4 = 0xd4c40235;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a3 == 0;
            v3 = 0x43ae4ae4;
            v4 = 0xd22e5709;
            break;
        case 1:
            v2 = a3 == 0;
            v3 = 0x8977aa69;
            v4 = 0x6f65e4d5;
            break;
        case 2:
            v2 = a3 == 0;
            v3 = 0xb800a8f1;
            v4 = 0xbbe6f7e1;
            break;
        case 3:
            v2 = a3 == 0;
            v3 = 0x4e155c99;
            v4 = 0x1195f192;
            break;
        default:
            __unreachable();
        }
    }
    v5 = v2 ? v3 : v4;
    *(uint32_u *)a1 = v5;
    return v5;
}

void sub_14309c890(struct class_1463c1d50 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1453de340_3 *v3;
    struct s_14309c890_32 *v4;
    uint64_t v5, v7;
    struct s_140210930_0 *v6;
    struct s_140210740_0 *v8;
    void *v9, *v10;
    struct s_14309c890_35 *v11;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = a6;
    v2 = a7;
    v3 = (struct s_1453de340_3 *)a5;
    v4 = (struct s_14309c890_32 *)sub_141d5ecd0(((struct s_1409e51b0_35 *)(a1->f0x18_64)));
    v5 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 612));
    v6 = (struct s_140210930_0 *)v4->f0x50_64;
    if ((uint8_t)v5 == 0) {
        sub_1402f0750(v6, 0x25047fa2);
        v7 = (uint64_t)local_50;
        v8 = ((struct class_146657060 *)(((char *)((void *)a1)) + 560));
        v9 = (void *)&g_1463c121c;
    } else {
        sub_1402f0750(v6, 0xf2241dc7);
        sub_140210930(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0x82d4be85, v2);
        v7 = (uint64_t)local_4c;
        v8 = ((struct class_146657060 *)(((char *)((void *)a1)) + 560));
        v9 = (void *)&g_1463c2278;
    }
    *(uint32_u *)v7 = 0;
    sub_140210740(v8, v4, ((void *)(v7)), v9);
    if (a3 != 0) {
        sub_140210950(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0xbee6683, a3);
    }
    sub_14042f450(v4, ((void *)(&g_1463c227c)), a2);
    sub_140210930(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0xc126fb04, (uint8_t)a4);
    sub_140210930(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0xab0c1ff6, 1);
    sub_140a0d870(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0x285f4683, v3);
    sub_14042fa70(((struct s_1400199d0_0 *)(v4->f0x50_64)), 0x77dd9779, v1);
    v10 = ((char *)((void *)a1)) + 560;
    sub_1402104d0(((struct class_146657060 *)(v10)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1463c2280)), 0);
    v11 = (struct s_14309c890_35 *)a1->f0x280_64;
    if (v11 == NULL || (v11->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v10))); return;
    }
    return;
}

int8_t class_1463c7f80__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc64f7ec3 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c7f80__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc64f7ec3;
    return a2;
}

struct class_1463c7f80 *class_1463c7f80__vf4(void)
{
    struct s_14309ca60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c7f80 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463c7f80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c7f80 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463c7f80::vf12()
{
    uint32_t v1, v6;
    struct s_144fb8950_0 *v2;
    struct s_14309caf0_33 *v3;
    uint64_t v4, v7;
    uint8_t v5;
    uint32_t local_1c;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb8930(v2) == 0) {
        return;
    }
    v3 = (struct s_14309caf0_33 *)sub_144e63d10(v1);
    if (v3 != NULL) {
        *(uint128_t *)(((char *)((void *)v3)) + 1568) = *(uint128_t *)(((char *)((void *)this)) + 672);
        if ((int8_t)v3->f0x234_8 <= -1) {
            v4 = v3->f0x8_64 & 0xfffffffffffffff0;
            v5 = *(uint8_t *)(v4 + 48);
            if ((uint8_t)sub_144dd12a0(v5, *(uint32_u *)(v4 + 156), &local_1c) != 0) {
                v6 = local_1c;
                v7 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 16) + ((uint64_t)(v6 >> 5) << 2);
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            }
        }
    }
    return;
}

void sub_14309cba0(struct s_14309cba0_0 *a1)
{
    uint32_t v1, v6;
    struct s_140315fb0_0 *v2;
    uint64_t v3;
    struct s_140140130_0 *v4;
    v256_t v5;
    uint32_t local_7c;
    uint8_t local_78[93];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140315fb0_0 *)sub_14531ddb0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3659) & 0x10) == 0) {
        v3 = sub_144e6ea40(v1);
        sub_1431d45d0(local_78, 0x175b408e);
        if (*(uint32_u *)local_78 == 0) {
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
            local_7c = 0;
            if ((uint8_t)sub_140140130(v4, 0x1a103129d, &local_7c) != 0) {
                v5 = *(v256_t *)&g_1461697a0;
                v6 = local_7c;
                *(uint32_u *)local_78 = 14;
                *(uint128_u *)&local_78[8] = 0;
                *(uint32_u *)&local_78[24] = 0;
                *(v256_u *)&local_78[28] = v5;
                *(uint64_u *)&local_78[60] = 0x4248000042480000;
                *(uint64_u *)&local_78[68] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[76] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[84] = 0x241f00000;
                *(uint8_t *)&local_78[92] = 0;
                *(uint32_u *)&local_78[4] = v6;
                sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_78)));
            }
        }
    }
    return;
}

void sub_14309ccb0(struct class_1463c1d50 *a1, uint32_t a2, void *a3, struct s_14309ccb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14309ccb0_32 *v1;
    struct s_14309ccb0_33 *v2;
    struct s_14309ccb0_36 *v3;
    void *v4, *v7, *v14, *v33, *v37;
    int32_t v5;
    uint16_t v6, v17, v26, v30, v34;
    struct s_14309ccb0_35 *v8, *v19;
    uint64_t v9, v12, v21, v22, v32, v36;
    struct class_146600350 *v10, *v27, *v28, *v31, *v35;
    struct s_14309ccb0_34 *v11;
    struct class_146600350 *v13;
    uint32_t v15, v16, v20, v23;
    float v18, v24, v25, v29, v38;
    uint8_t local_141[1];
    uint8_t local_140[258];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14309ccb0_32 *)a4->f0x908_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14309ccb0_33 *)sub_1400ff260(((struct s_1400ff260_0 *)(v1->f0xba8_64)), v1->f0xbb0_16, a2);
    if (v2 == NULL) {
        v3 = (struct s_14309ccb0_36 *)sub_144d96bb0(((struct s_1404f86f0_34 *)(a4->f0x158_64)));
        if (v3 == NULL) {
            return;
        }
        v2 = (struct s_14309ccb0_33 *)sub_1400ff260(((struct s_1400ff260_0 *)(v3->f0xba8_64)), v3->f0xbb0_16, a2);
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (void *)a6;
    v5 = (uint32_t)VCALL(v2, 2)(v2, __noarg, a2);
    if (v5 > -484860795) {
        if (v5 == -484860794) {
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            sub_144e6d420(((struct s_1401432d0_34 *)(local_140)), ((uint64_t)(local_141)));
            sub_144ed0120(local_140, 0, ((void *)(a1->f0x10_64)));
            v6 = v2->f0x10_16;
            if (v6 == 0) {
                *(uint64_u *)v4 = 0;
                return;
            }
            v7 = (void *)a7;
            v8 = (struct s_14309ccb0_35 *)v2->f0x8_64;
            v9 = (uint32_t)v6 << 5;
            for (;;) {
                v10 = (struct class_146600350 *)v8->f0x10_64;
                if (v10 == NULL) break;
                if ((uint8_t)sub_14519fae0(v10, ((struct s_1400704c0_1 *)(local_140))) != 0) break;
                if (v9 == 32) {
                    *(uint64_u *)v4 = 0;
                    return;
                }
                v8 = ((struct s_14309ccb0_35 *)(((char *)((void *)v8)) + 32));
                v9 = v9 - 32;
            }
            *(ptr_u *)v4 = v8;
            *(uint8_t *)v7 = 1;
            return;
        }
        if (v5 == 1718710159) {
            *(ptr_u *)v4 = ((char *)((void *)v2)) + 8;
        }
    } else {
        v11 = (struct s_14309ccb0_34 *)a5;
        if (v5 == -1568179810) {
            v12 = a1->f0x10_64;
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            sub_144e6d420(((struct s_1401432d0_34 *)(local_140)), ((uint64_t)(local_141)));
            sub_144ed0120(local_140, 0, ((void *)(v12)));
            v13 = (struct class_146600350 *)v2->f0x18_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                    return;
                }
            }
            v14 = (void *)a8;
            v11->f0x439_8 = 2;
            if (v14 != NULL) {
                *(uint32_u *)v14 = v2->f0x10_32;
            }
        } else {
            if (v5 != -1326798688) {
                return;
            }
            v15 = a4->f0x910_32;
            v16 = a4->f0x914_32;
            if (v15 == v16) {
                return;
            }
            v17 = v2->f0x10_16;
            if (v17 == 0) {
                return;
            }
            v18 = a4->f0x427c_f32;
            v19 = (struct s_14309ccb0_35 *)v2->f0x8_64;
            v20 = v11->f0x6f8_32;
            v21 = (v20 >> 5) & 7;
            v22 = ((uint32_t)((uint64_t)v17 * 5) << 4) + (uint64_t)v19;
            v23 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
            v24 = f32_min_x86(3.1415927f, v18) * 0.31830987f;
            if (!(v18 > 0.0f)) {
                v25 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v18 < -3.1415927f) & insert128(0x3ea2f983, as_u32(f32_fma(v18, 0.31830987f, 1.0f)), 0, 32)));
                if (!(0.0f > v18)) {
                    for (;;) {
                        if ((v19->f0x0_32 & v15) == 0) goto continue_14309d0c8;
                        if ((v19->f0x4_32 & v16) == 0 || (*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_14309d0c8;
                        v26 = v19->f0x18_16;
                        if (v26 == 0) goto continue_14309d0c8;
                        v27 = (struct class_146600350 *)v19->f0x10_64;
                        v28 = v27;
                        do {
                            if (*(uint8_t *)v28 != 0) {
                                v29 = v24;
                            } else {
                                v29 = v25;
                            }
                            if (v29 >= *(float_u *)(((char *)((void *)v28)) + 4) && v28->f0x8_f32 >= v29) goto break_b63;
                            v28 = ((struct class_146600350 *)(((char *)((void *)v28)) + 12));
                        } while ((uint64_t)v28 != (uint64_t)v27 + (uint64_t)v26 * 12);
                    continue_14309d0c8:
                        v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                        if ((uint64_t)v19 == v22) {
                            return;
                        }
                    }
                } else {
                    for (;;) {
                        if ((v19->f0x0_32 & v15) == 0) goto continue_b49;
                        if ((v19->f0x4_32 & v16) == 0) goto continue_b49;
                        if ((*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_b49;
                        v30 = v19->f0x18_16;
                        if (v30 == 0) goto continue_b49;
                        v31 = (struct class_146600350 *)v19->f0x10_64;
                        v32 = 0;
                        do {
                            v33 = ((char *)((void *)v31)) + v32;
                            if (*(uint8_t *)v33 != 0) goto continue_b48;
                            if (v25 >= *(float_u *)(((char *)(v33)) + 4)) {
                                if (*(float_u *)(((char *)(v33)) + 8) >= v25) goto break_b63;
                            }
                        continue_b48:
                            v32 = v32 + 12;
                        } while ((uint64_t)((uint32_t)v30 << 2) * 3 != v32);
                    continue_b49:
                        v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                        if ((uint64_t)v19 == v22) {
                            return;
                        }
                    }
                }
            } else {
                if (0.0f > v18) {
                    return;
                }
                for (;;) {
                    if ((v19->f0x0_32 & v15) == 0) goto continue_14309ce17;
                    if ((v19->f0x4_32 & v16) == 0) goto continue_14309ce17;
                    if ((*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_14309ce17;
                    v34 = v19->f0x18_16;
                    if (v34 == 0) goto continue_14309ce17;
                    v35 = (struct class_146600350 *)v19->f0x10_64;
                    v36 = 0;
                    do {
                        v37 = ((char *)((void *)v35)) + v36;
                        if (*(uint8_t *)v37 == 1 && v24 >= *(float_u *)(((char *)(v37)) + 4) && *(float_u *)(((char *)(v37)) + 8) >= v24) goto break_b63;
                        v36 = v36 + 12;
                    } while ((uint64_t)((uint32_t)v34 << 2) * 3 != v36);
                continue_14309ce17:
                    v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                    if ((uint64_t)v19 == v22) {
                        return;
                    }
                }
            }
        break_b63:
            if (v19->f0x20_8 == 1) {
                *(uint32_u *)a3 = 0xadd23fff;
            }
            if (v19->f0x21_8 == 1) {
                *(ptr_u *)v4 = ((char *)((void *)v19)) + 40;
            }
            if (v19->f0x48_8 == 1) {
                v38 = v19->f0x4c_f32;
                v11->f0x444_32 = 1;
                v11->f0x448_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < -1.0f), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38) * 3.1415927f), 0, 32));
            }
        }
    }
    return;
}

uint64_t sub_14309d150(struct s_14309d150_0 *a1, struct s_14309d150_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v3, v6, v15, v19, v20, v21, v23, v24, v31, v39, v40, v58, v70, v75, v83, v84, v87, v89,
        v91, v108, v110, v175, v197, v211, v212, v214, v215, v216, v218, v219, v226, v234, v235, v252,
        v264, v269, v277, v278, v282, v284, v286;
    uint64_t v2, v9, v10, v11, v12, v14, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54, v63, v66, v67,
        v68, v71, v72, v73, v77, v80, v81, v86, v98, v99, v102, v104, v192, v200, v204, v208, v209, v210,
        v225, v242, v245, v246, v247, v248, v257, v260, v261, v262, v265, v266, v267, v271, v274, v275,
        v280, v281;
    uint8_t v4, v37, v38, v43, v45, v56, v57, v61, v62, v107, v111, v113, v132, v134, v201, v203, v232,
        v233, v238, v239, v250, v251, v255, v256;
    struct s_14309d150_35 *v5;
    bool v7, v22, v28, v32, v33, v36, v42, v47, v55, v60, v65, v69, v74, v79, v85, v88, v93, v97, v106,
        v198, v213, v217, v223, v227, v228, v231, v237, v241, v249, v254, v259, v263, v268, v273, v279,
        v283, v288, v292;
    uint16_t v8, v41, v46, v48, v49, v59, v64, v76, v78, v236, v240, v243, v244, v253, v258, v270, v272;
    struct s_14309d150_34 *v13, *v202;
    void *v25, *v29, *v82, *v100, *v101, *v114, *v124, *v125, *v205, *v206, *v207, *v220, *v224, *v276;
    int64_t v26, v27, v34, v35, v90, v92, v94, v95, v96, v221, v222, v229, v230, v285, v287, v289, v290,
        v291;
    struct s_140066b50_0 *v103;
    struct s_14309d150_37 *v105;
    float v109, v117, v120, v121, v122, v123, v152, v153, v154, v171, v172, v173, v178, v181, v182, v183,
        v186, v189, v191, v193, v194, v195, v196, v199;
    struct s_14309d150_38 *v112;
    uint128_t v115, v116, v118, v119, v126, v127, v128, v129, v130, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v174, v177, v179, v180, v184,
        v185, v187, v188, v190;
    struct s_14017c310_0 *v131;
    struct s_14309d150_40 *v133;
    struct s_14309d150_39 *v176;
    uint8_t local_179;
    uint8_t local_178[44];
    uint32_t local_14c;
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = sub_144e2dfb0(v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a1->f0x9c_32;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_14309d150_35 *)sub_144e63d10(v3);
    v6 = (r14 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_148[16] = 0;
    v7 = v5 == NULL;
    if (v7) {
        *(uint32_u *)&local_178[20] = 0;
    } else if (v4 == 0) {
        *(uint32_u *)&local_178[20] = 0;
    } else {
        v8 = v5->f0x214_16;
        v9 = (uint64_t)v8 & 0xff;
        if (v9 != 255) {
            v10 = (uint32_t)v9 >> 6;
            v11 = v10 << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v11 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                *(uint32_u *)&local_178[20] = 0;
                goto L_b41;
            }
            v12 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            v13 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14 = *(uint64_u *)(((char *)((void *)v13)) + v11 + 5016);
            if ((v14 & v12) == 0) {
                v15 = (v10 & 0xffffffffffffff00) | 1;
            } else {
                *(uint64_u *)(((char *)((void *)v13)) + 5016 + v11) = ~v12 & v14;
                v16 = (uint8_t)v5->f0x214_16;
                v17 = v16 * 24;
                v18 = v17 + (uint64_t)g_14a9b3708;
                v19 = *(uint32_u *)v18 - 1;
                *(uint32_u *)v18 = v19;
                if ((uint8_t)v19 == 0) {
                    if ((v19 & 0xff0000) == 0) {
                        if ((v19 & 0xff00) != 0) {
                            v20 = *(uint32_u *)v18;
                            for (;;) {
                                v21 = *(uint32_u *)v18;
                                v22 = v20 == v21;
                                *(uint32_u *)v18 = v22 ? v20 & 0xffff00ff : v21;
                                v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                if (v20 != v21) {
                                    v20 = v23;
                                } else {
                                    break;
                                }
                            }
                            v24 = (v23 >> 8) & 0xff;
                            if (v24 != 0) {
                                v25 = ((char *)((void *)g_14a9b3710)) + v17;
                                v26 = *(uint64_u *)v25;
                                *(uint64_u *)local_178 = v26;
                                for (;;) {
                                    if (v26 < 0) {
                                        if ((uint8_t)sub_1400062d0(v25, v24, local_178) != 0) break;
                                        v26 = *(uint64_u *)local_178;
                                    } else {
                                        v27 = *(uint64_u *)v25;
                                        v28 = v26 == v27;
                                        *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                        v26 = v28 ? v26 : v27;
                                        if (*(uint64_u *)local_178 == (uint64_t)v26) break;
                                        *(uint64_u *)local_178 = v26;
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = ((char *)((void *)g_14a9b3718)) + v17;
                        v30 = v19;
                        for (;;) {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = *(uint32_u *)v18;
                            v32 = (uint32_t)v30 == v31;
                            *(uint32_u *)v18 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                            v33 = (uint32_t)v30 != v31;
                            if (v33) {
                                v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            } else {
                                v34 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_178 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = *(uint64_u *)v29;
                                            v36 = v34 == v35;
                                            *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_178 == (uint64_t)v34) goto break_b130;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_178) != 0) goto break_b130;
                                        v34 = *(uint64_u *)local_178;
                                    }
                                }
                            }
                        break_b130:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v5->f0x215_8;
                v38 = v5->f0x214_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = v5->f0x214_16;
                v42 = (uint16_t)v40 == v41;
                v5->f0x214_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                if (v42) {
                    v43 = v39;
                } else {
                    v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                    for (;;) {
                        v45 = (uint8_t)(v44 >> 8) - 1;
                        v46 = v5->f0x214_16;
                        v47 = (uint16_t)v44 == v46;
                        v5->f0x214_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                        if ((uint16_t)v44 != v46) {
                            v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                        } else {
                            v43 = v45;
                            break;
                        }
                    }
                }
                if (v43 == 0) {
                    v48 = *(uint16_u *)&g_14a9b3dac;
                    v49 = *(uint16_u *)&g_14a9b3dae;
                    v50 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v51 = v48;
                        *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v48;
                        v52 = (uint32_t)v50;
                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                        v54 = *(uint64_u *)&g_14a9b3da8;
                        v55 = v53 == v54;
                        *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v16 << 32) | v52 : v54;
                        v50 = v55 ? v53 : v54;
                        v48 = v50 >> 32;
                        v49 = v50 >> 48;
                    } while (v53 != v54);
                }
                v15 = 0;
            }
        } else {
            v15 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v56 = v5->f0x215_8;
        *(uint32_u *)&local_178[20] = v15;
        v57 = v5->f0x214_8;
        v58 = ((uint32_t)v56 << 8) | v57;
        v59 = v5->f0x214_16;
        v60 = (uint16_t)v58 == v59;
        v5->f0x214_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
        if (v60) {
            v61 = v56;
            v62 = v57;
        } else {
            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
            for (;;) {
                v64 = v5->f0x214_16;
                v65 = (uint16_t)v63 == v64;
                v5->f0x214_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                if ((uint16_t)v63 != v64) {
                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                } else {
                    break;
                }
            }
            v61 = (uint32_t)v63 >> 8;
            v62 = v63;
        }
        *(ptr_u *)&local_148[64] = a1;
        *(ptr_u *)&local_148[56] = a2;
        if (v61 == 0) {
            for (;;) {
            continue_14309d2fe:
                v66 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v66 >> 32) == 64) continue;
                v67 = v66 >> 48;
                v68 = *(uint64_u *)&g_14a9b3da8;
                v69 = v66 == v68;
                *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                if (v69) {
                    v70 = v66 >> 32;
                } else {
                    v71 = v69 ? v66 : v68;
                    for (;;) {
                        if ((uint16_t)(v71 >> 32) == 64) goto continue_14309d2fe;
                        v72 = v71 >> 48;
                        v73 = *(uint64_u *)&g_14a9b3da8;
                        v74 = v71 == v73;
                        *(uint64_u *)&g_14a9b3da8 = v74 ? (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48)) : v73;
                        if (v71 != v73) {
                            v71 = v74 ? v71 : v73;
                        } else {
                            v70 = v71 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v70 <= 63) break;
            }
            v75 = (uint8_t)v70;
            v76 = v75 | 0x100;
            v77 = (uint32_t)v62 | 0x100;
            for (;;) {
                v78 = v5->f0x214_16;
                v79 = (uint16_t)v77 == v78;
                v5->f0x214_16 = v79 ? v76 : v78;
                v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                if (v79) break;
                v76 = ((uint32_t)v77 & 0xffffff00) | v75;
            }
            v62 = v70;
        } else {
            for (; v62 == 255; v62 = v5->f0x214_16) {
            }
        }
        v80 = (uint64_t)v62 * 24;
        v81 = v80 + (uint64_t)g_14a9b3708;
        v82 = ((char *)((void *)g_14a9b3718)) + v80;
        v83 = *(uint32_u *)v81;
        for (;;) {
        continue_b25:
            if ((v83 & 0x10000ff) == 0) {
                v84 = *(uint32_u *)v81;
                v85 = v83 == v84;
                *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                if (v83 == v84) break;
                v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
            } else {
                v86 = v83;
                v87 = *(uint32_u *)v81;
                v88 = v83 == v87;
                *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                if (v83 != v87) {
                    v83 = v88 ? v86 : (uint64_t)v87;
                    continue;
                }
                v89 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                v90 = *(uint64_u *)v82;
                v91 = v89;
                while (v91 != 0) {
                    if (v90 < 4294967296) {
                        pause();
                        v90 = *(uint64_u *)v82;
                    } else {
                        v92 = *(uint64_u *)v82;
                        v93 = v90 == v92;
                        *(uint64_u *)v82 = v93 ? v90 + -4294967296 : v92;
                        v94 = v93 ? v90 : v92;
                        if (v90 == v94) {
                            v83 = v86;
                            goto continue_b25;
                        }
                        v90 = v94;
                    }
                    v91 = v91 - 1;
                }
                v95 = *(uint64_u *)v82;
                do {
                    *(uint64_u *)local_178 = v95;
                    for (; v95 <= 4294967295; v95 = *(uint64_u *)local_178) {
                        if ((uint8_t)sub_140006180(v82, 1, local_178) != 0) {
                            v83 = v86;
                            goto continue_b25;
                        }
                    }
                    v96 = *(uint64_u *)v82;
                    v97 = v95 == v96;
                    *(uint64_u *)v82 = v97 ? v95 + -4294967296 : v96;
                    v95 = v97 ? v95 : v96;
                } while (*(uint64_u *)local_178 != (uint64_t)v95);
                v83 = v86;
            }
        }
        a1 = ((struct s_14309d150_0 *)(*(ptr_u *)&local_148[64]));
        a2 = ((struct s_14309d150_1 *)(*(ptr_u *)&local_148[56]));
        v98 = (uint64_t)1 << (v62 & 0x3f);
        v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
        v100 = (void *)(v99 + 5016);
        *(uint64_u *)v100 = *(uint64_u *)v100 | v98;
        v101 = (void *)(v99 + 5008);
        *(uint64_u *)v101 = *(uint64_u *)v101 | v98;
        v3 = a1->f0x9c_32;
        v6 = 0;
    }
L_b41:
    v102 = ((uint64_t)(sub_144e23bb0(v3)));
    v103 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v3))));
    v104 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v105 = (struct s_14309d150_37 *)a2->f0x1640_64;
    *(uint8_t *)&local_148[32] = v104;
    v106 = v105 == NULL;
    if (v106) {
        *(uint32_u *)&local_178[40] = 0;
    } else if (v105->f0x52_8 != 1) {
        v107 = v105->f0x56_8;
        *(uint32_u *)&local_178[40] = (v104 & 0xffffffffffffff00) | v107;
        v108 = v107;
        *(uint32_u *)&local_148[16] = v108;
    } else {
        v109 = v105->f0x40_f32;
        *(uint32_u *)&local_148[16] = 0xffffffff;
        *(uint32_u *)&local_178[40] = (v104 & 0xffffffffffffff00) | 1;
        if (!(v109 >= 0.35f)) {
            v110 = v105->f0x56_8;
            *(uint32_u *)&local_148[16] = v110;
        }
    }
    if (v7) {
        local_179 = (uint8_t)sub_140066b50(v103, 0xc39bd620);
        v111 = 0;
        *(uint32_u *)&local_178[36] = 0;
    } else {
        v111 = (v5->f0x234_32 & 0x40) >> 6;
        local_179 = (uint8_t)sub_140066b50(v103, 0xc39bd620);
        v112 = (struct s_14309d150_38 *)v5->f0x928_64;
        if (v112 == NULL) {
            *(uint32_u *)&local_178[36] = 0;
        } else {
            *(uint32_u *)&local_178[36] = ((uint64_t)v112 & 0xffffffffffffff00) | (uint8_t)(v112->f0xc_8 == 4);
        }
    }
    *(uint32_u *)&local_178[16] = v6;
    *(ptr_u *)&local_178[24] = v103;
    *(uint64_u *)&local_148[72] = v102;
    if (v106) {
        v113 = 0;
    } else {
        v113 = (uint8_t)sub_1452f7480(v105, 2.0f);
    }
    v114 = ((char *)((void *)a2)) + 7536;
    if (!v7) {
        v5->f0x234_32 = (v5->f0x234_32 & 0xfeffffff) | ((*(uint32_u *)&local_148[16] & 1) << 24);
    }
    v115 = sub_14045f640(((struct s_14002fb50_0 *)(v114)));
    v116 = sub_144fc5ef0(((struct s_14002fb50_0 *)(v114)));
    if (v7) {
        v117 = 0.0f;
    } else {
        sub_144e40a00(v5, local_178);
        v118 = *(uint128_t *)local_178;
        v119 = v_fmul32x4(v118, v118);
        v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
        v121 = as_f32(rsqrtss(as_u32(v120)));
        v122 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v120) & as_u32(f32_fma(f32_fma(v121 * v121 * v120, -0.5f, 0.5f), v121, v121) * v120));
        if (v122 != 0.0f) {
            v123 = v122 * 0.2f;
            v117 = as_f32((uint32_t)~(int32_t)-(int32_t)(v123 < 0.0f) & as_u32(f32_min_x86(1.0f, v123)));
        } else {
            v117 = 0.0f;
        }
    }
    if ((int8_t)a2->f0x1dac_8 < 0) {
        v124 = ((char *)((void *)a2)) + 7588;
    } else {
        v125 = (void *)a2->f0x1d98_64;
        if (v125 == NULL) {
            v124 = ((char *)((void *)a2)) + 7588;
        } else {
            v124 = ((char *)(v125)) + 4;
        }
    }
    if (*(uint32_u *)v124 < 101) {
        if (v113 == 0) {
            v126 = insert128(v116, as_u32(f32_fma(v117, as_f32((uint32_t)v116) - as_f32((uint32_t)v115), as_f32((uint32_t)v115))), 0, 32);
        } else {
            v127 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
            v126 = ~insert128(v127, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v127), as_f32((uint32_t)v115)) < 0.2f), 0, 32) & v115;
        }
    } else {
        v128 = v_shuffle32x4(v115, v116, 0, 4, 2, 3);
        v129 = v_fmax_x86_32x4(v128 ^ u128(0x8000000080000000, 0x8000000080000000), v128);
        v126 = v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 3, 3))), 0, 32), v115, v116);
    }
    v130 = sub_140b8daf0(((struct s_14002fb50_0 *)(v114)));
    local_14c = v130;
    sub_144f632d0(((struct s_14002fb50_0 *)(v114)), local_178);
    if (v111 == 0) {
        if ((*(uint8_t *)&local_148[32] & *(uint8_t *)&local_178[40]) != 1) {
            if (local_179 == 0) {
                if (*(uint8_t *)&local_178[36] == 0) {
                    v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                    v132 = *(uint32_u *)&local_178[16];
                } else {
                    v133 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_148[72]));
                    v132 = *(uint32_u *)&local_178[16];
                    v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                    if (v133 == NULL) {
                        v134 = 0;
                    } else {
                        v134 = (v133->f0x10_8 & 4) >> 2;
                    }
                    v135 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    v136 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v137 = a1->f0x58_32;
                    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                    v139 = v_fmul32x4(v135, v135);
                    *(uint64_u *)&local_148[16] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_148[24] = 0x7fffffff7fffffff;
                    v140 = (uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = rsqrtps(v141);
                    v143 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141);
                    v144 = v_fcmp_olt32x4(v136, 0);
                    v145 = v_shuffle32x4(v144, v144, 2, 2, 6, 6);
                    v146 = v_select32x4(v145, v143 ^ u128(0x8000000080000000, 0x8000000080000000), v143);
                    v147 = rcpps(v146);
                    v148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147), v138);
                    v149 = rcpps(v148);
                    v150 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v151 = v_select32x4(v150, v_fmuladd32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000)), v149, v_fneg32x4(v149)), v148);
                    *(uint64_u *)&local_148[32] = 0x3fc90fdb3fc90fdb;
                    *(uint64_u *)&local_148[40] = 0x3fc90fdb3fc90fdb;
                    v152 = as_f32((uint32_t)v151) * as_f32((uint32_t)v151);
                    v153 = v152 * v152;
                    v154 = f32_fma(f32_fma(v152, f32_fma(v152, f32_fma(v152, f32_fma(v152, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v153 * v153 * as_f32((uint32_t)v151), f32_fma(f32_fma(v152, f32_fma(v152, -0.142089f, 0.19993551f), -0.33333147f), v152 * as_f32((uint32_t)v151), as_f32((uint32_t)v150 & (((uint32_t)v148 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v151)));
                    v155 = v_select32x4(insert128(v138, (uint32_t)-(int32_t)(as_f32((uint32_t)v138) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
                    v156 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v143)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v138)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) < 0.0f), 0, 32), insert128(v155, as_u32(as_f32((uint32_t)v155) + v154), 0, 32), insert128(v151, as_u32(v154), 0, 32)));
                    v157 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v158 = v_fmul32x4(v157, v157);
                    v159 = (uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                    v161 = rsqrtps(v160);
                    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v160) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160);
                    v163 = v_select32x4(v145, v162 ^ u128(0x8000000080000000, 0x8000000080000000), v162);
                    v164 = rcpps(v163);
                    v165 = a1->f0x48_32;
                    v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                    v167 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v163, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))), v164, v164), v166);
                    v168 = rcpps(v167);
                    v169 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167 & *(uint128_u *)&local_148[16]);
                    v170 = v_select32x4(v169, v_fmuladd32x4(v_fmuladd32x4(v167, v168, u128(0xbf800000bf800000, 0xbf800000bf800000)), v168, v_fneg32x4(v168)), v167);
                    v171 = as_f32((uint32_t)v170) * as_f32((uint32_t)v170);
                    v172 = v171 * v171;
                    v173 = f32_fma(f32_fma(v171, f32_fma(v171, f32_fma(v171, f32_fma(v171, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v170) * (v172 * v172), f32_fma(f32_fma(v171, f32_fma(v171, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v170) * v171, as_f32((uint32_t)v170) + as_f32((uint32_t)v169 & (((uint32_t)v167 & 0x80000000) | (uint32_t)*(uint128_u *)&local_148[32]))));
                    v174 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v162)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v166)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v163, (uint32_t)-(int32_t)(as_f32((uint32_t)v163) < 0.0f), 0, 32), insert128(v170, as_u32(v173 + as_f32((uint32_t)v_select32x4(insert128(v166, (uint32_t)-(int32_t)(as_f32((uint32_t)v166) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v170, as_u32(v173), 0, 32)));
                    if (v134 != 0) {
                        v126 = v156;
                        v130 = v174 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x358637bd) & (uint32_t)v_fcmp_olt32x4(0x358637bd, v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & 1) == 0) {
                            v156 = v126;
                        }
                        v175 = local_14c;
                        if (!(1e-6f > as_f32(v175 & 0x7fffffff)) || !(as_f32((uint32_t)v174 & 0x7fffffff) > 1e-6f)) {
                            v126 = v156;
                            v130 = v175;
                        } else {
                            v126 = v156;
                            v130 = v174 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    }
                }
            } else {
                v176 = (struct s_14309d150_39 *)sub_145203940(a1->f0x9c_32);
                if (v176 != NULL) {
                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_178[24])), 0x14cdbc4ca) != 0) {
                        v177 = *(uint128_t *)(((char *)((void *)v176)) + 2816);
                        v178 = v176->f0xb04_f32;
                        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(a2))), local_148, 1);
                        v179 = *(uint128_t *)local_148;
                        v132 = *(uint32_u *)&local_178[16];
                        v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                        v180 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7)), v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_shuffle32x4(v177, v177, 2, 0, 5, 7)));
                        v181 = f32_fma(-v178, as_f32((uint32_t)v180), as_f32((uint32_t)v177) * as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3)));
                        if (!(v181 > -1.0f)) {
                            v126 = 0xbfc90fdb;
                        } else if (!(1.0f > v181)) {
                            v126 = 0x3fc90fdb;
                        } else {
                            v126 = asinf(v181);
                        }
                        v182 = f32_fma(-as_f32((uint32_t)v179), v178, as_f32((uint32_t)v177) * as_f32((uint32_t)v_shuffle32x4(v179, v179, 1, 1, 3, 3)));
                        if (!(v182 > -1.0f)) {
                            v130 = 0xbfc90fdb;
                            goto L_b137;
                        }
                        if (!(1.0f > v182)) {
                            v130 = 0x3fc90fdb;
                            goto L_b137;
                        }
                        v130 = asinf(v182);
                        goto L_b137;
                    }
                }
                v183 = *(float_u *)&g_14abbef4c;
                v184 = sub_1424cbbb0(((struct s_14002fb50_0 *)(v114)), 0.0f, 1);
                v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                v185 = sub_1401ff510(v131, 0xc822bf3b);
                v186 = as_f32((uint32_t)as_u128(exp2f(v183 * -2.0f)));
                v130 = insert128(v130, as_u32(f32_fma(v186, as_f32((uint32_t)sub_1401ff510(v131, 0xeb5a6ad6)) - as_f32((uint32_t)v130), as_f32((uint32_t)v130))), 0, 32);
                v126 = insert128(v185, as_u32(f32_fma(v186, as_f32((uint32_t)v185) - as_f32((uint32_t)v184), as_f32((uint32_t)v184))), 0, 32);
                v132 = *(uint32_u *)&local_178[16];
            }
        } else {
            v187 = sub_14150e050(((struct s_14002fb50_0 *)(v114)));
            v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
            v188 = sub_1401ff510(v131, 0x93822282);
            v132 = *(uint32_u *)&local_178[16];
            *(uint32_u *)local_148 = v188;
            if (v106) {
                sub_14017c310(v131, 0x5b758db0, local_148, 2);
                v126 = 0;
                v130 = 0;
            } else {
                v189 = as_f32((uint32_t)v188) - as_f32((uint32_t)v187);
                if (!f32_lessgreater(as_f32((uint32_t)v188), 0.0f) && !f32_unordered(as_f32((uint32_t)v188), 0.0f) && v105->f0x56_8 != 0) {
                    *(uint32_u *)local_148 = v187;
                }
                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v188, as_u32(v189), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v189) > 0.2f)) {
                    sub_14017c310(v131, 0x5b758db0, local_148, 2);
                    v126 = 0;
                    v130 = 0;
                } else if (v105->f0x55_8 == 0) {
                    sub_14017c310(v131, 0x5b758db0, local_148, 2);
                    v126 = 0;
                    v130 = 0;
                } else {
                    *(uint32_u *)local_148 = v187;
                    if (v7) {
                        sub_14017c310(v131, 0x5b758db0, local_148, 2);
                        v126 = 0;
                        v130 = 0;
                    } else {
                        local_f8 = *(uint128_t *)(((char *)((void *)v5)) + 1632);
                        v190 = sub_144fc5f20(a1, &local_f8);
                        v191 = as_f32((uint32_t)v190) - as_f32((uint32_t)v187);
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v190, as_u32(v191), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v191) > 0.2f)) {
                            sub_14017c310(v131, 0x5b758db0, local_148, 2);
                            v126 = 0;
                            v130 = 0;
                        } else {
                            *(uint32_u *)local_148 = v190;
                            sub_14017c310(v131, 0x5b758db0, local_148, 2);
                            v126 = 0;
                            v130 = 0;
                        }
                    }
                }
            }
        }
    } else {
        if (v7 || (v5->f0xb79_8 & 2) == 0) {
            v126 = 0;
        } else {
            v126 = v5->f0x594_32;
        }
        v192 = sub_144dd1230(a1->f0x9c_32);
        v132 = *(uint32_u *)&local_178[16];
        v131 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
        if (v192 == 0) {
            v130 = 0;
        } else {
            *(uint128_t *)local_178 = *(uint128_t *)(v192 + 112);
            v130 = 0;
        }
    }
L_b137:
    *(uint32_u *)local_148 = 0;
    local_14c = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v130))), 0, 32));
    sub_14027f120(v131, 0xc822bf3b, local_148);
    v193 = *(float_u *)local_148;
    v194 = *(float_u *)&g_14abbef4c;
    v195 = as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(as_f32((uint32_t)v126) < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v126))), 0, 32)));
    if (!(v195 > v193)) {
        if (!(v193 > v195)) goto L_b143;
        v196 = f32_fma(v194, -2.0f, v193);
        v197 = as_u32(v196);
        v198 = !(v195 > v196);
    } else {
        v199 = f32_fma(v194, 2.0f, v193);
        v197 = as_u32(v199);
        v198 = !(v199 > v195);
    }
    *(uint32_u *)local_148 = v197;
    if (!v198) {
        *(float_u *)local_148 = v195;
    }
L_b143:
    sub_1404b52b0(v131, 0xe189266e, local_178, 0x8000);
    sub_14017c310(v131, 0xc822bf3b, local_148, 0x8000);
    sub_14017c310(v131, 0x39421b87, local_148, 0x8000);
    sub_14017c310(v131, 0xeb5a6ad6, &local_14c, 0x8000);
    v200 = sub_14017c310(v131, 0x74ac0fd2, &local_14c, 0x8000);
    v201 = v7 | v132;
    if (v201 != 0) {
        return (v200 & 0xffffffffffffff00) | v201;
    }
    v202 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v203 = v5->f0x214_16;
    v204 = rol64(0xfffffffffffffffe, v203 & 0x3f);
    v205 = ((char *)((void *)v202)) + ((uint32_t)v203 >> 6 << 3);
    v206 = ((char *)(v205)) + 5016;
    *(uint64_u *)v206 = *(uint64_u *)v206 & v204;
    v207 = ((char *)(v205)) + 5008;
    *(uint64_u *)v207 = *(uint64_u *)v207 & v204;
    *(ptr_u *)&local_148[16] = ((char *)((void *)v202)) + 5016;
    v208 = (uint8_t)v5->f0x214_16;
    v209 = v208 * 24;
    v210 = v209 + (uint64_t)g_14a9b3708;
    v211 = *(uint32_u *)v210;
    for (;;) {
        v212 = *(uint32_u *)v210;
        v213 = v211 == v212;
        *(uint32_u *)v210 = v213 ? v211 & 0xfeffffff : v212;
        v214 = v213 ? (uint64_t)v211 : (uint64_t)v212;
        if (v211 != v212) {
            v211 = v214;
        } else {
            break;
        }
    }
    if ((v214 & 0xff0000) == 0) {
        if ((v214 & 0xff00) != 0) {
            v215 = *(uint32_u *)v210;
            for (;;) {
                v216 = *(uint32_u *)v210;
                v217 = v215 == v216;
                *(uint32_u *)v210 = v217 ? v215 & 0xffff00ff : v216;
                v218 = v217 ? (uint64_t)v215 : (uint64_t)v216;
                if (v215 != v216) {
                    v215 = v218;
                } else {
                    break;
                }
            }
            v219 = (v218 >> 8) & 0xff;
            if (v219 != 0) {
                v220 = ((char *)((void *)g_14a9b3710)) + v209;
                v221 = *(uint64_u *)v220;
                *(uint64_u *)local_178 = v221;
                for (;;) {
                    if (v221 < 0) {
                        if ((uint8_t)sub_1400062d0(v220, v219, local_178) != 0) break;
                        v221 = *(uint64_u *)local_178;
                    } else {
                        v222 = *(uint64_u *)v220;
                        v223 = v221 == v222;
                        *(uint64_u *)v220 = v223 ? v221 + ((uint64_t)v219 << 32) : (uint64_t)v222;
                        v221 = v223 ? v221 : v222;
                        if (*(uint64_u *)local_178 == (uint64_t)v221) break;
                        *(uint64_u *)local_178 = v221;
                    }
                }
            }
        }
    } else {
        v224 = ((char *)((void *)g_14a9b3718)) + v209;
        v225 = v214 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v225 & 0xff0000) == 0) break;
            v226 = *(uint32_u *)v210;
            v227 = (uint32_t)v225 == v226;
            *(uint32_u *)v210 = v227 ? (uint32_t)(v225 - 0x10000) : v226;
            v228 = (uint32_t)v225 != v226;
            if (v228) {
                v225 = v227 ? (uint64_t)(uint32_t)v225 : (uint64_t)v226;
            } else {
                v229 = *(uint64_u *)v224;
                for (;;) {
                    *(uint64_u *)local_178 = v229;
                    for (;;) {
                        if (v229 > -1) {
                            v230 = *(uint64_u *)v224;
                            v231 = v229 == v230;
                            *(uint64_u *)v224 = v231 ? v229 + 4294967296 : v230;
                            v229 = v231 ? v229 : v230;
                            if (*(uint64_u *)local_178 == (uint64_t)v229) goto break_b158;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v224, 1, local_178) != 0) goto break_b158;
                        v229 = *(uint64_u *)local_178;
                    }
                }
            }
        break_b158:
            if (!v228) break;
        }
    }
    v232 = v5->f0x215_8;
    v233 = v5->f0x214_8;
    v234 = (uint64_t)v232 - 1;
    v235 = ((uint32_t)v232 << 8) | v233;
    v236 = v5->f0x214_16;
    v237 = (uint16_t)v235 == v236;
    v5->f0x214_16 = v237 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v234 == 0) | v233) | ((uint32_t)(uint8_t)v234 << 8)) : v236;
    v2 = v237 ? (uint64_t)v235 : ((uint64_t)v235 & 0xffffffffffff0000) | v236;
    if (v237) {
        v238 = v234;
    } else {
        for (;;) {
            v239 = (uint8_t)(v2 >> 8) - 1;
            v240 = v5->f0x214_16;
            v241 = (uint16_t)v2 == v240;
            v5->f0x214_16 = v241 ? (uint16_t)(((uint8_t)(v2 >> 8) == 1 ? 255 : (uint32_t)v2 & 0xff) | ((uint32_t)v239 << 8)) : v240;
            v242 = v241 ? v2 : (v2 & 0xffffffffffff0000) | v240;
            if ((uint16_t)v2 != v240) {
                v2 = v242;
            } else {
                v238 = v239;
                v2 = v242;
                break;
            }
        }
    }
    if (v238 == 0) {
        v243 = *(uint16_u *)&g_14a9b3dac;
        v244 = *(uint16_u *)&g_14a9b3dae;
        v2 = *(uint32_u *)&g_14a9b3da8;
        do {
            v245 = v243;
            *(uint16_u *)(g_14a9b3d20 + (v208 << 1)) = v243;
            v246 = (uint32_t)v2;
            v247 = (v245 << 32) | ((uint64_t)v244 << 48) | v246;
            v248 = *(uint64_u *)&g_14a9b3da8;
            v249 = v247 == v248;
            *(uint64_u *)&g_14a9b3da8 = v249 ? (v245 << 48) | (v208 << 32) | v246 : v248;
            v2 = v249 ? v247 : v248;
            v243 = v2 >> 32;
            v244 = v2 >> 48;
        } while (v247 != v248);
    }
    if (*(uint8_t *)&local_178[20] != 0) {
        return v2;
    }
    v250 = v5->f0x215_8;
    v251 = v5->f0x214_8;
    v252 = ((uint32_t)v250 << 8) | v251;
    v253 = v5->f0x214_16;
    v254 = (uint16_t)v252 == v253;
    v5->f0x214_16 = v254 ? (uint16_t)(((uint32_t)(uint8_t)(v250 + 1) << 8) | v251) : v253;
    if (v254) {
        v255 = v250;
        v256 = v251;
    } else {
        v257 = v254 ? (uint64_t)v252 : ((uint64_t)v252 & 0xffffffffffff0000) | v253;
        for (;;) {
            v258 = v5->f0x214_16;
            v259 = (uint16_t)v257 == v258;
            v5->f0x214_16 = v259 ? (uint16_t)((uint32_t)v257 + 256) : v258;
            if ((uint16_t)v257 != v258) {
                v257 = v259 ? v257 : (v257 & 0xffffffffffff0000) | v258;
            } else {
                break;
            }
        }
        v255 = (uint32_t)v257 >> 8;
        v256 = v257;
    }
    if (v255 != 0) {
        for (; v256 == 255; v256 = v5->f0x214_16) {
        }
    } else {
        for (;;) {
        continue_14309e347:
            v260 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v260 >> 32) == 64) continue;
            v261 = v260 >> 48;
            v262 = *(uint64_u *)&g_14a9b3da8;
            v263 = v260 == v262;
            *(uint64_u *)&g_14a9b3da8 = v263 ? (uint32_t)(v260 + 1) | ((v261 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v261 << 1)) << 48)) : v262;
            if (v263) {
                v264 = v260 >> 32;
            } else {
                v265 = v263 ? v260 : v262;
                for (;;) {
                    if ((uint16_t)(v265 >> 32) == 64) goto continue_14309e347;
                    v266 = v265 >> 48;
                    v267 = *(uint64_u *)&g_14a9b3da8;
                    v268 = v265 == v267;
                    *(uint64_u *)&g_14a9b3da8 = v268 ? (uint32_t)(v265 + 1) | ((v266 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v266 << 1)) << 48)) : v267;
                    if (v265 != v267) {
                        v265 = v268 ? v265 : v267;
                    } else {
                        v264 = v265 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v264 <= 63) break;
        }
        v269 = (uint8_t)v264;
        v270 = v269 | 0x100;
        v271 = (uint32_t)v256 | 0x100;
        for (;;) {
            v272 = v5->f0x214_16;
            v273 = (uint16_t)v271 == v272;
            v5->f0x214_16 = v273 ? v270 : v272;
            v271 = v273 ? v271 : (v271 & 0xffffffffffff0000) | v272;
            if (v273) break;
            v270 = ((uint32_t)v271 & 0xffffff00) | v269;
        }
        v256 = v264;
    }
    v274 = (uint64_t)v256 * 24;
    v275 = v274 + (uint64_t)g_14a9b3708;
    v276 = ((char *)((void *)g_14a9b3710)) + v274;
    v277 = *(uint32_u *)v275;
    for (;;) {
    continue_b195:
        if ((v277 & 0x1ff0000) == 0) {
            v278 = *(uint32_u *)v275;
            v279 = v277 == v278;
            *(uint32_u *)v275 = v279 ? v277 + 1 : v278;
            if (v277 == v278) {
                v2 = (uint64_t)1 << (v256 & 0x3f);
                v280 = *(uint64_u *)&local_148[16] + ((uint64_t)((uint32_t)v256 >> 6) << 3);
                *(uint64_u *)v280 = *(uint64_u *)v280 | v2;
                break;
            }
            v277 = v279 ? (uint64_t)v277 : (uint64_t)v278;
        } else {
            v281 = v277;
            v282 = *(uint32_u *)v275;
            v283 = v277 == v282;
            *(uint32_u *)v275 = v283 ? v277 + 256 : v282;
            if (v277 != v282) {
                v277 = v283 ? v281 : (uint64_t)v282;
                continue;
            }
            v284 = ((uint32_t)*(uint64_u *)v276 >> 7) & 0xffffff;
            v285 = *(uint64_u *)v276;
            v286 = v284;
            while (v286 != 0) {
                if (v285 < 4294967296) {
                    pause();
                    v285 = *(uint64_u *)v276;
                } else {
                    v287 = *(uint64_u *)v276;
                    v288 = v285 == v287;
                    *(uint64_u *)v276 = v288 ? v285 + -4294967296 : v287;
                    v289 = v288 ? v285 : v287;
                    if (v285 == v289) {
                        v277 = v281;
                        goto continue_b195;
                    }
                    v285 = v289;
                }
                v286 = v286 - 1;
            }
            v290 = *(uint64_u *)v276;
            do {
                *(uint64_u *)local_178 = v290;
                for (; v290 <= 4294967295; v290 = *(uint64_u *)local_178) {
                    if ((uint8_t)sub_140006180(v276, 1, local_178) != 0) {
                        v277 = v281;
                        goto continue_b195;
                    }
                }
                v291 = *(uint64_u *)v276;
                v292 = v290 == v291;
                *(uint64_u *)v276 = v292 ? v290 + -4294967296 : v291;
                v290 = v292 ? v290 : v291;
            } while (*(uint64_u *)local_178 != (uint64_t)v290);
            v277 = v281;
        }
    }
    return v2;
}

int8_t sub_14309e5e0(struct s_14309e5e0_0 *a1, uint32_t a2)
{
    struct s_14309e5e0_32 *v1;

    v1 = (struct s_14309e5e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_145388a70(a1, (uint8_t)a2);
    return v1->f0x6360_8 ^ 1;
}

float sub_14309e620(struct s_144e2d5a0_1 *a1, struct s_14309e620_1 *a2, struct s_14309e620_2 *a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3, v4;
    uint8_t local_14[4];

    v1 = sub_144e2d5a0(a2, a1, local_14, 2, 0);
    v2 = a2->f0xc_32 - 1;
    if (v2 > 3) {
        v3 = 0.0f;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = a3->f0x0_f32;
            break;
        case 1:
            v3 = a3->f0x4_f32;
            break;
        case 2:
            v3 = a3->f0x8_f32;
            break;
        case 3:
            v3 = a3->f0xc_f32;
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x8_32 = 2;
    v4 = f32_max_x86(0.0f, as_f32((uint32_t)v1) - v3);
    a2->f0x0_f32 = v4;
    return v4;
}

void *sub_14309e6a0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(uint32_u *)v1 != 0xf6a70676 ? (void *)&g_1492de644 : NULL;
    }
    return v2;
}

void sub_14309e6d0(struct s_14309e6d0_0 *a1, struct s_14309e6d0_1 *a2, struct s_14309bfb0_2 *a3, float a4)
{
    uint128_t v1;
    float v2, v3;
    uint8_t local_3c[4];

    ((uint64_t (*)(FD_ANYARGS))sub_14309bfb0)(a1->f0x9c_32, a2->f0xc_32, a3,   &v1);
    v2 = as_f32((uint32_t)v1) * a4;
    if (v2 != 0.0f) {
        v3 = as_f32((uint32_t)sub_144e2d5a0(a2, a1, local_3c, 2, 0)) - v2;
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = f32_max_x86(0.0f, v3);
    }
    return;
}
