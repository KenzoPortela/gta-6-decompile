#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e2f530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031190.h"
#include "unsorted/140031230.h"
#include "unsorted/1400313f0.h"
#include "unsorted/140031700.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/1400400b0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1404e2960.h"
#include "unsorted/140b7ce50.h"
#include "unsorted/140e81f30.h"
#include "unsorted/1410d51d0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1427cc380.h"
#include "unsorted/14329d4d0.h"
#include "unsorted/143747b00.h"
#include "unsorted/1439ce850.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da14a0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/14503b340.h"
#include "unsorted/1455bf8a0.h"
#include "unsorted/1455db8cc.h"

void class_14646e990::sub_144e2f530(void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5;
    struct class_146471368 *v3;
    void *v4;
    struct s_144e2ff50_0 *v6;

    v1 = a4;
    sub_140031230(((struct class_14646ece8 *)(((char *)((void *)this)) + 1456)), a4, a3, a5);
    v2 = v1 << 7;
    sub_144e2f970(((struct s_14001b020_1 *)(((char *)((void *)this)) + ((uint32_t)*(uint8_t *)(this->f0x5c0_64 + v2 + 96) << 4) + 2176)));
    v3 = (struct class_146471368 *)this->f0x870_64;
    sub_144e2f680(v3->f0x1c_32, ((void *)(v3->f0x20_64)), a4);
    v4 = ((char *)((void *)this)) + ((uint64_t)(a4 >> 5) << 2);
    if ((*(uint32_u *)(((char *)(v4)) + 1480) >> (a4 & 0x1f)) & 1) {
        v5 = (uint64_t)this->vt->vf47__purecall;
        if (v5 != (uint64_t)class_14646e7e0__vf47) {
            ((fn_t)v5)(this, a3, a2, v1);
        } else {
            class_14646e7e0__vf47((struct class_14646e7e0 *)this, a3, __noarg, a4);
        }
    }
    if ((*(uint32_u *)(((char *)(v4)) + 1488) & ((uint32_t)1 << ((uint8_t)a4 & 0x1f))) != 0) {
        sub_1400316e0(this, *(uint32_u *)a3, v1);
    }
    sub_144e2f670(((struct s_140032520_39 *)(sub_144da14a0(*(uint64_u *)(this->f0x5c0_64 + v2 + 8)))));
    v6 = (struct s_144e2ff50_0 *)this->f0x878_64;
    if ((uint8_t)sub_144e2f6a0(v6, a4) != 0) {
        sub_144e2ff50(v6, a4, *(uint32_u *)a3); return;
    }
    return;
}

void sub_144e2f670(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf966, a1); return;
}

void sub_144e2f680(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 > a3) {
        if (*(uint64_u *)(((char *)(a2)) + ((uint64_t)a3 << 5)) != 0) {
            sub_144e2f880(a2, a3); return;
        }
    }
    return;
}

int8_t sub_144e2f6a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)(a1)) + (v1 << 1) + 576);
        if (v2 == a2) {
            if (*(uint8_t *)(((char *)(a1)) + v1) != 255) {
                return 1;
            }
        }
        v1 = v1 + 1;
    } while (v1 != 64);
    return 0;
}

void class_14646e7e0__vf47(struct class_14646e7e0 *self, void *a2, uint64_t a3, uint32_t a4)
{
    sub_144e2fac0(*(uint32_u *)a2, ((struct class_14646e990 *)(self)), a4); return;
}

void sub_144e2f6f0(uint16_t a1, struct s_144e2f6f0_1 *a2)
{
    bool v1, v3;
    uint64_t v2, v4, v6, v7, v9, v10, v11;
    struct s_144e2f6f0_35 *v5;
    struct s_144e2f6f0_37 *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = a2->f0x28_64;
    }
    v3 = a1 == 0;
    if (!v3) {
        v4 = (uint32_t)a1 >> 2;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v2) {
            *(uint64_u *)v6 = v2;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
            sub_144d9dcb0(v5, a1, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    if (v1) {
        v9 = 0;
    } else {
        v9 = a2->f0x28_64;
    }
    if (!v3) {
        v10 = (uint32_t)a1 >> 2;
        v11 = (uint64_t)v8 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
            sub_144e2f870(v8, a1, 0);
            *(uint16_u *)(((char *)((void *)v8)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_144e2f870(struct s_140031190_0 *a1, uint16_t a2, uint64_t a3)
{
    sub_140031190(a1, (uint32_t)a2 >> 2, ((void *)(a3)), 1); return;
}

void sub_144e2f880(void *a1, uint32_t a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v5, v6, v9;
    uint32_t v4, v7;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 5);
    v2 = sub_144e2f8f0(*(uint32_u *)*(uint64_u *)v1);
    sub_144e2f910((uint32_t)v2);
    v3 = ((char *)(v1)) + 20;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 24) + v5);
        if (v8 != NULL) {
            v9 = sub_144e2f900(*(uint32_u *)v8);
            sub_144e2f940((uint32_t)v9);
            v7 = *(uint32_u *)v3;
        }
        v6 = v6 + 1;
        v5 = v5 + 16;
    } while (v6 < v7);
    return;
}

uint32_t sub_144e2f8f0(uint32_t a1)
{
    return a1 / 3840;
}

uint32_t sub_144e2f900(uint32_t a1)
{
    return a1 / 136;
}

void sub_144e2f910(uint32_t a1)
{
    uint64_t v1;

    v1 = ((*(uint32_u *)&g_14a9437ac & 1) << 8) + (uint64_t)g_148d44b68 + ((uint64_t)(a1 >> 6) << 3) + 32;
    *(uint64_u *)v1 = *(uint64_u *)v1 | ((uint64_t)1 << ((uint8_t)a1 & 0x3f));
    return;
}

void sub_144e2f940(uint32_t a1)
{
    uint64_t v1;

    v1 = ((*(uint32_u *)&g_14a9437ac & 1) << 8) + (uint64_t)g_148d45068 + ((uint64_t)(a1 >> 6) << 3) + 32;
    *(uint64_u *)v1 = *(uint64_u *)v1 | ((uint64_t)1 << ((uint8_t)a1 & 0x3f));
    return;
}

void sub_144e2f970(struct s_144e2f970_0 *a1)
{
    uint64_t v1, v4, v6, v8, v9;
    uint16_t v2, v7;
    struct s_144e2f970_35 *v3, *v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        if (a1->f0x8_32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(uint16_u *)&g_148fc3120;
            if (v2 == 0) {
                return;
            }
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            sub_144d9dcc0(v3, v2, ((void *)(v1)), (uint64_t)a1->f0x8_32 << 2, 4, 0);
            sub_144d9dcb0(v3, v2, 0);
            v4 = (uint64_t)v3 + ((uint64_t)((uint32_t)v2 >> 2) << 1) + 0x6200;
            *(uint16_u *)v4 = 0;
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v6 = sub_144e2fab0();
    v7 = *(uint16_u *)&g_148fc3120;
    if (v7 == 0) {
        return;
    }
    v8 = (uint32_t)v7 >> 2;
    v9 = (uint64_t)v5 + (v8 << 3) + 64;
    if (*(uint64_u *)v9 != v6) {
        *(uint64_u *)v9 = v6;
        v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
        sub_144d9dcb0(v5, v7, 0);
        v4 = (uint64_t)v5 + (v8 << 1) + 0x6200;
        *(uint16_u *)v4 = 0;
    }
    return;
}

uint64_t sub_144e2fab0(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_148fc3170 + 40);
}

void sub_144e2fac0(uint32_t a1, struct class_14646e990 *a2, uint64_t a3)
{
    uint16_t v1, v15;
    uint64_t v2, v4, v5, v7, v9, v11, v12, v13, v16, v17, v19;
    struct s_144e2fac0_34 *v3;
    struct s_144e2fac0_36 *v6, *v18;
    struct s_144e2fac0_37 *v8, *v14;
    struct s_144e2fac0_38 *v10;

    v1 = *(uint16_u *)&g_14a9d60ba;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint16_u *)&g_14a9d60ba;
            a3 = (uint32_t)a3;
        } else {
            v2 = v1;
        }
        v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a9d60d0));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x28_64;
        }
        if ((uint16_t)v2 != 0) {
            v5 = (uint32_t)(uint16_t)v2 >> 2;
            v6 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v7 = (uint64_t)v6 + (v5 << 3) + 64;
            if (*(uint64_u *)v7 != v4) {
                *(uint64_u *)v7 = v4;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
                sub_144d9dcb0(v6, v2, 0);
                *(uint16_u *)(((char *)((void *)v6)) + (v5 << 1) + 0x6200) = 0;
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
    v9 = (uint64_t)a2->vt->vf38;
    if (v9 != (uint64_t)sub_14503cb10) {
        v10 = (struct s_144e2fac0_38 *)((fn_t)v9)(a2);
        a3 = (uint32_t)a3;
    } else {
        v10 = (struct s_144e2fac0_38 *)a2->f0x158_64;
    }
    if (v10->f0x1c_32 > (uint32_t)a3) {
        v11 = (uint32_t)a3;
        if ((*(uint8_t *)(v10->f0x10_64 + (v11 << 4) + 11) & 0x70) <= 47) {
            v12 = (uint64_t)a2->vt->vf49;
            if (v12 != (uint64_t)class_14646e7e0__vf49) {
                v13 = ((fn_t)v12)(a2);
                a3 = v11;
            } else {
                v13 = a2->f0xab0_64;
            }
            if (v13 != 0) {
                v14 = ((struct s_14002eb40_36 *)(*(ptr_u *)v13));
                v8 = v14 != NULL ? v14 : v8;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v15 = *(uint16_u *)&g_14a9d60b6;
    if (v8 == NULL) {
        v16 = 0;
    } else {
        v16 = v8->f0x28_64;
    }
    if (v15 != 0) {
        v17 = (uint32_t)v15 >> 2;
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v19 = (uint64_t)v18 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v16) {
            *(uint64_u *)v19 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v18, v15, 0);
            *(uint16_u *)(((char *)((void *)v18)) + (v17 << 1) + 0x6200) = 0;
            a3 = (uint32_t)a3;
        }
    }
    sub_144e2fd20(a2, (uint32_t)a3);
    sub_1400313f0(a1, a2, (uint32_t)a3); return;
}

void sub_144e2fd20(struct class_14646e990 *a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v13, v14, v16, v19, v20;
    struct s_144e2fd20_33 *v2;
    struct s_144e2fd20_34 *v4, *v6;
    uint8_t v5, v15;
    void *v7;
    struct s_144e2fd20_36 *v8;
    uint16_t v9, v17;
    struct s_144e2fd20_37 *v11;
    struct s_144e2fd20_38 *v12, *v18;

    v1 = (uint64_t)a1->vt->vf38;
    if (v1 != (uint64_t)sub_14503cb10) {
        v2 = (struct s_144e2fd20_33 *)((fn_t)v1)(a1, sub_14503cb10);
    } else {
        v2 = (struct s_144e2fd20_33 *)a1->f0x158_64;
    }
    v3 = a2;
    if (v2->f0x1c_32 <= a2) {
        v4 = NULL;
    } else {
        v5 = *(uint8_t *)(v2->f0x10_64 + (v3 << 4) + 11);
        if ((v5 & 0x70) == 80) {
            v4 = NULL;
        } else {
            v4 = ((struct s_144e2fd20_34 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(((uint32_t)v5 >> 4) & 7) << 3) + 544)));
        }
    }
    v6 = v4 != NULL ? v4 : (struct s_144e2fd20_34 *)&g_14a9d6398;
    sub_144e300e0(v6);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = (struct s_144e2fd20_36 *)v6->f0x1e0_64;
    v9 = *(uint16_u *)&g_14a9d7588;
    if (v8 == NULL) {
        v10 = 0;
    } else {
        v10 = v8->f0x28_64;
    }
    v11 = ((struct s_1400313f0_36 *)(*(ptr_u *)v7));
    if (v9 != 0) {
        v12 = (struct s_144e2fd20_38 *)v11->f0x12a8_64;
        v13 = (uint32_t)v9 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v10) {
            *(uint64_u *)v14 = v10;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v12, v9, 0,   &v10);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (v2->f0x1c_32 <= a2) {
        v15 = 5;
    } else {
        v15 = (*(uint8_t *)(v2->f0x10_64 + (v3 << 4) + 11) >> 4) & 7;
    }
    if (v6->f0x1d8_64 == 0) {
        if (v15 == 3) {
            v6 = NULL;
        } else if (v15 == 5) {
            v6 = NULL;
        } else {
            v6 = ((struct s_144e2fd20_34 *)(*(ptr_u *)(g_14a9d75b0 + (uint64_t)v15 * 40)));
        }
    }
    v16 = *(uint64_u *)(v6 != NULL ? (uint64_t)&v6->f0x1d8_64 : (uint64_t)&g_14a9d7580);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_14a9d758a;
    if (v17 != 0) {
        v18 = (struct s_144e2fd20_38 *)v11->f0x12a8_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 0x5540;
        if (*(uint64_u *)v20 != v16) {
            *(uint64_u *)v20 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v17 & 3));
            sub_144da8e20(v18, v17, 0);
            *(uint16_u *)(((char *)((void *)v18)) + (v19 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_144e2ff50(struct s_144e2ff50_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v6;
    uint8_t v2, v5, v8;
    void *v4, *v7;

    v1 = 0;
    for (;;) {
        if (*(uint16_u *)(((char *)((void *)a1)) + (v1 << 1) + 576) != a2) goto continue_144e2ff6e;
        v2 = *(uint8_t *)(((char *)((void *)a1)) + v1);
        if (v2 == 255) goto continue_144e2ff6e;
        if ((uint32_t)(a3 - 12) < 3) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v4 = *(ptr_u *)v3;
            v5 = *(uint8_t *)(((char *)(v4)) + 0x12742);
            if (v5 != *(uint8_t *)&g_14ab1a4e7) {
                if (v5 == *(uint8_t *)&g_14ab1a4e8) {
                    v6 = 0x2644d;
                } else if (v5 == *(uint8_t *)&g_14ab1a4e9) {
                    v6 = 0x2644e;
                } else if (v5 == *(uint8_t *)&g_14ab1a4ea) {
                    v6 = 0x2644f;
                } else {
                    if (v5 != *(uint8_t *)&g_14ab1a4eb) break;
                    v6 = 0x26450;
                }
            } else {
                v6 = 0x2644c;
            }
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(g_14aaf40a0 + v6);
            *(uint32_u *)(*(uint64_u *)v7 + 2728) = v5;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)v3;
            }
            *(uint8_t *)(((char *)(v4)) + 0x12741) = 0;
            *(uint8_t *)(((char *)(v4)) + 0x12742) = v8;
        } else {
            if ((uint32_t)a3 != 43) break;
            sub_14329d4d0();
        }
        sub_140031700(a1->f0x3dc_32, v2, *(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 704)); return;
    continue_144e2ff6e:
        if (v1 == 63) break;
        v1 = v1 + 1;
    }
    return;
}

void sub_144e300e0(struct s_144e300e0_0 *a1)
{
    struct s_144e300e0_34 *v1;
    uint16_t v2, v7, v8, v35, v37, v58, v62, v83, v87, v92;
    struct s_144e300e0_36 *v3;
    uint32_t v4, v5, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31,
        v33, v34, v36, v38, v39, v40, v41, v42, v46, v48, v49, v50, v52, v53, v56, v57, v59, v60, v63,
        v64, v65, v66, v67, v68, v70, v71, v73, v74, v76, v77, v78, v79, v81, v82, v84, v86, v88, v90,
        v93, v94, v95, v96, v97, v98, v100, v101, v103;
    struct s_144e300e0_37 *v6;
    struct s_144e300e0_40 *v14;
    uint8_t v18, v21, v26, v29;
    bool v27, v51, v54, v72, v85, v102;
    struct s_144e300e0_44 *v32;
    struct s_144e300e0_45 *v43;
    uint64_t v44, v55, v89;
    void *v45, *v75;
    struct s_144e300e0_46 *v47;
    struct s_144e300e0_41 *v61;
    struct s_144e300e0_42 *v69;
    struct s_144e300e0_43 *v80;
    struct s_144e300e0_38 *v91;
    struct s_144e300e0_39 *v99;
    uint16_t local_108;
    uint8_t local_100;
    uint8_t local_f4[16];
    uint8_t local_e4[6];
    uint8_t local_de[10];
    uint8_t local_d4[6];
    uint8_t local_cc[76];
    uint8_t local_7e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e300e0_34 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3->f0x121a4_8 = 1;
    *(uint32_u *)local_e4 = 0xffffffff;
    *(uint16_u *)&local_e4[4] = 0xffff;
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v4 = v3->f0x12190_32;
    v5 = v3->f0x12194_32;
    v6 = ((struct s_140032520_42 *)(*(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8)));
    v7 = v6->f0x80_16;
    if (v7 != 1) {
        sub_144dbe210(((struct s_140037f30_1 *)(local_e4)), ((struct s_140cf0990_0 *)(local_cc)), v1);
        v8 = *(uint16_u *)&local_cc[2];
        if (v8 < 32) {
            return;
        }
        v9 = *(uint16_u *)&local_cc[4];
        v10 = *(uint16_u *)local_cc;
        *(uint32_u *)&local_f4[8] = v8;
        *(uint64_u *)&local_cc[52] = v4;
        *(ptr_u *)&local_cc[60] = ((char *)((void *)v6)) + 132;
        *(uint32_u *)&local_de[6] = v9;
        v11 = v10 & 0xf;
        v12 = v9 >> 12;
        v13 = v10 >> 5;
        *(uint64_u *)&local_cc[68] = v12;
        *(uint32_u *)&local_f4[12] = v13;
        v14 = ((struct s_140001550_33 *)(((char *)((void *)v6)) + ((uint64_t)(v7 * v4) << 3) + 132 + ((uint64_t)(v12 * v13 + v11) << 3)));
        v15 = (uint32_t)v8 & 0xf;
        *(ptr_u *)&local_cc[20] = v14;
        v16 = v15 + v11;
        v17 = v12 - v15;
        v18 = 0;
        v19 = v11;
        v20 = ((uint32_t)v8 >> 5) + v13;
        v21 = 0;
        v22 = v13;
        for (;;) {
            v23 = v14->f0x4_32;
            v24 = v23 == v5 ? 1 : (uint32_t)v18;
            v25 = v19 + 1;
            v26 = v21 | (v23 != v5);
            v27 = v25 == v16;
            v28 = v22 + v27;
            if (v28 != v20) {
                v14 = ((struct s_140001550_33 *)(((char *)((void *)v14)) + ((uint64_t)(v27 ? v17 : 0) << 3) + 8));
                v18 = v24;
                v19 = v27 ? v11 : v25;
                v20 = v20;
                v21 = v26;
                v22 = v28;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_cc[8] = v16;
        if ((v26 & 1) != 0) {
            v29 = (uint8_t)v24 & 1;
            if (v29 != 0) {
                v30 = *(uint32_u *)local_cc;
                v31 = *(uint32_u *)&local_f4[12];
                v32 = ((struct s_140001550_33 *)(*(ptr_u *)&local_cc[20]));
                v33 = *(uint32_u *)&local_cc[8];
                *(uint32_u *)&local_f4[8] = v11;
                *(uint32_u *)&local_cc[32] = v17;
                do {
                    if (v32->f0x4_32 == v5) goto continue_b37;
                    v34 = *(uint32_u *)&local_f4[8];
                    *(uint32_u *)&local_f4[12] = v31;
                    *(ptr_u *)&local_cc[20] = v32;
                    v35 = *(uint32_u *)&local_de[6];
                    v36 = (v30 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v31 << 5) | (v34 & 0xf)), 0, 16);
                    *(uint32_u *)local_d4 = v36;
                    *(uint32_u *)local_f4 = v36;
                    *(uint16_u *)&local_d4[4] = v35;
                    *(uint16_u *)&local_f4[4] = v35;
                    sub_144dbd700(v3, 0, v1, ((struct s_140037f30_1 *)(local_f4)), 257);
                    *(uint64_u *)&local_cc[12] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_cc[44] = v3->f0x12190_32;
                    sub_144dbe170(((struct s_140037f30_1 *)(local_d4)), ((struct s_140cf0990_0 *)(local_de)), v1);
                    v37 = *(uint16_u *)&local_de[2];
                    if (v37 >= 32) {
                        v38 = *(uint16_u *)local_de;
                        v39 = (uint32_t)v37 & 0xf;
                        v40 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                        v41 = v38 & 0xf;
                        v42 = v38 >> 5;
                        *(uint32_u *)&local_cc[36] = (uint16_t)(v38 >> 5);
                        v43 = ((struct s_140032520_42 *)(*(ptr_u *)&local_cc[12]));
                        *(uint32_u *)&local_cc[40] = ((uint32_t)v37 >> 5) + v42;
                        v44 = (uint32_t)*(uint64_u *)&local_cc[44] * v43->f0x80_16;
                        v45 = *(ptr_u *)&local_cc[12];
                        *(uint32_u *)&local_cc[12] = v39 + v41;
                        v46 = v41;
                        v47 = ((struct s_140005030_32 *)(((char *)(v45)) + (v44 << 3) + ((uint64_t)(v42 * v40 + v41) << 3) + 132));
                        v48 = *(uint32_u *)&local_cc[36];
                        do {
                            v49 = v46 + 1;
                            v50 = *(uint32_u *)&local_cc[12];
                            v47->f0x0_32 = 0x10000001;
                            v47->f0x4_32 = v5;
                            v51 = v49 == v50;
                            v52 = v48 + v51;
                            v46 = v51 ? v41 : v49;
                            v47 = ((struct s_140005030_32 *)(((char *)((void *)v47)) + ((uint64_t)(v51 ? v40 - v39 : 0) << 3) + 8));
                            v48 = v52;
                        } while (v48 != *(uint32_u *)&local_cc[40]);
                    }
                    v33 = *(uint32_u *)&local_cc[8];
                    v31 = *(uint32_u *)&local_f4[12];
                    v32 = ((struct s_140001550_33 *)(*(ptr_u *)&local_cc[20]));
                continue_b37:
                    v53 = *(uint32_u *)&local_f4[8] + 1;
                    v54 = v53 == v33;
                    v55 = v54 ? *(uint32_u *)&local_cc[32] : 0;
                    v56 = v31 + v54;
                    *(uint32_u *)&local_f4[8] = v54 ? v11 : v53;
                    v32 = ((struct s_140001550_33 *)(((char *)((void *)v32)) + (v55 << 3) + 8));
                    v31 = v56;
                } while (v31 != v20);
                v57 = (uint16_t)(v30 >> 16);
            } else {
                v58 = *(uint16_u *)&local_e4[4];
                v59 = *(uint32_u *)local_e4;
                *(uint32_u *)local_d4 = v59;
                *(uint32_u *)local_f4 = v59;
                *(uint16_u *)&local_d4[4] = v58;
                *(uint16_u *)&local_f4[4] = v58;
                sub_144dbd700(v3, 0, v1, ((struct s_140037f30_1 *)(local_f4)), 257);
                v60 = v3->f0x12190_32;
                v61 = ((struct s_140032520_42 *)(*(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8)));
                sub_144dbe170(((struct s_140037f30_1 *)(local_d4)), ((struct s_140cf0990_0 *)(local_de)), v1);
                v62 = *(uint16_u *)&local_de[2];
                if (v62 >= 32) {
                    v63 = *(uint16_u *)local_de;
                    v64 = (uint32_t)v62 & 0xf;
                    v65 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                    v66 = v63 & 0xf;
                    v67 = v63 >> 5;
                    v68 = v66;
                    v69 = ((struct s_140005030_32 *)(((char *)((void *)v61)) + ((uint64_t)(v60 * v61->f0x80_16) << 3) + ((uint64_t)(v67 * v65 + v66) << 3) + 132));
                    v70 = (uint16_t)(v63 >> 5);
                    do {
                        v71 = v68 + 1;
                        v69->f0x0_32 = 0x10000001;
                        v69->f0x4_32 = v5;
                        v72 = v71 == v64 + v66;
                        v73 = v70 + v72;
                        v68 = v72 ? v66 : v71;
                        v69 = ((struct s_140005030_32 *)(((char *)((void *)v69)) + ((uint64_t)(v72 ? v65 - v64 : 0) << 3) + 8));
                        v70 = v73;
                    } while (v70 != ((uint32_t)v62 >> 5) + v67);
                }
                v57 = *(uint32_u *)&local_f4[8];
            }
            if (v29 == 0) {
                return;
            }
            if ((uint16_t)v57 < 32) {
                return;
            }
            v74 = *(uint16_u *)local_cc;
            v75 = *(ptr_u *)&local_cc[60];
            v76 = *(uint64_u *)&local_cc[68];
            *(uint32_u *)&local_de[6] = *(uint32_u *)&local_de[6] & 0xf000;
            v77 = v57 & 0xf;
            v78 = v74 & 0xf;
            v79 = v74 >> 5;
            *(uint32_u *)&local_f4[8] = v77 + v78;
            *(uint32_u *)&local_f4[12] = ((uint32_t)(uint16_t)v57 >> 5) + v79;
            v80 = ((struct s_140001550_33 *)(((char *)(v75)) + ((uint64_t)(v6->f0x80_16 * *(uint32_u *)&local_cc[52]) << 3) + ((uint64_t)(v78 + v76 * v79) << 3)));
            v81 = v78;
            v82 = (uint16_t)(v74 >> 5);
            do {
                if (v80->f0x4_32 == v5) {
                    v83 = *(uint32_u *)&local_de[6];
                    *(uint16_u *)local_f4 = (v82 << 5) | (v81 & 0xf);
                    *(uint16_u *)&local_f4[2] = 33;
                    *(uint16_u *)&local_f4[4] = v83;
                    sub_144dbd6c0(v3, 0, v1, ((struct s_140037f30_1 *)(local_f4)), 257, 0);
                }
                v84 = v81 + 1;
                v85 = v84 == *(uint32_u *)&local_f4[8];
                v86 = v82 + v85;
                v80 = ((struct s_140001550_33 *)(((char *)((void *)v80)) + ((uint64_t)(v85 ? v76 - v77 : 0) << 3) + 8));
                v81 = v85 ? v78 : v84;
                v82 = v86;
            } while (v82 != *(uint32_u *)&local_f4[12]);
            return;
        }
        if (((uint8_t)v24 & 1) == 0) {
            return;
        }
        v87 = *(uint16_u *)&local_e4[4];
        v88 = *(uint32_u *)local_e4;
        local_100 = 0;
        local_108 = 257;
        *(uint32_u *)local_f4 = v88;
        *(uint16_u *)&local_f4[4] = v87;
        v89 = (uint64_t)local_f4;
    } else {
        if (*(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)v4 << 3) + 136) != v5) {
            *(uint32_u *)local_7e = 0xffffffff;
            *(uint16_u *)&local_7e[4] = 0xffff;
            sub_144dbd700(v3, 0, v1, ((struct s_140037f30_1 *)(local_7e)), 257);
            v90 = v3->f0x12190_32;
            v91 = ((struct s_140032520_42 *)(*(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8)));
            sub_144dbe170(((struct s_140037f30_1 *)(local_7e)), ((struct s_140cf0990_0 *)(local_f4)), v1);
            v92 = *(uint16_u *)&local_f4[2];
            if (v92 < 32) {
                return;
            }
            v93 = *(uint16_u *)local_f4;
            v94 = (uint32_t)v92 & 0xf;
            v95 = (uint32_t)*(uint16_u *)&local_f4[4] >> 12;
            v96 = v93 & 0xf;
            v97 = v93 >> 5;
            v98 = v96;
            v99 = ((struct s_140005030_32 *)(((char *)((void *)v91)) + ((uint64_t)(v90 * v91->f0x80_16) << 3) + ((uint64_t)(v97 * v95 + v96) << 3) + 132));
            v100 = (uint16_t)(v93 >> 5);
            for (;;) {
                v101 = v98 + 1;
                v99->f0x0_32 = 0x10000001;
                v99->f0x4_32 = v5;
                v102 = v101 == v94 + v96;
                v103 = v100 + v102;
                if (v103 == ((uint32_t)v92 >> 5) + v97) {
                    return;
                }
                v98 = v102 ? v96 : v101;
                v99 = ((struct s_140005030_32 *)(((char *)((void *)v99)) + ((uint64_t)(v102 ? v95 - v94 : 0) << 3) + 8));
                v100 = v103;
            }
        }
        *(uint32_u *)local_f4 = 0xffffffff;
        *(uint16_u *)&local_f4[4] = 0xffff;
        local_100 = 0;
        local_108 = 257;
        v89 = (uint64_t)local_f4;
    }
    sub_144dbd6c0(v3, 0, v1, ((struct s_140037f30_1 *)(v89)), local_108, local_100);
    return;
}
