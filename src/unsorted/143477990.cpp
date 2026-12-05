#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143477990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/140280e60.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140500370.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140a69160.h"
#include "unsorted/140aef580.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f21460.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/141583930.h"
#include "unsorted/14173fb60.h"
#include "unsorted/1443b9d30.h"
#include "unsorted/144b34720.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453a7680.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"

struct class_14640e550 *class_14640e550::ctor(struct class_1461bf888 *a2)
{
    struct s_143477990_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640e550_vtbl *)((void *)&g_14640e550));
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_8 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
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
            *(uint32_u *)v8 = 0;
            this->f0x1c8_64 = (uint64_t)v8;
            this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xca;
            if ((*(uint8_t *)&g_14a955029 & 4) == 0) {
                *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x400;
            }
            if ((*(uint8_t *)&g_14a9550a9 & 4) == 0) {
                *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x400;
            }
            return this;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14640e550 *class_14640e550::deleting_dtor(uint32_t a2)
{
    struct s_143477a90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_143478150(this);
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

struct class_14640e550 *class_14640e550::vf4()
{
    struct s_143477b60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14640e550 *v8;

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
            v8 = ((struct class_14640e550 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14640e550 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            sub_1434780b0(((struct class_1465f5630 *)(v8)), ((void *)(this->f0x1c8_64)), 0);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_14640e550::vf27(int32_t a2, uint32_t a3)
{
    struct s_143477d70_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_143477d70_1 *)this->f0x10_64;
        if (a2 == 1) {
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_143477fc0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143477dd0(this, v1);
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        if (a3 == 1) {
            return sub_143477d70(this, v1);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_143477d60(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

uint64_t class_14640e550::vf140()
{
    struct class_14640e550 *v1;

    v1 = (struct class_14640e550 *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 255) {
        v1 = this;
    }
    return class_1465f5630__vf140((struct class_1465f5630 *)v1);
}

int8_t sub_143477ce0(struct s_143477ce0_0 *a1)
{
    struct s_143477ce0_32 *v1;

    v1 = (struct s_143477ce0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        return (v1->f0xd0_32 & 0x7ff) == 255;
    }
    return 0;
}

void *sub_143477d10(struct s_143477d10_0 *a1, void *a2)
{
    struct s_143477d10_32 *v1;

    v1 = (struct s_143477d10_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 255) {
        *(uint128_t *)a2 = 0;
    } else {
        class_1466d7820__vf142((struct class_1466d7820 *)v1, a2);
    }
    return a2;
}

void sub_143477d60(struct class_14640e550 *a1)
{
    a1->f0x1d4_8 = 0;
    return;
}

int32_t sub_143477d70(struct class_14640e550 *a1, struct s_143477d70_1 *a2)
{
    uint32_t v1;
    struct s_143477d70_32 *v2;

    if (sub_1443b9d30(a1) == 0 || *(int32_u *)a1->f0x1c8_64 < 1) {
        v1 = 1;
    } else {
        v2 = (struct s_143477d70_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_143477dd0(struct class_14640e550 *a1, struct s_143477dd0_1 *a2)
{
    struct s_143477dd0_32 *v1;
    uint32_t v2, v4, v6;
    void *v3;
    int32_t v5;
    uint64_t v7, v8, v9;
    struct s_143477dd0_33 *v10;
    struct s_141583930_0 *v11;
    struct s_143477dd0_34 *v12;
    struct s_143477dd0_35 *v13;
    struct s_1452e2b10_0 *v14;
    uint8_t local_408[64];
    uint8_t local_3c8[128];
    uint8_t local_348[800];

    v1 = (struct s_143477dd0_32 *)sub_1443b9d30(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x1c8_64;
        v4 = v1->f0x3ac_32;
        v5 = *(uint32_u *)v3;
        v6 = v4 != 2 ? v4 : a1->f0x1d0_32 & 1;
        if (v6 == 0 || v6 == 3) {
            if (v5 >= 1) {
                v7 = 0;
                do {
                    *(uint128_t *)(local_408 + v7 + 64) = *(uint128_t *)(((char *)(v3)) + 16 + v7);
                    v7 = v7 + 16;
                } while ((uint64_t)(uint32_t)v5 << 4 != v7);
            }
        } else if (v6 == 1 && v5 >= 1) {
            v8 = (uint64_t)(uint32_t)v5 << 4;
            v9 = (uint64_t)local_3c8;
            do {
                *(uint128_t *)v9 = *(uint128_t *)(((char *)(v3)) + v8);
                v8 = v8 - 16;
                v9 = v9 + 16;
            } while (v8 != 0);
        }
        v10 = (struct s_143477dd0_33 *)sub_144dd79f0(a2->f0x9c_32);
        v11 = (struct s_141583930_0 *)sub_1414cc750(v10);
        if ((uint8_t)sub_141583930(v11, local_3c8, (uint32_t)v5, v1->f0x3a0_32, v1->f0x3a4_32, 0) == 0) {
            return 1;
        }
        v12 = (struct s_143477dd0_34 *)sub_140a69640(v10);
        if (v12 != NULL) {
            sub_1414cbb70(v12, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct s_14047f840_33 *)(v10->f0x13b0_64)), ((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)), 0, 0, 0);
            sub_140a6a910(v12);
            v12->f0x28e0_64 = (((uint64_t)v1->f0x2fd_8 ^ 1) | (v12->f0x28e0_64 & 0xfffffffffffffffc)) + ((uint64_t)v1->f0x3a8_8 << 1);
            v13 = (struct s_143477dd0_35 *)sub_1453a7e30(v10, 0);
            sub_1414c9f30(v12, v13->f0x90_32, v13->f0x94_32);
            sub_1405bda70(((struct s_1405bda70_0 *)(v12)), ((struct class_1466e16d8 *)(((char *)((void *)v1)) + 496)));
        }
        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_348))->ctor(v1);
        *(uint8_t *)&local_348[764] = 1;
        sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_348)));
        *(ptr_u *)local_348 = (void *)&g_1466dfa90;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[792]));
        if (v14 != NULL) {
            sub_1452e2b10(v14, *(uint16_u *)&local_348[784]);
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143477fc0(struct class_14640e550 *a1, struct s_143477fc0_1 *a2)
{
    struct s_143477fc0_33 *v1;
    uint32_t v2;
    struct s_1411e9410_0 *v3;
    struct s_143477fc0_36 *v4;
    void *v5;
    uint8_t local_14[4];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x1d4_8 != 1) {
        if (a1->f0x68_32 != 0) {
            if (a1->f0x20_64 != 0) {
                if ((a1->f0xca_8 & 1) == 0) {
                    v1 = (struct s_143477fc0_33 *)sub_144dd79f0(a2->f0x9c_32);
                    if (v1 == NULL) {
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v3 = (struct s_1411e9410_0 *)v1->f0x11e8_64;
                    if (v3 == NULL) {
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            }
        }
        v4 = (struct s_143477fc0_36 *)sub_1443b9d30(a1);
        if (v4 == NULL || v4->f0x3ac_32 < 2) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        a1->f0x1d0_32 = a1->f0x1d0_32 + 1;
        v2 = 0;
    } else {
        v5 = (void *)a1->f0x20_64;
        if ((uint8_t)VCALL(v5, 6)(v5, 0, 0, local_14)   == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v2 = 0;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    sub_144ecf9b0();
    return v2;
}

void sub_1434780b0(struct class_1465f5630 *a1, void *a2, uint8_t a3)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v4;
    uint64_t v5, v6;

    v1 = (void *)a1->f0x1c8_64;
    if (a3 == 0) {
        v2 = *(uint32_u *)v1;
        v3 = *(uint32_u *)a2;
        if ((uint32_t)v2 != v3) {
            v4 = v3;
        } else {
            if (v2 < 1) {
                return;
            }
            v5 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(a2)) + v5 + 16), *(uint128_u *)(((char *)(v1)) + v5 + 16))) & 7) != 0) break;
                v5 = v5 + 16;
                if ((uint64_t)(uint32_t)v2 << 4 == v5) {
                    return;
                }
            }
            v4 = v2;
        }
    } else {
        v4 = *(uint32_u *)a2;
    }
    *(uint32_u *)v1 = v4;
    if ((int32_t)v4 >= 1) {
        v6 = 0;
        do {
            *(uint128_t *)(((char *)(v1)) + 16 + v6) = *(uint128_t *)(((char *)(a2)) + 16 + v6);
            v6 = v6 + 16;
        } while ((uint64_t)v4 << 4 != v6);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_8 = 1;
    return;
}

void sub_143478150(struct class_14640e550 *a1)
{
    uint64_t v1, v4, v7, v8;
    struct s_143478150_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    v1 = a1->f0x1c8_64;
    if (v1 == 0) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
