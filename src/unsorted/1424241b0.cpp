#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424241b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14006b940.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140196350.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411cd990.h"
#include "unsorted/14169e930.h"
#include "unsorted/14241a0f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1453c08a0.h"

void *sub_1424241b0(void *a1)
{
    struct s_1424241b0_32 *v1;
    void *v2;

    v1 = (struct s_1424241b0_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x9bb6dd30);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

struct class_1461d2810 *class_1461d2810::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d2810_vtbl *)((void *)&g_1461d2810));
    return this;
}

struct class_1461d2810 *class_1461d2810::deleting_dtor(uint32_t a2)
{
    struct s_142424200_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147591640));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1424242d0(void)
{
    return;
}

void *class_1461d2810__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ec4766b;
    return a2;
}

uint64_t class_1461d2810__vf8(void)
{
    return 0xc7a40293;
}

uint64_t class_1461d2810::vf15(uint32_t a2)
{
    struct s_14241c900_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241a3c0(v1, a2, local_4);
    }
    return v2;
}

int8_t sub_142424330(struct s_142424330_0 *a1, void *a2)
{
    struct s_1424243d0_1 *v1;
    void *v2, *v5, *v6;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1424243d0_1 *)sub_1424241b0(a2);
    if (v1 == NULL) {
        return 0;
    }
    *(uint128_t *)local_28 = 0;
    sub_1424243d0(((struct s_140003fc0_0 *)(local_28)), v1);
    v2 = *(ptr_u *)&local_28[8];
    v3 = *(uint32_u *)&local_28[4];
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint32_u *)v5 != 0x9828b01f) goto continue_142424382;
            v6 = ((char *)(v5)) + 8;
            if (*(uint64_u *)v6 == 0) break;
            a1->f0x10_64 = *(uint64_u *)(((char *)(v5)) + 24);
            *(uint128_u *)a1 = *(uint128_u *)v6;
            if (v2 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2,   &v6);
            }
            return 1;
        continue_142424382:
            v4 = v4 + 32;
        } while ((uint64_t)v3 << 5 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return 0;
}

void sub_1424243d0(struct s_1424243d0_0 *a1, struct s_1424243d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v8, v10, v12, v14, v15;
    uint32_t v3, v4, v6;
    void *v7, *v9, *v13, *v16;
    struct s_1424243d0_32 *v11;

    v1 = a2->f0xc_8;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | v1;
    v3 = a1->f0x4_32;
    if (v3 < v1) {
        if (a1->f0x0_32 >= v1) {
            v4 = v3;
            v5 = a1->f0x8_64;
        } else {
            v5 = sub_144d9c140(8, (uint32_t)v1 << 5);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                v7 = (void *)a1->f0x8_64;
                v8 = 0;
                do {
                    v9 = (void *)(v5 + v8);
                    if (v9 != NULL) {
                        *(v256_u *)v9 = *(v256_u *)(((char *)(v7)) + v8);
                    }
                    v8 = v8 + 32;
                } while ((uint64_t)v6 << 5 != v8);
            }
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
                v2 = __clobbered_rcx;
            }
            a1->f0x8_64 = v5;
            a1->f0x0_32 = v1;
            v4 = a1->f0x4_32;
        }
        if (v4 != v1) {
            v10 = (uint64_t)v4 << 5;
            v11 = (struct s_1424243d0_32 *)(v5 + v10);
            v12 = ((uint32_t)v1 << 5) - v10;
            do {
                if (v11 != NULL) {
                    v11->f0x8_64 = 0;
                    v11->f0x10_64 = 0xffffffff00000000;
                    v11->f0x18_32 = 0;
                }
                v11 = ((struct s_14169f970_2 *)(((char *)((void *)v11)) + 32));
                v12 = v12 - 32;
            } while (v12 != 0);
            v2 = 0xffffffff00000000;
        }
        v2 = (v2 & 0xffffffffffffff00) | a2->f0xc_8;
    }
    a1->f0x4_32 = v1;
    if ((uint8_t)v2 != 0) {
        v13 = ((char *)((void *)a2)) + 20;
        v14 = 8;
        v15 = 0;
        do {
            v16 = (void *)(a1->f0x8_64 + v14);
            *(uint32_u *)(((char *)(v16)) - 8) = *(uint32_u *)(((char *)(v13)) - 4);
            sub_1453c08a0(((struct s_14132ad80_0 *)(v16)), *(uint64_u *)v13);
            v15 = v15 + 1;
            v13 = ((char *)(v13)) + 12;
            v14 = v14 + 32;
        } while (v15 < a2->f0xc_8);
    }
    return;
}

void sub_142424500(struct s_142424500_0 *a1, void *a2, uint32_t a3)
{
    struct s_1424243d0_1 *v1;
    void *v2, *v5;
    uint32_t v3, v7, v10, v11;
    uint64_t v4, v8, v9;
    struct s_1451fcd90_0 *v6;
    uint8_t local_58[16];

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    v1 = (struct s_1424243d0_1 *)sub_1424241b0(a2);
    if (v1 == NULL) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1424243d0(((struct s_140003fc0_0 *)(local_58)), v1);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(uint32_u *)&local_58[4];
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (*(uint32_u *)v5 == 0x9828b01f) break;
            v4 = v4 + 32;
            if ((uint64_t)v3 << 5 == v4) goto L_b16;
        }
        v6 = ((struct s_1407e85d0_32 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        if (v6 != NULL) {
            v7 = (uint32_t)sub_1451fcdb0(v6);
            if (v7 != 0) {
                v8 = 0;
                v9 = v7 - 1;
                do {
                    v10 = (uint32_t)(v8 + v9) >> 1;
                    v11 = (uint32_t)sub_1451fcd90(v6, v10);
                    if (v11 < a3) {
                        v8 = v10 + 1;
                    } else {
                        if (v11 <= a3) {
                            sub_145213f90(a1, v6, *(uint32_u *)(((char *)(v5)) + 20), v10);
                            goto L_b21;
                        }
                        v9 = v10 - 1;
                    }
                } while ((int32_t)v8 <= (int32_t)v9);
            }
            a1->f0x0_64 = 0xffffffffffffffff;
        L_b21:
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2)));
            return;
        }
    }
L_b16:
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0xffffffffffffffff;
    return;
}
