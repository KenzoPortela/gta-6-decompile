#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b57430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140253860.h"
#include "unsorted/1403e2250.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1404deda0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140832db0.h"
#include "unsorted/140888c50.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141269f80.h"
#include "unsorted/14160d980.h"
#include "unsorted/141bf4540.h"
#include "unsorted/1426ee470.h"
#include "unsorted/14270f980.h"
#include "unsorted/143546380.h"
#include "unsorted/14384aa10.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/144b57320.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/1451289a0.h"
#include "unsorted/145238ab0.h"
#include "unsorted/145243df0.h"
#include "unsorted/14529f340.h"
#include "unsorted/14529f910.h"
#include "unsorted/145362640.h"
#include "unsorted/1454198e0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"

struct class_1466da7e0 *class_1466da7e0::deleting_dtor(uint32_t a2)
{
    struct s_144b57430_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144b58a70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466da7e0 *class_1466da7e0::vf4()
{
    struct s_144b57500_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466da7e0 *v8;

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
            v8 = ((struct class_1466da7e0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466da7e0 *)(v8))->ctor(this->f0x1b4_32, this->f0x1b8_32, this->f0x1bc_32, this->f0x1cc_8);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466da7e0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b57880(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b57830(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b57b90(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b579d0(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144b57f40(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b57e40(this);
            break;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b58150(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b58080(this);
            }
            break;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b58340(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b58210(this);
            }
            break;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144b58480(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b583b0(this);
            break;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144b585c0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b584d0(this);
            break;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_140d11990(((struct class_1463fa7c0 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b58610(this);
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

float class_1466da7e0::vf28()
{
    uint64_t v1;
    float v2, v4;
    uint32_t v3, v5;

    v1 = this->f0x10_64 + 156;
    if ((uint8_t)sub_144f874e0(*(uint32_u *)v1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = this->f0x1c4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        this->f0x1c4_f32 = v2;
        v3 = as_u32(v2);
    } else {
        this->f0x1c4_32 = 0;
        v3 = 0;
    }
    v4 = this->f0x1c0_f32;
    if (v4 > 0.0f && as_f32(v3) > v4) {
        v5 = *(uint32_u *)v1;
        if ((uint8_t)sub_1450e1ac0(v5) == 0) {
            if ((uint8_t)sub_1403e2250(v5) == 0) {
                return as_f32(v3);
            }
        }
    }
    return as_f32(v3);
}

void sub_144b57830(struct class_1466da7e0 *a1)
{
    if (a1->f0x1b0_32 != 0) {
        sub_140255b70();
        a1->f0x1b0_32 = 0;
    }
    if ((uint8_t)sub_144b589b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1cd_8) == 0) {
        return;
    }
    sub_144b589e0(a1); return;
}

void sub_144b57880(struct class_1466da7e0 *a1)
{
    struct s_144b57880_32 *v1;
    uint32_t v2;
    struct s_144b57880_33 *v3;
    struct s_144fb8950_0 *v4;
    uint64_t v5;
    struct s_144f02e30_0 *v6;
    struct s_144b57880_34 *v7;
    struct s_144b57880_35 *v8;
    struct s_144b57880_36 *v9;
    float v10;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_144b57880_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b57880_33 *)sub_144e63d10(v2);
    if (v3 == NULL || (v3->f0x226_8 & 2) != 0) {
        v4 = (struct s_144fb8950_0 *)sub_144fab120(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_140905200(v4) != 0) {
                v5 = 6;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
        }
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v6 != NULL) {
            if (a1->f0x1cc_8 == 0) {
                v7 = (struct s_144b57880_34 *)sub_144f02e30(v6, 0);
                if (v7 != NULL) {
                    v8 = (struct s_144b57880_35 *)sub_144f3a220(v7->f0xe80_32);
                    if ((((void *)v8 == v1) | (v8 == NULL)) == 0) {
                        v9 = (struct s_144b57880_36 *)sub_144e63d10(v8->f0x9c_32);
                        if (v9 != NULL && (v9->f0x226_8 & 2) == 0) {
                            v5 = 4;
                            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_28);
        local_4c = 0;
        if ((uint8_t)sub_145362640(((struct s_1400044d0_32 *)(local_28)), &local_4c) == 0) {
            v5 = 2;
        } else {
            v10 = as_f32(local_4c);
            if (v10 > 2.0f || a1->f0x1cc_8 == 1) {
                sub_144b586e0(a1->f0x1bc_32, &local_38, v1, v10);
                *(uint128_t *)(((char *)((void *)a1)) + 416) = local_38;
                v5 = 1;
            } else {
                v5 = 2;
            }
        }
    } else {
        v5 = 7;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

void sub_144b579d0(struct class_1466da7e0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint32_t v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_788;
    uint128_t local_778;
    uint8_t local_768[144];
    uint8_t local_6d8[766];
    uint64_t local_3c8;
    uint8_t local_3c0[12];
    uint8_t local_398[16];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 416;
    local_778 = *(uint128_t *)v2;
    v3 = a1->f0x1bc_32;
    *(uint32_u *)local_398 = v3;
    *(uint64_u *)&local_398[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), v3);
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6d8))->ctor(((struct s_140007b80_0 *)(local_398)), &local_778);
    *(uint8_t *)&local_6d8[765] = 0;
    *(uint32_u *)&local_6d8[756] = 0x3f800000;
    *(uint32_u *)&local_3c0[8] = 0x3f000000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_9(((struct s_1411f3b50_1 *)(local_6d8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_768)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 256)), ((struct class_1461bf888 *)(local_768)));
    local_788 = *(uint128_t *)v2;
    sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 400)), &local_788, 10.0f, 263, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    class_14641c458__dtor((struct class_14641c458 *)local_398);
    *(ptr_u *)local_6d8 = (void *)&g_1466e5460;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3c0));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_3c0);
    }
    *(uint64_u *)local_3c0 = 0;
    v5 = (struct s_1450cb0e0_0 *)local_3c8;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_3c8);
    }
    return;
}

void sub_144b57b90(struct class_1466da7e0 *a1)
{
    struct s_144b57b90_32 *v1;
    struct s_1405bd470_0 *v2;
    uint8_t v3, v4, v7;
    bool v5;
    void *v6;
    uint64_t v8, v10;
    float v9;
    uint32_t local_480;
    uint32_t local_47c;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[16];
    uint8_t local_448[988];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_144b57b90_32 *)a1->f0x10_64;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    local_47c = 0;
    local_478 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_478, local_458);
    v3 = (uint8_t)sub_145362640(((struct s_1400044d0_32 *)(local_458)), &local_47c);
    v4 = (0.75f >= as_f32(local_47c)) & v3;
    v5 = v2 == NULL;
    if (!v5) {
        if (a1->f0x190_8 != 0) {
            *(uint32_u *)local_448 = 0x1ffff;
            *(uint64_u *)&local_448[16] = 0xffffffffffff;
            *(uint32_u *)&local_448[24] = 0;
            *(uint64_u *)&local_448[80] = 0xffffffffffff;
            *(uint32_u *)&local_448[88] = 0;
            *(uint64_u *)&local_448[144] = 0xffffffffffff;
            *(uint32_u *)&local_448[152] = 0;
            *(uint64_u *)&local_448[208] = 0xffffffffffff;
            *(uint32_u *)&local_448[216] = 0;
            *(uint64_u *)&local_448[272] = 0xffffffffffff;
            *(uint32_u *)&local_448[280] = 0;
            *(uint64_u *)&local_448[336] = 0xffffffffffff;
            *(uint32_u *)&local_448[344] = 0;
            *(uint64_u *)&local_448[400] = 0xffffffffffff;
            *(uint32_u *)&local_448[408] = 0;
            *(uint64_u *)&local_448[464] = 0xffffffffffff;
            *(uint32_u *)&local_448[472] = 0;
            *(uint64_u *)&local_448[528] = 0xffffffffffff;
            *(uint32_u *)&local_448[536] = 0;
            *(uint64_u *)&local_448[592] = 0xffffffffffff;
            *(uint32_u *)&local_448[600] = 0;
            *(uint64_u *)&local_448[656] = 0xffffffffffff;
            *(uint32_u *)&local_448[664] = 0;
            *(uint64_u *)&local_448[720] = 0xffffffffffff;
            *(uint32_u *)&local_448[728] = 0;
            *(uint64_u *)&local_448[784] = 0xffffffffffff;
            *(uint32_u *)&local_448[792] = 0;
            *(uint64_u *)&local_448[848] = 0xffffffffffff;
            *(uint32_u *)&local_448[856] = 0;
            *(uint64_u *)&local_448[912] = 0xffffffffffff;
            *(uint32_u *)&local_448[920] = 0;
            *(uint64_u *)&local_448[976] = 0xffffffffffff;
            *(uint32_u *)&local_448[984] = 0;
            if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 400)), &local_480, ((struct s_140005030_32 *)(local_448))) == 0) goto L_b7;
            if (local_480 != 1 || *(int32_u *)&local_448[4] < 1) goto L_b7;
            v6 = ((char *)((void *)a1)) + 416;
            *(uint128_t *)v6 = *(uint128_t *)&local_448[32];
            local_468 = *(uint128_t *)v6;
            sub_1405bd470(v2, &local_468, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 256)));
            goto L_b7;
        }
    }
    if (v5) {
        v7 = 0;
        goto L_b11;
    }
L_b7:
    v8 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 256)));
    v7 = v8;
    if (((uint8_t)v8 & v3) == 1) {
        v9 = as_f32(local_47c);
        if ((!(v9 > 1.0f) | v4) == 0) {
            sub_144b586e0(a1->f0x1bc_32, local_448, v1, v9);
            *(uint128_t *)(((char *)((void *)a1)) + 416) = *(uint128_t *)local_448;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        v7 = 1;
    }
L_b11:
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_14384e920(v1) != 0) {
            v10 = 7;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10);
            sub_144ecf9b0(); return;
        }
    }
    if ((((v3 ^ 1) | v7 | v4) & 1) == 0) {
        if ((uint8_t)sub_144b58910(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd8_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v10 = 7;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x1cc_8 == 1) {
        v10 = 7;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10);
        sub_144ecf9b0(); return;
    }
    v10 = 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10);
    sub_144ecf9b0(); return;
}

void sub_144b57e40(struct class_1466da7e0 *a1)
{
    void *v1;
    uint128_t local_2d8;
    uint32_t local_2c8;
    uint8_t local_2b8[672];

    if (a1->f0x1b0_32 != 0) {
        sub_140255b70();
        a1->f0x1b0_32 = 0;
    }
    v1 = (void *)a1->f0x10_64;
    *(uint32_u *)&local_2b8[36] = (uint32_t)sub_144b586d0(a1->f0x1c8_32);
    *(uint32_u *)&local_2b8[632] = 0;
    local_2c8 = 0;
    *(uint128_t *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[16] = 0xffffffff;
    *(uint64_u *)&local_2b8[20] = 0xbf80000000000000;
    *(uint64_u *)&local_2b8[28] = 0;
    *(uint32_u *)&local_2b8[40] = 2;
    *(uint8_t *)&local_2b8[44] = 0;
    *(uint64_u *)&local_2b8[68] = 0;
    *(uint128_t *)&local_2b8[48] = 0;
    *(uint32_u *)&local_2b8[63] = 0;
    *(uint64_u *)&local_2b8[96] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[104] = 0;
    *(v256_u *)&local_2b8[640] = v256(0, 0, 0, 0);
    local_2d8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_2d8, local_2b8);
    *(uint32_u *)&local_2b8[20] = a1->f0x1b4_32;
    *(uint8_t *)&local_2b8[65] = 1;
    *(uint64_u *)&local_2b8[56] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_2b8[80] = v1;
    *(ptr_u *)&local_2b8[88] = v1;
    a1->f0x1b0_32 = (uint32_t)sub_14126dfa0(((struct s_1402b64e0_0 *)(&local_2c8)));
    return;
}

int32_t sub_144b57f40(struct class_1466da7e0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    struct s_144b57f40_32 *v6;
    struct s_144b57f40_33 *v7;
    float v8;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x1b0_32;
    if (v1 == 0) {
        v2 = 7;
    } else {
        v3 = (uint32_t)sub_140255b50(v1);
        if (v3 == 2) {
            a1->f0x1b0_32 = 0;
            return 1;
        }
        if (v3 != 1) {
            return 0;
        }
        v4 = ((char *)((void *)a1)) + 416;
        v5 = sub_143a8eb10(a1->f0x1b0_32, v4, local_5c);
        v6 = (struct s_144b57f40_32 *)a1->f0x10_64;
        v7 = (struct s_144b57f40_33 *)sub_144e63d10(v6->f0x9c_32);
        a1->f0x1a8_f32 = a1->f0x1a8_f32 + *(float_u *)(v7->f0x928_64 + 40);
        a1->f0x1b0_32 = 0;
        if ((uint32_t)v5 == 0) {
            v2 = 3;
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_58, local_38);
            local_60 = 0;
            if ((uint8_t)sub_145362640(((struct s_1400044d0_32 *)(local_38)), &local_60) == 0) {
                v2 = 5;
            } else {
                v8 = as_f32(local_60);
                if (!(v8 > 2.0f)) {
                    v2 = 5;
                } else {
                    sub_144b586e0(a1->f0x1bc_32, &local_48, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v8);
                    *(uint128_t *)v4 = local_48;
                    v2 = 1;
                }
            }
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2);
    return 0;
}

void sub_144b58080(struct class_1466da7e0 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_428 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        v2 = a1->f0x1b8_32;
        *(uint32_u *)local_418 = v2;
        *(uint64_u *)&local_418[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_418)), v2);
        *(uint32_u *)&local_418[4] = 0x3f000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_13(5, ((struct s_140007b80_0 *)(local_418)), &local_428, 0x3dcccccd);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 256)), ((struct class_1461bf888 *)(local_418)));
        class_14641c458__dtor((struct class_14641c458 *)local_388);
    }
    return;
}

void sub_144b58150(struct class_1466da7e0 *a1)
{
    struct s_144b58150_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_144b58150_33 *v4;
    uint64_t v5;
    uint16_t v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_144b58150_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 256))) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7);
            sub_144ecf9b0(); return;
        }
    }
    v4 = (struct s_144b58150_33 *)sub_145238d70(v2);
    if (v4->f0x58_32 != -1 && v4->f0x5c_32 != 0xffff) {
        v5 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        v6 = v4->f0x74_16;
        if (((uint8_t)v5 & ((v6 & 0x700) < 768)) != 0 || ((uint32_t)v6 & 0x80) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_14384e920(v1) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7);
    sub_144ecf9b0(); return;
}

void sub_144b58210(struct class_1466da7e0 *a1)
{
    uint32_t v1, v6;
    struct s_144f02e30_0 *v2;
    struct s_144b58210_33 *v3;
    uint64_t v4;
    struct s_14529f360_0 *v5;
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_388[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7); return;
    }
    v3 = (struct s_144b58210_33 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7); return;
    }
    v4 = ((uint64_t)(sub_144f3a220(v3->f0xe80_32)));
    if (v4 != 0) {
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
        if (v5 != NULL) {
            local_438 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_438, local_428);
            v6 = a1->f0x1b8_32;
            *(uint32_u *)local_418 = v6;
            *(uint64_u *)&local_418[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_418)), v6);
            *(uint32_u *)&local_418[4] = 0x3f000000;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_13(5, ((struct s_140007b80_0 *)(local_418)), local_428, 0x3dcccccd);
            sub_140f20540(v5, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 256)), ((struct class_1461bf888 *)(local_418)));
            class_14641c458__dtor((struct class_14641c458 *)local_388);
        }
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7); return;
}

void sub_144b58340(struct class_1466da7e0 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 256;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            v3 = 7;
        } else {
            if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) == 0) {
                sub_144ecf9b0(); return;
            }
            v3 = 2;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
    }
    sub_144ecf9b0(); return;
}

void sub_144b583b0(struct class_1466da7e0 *a1)
{
    uint32_t v1;
    struct s_144b583b0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    v1 = a1->f0x1c8_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v9))->ctor(v1 == 0 ? (uint32_t)2000 : 0x2710, 0, 1, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int32_t sub_144b58480(struct class_1466da7e0 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c8_32;
        a1->f0x1c8_32 = v2 + 1;
        if (v2 == 1) {
            v1 = 1;
        } else {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_144b584d0(struct class_1466da7e0 *a1)
{
    struct s_144b584d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[64];

    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_78);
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_78);
            ((struct class_146405110 *)((struct class_146405110 *)v8))->ctor(((struct s_14048a690_39 *)(local_58)));
            *(uint64_u *)(((char *)(v8)) + 368) = 0;
            *(uint64_u *)(((char *)(v8)) + 376) = 0x3f800000;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t sub_144b585c0(struct class_1466da7e0 *a1)
{
    struct s_144b585c0_33 *v1;

    v1 = (struct s_144b585c0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0x226_8 & 2) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        return 0;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    return 0;
}

void sub_144b58610(struct class_1466da7e0 *a1)
{
    struct s_144b58610_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v8))->ctor(1, 0, 1, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t sub_144b586d0(uint32_t a1)
{
    return (uint32_t)(a1 == 1) + 5;
}

void sub_144b586e0(uint128_t a1, void *a2, struct s_144b586e0_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v14, v16, v17;
    struct s_144b586e0_32 *v3;
    uint64_t v4, v11;
    float v12, v13, v15;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];

    local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v1 = sub_144dc3790(&local_a8, &local_88);
    v2 = local_88;
    v3 = (struct s_144b586e0_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v3 == NULL) {
        *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v1, a4, -1, -1, 4, -1));
        return;
    }
    v4 = v3->f0x28d8_64;
    if (v4 == 0) {
        *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v1, a4, -1, -1, 4, -1));
        return;
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_98, 1);
    *(uint32_u *)&local_98[8] = 0;
    v5 = *(uint128_t *)local_98;
    *(uint32_u *)local_78 = a1;
    *(uint64_u *)&local_78[8] = 0x500000000;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    sub_1409c7a60(((struct s_140341340_1 *)(local_78)), a1);
    *(uint32_u *)&local_78[4] = 0x3f000000;
    v10 = sub_1451289a0(((struct s_140341340_1 *)(local_78)), a3, 0);
    v11 = sub_1454198e0(((struct s_140341340_1 *)(local_78)), a3);
    v12 = *(float_u *)(((char *)(sub_145243f40(((void *)(v4)), (uint32_t)v11 < 5 ? (uint32_t)(v11 + 1) : 5))) + 44) * 0.5f;
    v13 = as_f32((uint32_t)v10) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 1.1920929e-7f), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), (uint128_t)as_u32(v12)));
    if (!(v13 > as_f32((uint32_t)a4))) {
        v14 = v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
        *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v_shuffle32x4(v14, a4, 0, 1, 4, 3), v14, 0, 1, 2, 4));
        return;
    }
    v15 = (v13 - as_f32((uint32_t)a4)) / v13;
    v16 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v15 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32));
    if (!(as_f32((uint32_t)v16) > -1.0f)) {
        v17 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v16))) {
        v17 = 0;
    } else {
        v17 = acosf(v16);
    }
    v13 = as_f32((uint32_t)as_u128(sinf(v17))) * v13;
    v14 = v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
    *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v_shuffle32x4(v14, a4, 0, 1, 4, 3), v14, 0, 1, 2, 4));
    return;
}

int8_t sub_144b58910(struct s_144b58910_0 *a1, float a2)
{
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    struct s_144b58910_32 *v3;
    float v4, v5;
    uint8_t local_48[12];

    if (((a1 == NULL) | (3.0f > a2)) == 0) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_144e40a00_0 *)sub_144e63d10(v1);
        v3 = (struct s_144b58910_32 *)sub_144d9f7c0(v1);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            v4 = v3->f0x2918_f32;
            v5 = v3->f0x2990_f32;
            sub_144e40a00(v2, local_48);
            return f32_fma(v4, v5, -*(float_u *)&local_48[8]) >= 1.5f;
        }
    }
    return 0;
}

int8_t sub_144b589b0(struct s_144b589b0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((a2 & 1) == 0) {
        v1 = a1->f0x9c_32;
        if (sub_144fab120(v1) == 0) {
            v2 = sub_144e238f0(v1);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

void sub_144b589e0(struct class_1466da7e0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14627c5b0 *)((struct class_14627c5b0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    a1->f0x1cd_8 = 1;
    local_148 = (uint64_t)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)local_48;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_48);
    }
    local_48 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_148);
    return;
}

void sub_144b58a70(struct class_1466da7e0 *a1)
{
    if (a1->f0x1b0_32 != 0) {
        sub_140255b70();
        a1->f0x1b0_32 = 0;
    }
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 400)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
