#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438c2180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/140064010.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050c850.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a51040.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140a74380.h"
#include "unsorted/140cdd5b0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141110fb0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1413dfb10.h"
#include "unsorted/142062ed0.h"
#include "unsorted/1440b31f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14546c910.h"
#include "unsorted/1457c6e40.h"
#include "unsorted/145d98580.h"

uint64_t class_146517ad0::vf4()
{
    void *v1, *v8, *v10, *v16, *v17, *v24;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_1438c2180_33 *v4;
    struct s_1438c2180_34 *v9;
    uint64_t v11, v12, v13, v15, v19, v20, v21, v23;
    bool v14, v22;
    struct s_1438c2180_32 *v18;

    v1 = (void *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1450caf90_0 *)VCALL(v1, 4)(v1);
    }
    v3 = this->f0x118_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = ((char *)(v8)) + v5 * v4->f0x8_32;
                    v11 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v11 == 0x1fffe) {
                            __trap("bp");
                        }
                        v12 = (uint64_t)(uint32_t)v11 << 2;
                        v13 = v9->f0x20_64;
                        v14 = v11 == v13;
                        v9->f0x20_64 = v14 ? (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                        if (v11 != v13) {
                            v11 = v14 ? v11 : v13;
                        } else {
                            break;
                        }
                    }
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v15 = v9->f0x28_64 + v12;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | v9->f0x30_32;
                    v16 = (void *)v9->f0x0_64;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    v17 = ((char *)(v16)) + v9->f0x8_32 * (uint32_t)v11;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v17);
                    }
                    ((struct class_146517ad0 *)((struct class_146517ad0 *)v17))->ctor(((struct s_140096f50_48 *)(v10)), v2);
                    return (uint64_t)v17;
                }
            }
        }
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) {
            __trap("bp");
        }
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = v18->f0x20_64;
        v22 = v19 == v21;
        v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
        if (v19 != v21) {
            v19 = v22 ? v19 : v21;
        } else {
            break;
        }
    }
    v18->f0x10_32 = v18->f0x10_32 + 1;
    v23 = v18->f0x28_64 + v20;
    *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
    v24 = (void *)v18->f0x0_64;
    if (v24 == NULL) {
        __trap("bp");
    }
    v17 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
    if (v18->f0x18_64 != 0) {
        sub_14004c030(v18, v17);
    }
    ((struct class_146517ad0 *)((struct class_146517ad0 *)v17))->ctor_2(v2);
    return (uint64_t)v17;
}

int32_t class_146517ad0::vf71()
{
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf70() == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}

void class_146517ad0::vf94()
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_1438c2350_32 *v2;
    void *v6;

    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 80);
            if (this->f0x130_32 != v7) {
                this->f0x130_32 = v7;
            }
        }
    }
    return;
}

void class_146517ad0::vf95()
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_1438c23c0_33 *v2;
    uint64_t v5;
    struct s_1438c23c0_32 *v7;

    v1 = this->f0x118_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4) && v2->f0x0_64 != 0) {
            return;
        }
    }
    v5 = sub_141110fb0(this->f0x130_32);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0x118_32 = v6;
    return;
}

void sub_1438c2460(struct class_146517ad0 *a1)
{
    struct s_1438c2460_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct s_1438c2460_33 *v9;
    uint128_t local_28;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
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
            local_28 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v8))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9ec8f0));
            sub_1413dfb10(((struct class_1461f6560 *)(*(uint64_u *)(v9->f0x0_64 + (a1->f0x118_32 & 0x1ffff) * v9->f0x8_32 + 40))), 0xffffffff);
            sub_144ecf9b0(); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1438c2540(struct class_146517ad0 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        if ((uint8_t)sub_142062ed0(a1) != 0) {
            if ((uint8_t)sub_145d98580(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1438c25a0(struct class_146517ad0 *a1)
{
    struct s_141322380_1 *v1;
    uint64_t v2, v6, v7, v8, v10, v17;
    struct s_1438c25a0_32 *v3;
    uint32_t v4, v13, v15, v16;
    struct s_1438c25a0_33 *v5;
    bool v9;
    void *v11, *v12;
    struct s_1438c25a0_34 *v14;
    uint8_t local_28[16];

    v1 = (struct s_141322380_1 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1440b31f0(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x140_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            sub_141322380(((struct s_140341340_1 *)(local_28)), v1);
            v13 = a1->f0x140_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    ((struct class_146539c30 *)((struct class_146539c30 *)v12))->ctor(((void *)(v17)), ((struct s_140007b80_0 *)(local_28)), 2);
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v12)), 0); return;
                }
            }
            v17 = 0;
            ((struct class_146539c30 *)((struct class_146539c30 *)v12))->ctor(((void *)(v17)), ((struct s_140007b80_0 *)(local_28)), 2);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v12)), 0); return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

void sub_1438c26f0(void *a1)
{
    ((struct class_1462f7170 *)((struct class_1462f7170 *)*(uint64_u *)a1))->vf98(4); return;
}

struct class_146517ad0 *class_146517ad0::ctor_2(struct s_1400016d0_33 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146517ad0_vtbl *)((void *)&g_146517ad0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 312);
    }
    this->f0x140_32 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 5;
    if ((*(uint8_t *)&g_14a955010 & 0x20) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x20;
    }
    if ((*(uint8_t *)&g_14a955090 & 0x20) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x20;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
