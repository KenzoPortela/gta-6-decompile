#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a5900.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/140013840.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14013b010.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402156a0.h"
#include "unsorted/1402648b0.h"
#include "unsorted/14027f120.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140432f60.h"
#include "unsorted/14046ac80.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/1404ddef0.h"
#include "unsorted/1404ddf30.h"
#include "unsorted/1405005f0.h"
#include "unsorted/140678010.h"
#include "unsorted/140679b40.h"
#include "unsorted/14067ec80.h"
#include "unsorted/1407a11e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140c96050.h"
#include "unsorted/140f1d700.h"
#include "unsorted/1410e9770.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1412647e0.h"
#include "unsorted/141264900.h"
#include "unsorted/14130cf20.h"
#include "unsorted/1413df3e0.h"
#include "unsorted/1413e1d60.h"
#include "unsorted/141532ed0.h"
#include "unsorted/14175b2c0.h"
#include "unsorted/142bcbe50.h"
#include "unsorted/142bcbe80.h"
#include "unsorted/1431f7580.h"
#include "unsorted/14461b510.h"
#include "unsorted/144822e20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da6330.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f97130.h"
#include "unsorted/145033df0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14546c910.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1455db8cc.h"

struct class_1463c3640 *class_1463c3640::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463c3640_vtbl *)((void *)&g_1463c3640));
    this->f0x730_8 = 0;
    this->f0x734_64 = 0x3d072b02;
    return this;
}

int8_t class_1463c3640__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf7f56ee4 && a2 != 0x4de8ea6 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_1430a5970(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4de8ea6;
    return a2;
}

int8_t class_1463c3640::vf21()
{
    uint32_t local_c;

    local_c = 0;
    if ((uint8_t)sub_1404c8fd0(((struct s_1400199d0_0 *)(this->f0x280_64)), 0x82d32a3c, &local_c, 1) != 0) {
        this->f0x738_32 = local_c;
    }
    class_1463c2af0__vf21((struct class_1463c2af0 *)this);
    if ((uint8_t)sub_1400be6b0(((struct s_1400199d0_0 *)(this->f0x280_64)), 0x3b5f622c) != 0) {
        this->f0x730_8 = 1;
    }
    return 1;
}

int8_t sub_1430a59f0(struct class_1463c3640 *a1)
{
    struct s_14013fb30_0 *v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v17;
    struct s_1430a59f0_33 *v3;
    void *v5, *v9;
    uint128_t v6, v10;
    struct s_1430a59f0_34 *v15;
    uint64_t v16;
    uint32_t local_34;
    uint8_t local_30[4];
    uint32_t local_2c;

    v1 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    sub_14013fb30(v1, &local_2c, 0x780a7c02);
    v2 = local_2c;
    sub_14013fb30(v1, local_30, 0x8562fbde);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v2) goto continue_1430a5ab7;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (struct s_1430a59f0_34 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20)), local_30);
                if (v15 == NULL) {
                    return 0;
                }
                a1->f0x734_32 = (uint32_t)VCALL(v15, 4)(v15);
                a1->f0x738_32 = (uint32_t)sub_1401ff510(v1, 0x87de3e60);
                sub_140b9df60(((struct s_1400199d0_0 *)(a1->f0x280_64)), 0xe71bd32a, v15);
                sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x280_64)), 0xa27f482b, a1->f0x738_32);
                local_34 = 0;
                v16 = sub_14027f120(v1, 0x53b604bc, &local_34);
                if ((uint8_t)v16 != 0) {
                    ((void (*)(FD_ANYARGS))sub_14042fa70)(a1->f0x280_64, 0x7e68c088, local_34,   &v16);
                }
                return 1;
            continue_1430a5ab7:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_1430a5bb0(float a1, float a2, float a3)
{
    uint64_t rax;
    float v1, v2;

    if (a3 != 0.0f) {
        if (a1 != 0.0f) {
            v1 = a3 / a1;
            v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
        } else {
            v2 = 0.0f;
        }
    } else {
        v2 = 0.0f;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(1.0f - v2 > a2);
}

int8_t class_1463c3be0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb3dff59f && a2 != 0xf7f56ee4 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c3be0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb3dff59f;
    return a2;
}

struct class_1463c3be0 *class_1463c3be0::vf4()
{
    struct s_1430a5c40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c3be0 *v8;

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
            v8 = ((struct class_1463c3be0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c3be0 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t sub_1430a5ce0(uint32_t a1)
{
    struct s_1430a5ce0_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_1430a5ce0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 1;
    }
    v1 = (struct s_1430a5ce0_32 *)sub_144edcaf0(v1);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        if (v2 == 5) {
            v3 = v1->f0x0_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

struct class_1463c4180 *class_1463c4180::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c3640 *)((struct class_1463c3640 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c4180_vtbl *)((void *)&g_1463c4180));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x116;
    if ((*(uint8_t *)&g_14a955032 & 0x40) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x400000;
    }
    if ((*(uint8_t *)&g_14a9550b2 & 0x40) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x400000;
    }
    return this;
}

struct class_1463c2af0 *sub_1430a5d90(struct class_1463c2af0 *a1, uint32_t a2)
{
    struct s_1430a5d90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1463c2af0 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_1463c4180__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 81694373) {
        if (a2 == 81694374 || a2 == 485910066) {
            return 1;
        }
    } else if (a2 == -1617070235 || a2 == -134910236) {
        return 1;
    }
    return (a2 == -765248502) | (a2 == -537111933);
}

void *class_1463c4180__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9f9d7765;
    return a2;
}

struct class_1463c4180 *class_1463c4180::vf4()
{
    struct s_1430a5eb0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c4180 *v8;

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
            v8 = ((struct class_1463c4180 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c4180 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1463c4180::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1430a6110(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_1430a60f0(this);
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                return sub_1430a60a0(this);
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463c4180::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v3 != 0) {
        if (v3 != 1) {
            return v2;
        }
        if ((uint8_t)sub_1430a6040(*(uint32_u *)(this->f0x10_64 + 156), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x730_8) == 0) {
            return v2;
        }
        v4 = sub_1430a5bb0(this->f0x734_32, this->f0x738_32, 0.2f);
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return 0;
}

int32_t sub_1430a6040(uint32_t a1, uint32_t a2)
{
    struct s_1430a6040_32 *v1;
    uint32_t v2;
    float v3;
    uint64_t v4;

    v1 = (struct s_1430a6040_32 *)sub_144edcaf0(sub_144d9f7c0(a1));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        if (v2 == 5) {
            v3 = v1->f0x0_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1430a60a0(struct class_1463c4180 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    if (v1 > 1) {
        if (v1 == 2) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
        sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
        v2 = 0;
    }
    return v2;
}

int8_t sub_1430a60f0(struct class_1463c4180 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1430a59f0(((struct class_1463c3640 *)(a1))) ^ 1;
    return v1;
}

void sub_1430a6110(struct class_1463c4180 *a1)
{
    sub_1430a6120(a1); return;
}

void sub_1430a6120(struct class_1463c4180 *a1)
{
    a1->f0x310_32 = 0;
    return;
}

int8_t class_1463c4720__vf1(uint64_t a1, int32_t a2)
{
    if (a2 < 485910066) {
        if (a2 == -1481782814 || a2 == -134910236) {
            return 1;
        }
    } else if (a2 == 485910066 || a2 == 588733835 || a2 == 886891202) {
        return 1;
    }
    return (a2 == -765248502) | (a2 == -537111933);
}

void *class_1463c4720__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x23175d8b;
    return a2;
}

void *sub_1430a6190(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x34dce2c2;
    return a2;
}

struct class_1463c4720 *class_1463c4720::vf4()
{
    struct s_1430a61a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c4720 *v8;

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
            v8 = ((struct class_1463c4720 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c4720 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1463c4720::vf168()
{
    return this->f0x7d0_8;
}

int8_t class_1463c4cc0__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 485910065) {
        if (a2 == 485910066 || a2 == 886891202) {
            return 1;
        }
    } else if (a2 == -1481782814 || a2 == -134910236) {
        return 1;
    }
    return (a2 == -765248502) | (a2 == -537111933);
}

struct class_1463c4cc0 *class_1463c4cc0::vf4()
{
    struct s_1430a6290_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c4cc0 *v8;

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
            v8 = ((struct class_1463c4cc0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c4cc0 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1463c4cc0::vf168()
{
    return this->f0x7c4_8;
}

int8_t class_1463c5260__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf7f56ee4 && a2 != 0x1cf66632 && a2 != 0x6ce0fac7) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_1430a6370(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ce0fac7;
    return a2;
}

struct class_1463c5260 *class_1463c5260::vf4()
{
    struct s_1430a6380_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c5260 *v8;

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
            v8 = ((struct class_1463c5260 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c5260 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1463c5260::vf170()
{
    uint32_t v1, v4, v5, v9;
    struct s_1430a6420_34 *v2;
    struct s_1430a6420_35 *v3, *v10;
    struct s_140066b50_0 *v6;
    uint64_t v7, v11;
    struct s_1430a6420_37 *v8;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1430a6420_34 *)sub_144d9f7c0(v1);
    v3 = (struct s_1430a6420_35 *)v2->f0x27d0_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v5 = v4 - 16;
        if (v5 > 48 || !(((uint64_t)0x1000000010001 >> ((uint64_t)v5 & 0x3f)) & 1)) {
            if (v4 == 2048 && v3->f0x1b9_8 != 0) {
                return 0;
            }
        } else if (v3->f0x1d4_8 != 0) {
            return 0;
        }
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v7 = sub_140066b50(v6, 0xd74d43bf);
    if ((uint8_t)v7 != (uint8_t)sub_140066b50(v6, 0x7e4a226)) {
        return 0;
    }
    if ((uint8_t)v7 != 1) {
        v8 = (struct s_1430a6420_37 *)this->f0x290_64;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (struct s_1430a6420_37 *)this->f0x290_64;
        if (v8 != NULL) {
            v9 = v8->f0x70_32;
            if (v9 != 0 && (v9 & v2->f0x6368_32) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1410e9940(((struct s_14026bba0_0 *)(v8))) != 0) {
        return 0;
    }
    v10 = (struct s_1430a6420_35 *)v2->f0x27d0_64;
    if (((v10 != NULL) & ((v2->f0x27c8_64 != 0) & (v2->f0x27c0_64 != 0))) != 1) {
        v11 = 0;
    } else {
        v11 = v10->f0x30_32;
    }
    return ((uint32_t)v11 == 64) | (((uint32_t)(v11 - 16) & 0xffffffef) == 0);
}

void sub_1430a6570(struct class_1463c5260 *a1)
{
    struct class_14669d5a8 *v1;
    struct s_1430a6570_32 *v2;
    struct s_1430a6570_33 *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    sub_1410e9a60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (struct class_14669d5a8 *)sub_144f97130(416);
    if (v1 == NULL) {
        sub_140433170(&local_18);
    } else {
        memset(v1, 0, 416);
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x10_32 = 1;
        v1->f0x18_64 = 0;
        v1->vt = ((struct class_14669d5a8_vtbl *)((void *)&g_14669d5a8));
        v1->f0x20_64 = 2;
        *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 2;
        v1->f0x80_64 = 2;
        v1->f0xd0_64 = 0x39a7c5ac3ea3d70a;
        v1->f0xd8_8 = 0;
        v1->f0xf0_64 = (uint64_t)v1 + 256;
        v1->f0xe0_64 = 2;
        sub_1400f2130(&local_18, v1);
    }
    v2 = (struct s_1430a6570_32 *)a1->f0x748_64;
    a1->f0x748_64 = local_18;
    if (v2 == NULL) {
        sub_1430a71b0(a1); return;
    }
    v3 = (struct s_1430a6570_33 *)v2->f0x18_64;
    v4 = v2->f0x10_32;
    v2->f0x10_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v2, 0)(v2, 1);
    }
    if (v3 != NULL) {
        v5 = v3->f0x10_32;
        v3->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    sub_1430a71b0(a1); return;
}

void sub_1430a6690(struct class_1463c5260 *a1)
{
    sub_1430a66a0(a1); return;
}

void sub_1430a66a0(struct class_1463c5260 *a1)
{
    struct s_1430a66a0_32 *v1;
    struct s_1430a66a0_33 *v2, *v5;
    struct s_1430a66a0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1430a66a0_32 *)a1->f0x10_64;
    sub_1430a6750(a1);
    sub_14175b2c0(v1->f0x9c_32, ((struct s_14130d000_32 *)(a1->f0x748_64)));
    v2 = (struct s_1430a66a0_33 *)a1->f0x748_64;
    if (v2->f0x24_32 != 0) {
        if (v2->f0x28_64 != 0) {
            v3 = (struct s_1430a66a0_34 *)a1->f0x290_64;
            v4 = VCALL(v3, 1)(v3, 0xe4253a19);
            v5 = (struct s_1430a66a0_33 *)a1->f0x748_64;
            v5->f0xd0_32 = *(uint32_u *)(((uint8_t)v4 != 0 ? (uint64_t)v3 : 0) + 464);
            v5->f0xd4_32 = 0x39a7c5ac;
            sub_142bcbe80(((struct s_140003340_34 *)(a1->f0x280_64)), ((struct class_14667eb80 *)(v5)));
            sub_142bcbe50(((struct s_140003340_34 *)(a1->f0x280_64)), ((struct class_14667eb80 *)(a1->f0x750_64))); return;
        }
    }
    return;
}

void sub_1430a6750(struct class_1463c5260 *a1)
{
    struct s_1430a6750_32 *v1;
    struct s_1430a6750_33 *v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v30,
        v33, v37, v40, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v108, v111, v115;
    float v5, v6, v22, v23, v24, v25, v27, v31, v32, v34, v45, v46, v76, v109, v110, v112, v113, v114,
        v116, v117, v119, v120, v121, v122, v123, v124, v125, v126;
    struct s_1430a6750_34 *v28;
    uint32_t v29, v35, v41, v118;
    struct s_1430a6750_35 *v36;
    struct s_1430a6750_36 *v38;
    uint64_t v39, v42, v107;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[60];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1430a6750_32 *)a1->f0x10_64;
    v2 = (struct s_1430a6750_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v4 = *(uint128_t *)&v2->f0x2910_32;
    v5 = v2->f0x2990_f32;
    v6 = *(float_u *)&g_14abbef4c;
    *(uint8_t *)&local_168[24] = 0;
    *(uint8_t *)&local_168[28] = 0;
    *(uint64_u *)&local_168[52] = 0;
    v7 = v_fmul32x4(v4, v4);
    local_184 = as_u32(v5);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    v10 = rsqrtps(v9);
    v11 = (uint64_t)v4;
    v12 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v13 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), 0x3f800000)));
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = v_fmul32x4(v14, v14);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18));
    v22 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v13, v13, 1, 3), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v3);
    v23 = (v5 - a1->f0x758_f32) / v6;
    v24 = f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23);
    *(float_u *)&local_168[44] = v24;
    *(float_u *)&local_168[48] = v24;
    *(uint32_u *)&local_168[36] = v2->f0x2988_32;
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, 0xc0490fdb));
    v26 = fmodf(v25 + v22, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    *(uint32_u *)&local_168[32] = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    v28 = (struct s_1430a6750_34 *)sub_145033e90(v2);
    v29 = v28->f0x10_32;
    local_108 = *(uint128_t *)v28;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v29, 1,   &v30);
    v31 = as_f32((uint32_t)v30) - as_f32((uint32_t)v3);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    *(uint32_u *)&local_168[16] = 1;
    *(uint32_u *)&local_168[20] = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    v35 = v2->f0x29d0_32;
    v36 = (struct s_1430a6750_35 *)sub_144e63d10(v1->f0x9c_32);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v38 = (struct s_1430a6750_36 *)v36->f0x860_64;
        if (v38 == NULL) {
            sub_144e40a00(v36, local_178);
            v37 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)((void *)v36)) + 2096));
        } else if ((v38->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v36, local_178);
            v37 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)((void *)v36)) + 2096));
        } else {
            v39 = v36->f0x688_64;
            local_180 = 0xffffffff00000000;
            *(uint64_u *)local_178 = v39;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v40);
            v41 = (uint32_t)(uint16_t)v40 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v36))->vf47(local_178, &local_180, v41) == 0) {
                sub_144e40a00(v36, local_178);
                v37 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)((void *)v36)) + 2096));
            } else {
                sub_144e40a00(v36, local_178);
                local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_118, &local_f8);
                v42 = local_180;
                local_128 = local_f8;
                sub_14551dd20(v42, &local_e8, &local_128, v41);
                v37 = v_fsub32x4(*(uint128_t *)local_178, local_e8);
            }
        }
    }
    v43 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    sub_144826ca0(((struct s_14056be40_33 *)(local_168)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32), v35, v1->f0x5c_32);
    v47 = v2->f0x29c0_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    local_188 = as_u32(v6);
    v49 = (uint128_t)as_u32(as_f32((uint32_t)v48) * 0.63661975f);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v52 = v_sitof32x4(v51);
    v53 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v52, v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48));
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
    v56 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v51 & u128(0x100000001, 0x100000001);
    v58 = v_select32x4(v_eq32x4(v57, 0), v55, v56);
    v59 = v_select32x4(v_sub32x4(0, v57), v55, v56);
    v60 = v2->f0x29c4_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = (uint128_t)as_u32(as_f32((uint32_t)v61) * 0.63661975f);
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v66 = v_sitof32x4(v65);
    v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v61));
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
    v70 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v71 = v65 & u128(0x100000001, 0x100000001);
    v72 = *(uint128_t *)&v1->f0x40_32;
    v73 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_select32x4(v_eq32x4(v71, 0), v69, v73);
    v75 = v_select32x4(v_sub32x4(0, v71), v69, v73);
    v76 = as_f32(local_188);
    v77 = v1->f0x40_32;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = v_shuffle32x4(v64, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v80 = v_fmuladd32x4(v72, v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v70, v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v51, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v64))), v_select32x4(v_eq32x4(v_sub32x4(v65, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)))));
    v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
    v82 = v_fadd32x4(v81, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
    v83 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v79, v81), v82, 0, 1, 2, 7));
    v84 = (uint32_t)v_fcmp_olt32x4(0, v82);
    v85 = rsqrtps(v83);
    v86 = v_shuffle32x4(v_shuffle32x4(v72, v70, 4, 5, 2, 3), v64, 0, 5, 2, 3);
    v87 = v_shuffle32x4(v_shuffle32x4(v70, v64, 4, 5, 2, 3), v72, 2, 0, 5, 4);
    v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 4);
    v89 = v_fadd32x4(v87, v88);
    v90 = v_fsub32x4(v87, v88);
    v91 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
    v92 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
    v93 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
    v94 = (uint32_t)v91;
    v95 = v1->f0x54_32;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v1->f0x68_32;
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v98) & v_fcmp_olt32x4(v78, v98), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v96), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v92, v92, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
    v100 = v_shuffle32x4(v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99, 0, 1, 2, 7);
    v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
    v102 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
    v103 = v_fneg32x4(v102);
    v104 = v_fmuladd32x4(v103, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v101, v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
    v105 = v_fadd32x4(v104, v104);
    v106 = v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v101));
    *(uint128_t *)local_168 = v_fadd32x4(v_fmuladd32x4(v105, v_shuffle32x4(v99, v99, 3, 3, 7, 7), v80), v106);
    v107 = *(uint64_u *)atan2f;
    v108 = ((fn_t)v107)(local_168, v2->f0x2914_32, v102, v106, v6);
    v109 = as_f32((uint32_t)((fn_t)v107)((uint128_t)v2->f0x29e0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x29e4_32)) - as_f32((uint32_t)v108);
    v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v111 = fmodf(v110 + v109, 6.2831855f);
    v112 = as_f32((uint32_t)v111) - v110;
    v113 = as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32)));
    if (0.08726646f >= f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113)) {
        v114 = 0.0f;
    } else {
        v115 = sub_1431fd9f0(((void *)(v2->f0x28d8_64)), v2->f0x62be_8);
        v116 = v2->f0x2968_f32;
        v117 = f32_max_x86(v76, 0.0f);
        v118 = f32_to_i64_trunc(f32_round_floor(v117 / as_f32((uint32_t)v115)));
        if (v118 == 0) {
            v119 = 0.0f;
            v114 = 0.0f;
        } else {
            v120 = 0.0f;
            v121 = 0.0f;
            do {
                v122 = as_f32((uint32_t)v115) / (0.1f - v120);
                if (v122 > 1.0f) {
                    v121 = v116;
                    goto continue_b13;
                }
                if (f32_max_x86(0.0f, v122) > 0.0f) {
                    v123 = 1.0f / f32_fma(v122 * v122, 0.5f, v122 + 1.0f);
                    v121 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v123 < 0.0f) & as_u32(f32_min_x86(1.0f, v123))), v121 - v116, v116);
                }
            continue_b13:
                v119 = v120 + as_f32((uint32_t)v115);
                v120 = v119;
                v118 = v118 - 1;
            } while (v118 != 0);
            v114 = v121;
        }
        v124 = v117 - v119;
        if (v124 > 0.0f) {
            v125 = v124 / (0.1f - v117);
            if (!(v125 > 1.0f)) {
                if (f32_max_x86(0.0f, v125) > 0.0f) {
                    v126 = 1.0f / f32_fma(v125 * v125, 0.5f, v125 + 1.0f);
                    v114 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v126 < 0.0f) & as_u32(f32_min_x86(1.0f, v126))), v114 - v116, v116);
                }
            } else {
                v114 = v116;
            }
        }
    }
    *(float_u *)&local_168[40] = v114;
    sub_144826cd0(((struct s_1430a71b0_33 *)(a1->f0x740_64)), v76, ((struct s_140118050_0 *)(((char *)((void *)v1)) + 64)), local_168);
    a1->f0x758_32 = local_184;
    return;
}

void sub_1430a71b0(struct class_1463c5260 *a1)
{
    struct s_1430a71b0_32 *v1;
    uint64_t v2;
    struct s_1430a71b0_33 *v3;

    v1 = (struct s_1430a71b0_32 *)a1->f0x290_64;
    v2 = sub_141532ed0(v1->f0x1c8_32, v1->f0x1cc_32);
    a1->f0x750_64 = v2;
    if (v2 == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    v3 = (struct s_1430a71b0_33 *)a1->f0x740_64;
    if (v3 == NULL) {
        v3 = (struct s_1430a71b0_33 *)sub_144f97130(832);
        if (v3 != NULL) {
            memset(((char *)((void *)v3)) + 4, 0, 828);
            v3->f0x0_32 = 15;
            *(uint64_u *)(((char *)((void *)v3)) + 752) = 0;
            *(uint64_u *)(((char *)((void *)v3)) + 760) = 0x3f800000;
            v3->f0x30c_8 = 0;
            *(uint64_u *)(((char *)((void *)v3)) + 788) = 0x40060a9240060a92;
            *(uint64_u *)(((char *)((void *)v3)) + 796) = 0x404ccccd4019999a;
            v3->f0x330_8 = 1;
        }
        a1->f0x740_64 = (uint64_t)v3;
    }
    *(ptr_u *)(a1->f0x748_64 + 72) = v3;
    return;
}

int8_t sub_1430a7270(struct s_1430a7270_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    int32_t v4;
    uint8_t v5;
    struct s_1430a7270_34 *v6;
    uint32_t v7;
    float v8;

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1410e9940(((struct s_14026bba0_0 *)(a1->f0x290_64))) == 0) {
        v2 = sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
        v4 = 0xff000000;
        do {
            v5 = *(uint8_t *)(v2 + ((v4 >> 24) + v3) + 24);
            v4 = v4 + 16777216;
        } while (v5 == 30);
        sub_1407a11e0(a1, *(uint32_u *)(*(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160) + 268), ((struct s_1407a11e0_2 *)(((char *)(v1)) + 8144)));
    }
    v6 = (struct s_1430a7270_34 *)sub_144edcaf0(v1);
    v7 = v6->f0xc_32;
    if (v7 != 0) {
        if (v7 != 5) {
            return 1;
        }
        v8 = v6->f0x0_f32;
        return !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8));
    }
    return 0;
}

struct class_1463c5810 *class_1463c5810::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c3640 *)((struct class_1463c3640 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c5810_vtbl *)((void *)&g_1463c5810));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x117;
    if (*(int8_t *)&g_14a955032 >= 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x800000;
    }
    if (*(int8_t *)&g_14a9550b2 >= 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x800000;
    }
    return this;
}

int8_t class_1463c5810__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf7f56ee4 && a2 != 0x1cf66632 && a2 != 0x31b4ad4b) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c5810__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x31b4ad4b;
    return a2;
}

struct class_1463c5810 *class_1463c5810::vf4()
{
    struct s_1430a7400_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c5810 *v8;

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
            v8 = ((struct class_1463c5810 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c5810 *)(v8))->ctor(this->f0x290_64, this->f0x298_64);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1463c5810::vf21()
{
    struct s_1430a74a0_32 *v1;

    ((struct class_1463c3640 *)((struct class_1463c3640 *)this))->vf21();
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v1 = (struct s_1430a74a0_32 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
            sub_1430a7710(this);
        }
    }
    return 1;
}

int32_t class_1463c5810::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1430a76f0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_1430a76c0(this);
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                return sub_1430a7670(this);
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463c5810::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v3 != 0) {
        if (v3 != 1) {
            return v2;
        }
        if ((uint8_t)sub_1430a75e0(this, a2->f0x30_32) == 0) {
            return v2;
        }
        v4 = sub_1430a5bb0(this->f0x734_32, this->f0x738_32, 0.3f);
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return 0;
}

int8_t sub_1430a75e0(struct class_1463c5810 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_1402648b0_0 *v1;
    uint64_t v2;
    uint128_t v3;

    if (a2 != 1024) {
        v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
        v2 = sub_1402648b0(v1, 0xc303d231);
        if ((uint32_t)v2 == (uint32_t)sub_1402648b0(v1, 0x8d0239c3)) {
            v3 = sub_14461bb70(a1);
            if (!(f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) > 0.25f)) {
                rax = __clobbered_rax;
                return a1->f0x730_8 ^ 1;
            }
        }
        return 0;
    }
    return a1->f0x730_8 ^ 1;
}

int32_t sub_1430a7670(struct class_1463c5810 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    if (v1 > 1) {
        if (v1 == 2) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
        sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int8_t sub_1430a76c0(struct class_1463c5810 *a1)
{
    uint8_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (uint8_t)sub_1430a59f0(((struct class_1463c3640 *)(a1))) ^ 1;
    sub_144ecf9b0();
    return v1;
}

void sub_1430a76f0(struct class_1463c5810 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    sub_1430a7710(a1);
    sub_144ecf9b0(); return;
}

void sub_1430a7710(struct class_1463c5810 *a1)
{
    struct s_1430a7710_33 *v1;
    struct s_1430a7710_34 *v2;

    v1 = (struct s_1430a7710_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1430a7710_34 *)v1->f0x28d8_64;
    if (v2 != NULL) {
        a1->f0x310_64 = 0x400000002;
        *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)(((char *)((void *)v1)) + 0x2910);
        *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)(((char *)((void *)v1)) + 0x2950);
        a1->f0x394_32 = v2->f0x70_32;
    }
    return;
}
