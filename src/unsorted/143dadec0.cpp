#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dadec0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140091b20.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140301390.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14042de80.h"
#include "unsorted/1414996b0.h"
#include "unsorted/141897770.h"
#include "unsorted/14189bf90.h"
#include "unsorted/14190a010.h"
#include "unsorted/14190a050.h"
#include "unsorted/141921780.h"
#include "unsorted/1419db790.h"
#include "unsorted/141c12e50.h"
#include "unsorted/141cbe220.h"
#include "unsorted/141dbc550.h"
#include "unsorted/143d9ad70.h"
#include "unsorted/143dadd00.h"
#include "unsorted/1441d6070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144e62820.h"
#include "unsorted/1455dec88.h"
#include "unsorted/1455dfcf4.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145c8f5f0.h"
#include "unsorted/145c8f930.h"
#include "unsorted/145ea6940.h"

struct class_14654d350 *class_14654d350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14654d350__vf2(void)
{
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1498c10a8)));
    *(uint128_u *)&g_1498c10a8 = 0;
    return;
}

void class_14654d350__vf6(void)
{
    sub_141dbc550(0); return;
}

int8_t class_14654d350::vf7(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    if ((uint8_t)this->vt->vf5(this)   == 0) {
        local_28 = *(uint128_u *)a3;
        v1 = sub_143daee60(a2, &local_28);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32050)), 1, 606, 0x141c63ab);
    }
    return 0;
}

int32_t class_14654d350__vf9(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct class_14654f790 *v1, *v2;
    uint64_t v3, v8, v9, v10, v11;
    uint32_t v4, v5, v6, v7, v12, v13, v14;
    bool v15;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654f790 *)sub_141898770(0, 1488);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v3 = a2;
        v1 = NULL;
    } else {
        memset(v1, 0, 1488);
        ((struct class_14654d4a0 *)((struct class_14654d4a0 *)v1))->ctor();
        v1->vt = ((struct class_14654f790_vtbl *)((void *)&g_14654d4a0));
        ((struct class_14655d9a0 *)(v1))->sub_141897e30(128);
        v1->vt = ((struct class_14654f790_vtbl *)((void *)&g_14654f790));
        v1->f0x128_64 = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_1498c10d0 == 1) {
            v4 = v1->f0x110_32;
            v5 = (uint32_t)v1->vt->vf7(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v5, v4);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v3 = v4;
        } else {
            if ((uint8_t)sub_143daec00(v1, a2, a3) == 0) {
                v6 = v1->f0x110_32;
                v7 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v8);
                local_30 = v6;
                local_38 = v7;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v9 = 4;
                v10 = 1656;
                v3 = v6;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_1498c10d0))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v11 = sub_141897aa0(&local_20, 0);
                    v3 = (uint32_t)v11;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v11 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b16;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v12 = v1->f0x110_32;
                v13 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v8);
                local_30 = v12;
                local_38 = v13;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v9 = 4;
                v10 = 1657;
                v3 = v12;
            }
            sub_1402675a0(v8, v9, __noarg, v10, local_48, local_40);
        }
        if (*(uint32_u *)&g_1498c10d0 != 2) {
            *(uint32_u *)&g_1498c10d0 = 1;
            *(uint32_u *)&g_1498c10d4 = 0xffffffff;
            v14 = *(uint32_u *)&g_1498c10d0;
            v15 = v14 == 1;
            *(uint32_u *)&g_1498c10d0 = v15 ? 2 : v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v15 ? 1 : (uint64_t)v14));
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
}

int8_t class_14654d350::vf12(uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    if ((uint8_t)this->vt->vf5(this)   == 0) {
        v2 = sub_143dae2d0(a2, a3, a4, v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32050)), 1, 638, 0xacc2fa9b);
    }
    return 0;
}

int32_t sub_143dae2d0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct class_14654f810 *v1, *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v12, v13, v14;
    uint64_t v8, v9, v10, v11;
    bool v15;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct class_14654f810 *)sub_141898770(0, 6592);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        memset(((char *)((void *)v1)) + 8, 0, 6584);
        v3 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v3);
        v1->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v3))->ctor();
        v1->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654f6e0));
        v1->f0x140_64 = (uint64_t)"pH";
        v1->f0x1a8_64 = 0xffffffff;
        sub_141cbe220(((struct class_14654d4a0 *)(v1)));
        v1->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654f810));
        v1->f0x140_64 = (uint64_t)"pH";
        memset(((char *)((void *)v1)) + 432, 0, 6160);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_1498c10d0 == 1) {
            v4 = v1->f0x110_32;
            v5 = (uint32_t)v1->vt->vf7(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v5, v4);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a2 = v4;
        } else {
            if ((uint8_t)sub_143dae630(v1, a1, a2, a3, a4) == 0) {
                v6 = v1->f0x110_32;
                v7 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v8);
                local_50 = v6;
                local_58 = v7;
                local_60 = 51;
                local_68 = 0xc61dc9c3;
                v9 = 4;
                v10 = 1656;
                a2 = v6;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_1498c10d0))) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v11 = sub_141897aa0(&local_48, 0);
                    a2 = (uint32_t)v11;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v11 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b16;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v12 = v1->f0x110_32;
                v13 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v8);
                local_50 = v12;
                local_58 = v13;
                local_60 = 51;
                local_68 = 0xcef5b52f;
                v9 = 4;
                v10 = 1657;
                a2 = v12;
            }
            sub_1402675a0(v8, v9, __noarg, v10, local_68, local_60);
        }
        if (*(uint32_u *)&g_1498c10d0 != 2) {
            *(uint32_u *)&g_1498c10d0 = 1;
            *(uint32_u *)&g_1498c10d4 = 0xffffffff;
            v14 = *(uint32_u *)&g_1498c10d0;
            v15 = v14 == 1;
            *(uint32_u *)&g_1498c10d0 = v15 ? 2 : v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v15 ? 1 : (uint64_t)v14));
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return (a2 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
}

int8_t sub_143dae630(struct class_14654f810 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v9, v11, v15;
    uint32_t v4, v8, v10, v13, v14;
    void *v7, *v12;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint64_t local_38;

    local_38 = a3;
    if (a2 > 3) {
        local_48 = a2;
        local_50 = 2;
        local_58 = 0x873ada79;
        v1 = (uint64_t)&g_146c32050;
        v2 = 4;
        v3 = 361;
    } else if (a4 == NULL) {
        local_50 = 0;
        local_58 = 0x11a3c4d3;
        v1 = (uint64_t)&g_146c32050;
        v2 = 4;
        v3 = 362;
    } else {
        v4 = a5;
        a1->f0x1a8_32 = a2;
        sub_144dac8f0(((char *)((void *)a1)) + 432, &local_38, 2048);
        sub_141c12e50(((char *)((void *)a1)) + 4528, ((void *)("description-text")), 2048);
        ((void * (*)(FD_ANYARGS))sub_141c12e50)(((char *)((void *)a1)) + 2480, "title-text", 2048,   &v5);
        if (a1->f0x19b0_32 >= v4) {
            if (v4 == 0) goto L_b20;
            v6 = v4;
        } else {
            v7 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
            v8 = a1->f0x19b4_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(a1->f0x19b8_64)), (uint64_t)v8 << 4);
            }
            v9 = a1->f0x19b8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x19b8_64 = (uint64_t)v7;
            a1->f0x19b0_32 = v4;
            v6 = v4;
        }
        do {
            v10 = a1->f0x19b4_32;
            if (v10 != a1->f0x19b0_32) {
                v11 = v10;
                v12 = (void *)a1->f0x19b8_64;
            } else {
                v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 4);
                v14 = a1->f0x19b4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a1->f0x19b8_64)), (uint64_t)v14 << 4);
                }
                v15 = a1->f0x19b8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x19b8_64 = (uint64_t)v12;
                a1->f0x19b0_32 = v13;
                v11 = a1->f0x19b4_32;
            }
            a1->f0x19b4_32 = v11 + 1;
            v5 = (uint64_t)(uint32_t)v11 << 4;
            *(uint128_u *)(((char *)(v12)) + v5) = *(uint128_u *)a4;
            a4 = ((char *)(a4)) + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    L_b20:
        if (a1->f0x19b4_32 == v4) {
            return 1;
        }
        local_50 = 0;
        local_58 = 0x3b94cf93;
        v1 = (uint64_t)&g_146c32050;
        v2 = 4;
        v3 = 375;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_58, local_50);
    return 0;
}

void sub_143dae860(struct s_143dae860_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rax;
    int32_t v1, v7;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    *(uint64_u *)local_18 = rax;
    *(uint32_u *)&local_18[4] = 0;
    v1 = (uint32_t)sub_1455dfea8(a1->f0x20_64);
    if (v1 < 0) {
        local_28 = v1;
        local_30 = 0x3f94a0a5;
        local_38 = 0xbee2a19b;
        local_40 = 1331;
        local_48 = 0x9c93901;
        v2 = (uint64_t)&g_146c32050;
        v3 = 4;
        v4 = 415;
    } else {
        v5 = *(uint32_u *)&local_18[4];
        __chkstk();
        v6 = (uint64_t)local_18 - (((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        *(uint32_u *)local_18 = 0;
        v7 = (uint32_t)sub_1455dff28(a1->f0x20_64, v5, v6, ((uint64_t)(local_18)));
        if (v7 > -1) {
            return;
        }
        *(uint32_u *)(v6 - 16) = v7;
        *(uint32_u *)(v6 - 24) = 0x22a11173;
        *(uint32_u *)(v6 - 32) = 0xbee2a19b;
        *(uint32_u *)(v6 - 40) = 1331;
        *(uint32_u *)(v6 - 48) = 0x9c93901;
        v2 = (uint64_t)&g_146c32050;
        v3 = 4;
        v4 = 420;
    }
    sub_1402675a0(v2, v3, __noarg, v4, __unset(stack_28), __unset(stack_30));
    return;
}

struct class_14654f810 *class_14654f810::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654f810));
    this->f0x140_64 = (uint64_t)"pH";
    this->f0x19b4_32 = 0;
    v1 = this->f0x19b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x19b0_32 = 0;
    this->f0x19b8_64 = 0;
    this->vt = ((struct class_14654f810_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654f810__vf7(void)
{
    return 0x40e376b4;
}

uint64_t sub_143daea00(void)
{
    return (uint64_t)&g_146c32050;
}

uint64_t class_14654f810__vf9(void)
{
    return (uint64_t)&g_1498c1290;
}

void class_14654f6e0::vf11()
{
    uint32_t v1, v2;

    v1 = this->f0x1ac_32;
    if (v1 == 1) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf1();
        v2 = this->f0x12c_32;
        if (v2 == 1) {
            return;
        }
        if (v2 == 3) {
            sub_141921780(((struct class_14654bc50 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    } else {
        if (v1 != 0) {
            return;
        }
        if ((uint8_t)sub_144da4370(this->f0x11c_16) == 0) {
            if ((uint8_t)this->vt->vf20__purecall(this)   != 0) {
                this->f0x1ac_32 = 1;
                return;
            }
        }
    }
    sub_141921780(((struct class_14654bc50 *)(this)), 0); return;
}

int8_t class_14654f810::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27080003) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455dfdf0(this->f0x160_64, ((char *)((void *)this)) + 2480, ((char *)((void *)this)) + 4528, ((char *)((void *)this)) + 432, 0, 1024);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XGameUiShowTextEntryAsync";
            goto L_b5;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XGameUiShowTextEntryAsync";
L_b5:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 397, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

uint64_t class_14654f6e0__vf7(void)
{
    return 0xfff9df28;
}

uint64_t class_14654f6e0__vf9(void)
{
    return (uint64_t)&g_1498c1284;
}

int8_t sub_143daec00(struct class_14654f790 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint64_t local_8;

    local_8 = a3;
    if (a2 > 3) {
        local_18 = a2;
        local_20 = 2;
        local_28 = 0x20720002;
        v1 = (uint64_t)&g_146c32050;
        v2 = 4;
        v3 = 307;
    } else {
        if (a3 != 0) {
            a1->f0x5c8_32 = a2;
            sub_144dac8f0(((char *)((void *)a1)) + 304, &local_8, 1174);
            return 1;
        }
        local_20 = 0;
        local_28 = 0xc4f8660b;
        v1 = (uint64_t)&g_146c32050;
        v2 = 4;
        v3 = 308;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_28, local_20);
    return 0;
}

struct class_14654f790 *class_14654f790::deleting_dtor(uint32_t a2)
{
    struct s_14190a010_0 *v1;

    this->vt = ((struct class_14654f790_vtbl *)((void *)&g_14654f790));
    v1 = (struct s_14190a010_0 *)this->f0x128_64;
    if (v1 != NULL) {
        sub_14190a010(v1);
    }
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654f790__vf7(void)
{
    return 0x732e3693;
}

uint64_t class_14654f790__vf9(void)
{
    return (uint64_t)&g_1498c128c;
}

void class_14654f790::vf11(uint64_t a2)
{
    ((struct class_14654d4a0 *)((struct class_14654d4a0 *)this))->vf11(a2);
    if ((uint8_t)sub_144e62820(this->f0x11e_8, this->f0x120_32) == 0) {
        return;
    }
    sub_141921780(((struct class_14654bc50 *)(this)), (uint32_t)sub_143daed40(this)); return;
}

int8_t sub_143daed40(struct class_14654f790 *a1)
{
    struct class_146187b80 *v1, *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7;
    uint64_t local_18;

    sub_145c8f930(&local_18, a1->f0x5c8_32);
    v1 = (struct class_146187b80 *)a1->f0x128_64;
    v2 = (struct class_146187b80 *)local_18;
    a1->f0x128_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(((struct class_146568df0 *)(v1)));
        v2 = (struct class_146187b80 *)a1->f0x128_64;
    }
    if ((uint8_t)sub_145ea6940(((struct class_146568df0 *)(v2))) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32050, 4, __noarg, 338, 0xcc2671ed, 2, a1->f0x5c8_32);
        v3 = (struct s_1457d1ec0_0 *)&g_146c32050;
        v4 = 1;
        v5 = 338;
        v6 = 0x31440da5;
    } else {
        v7 = sub_1455df190(v2->f0x10_64, ((uint64_t)(((char *)((void *)a1)) + 304)));
        if ((int32_t)v7 >= 0) {
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32050, 4, __noarg, 342, 0x9c93901, 1331, 0xbe48825, 0x7e15047e, (uint32_t)v7);
        v3 = (struct s_1457d1ec0_0 *)&g_146c32050;
        v4 = 1;
        v5 = 342;
        v6 = 0x8afd55b5;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return 0;
}

int32_t sub_143daee60(uint32_t a1, void *a2)
{
    struct class_14654f610 *v1, *v2;
    uint64_t v3, v9, v10, v11, v12;
    void *v4;
    uint32_t v5, v6, v7, v8, v13, v14, v15;
    bool v16;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (struct class_14654f610 *)sub_141898770(0, 456);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v3 = a1;
        v1 = NULL;
    } else {
        memset(((char *)((void *)v1)) + 8, 0, 448);
        v4 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v4);
        v1->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v4))->ctor();
        v1->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654f6e0));
        v1->f0x140_64 = (uint64_t)"pH";
        v1->f0x1a8_64 = 0xffffffff;
        sub_141cbe220(((struct class_14654d4a0 *)(v1)));
        v1->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654f610));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_140091b50(((char *)((void *)v1)) + 432);
        v1->f0x1c0_64 = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_1498c10d0 == 1) {
            v5 = v1->f0x110_32;
            v6 = (uint32_t)v1->vt->vf7(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v6, v5);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v3 = v5;
        } else {
            if ((uint8_t)sub_143daf1b0(v1, a1, a2) == 0) {
                v7 = v1->f0x110_32;
                v8 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v9);
                local_40 = v7;
                local_48 = v8;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v10 = 4;
                v11 = 1656;
                v3 = v7;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_1498c10d0))) != 0) {
                    local_38 = 0;
                    sub_141897a40(0);
                    local_38 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v12 = sub_141897aa0(&local_38, 0);
                    v3 = (uint32_t)v12;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v12 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b16;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v13 = v1->f0x110_32;
                v14 = (uint32_t)v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v9);
                local_40 = v13;
                local_48 = v14;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v10 = 4;
                v11 = 1657;
                v3 = v13;
            }
            sub_1402675a0(v9, v10, __noarg, v11, local_58, local_50);
        }
        if (*(uint32_u *)&g_1498c10d0 != 2) {
            *(uint32_u *)&g_1498c10d0 = 1;
            *(uint32_u *)&g_1498c10d4 = 0xffffffff;
            v15 = *(uint32_u *)&g_1498c10d0;
            v16 = v15 == 1;
            *(uint32_u *)&g_1498c10d0 = v16 ? 2 : v15;
            if (v15 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v16 ? 1 : (uint64_t)v15));
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
}

int8_t sub_143daf1b0(struct class_14654f610 *a1, uint32_t a2, void *a3)
{
    if (a2 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32050, 4, __noarg, 490, 0x3f739f45, 2, a2);
    } else {
        a1->f0x1a8_32 = a2;
        *(uint128_u *)(((char *)((void *)a1)) + 432) = *(uint128_u *)a3;
    }
    return a2 < 4;
}

void sub_143daf210(struct s_143daf210_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_1455dfd80(a1->f0x20_64);
    if (v1 <= -1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32050, 4, __noarg, 532, 0x9c93901, 1331, 0x8263cc98, 0x7fce5f6, v1);
    }
    return;
}

struct class_14654f610 *class_14654f610::deleting_dtor(uint32_t a2)
{
    struct s_14190a010_0 *v1;

    this->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654f610));
    this->f0x140_64 = (uint64_t)"pH";
    v1 = (struct s_14190a010_0 *)this->f0x1c0_64;
    if (v1 != NULL) {
        sub_14190a010(v1);
    }
    this->vt = ((struct class_14654f610_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654f610__vf7(void)
{
    return 0xdbd5dae0;
}

uint64_t class_14654f610__vf9(void)
{
    return (uint64_t)&g_1498c1288;
}

int8_t class_14654f610::vf18()
{
    struct s_143daf310_32 *v1, *v2;
    uint64_t v3, v5, v7, v8, v9, v11;
    void *v4;
    uint32_t v6, v10;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    sub_145c8f930(&local_28, this->f0x1a8_32);
    v1 = (struct s_143daf310_32 *)this->f0x1c0_64;
    v2 = (struct s_143daf310_32 *)local_28;
    this->f0x1c0_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(v1);
        v2 = (struct s_143daf310_32 *)this->f0x1c0_64;
    }
    if ((uint8_t)sub_145ea6940(v2) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32050, 4, __noarg, 507, 0xcc2671ed, 2, this->f0x1a8_32);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32050)), 1, 507, 0x31440da5);
    } else {
        v3 = v2->f0x10_64;
        v4 = ((char *)((void *)this)) + 328;
        if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v4)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27080001) != 0) {
            if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v4)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                v5 = sub_1455dfcf4(this->f0x160_64, v3, this->f0x1b0_64);
                if ((int32_t)v5 > -1) {
                    return 1;
                }
                v6 = this->f0x110_32;
                v7 = this->vt->vf7(this);
                this->vt->vf8(this,   &v8);
                local_30 = v5;
                local_40 = v6;
                local_48 = v7;
                local_50 = 0x5833;
                local_58 = 0xd3915e;
                v9 = (uint64_t)"XGameUiShowPlayerProfileCardAsync";
                goto L_b8;
            }
        }
        v10 = this->f0x110_32;
        v11 = this->vt->vf7(this);
        this->vt->vf8(this,   &v8);
        local_40 = v10;
        local_48 = v11;
        local_50 = 2099;
        local_58 = 0xc1df99d8;
        v9 = (uint64_t)"XGameUiShowPlayerProfileCardAsync";
    L_b8:
        local_38 = v9;
        sub_1402675a0(v8, 4, __noarg, 515, local_58, local_50);
    }
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143daf4d0(struct s_143daf4d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xc_32;
    if (v1 == 9) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        if (v1 != 8) {
            return v1;
        }
        v2 = 0;
    }
    *(uint8_t *)&g_1498c10a0 = v2;
    return v2;
}

void class_14654d350::dtor()
{
    this->vt = ((struct class_14654d350_vtbl *)((void *)&g_14654d350));
    class_14654d350__vf2(); return;
}
