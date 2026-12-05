#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142742210.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057810.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140103a80.h"
#include "unsorted/140153750.h"
#include "unsorted/140c95930.h"
#include "unsorted/140f96910.h"
#include "unsorted/141431550.h"
#include "unsorted/142549730.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ed8740.h"

void class_1462e68f0::vf54()
{
    sub_142742520(this); return;
}

int32_t class_1462e68f0::vf81()
{
    struct s_142742220_32 *v1, *v3;
    struct s_144e25940_0 *v2;

    v1 = (struct s_142742220_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(this)));
    if (v1 == NULL) {
        v2 = (struct s_144e25940_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_144e25940_0 *)v1->f0x170_64;
        v3 = (struct s_142742220_32 *)sub_140c95a30(v2, v1->f0x1a0_64);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void class_1462e68f0::vf91()
{
    uint32_t v1;

    v1 = this->f0xb0_32;
    if ((v1 >> 11) & 1) {
        return;
    }
    this->f0xb0_32 = v1 | 0x800;
    sub_142549730(this);
    sub_140f96b70(this); return;
}

void *sub_1427422a0(void)
{
    struct s_1427422a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab488));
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
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_142742330(struct s_142742330_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142742330_32 *v3;
    void *v6;
    struct s_141431550_0 *v7;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_141431550_0 *)sub_144ed8740(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_141431550(v7, a1->f0x4_8); return;
            }
        }
    }
    return;
}

void sub_1427423d0(void)
{
    uint32_t v1, v2, v3, v5, v6, v11;
    bool v4, v9, v12, v13, v16;
    int64_t v7, v8, v14, v15;
    uint64_t v10;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1477be8e8 - 1;
    *(uint32_u *)&g_1477be8e8 = v1;
    if ((uint8_t)v1 != 0) {
        return;
    }
    if ((v1 & 0xff0000) == 0) {
        if ((v1 & 0xff00) == 0) {
            return;
        }
        v2 = *(uint32_u *)&g_1477be8e8;
        for (;;) {
            v3 = *(uint32_u *)&g_1477be8e8;
            v4 = v2 == v3;
            *(uint32_u *)&g_1477be8e8 = v4 ? v2 & 0xffff00ff : v3;
            v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            if (v2 != v3) {
                v2 = v5;
            } else {
                break;
            }
        }
        v6 = (v5 >> 8) & 0xff;
        if (v6 == 0) {
            return;
        }
        v7 = *(uint64_u *)&g_1477be8f0;
        local_30 = v7;
        for (;;) {
            if (v7 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1477be8f0, v6, &local_30) != 0) break;
                v7 = local_30;
            } else {
                v8 = *(uint64_u *)&g_1477be8f0;
                v9 = v7 == v8;
                *(uint64_u *)&g_1477be8f0 = v9 ? v7 + ((uint64_t)v6 << 32) : (uint64_t)v8;
                v7 = v9 ? v7 : v8;
                if (local_30 == (uint64_t)v7) break;
                local_30 = v7;
            }
        }
    } else {
        v10 = v1;
        do {
            if (((uint32_t)v10 & 0xff0000) == 0) {
                return;
            }
            v11 = *(uint32_u *)&g_1477be8e8;
            v12 = (uint32_t)v10 == v11;
            *(uint32_u *)&g_1477be8e8 = v12 ? (uint32_t)(v10 - 0x10000) : v11;
            v13 = (uint32_t)v10 != v11;
            if (v13) {
                v10 = v12 ? (uint64_t)(uint32_t)v10 : (uint64_t)v11;
            } else {
                v14 = *(uint64_u *)&g_1477be8f8;
                for (;;) {
                    local_30 = v14;
                    for (;;) {
                        if (v14 > -1) {
                            v15 = *(uint64_u *)&g_1477be8f8;
                            v16 = v14 == v15;
                            *(uint64_u *)&g_1477be8f8 = v16 ? v14 + 4294967296 : v15;
                            v14 = v16 ? v14 : v15;
                            if (local_30 == (uint64_t)v14) goto break_b14;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1477be8f8, 1, &local_30) != 0) goto break_b14;
                        v14 = local_30;
                    }
                }
            }
        break_b14:;
        } while (v13);
    }
    return;
}

uint64_t sub_142742520(struct class_1462e68f0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(g_14abbf3e8 + v2);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return v7 + v5 * *(uint64_u *)(v6 + 8);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}
