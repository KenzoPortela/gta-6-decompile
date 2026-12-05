#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c71390.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c10.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14041dea0.h"
#include "unsorted/140844220.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a42a50.h"
#include "unsorted/141589d40.h"
#include "unsorted/14342ce30.h"
#include "unsorted/14345d040.h"
#include "unsorted/14345d9f0.h"
#include "unsorted/143c71250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526ac00.h"
#include "unsorted/14526ac10.h"
#include "unsorted/145311e80.h"
#include "unsorted/14546c910.h"

struct class_14653a8f0 *class_14653a8f0::deleting_dtor(uint32_t a2)
{
    struct s_143c71390_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_143c718c0(this);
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

struct class_14653a8f0 *class_14653a8f0::vf4()
{
    struct s_143c71460_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14653a8f0 *v8;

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
            v8 = ((struct class_14653a8f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14653a8f0 *)(v8))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), ((struct s_14048a690_39 *)(((char *)((void *)this)) + 384)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_14653a8f0::vf27(int32_t a2, uint32_t a3, uint64_t a4)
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
                    sub_143c71740(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143c71680(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_143c715d0(this, __noarg, __noarg, a4);
                return 0;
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

int32_t class_14653a8f0::vf28()
{
    if ((uint8_t)sub_143438a50(this->f0xd0_32) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_14653a8f0::vf118(int32_t a2, uint32_t a3, uint64_t a4)
{
    return this->vf27((uint32_t)a2, a3, a4);
}

void sub_143c715d0(struct class_14653a8f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_14;

    if (*(int8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3650) <= -1) {
        *(uint32_u *)&g_149e406e0 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x1d0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1408490d0(&local_14);
        v3 = local_14;
        if (v3 == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        a1->f0x1d0_32 = v3;
        v2 = v3;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 472)), v2, 0xffffffff, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x1d8_64))) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_143c71890(((struct s_140003c10_0 *)(a1->f0x1d8_64))) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    return;
}

void sub_143c71680(struct class_14653a8f0 *a1)
{
    struct s_143c71680_32 *v1;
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
            ((struct class_146407040 *)((struct class_146407040 *)v8))->ctor(a1->f0x1d0_32, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), 20);
            *(uint32_u *)(((char *)(v8)) + 436) = 0x3f000000;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

uint64_t sub_143c71740(struct class_14653a8f0 *a1)
{
    struct s_143c71740_33 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    struct s_143c71740_34 *v5;
    uint32_t v6;
    uint8_t local_50[12];
    uint8_t local_40[32];

    v1 = (struct s_143c71740_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_40)), 0.0);
    v1->f0x1490_32 = *(uint32_u *)local_40;
    v1->f0x1494_32 = 0x3f000000;
    v2 = *(uint64_u *)&local_40[8];
    v1->f0x1498_64 = v2;
    v1->f0x14a0_32 = 0;
    v3 = a1->f0x1e8_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 1) == 0) {
        v5 = (struct s_143c71740_34 *)a1->f0x20_64;
        if (((v5 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            v6 = v5->f0x1b0_32;
            if (v6 != -1) {
                a1->f0x1e8_8 = v3 | 1;
                v4 = ((uint64_t)(sub_14041e240(a1->f0x158_32)));
                if (v4 != 0) {
                    *(uint64_u *)local_50 = v4;
                    *(ptr_u *)local_40 = local_50;
                    *(ptr_u *)&local_40[8] = (void *)sub_143c71850;
                    *(uint32_u *)&local_50[8] = v6;
                    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    v4 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
                }
            }
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v4 = sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    }
    return v4;
}

void sub_143c71850(struct s_143c71850_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x8_32;
    if (v1 <= 5) {
        v2 = *(uint64_u *)(g_1466633a0 + ((uint64_t)v1 << 3));
        v3 = sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3648;
        *(uint64_u *)v3 = *(uint64_u *)v3 | v2;
    }
    return;
}

int8_t sub_143c71890(struct s_143c71890_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14526ac10)(a1,   &v2);
        v1 = ~(uint8_t)v2 & ((a1->f0x10_8 & 3) == 1);
    }
    return v1;
}

void sub_143c718c0(struct class_14653a8f0 *a1)
{
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 472)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
