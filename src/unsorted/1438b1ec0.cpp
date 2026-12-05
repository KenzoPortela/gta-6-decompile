#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438b1ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14050c850.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f2a1f0.h"
#include "unsorted/141110fb0.h"
#include "unsorted/1412be990.h"
#include "unsorted/141392b20.h"
#include "unsorted/1413afe20.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141f7f100.h"
#include "unsorted/1424dab30.h"
#include "unsorted/1424dac20.h"
#include "unsorted/1438aabc0.h"
#include "unsorted/1438b2bf0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14546c910.h"

struct class_14651a920 *class_14651a920::ctor(void *a2)
{
    struct s_1438b1ec0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v12;
    uint64_t v3;
    void *v8, *v9;
    struct s_1438b1ec0_33 *v11;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651a920_vtbl *)((void *)&g_14651a920));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (uint64_t)v2 << 2;
    v4 = *(uint32_u *)(v1->f0x28_64 + v3);
    v5 = (v4 & 0xfffe0000) | v2;
    this->f0x118_32 = v5;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x148_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    if (v5 != 0x1ffff) {
        v6 = *(uint32_u *)(v1->f0x28_64 + v3);
        if ((v4 ^ v6) <= 0x1ffff && (v7 = v1->f0x30_32, (v6 & v7) == v7)) {
            v8 = (void *)v1->f0x0_64;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v2 * v1->f0x8_32;
                v10 = *(uint32_u *)*(uint64_u *)(((char *)(v9)) + 16);
                if (v10 != 0) {
                    this->f0x130_32 = v10;
                }
                v11 = (struct s_1438b1ec0_33 *)sub_14012d970(*(uint32_u *)(((char *)(v9)) + 56));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)v11->f0x50_64;
                    if (v12 != 0) {
                        this->f0x148_32 = v12;
                    }
                }
            }
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x78;
    if ((*(uint8_t *)&g_14a95501f & 1) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x100000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x100000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x100000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_1438b2030(struct s_1438b2030_0 *a1)
{
    if (a1->f0x7a0_32 == 0) {
        return;
    }
    sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 1952))); return;
}

struct class_14651a920 *class_14651a920::deleting_dtor(uint32_t a2)
{
    struct s_1438b2050_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1438b2b70(this);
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

uint64_t class_14651a920::vf4()
{
    uint32_t v1, v3, v4, v5;
    struct s_1438b2120_33 *v2;
    void *v6, *v15, *v17, *v22, *v29;
    struct s_1424dab30_0 *v7;
    uint64_t v8, v10, v11, v12, v14, v18, v19, v21, v24, v25, v26, v28;
    struct s_1438b2120_34 *v9;
    bool v13, v20, v27;
    struct class_14651a920 *v16;
    struct s_1438b2120_32 *v23;

    v1 = this->f0x118_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct s_1424dab30_0 *)(((char *)(v6)) + v3 * v2->f0x8_32));
                    v8 = sub_1438b2a50(v1);
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = v9->f0x20_64;
                    if ((uint8_t)v8 == 0) {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v11 = (uint64_t)(uint32_t)v10 << 2;
                            v12 = v9->f0x20_64;
                            v13 = v10 == v12;
                            v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                            if (v10 != v12) {
                                v10 = v13 ? v10 : v12;
                            } else {
                                break;
                            }
                        }
                        v9->f0x10_32 = v9->f0x10_32 + 1;
                        v14 = v9->f0x28_64 + v11;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                        v15 = (void *)v9->f0x0_64;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        v16 = ((struct class_14651a920 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v16);
                        }
                        v17 = (void *)v16;
                    } else {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v18 = (uint64_t)(uint32_t)v10 << 2;
                            v19 = v9->f0x20_64;
                            v20 = v10 == v19;
                            v9->f0x20_64 = v20 ? (*(uint32_u *)(v9->f0x28_64 + v18) & 0x1ffff) | (v10 & 0xffffffff00000000) : v19;
                            if (v10 != v19) {
                                v10 = v20 ? v10 : v19;
                            } else {
                                break;
                            }
                        }
                        v9->f0x10_32 = v9->f0x10_32 + 1;
                        v21 = v9->f0x28_64 + v18;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | v9->f0x30_32;
                        v22 = (void *)v9->f0x0_64;
                        if (v22 == NULL) {
                            __trap("bp");
                        }
                        v16 = ((struct class_14651a920 *)(((char *)(v22)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v16);
                        }
                        v7 = (struct s_1424dab30_0 *)sub_1424dab30(v7);
                        v17 = (void *)v16;
                    }
                    ((struct class_14651a920 *)(v16))->ctor(v7);
                    return (uint64_t)v17;
                }
            }
        }
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) {
            __trap("bp");
        }
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = v23->f0x20_64;
        v27 = v24 == v26;
        v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
        if (v24 != v26) {
            v24 = v27 ? v24 : v26;
        } else {
            break;
        }
    }
    v23->f0x10_32 = v23->f0x10_32 + 1;
    v28 = v23->f0x28_64 + v25;
    *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
    v29 = (void *)v23->f0x0_64;
    if (v29 == NULL) {
        __trap("bp");
    }
    v17 = ((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24;
    if (v23->f0x18_64 != 0) {
        sub_14004c030(v23, v17);
    }
    ((struct class_14651a920 *)((struct class_14651a920 *)v17))->ctor_2();
    return (uint64_t)v17;
}

int32_t class_14651a920::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_140753060(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b27d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct s_1401774e0_36 *)(this)));
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b2a10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b2860(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14651a920::vf28()
{
    uint32_t v1, v2, v4, v5;
    struct s_1438b23b0_32 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e24cc0));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
            v2 = 1;
        } else {
            v2 = v3->f0x0_64 == 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_14651a920::vf35()
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1438b2420_32 *v5;
    uint8_t local_108[264];

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b14;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b14:
        if (v3 == 0) {
            return 0;
        }
    }
    if ((v5->f0x59c_8 & 0x20) != 0) {
        return 2;
    }
    return 0;
}

uint64_t class_14651a920::vf67(uint64_t a2, uint64_t a3)
{
    struct s_1438b24d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1438b24d0_32 *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (v2 != 0 || (v1->f0xd0_32 & 0x7ff) != 119) {
        return 0;
    }
    return VCALL(v1, 67)(v1, a2, v2);
}

int32_t class_14651a920::vf68()
{
    uint64_t r8;
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf67(((uint64_t)(&local_a)), r8)   == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}

uint64_t class_14651a920::vf70(uint64_t a2, uint64_t a3)
{
    struct s_1438b2540_32 *v1;
    uint8_t v2;

    v1 = (struct s_1438b2540_32 *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (v2 != 0 || (v1->f0xd0_32 & 0x7ff) != 119) {
        return 0;
    }
    return VCALL(v1, 70)(v1, a2, v2);
}

int32_t class_14651a920::vf71()
{
    uint64_t r8;
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf70(((uint64_t)(&local_a)), r8)   == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}

void class_14651a920::vf94()
{
    uint32_t v1, v3, v4, v5, v8, v10;
    struct s_1438b25b0_32 *v2;
    void *v6, *v7;
    struct s_1438b25b0_33 *v9;

    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = *(uint32_u *)*(uint64_u *)(((char *)(v7)) + 16);
    if (this->f0x130_32 != v8) {
        this->f0x130_32 = v8;
    }
    v9 = (struct s_1438b25b0_33 *)sub_14012d970(*(uint32_u *)(((char *)(v7)) + 56));
    if (v9 != NULL) {
        v10 = *(uint32_u *)v9->f0x50_64;
        if (this->f0x148_32 != v10) {
            this->f0x148_32 = v10;
        }
    }
    return;
}

void class_14651a920::vf126()
{
    uint32_t v1, v3, v4, v5, v19, v20, v26;
    struct s_1438b2650_34 *v2;
    struct s_1450caf90_0 *v6;
    uint64_t v7, v9, v10, v11, v13, v17, v22, v24, v25;
    struct s_1438b2650_35 *v8;
    bool v12;
    void *v14, *v15, *v18;
    struct s_1438b2650_33 *v16, *v23;
    struct s_1438b2650_32 *v21;
    uint8_t local_38[16];

    v1 = this->f0x118_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e24cc0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4) && v2->f0x0_64 != 0) {
            return;
        }
    }
    v5 = this->f0x148_32;
    if (v5 == 0) {
        v6 = (struct s_1450caf90_0 *)this->f0x10_64;
        v7 = ((uint64_t)(sub_1412c2690(this->f0x130_32)));
        if (v7 == 0) {
            return;
        }
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 == v11) {
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v15);
                }
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_38)), v6);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v15))->ctor_2(v7, ((struct s_14012fcd0_2 *)(local_38)));
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e24cc0));
                v17 = v16->f0x8_32;
                v18 = ((char *)(v15)) - v16->f0x0_64;
                v19 = (uint32_t)((uint64_t)v18 / v17) & 0x1ffff;
                v20 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                this->f0x118_32 = v20;
                return;
            }
            v9 = v12 ? v9 : v11;
        }
        __trap("bp");
    }
    v21 = (struct s_1438b2650_32 *)sub_141110fb0(v5);
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x30_64;
    if (v22 == 0) {
        v20 = 0x1ffff;
    } else {
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e24cc0));
        v24 = v23->f0x8_32;
        v25 = v22 - v23->f0x0_64;
        v26 = (uint32_t)(v25 / v24) & 0x1ffff;
        v20 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    }
    this->f0x118_32 = v20;
    return;
}

void sub_1438b27d0(struct class_14651a920 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1438b27d0_32 *v2;
    void *v6;
    uint32_t local_18;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_1424dac20(((struct s_140096f50_53 *)(*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 72))), ((struct s_140094bc0_1 *)(&local_18)));
            if (local_18 != 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1438b2860(struct class_14651a920 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v16, v17, v18, v19, v21;
    struct s_1438b2860_32 *v5;
    uint32_t v9, v11, v12, v13;
    struct s_1438b2860_33 *v10;
    void *v14, *v22, *v23;
    struct s_1438b2860_34 *v15;
    bool v20;
    uint8_t local_148[296];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x10_64 != 0) {
        v1 = a1->f0x68_32;
        if (v1 >= 1) {
            v2 = (int64_t)v1 + 1;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
                if (v4 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v4;
                    v3 = v3 + 1;
                }
                v2 = v2 - 1;
            } while (v2 > 1);
            while (v3 != 0) {
                v5 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24)));
                if ((v5->f0xd0_32 & 0x7ff) == 114) {
                    if ((v5->f0x59c_8 & 0x20) == 0) break;
                    sub_144ecf9b0(); return;
                }
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 < 1) continue;
                v7 = (int64_t)v6 + 1;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v8;
                        v3 = v3 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
            }
        }
    }
    v9 = a1->f0x118_32;
    if (v9 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) > 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) != v13) {
        sub_144ecf9b0(); return;
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        sub_144ecf9b0(); return;
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v11 * v10->f0x8_32;
    v17 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = v15->f0x20_64;
        v20 = v17 == v19;
        v15->f0x20_64 = v20 ? (*(uint32_u *)(v15->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
        if (v17 == v19) {
            v15->f0x10_32 = v15->f0x10_32 + 1;
            v21 = v15->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v15->f0x30_32;
            v22 = (void *)v15->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v15->f0x8_32 * (uint32_t)v17;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v23);
            }
            ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v23))->ctor(((struct s_141392d00_1 *)(*(uint64_u *)(((char *)(v14)) + v16 + 64))), 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v23)), 0);
            sub_144ecf9b0(); return;
        }
        v17 = v20 ? v17 : v19;
    }
    __trap("bp");
}

void sub_1438b2a10(struct class_14651a920 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1438b2a50(uint32_t a1)
{
    struct s_1438b2a50_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24cc0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_14012d970(*(uint32_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 56))));
        return v6 == 0;
    }
    return 0;
}

struct class_14651a920 *class_14651a920::ctor_2()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651a920_vtbl *)((void *)&g_14651a920));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x148_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x78;
    if ((*(uint8_t *)&g_14a95501f & 1) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x100000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x100000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x100000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_1438b2b70(struct class_14651a920 *a1)
{
    sub_1438b2b90(a1->f0x118_32);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_1438b2b90(uint32_t a1)
{
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((uint8_t)sub_1438b2a50(a1) != 0) {
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_1438b2bf0;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        local_2c = a1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}
