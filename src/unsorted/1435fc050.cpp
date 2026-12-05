#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fc050.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140057650.h"
#include "unsorted/140067d10.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14012d480.h"
#include "unsorted/140164010.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140609a20.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ca7990.h"
#include "unsorted/140ca7ad0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/141472dc0.h"
#include "unsorted/1414a7de0.h"
#include "unsorted/1414a7e40.h"
#include "unsorted/1414a7e70.h"
#include "unsorted/1414a7eb0.h"
#include "unsorted/1414af170.h"
#include "unsorted/1416bd620.h"
#include "unsorted/1416bd680.h"
#include "unsorted/1416bd6e0.h"
#include "unsorted/1416fe2b0.h"
#include "unsorted/1416fe3c0.h"
#include "unsorted/1416fe550.h"
#include "unsorted/141961000.h"
#include "unsorted/141961140.h"
#include "unsorted/1419612b0.h"
#include "unsorted/141961940.h"
#include "unsorted/141ad1580.h"
#include "unsorted/141ad1590.h"
#include "unsorted/141b0f0f0.h"
#include "unsorted/141ca8040.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/1433a0ec0.h"
#include "unsorted/1435fa210.h"
#include "unsorted/1435fa990.h"
#include "unsorted/143c8c300.h"
#include "unsorted/1443bba10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451acce0.h"
#include "unsorted/14525ad80.h"
#include "unsorted/14525b5b0.h"
#include "unsorted/14525b6e0.h"
#include "unsorted/145351a80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145810bd0.h"
#include "unsorted/1458f4f90.h"

void sub_1435fc050(uint64_t a1, struct s_1435fc060_0 *a2)
{
    sub_1435fc060(a2); return;
}

void sub_1435fc060(struct s_1435fc060_0 *a1)
{
    uint64_t v1, v5, v9, v12, v15, v18, v20, v21, v22;
    uint16_t v2, v19;
    void *v3, *v11;
    struct s_1435fc220_0 *v4;
    uint32_t v6, v7, v8, v10;
    struct s_1435fc060_32 *v13, *v14;
    struct s_1435fc060_33 *v16, *v17;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v2 = a1->f0x2a_16;
    v3 = (void *)a1->f0x20_64;
    if (v2 != 0) {
        v4 = ((struct s_1435fc220_0 *)(((char *)(v3)) + 8));
        v5 = (uint32_t)v2 << 6;
        do {
            sub_1435fc220(v4);
            v4 = ((struct s_1435fc220_0 *)(((char *)((void *)v4)) + 64));
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v6 = a1->f0x38_32;
    v7 = a1->f0x40_32;
    if (((v7 != 0) & (v6 != 0)) != 1) {
        v8 = v6;
    } else {
        v9 = 0;
        v10 = v7;
        do {
            v11 = (void *)a1->f0x30_64;
            v12 = v9 << 3;
            v13 = ((struct s_1435fc060_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            if (v13 == NULL) goto continue_b12;
            do {
                v14 = (struct s_1435fc060_32 *)v13->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v13)) + 8)));
                sub_144d9c130(((uint64_t)(v13)));
                v10 = v10 - 1;
                v13 = v14;
            } while (v13 != NULL);
            v11 = (void *)a1->f0x30_64;
        continue_b12:
            *(uint64_u *)(((char *)(v11)) + v12) = 0;
            v9 = v9 + 1;
        } while (v9 < v6 && v10 != 0);
        v8 = a1->f0x38_32;
    }
    a1->f0x40_32 = 0;
    if (v8 != 0) {
        v15 = 0;
        do {
            v16 = ((struct s_1435fc060_33 *)(*(ptr_u *)(a1->f0x30_64 + (v15 << 3))));
            if (v16 == NULL) goto continue_b20;
            do {
                v17 = (struct s_1435fc060_33 *)v16->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v16)) + 8)));
                sub_144d9c130(((uint64_t)(v16)));
                v16 = v17;
            } while (v16 != NULL);
            v8 = a1->f0x38_32;
        continue_b20:
            v15 = v15 + 1;
        } while (v15 < v8);
    }
    v18 = a1->f0x30_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v19 = a1->f0x2a_16;
    if (v19 == 0) {
        if (a1->f0x12_16 != 0) {
            v20 = a1->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20); return;
            }
        }
        return;
    }
    v21 = a1->f0x20_64;
    v22 = 8;
    for (;;) {
        sub_1435fc220(((struct s_1435fc220_0 *)(v21 + v22)));
        if (v22 - ((uint32_t)v19 << 6) != -56) {
            v22 = v22 + 64;
        } else {
            break;
        }
    }
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    if (a1->f0x12_16 != 0) {
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}

void sub_1435fc220(struct s_1435fc220_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a1->f0x32_16 == 0) {
        return;
    }
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        if (a1->f0x22_16 != 0) {
            v3 = a1->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
    }
    return;
}

struct class_14659e650 *sub_1435fc290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56aa0));
}

void sub_1435fc2a0(void)
{
    struct s_1435fc2f0_0 *v1;

    v1 = (struct s_1435fc2f0_0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        sub_1435fc2f0(v1);
    }
    return;
}

void sub_1435fc2d0(uint64_t a1, struct s_1435fc2f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1435fc2f0(a2); return;
}

void sub_1435fc2e0(uint64_t a1, struct s_1435fc220_0 *a2)
{
    sub_1435fc220(a2); return;
}

struct s_1435fc2f0_0 *sub_1435fc2f0(struct s_1435fc2f0_0 *a1)
{
    a1->f0x0_64 = 0xe4df46d5;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0x3f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1435fc320(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b568b8));
}

void sub_1435fc330(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_1435fc370(v1);
    }
    return;
}

void sub_1435fc360(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1435fc370(a2); return;
}

void *sub_1435fc370(void *a1)
{
    *(uint64_u *)a1 = 0x22ad50c6;
    return a1;
}

struct class_14659e650 *sub_1435fc380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56830));
}

void sub_1435fc390(uint64_t a1, struct s_1435fc3a0_0 *a2)
{
    sub_1435fc3a0(a2); return;
}

void sub_1435fc3a0(struct s_1435fc3a0_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1435fc400_0 *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = ((struct s_141cc0aa0_0 *)(((char *)(v2)) + 8));
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_1435fc400(v3);
            v3 = ((struct s_141cc0aa0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1435fc400(struct s_1435fc400_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3))));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_1435fc460(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56740));
}

void sub_1435fc470(uint64_t a1, struct s_1435fc400_0 *a2)
{
    sub_1435fc400(a2); return;
}

struct class_14659e650 *sub_1435fc480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56678));
}

void sub_1435fc490(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_1407cc710(v1);
    }
    return;
}

void sub_1435fc4c0(struct s_1435fc4c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2) != 0) {
        v1 = ((uint64_t)(sub_1435fc510(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1176)), &local_c)));
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void *sub_1435fc510(struct s_1435fc510_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_1435fc510_32 *v6, *v7;
    struct s_1435fc510_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_1435fc510_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_1435fc510_32 *)v7->f0x10_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 != 0) {
            v9 = sub_1400f6200(v2);
            sub_141b0f0f0(a1, (uint32_t)v9);
            v2 = a1->f0x8_32;
            v5 = (void *)a1->f0x0_64;
        }
        v4 = *(uint32_u *)a2 % (uint32_t)v2;
        v6 = ((struct s_1435fc510_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v10 = (struct s_1435fc510_33 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a2;
        v10->f0x4_64 = 0;
        v10->f0x10_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 4);
}

void sub_1435fc5e0(struct s_1435fc5e0_0 *a1, uint32_t a2)
{
    struct s_1435fc5e0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2) != 0) {
        v1 = (struct s_1435fc5e0_32 *)sub_1435fc510(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1176)), &local_14);
        v2 = v1->f0x0_32 - 1;
        v1->f0x0_32 = v2;
        if (v2 + v1->f0x4_32 == 0) {
            sub_1435fc640(((struct s_1435fc640_0 *)(a1)), a2); return;
        }
    }
    return;
}

void sub_1435fc640(struct s_1435fc640_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2;
    struct s_1435fc640_32 *v3, *v4;
    int32_t v5, v7;

    v1 = a1->f0x4e8_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x4e0_64 + ((uint64_t)(a2 % v1) << 3));
        v3 = ((struct s_1435fc640_32 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            if (v3->f0x0_32 != a2) {
                for (;;) {
                    v4 = (struct s_1435fc640_32 *)v3->f0x40_64;
                    if (v4 == NULL) goto L_b8;
                    if (v4->f0x0_32 == a2) {
                        v2 = ((char *)((void *)v3)) + 64;
                        v3 = v4;
                        break;
                    }
                    v3 = v4;
                }
            }
            *(uint64_u *)v2 = v3->f0x40_64;
            sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v3)) + 8)));
            sub_144d9c130(((uint64_t)(v3)));
            a1->f0x4f0_32 = a1->f0x4f0_32 - 1;
        }
    }
L_b8:
    v5 = a1->f0x490_32;
    if (v5 <= 255) {
        v6 = a1->f0x488_32;
        v7 = v6 != 255 ? v6 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 136) = a2;
        a1->f0x488_32 = v7;
        a1->f0x490_32 = v5 + 1;
    }
    return;
}

struct class_1464728d8 *class_1464728d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_1435fc730(uint32_t a1, uint32_t a2)
{
    struct s_1435fc730_32 *v1;
    struct s_1435fc7b0_0 *v2;
    uint64_t v3, v4;
    uint8_t local_40[12];

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
    v2 = (struct s_1435fc7b0_0 *)sub_14041b2a0(((void *)(v1->f0x18_64)), v1->f0x20_32, a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1416fe370(a2);
        sub_14525b6e0(((struct s_140117760_1 *)(local_40)));
        *(uint32_u *)&local_40[8] = a1;
        v3 = sub_1435fc7b0(v2, a2, (uint32_t)v4, 2, 63, ((uint64_t)(local_40)));
    }
    return v3;
}

int8_t sub_1435fc7b0(struct s_1435fc7b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1435fc7b0_32 *v1;
    uint32_t v2, v13, v14, v15, v16;
    struct s_1435fc7b0_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    void *v9, *v11, *v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = ((struct s_140067d10_33 *)(*(ptr_u *)&g_149dc5c20));
    v2 = a5;
    v3 = (struct s_1435fc7b0_33 *)sub_1414af170(((void *)(v1->f0x28_64)), v1->f0x30_16, a1->f0x10_32);
    local_60 = a3;
    local_5c = a4;
    sub_1416fe4d0(((struct s_14007c4d0_32 *)(local_50)), a2, a3, a4, v2);
    if (v3 == NULL) {
        local_68 = 0;
    } else {
        v4 = a6;
        local_68 = 0;
        v5 = 0;
        do {
            if (v3->f0x10_16 == 0) {
                v6 = 0;
            } else {
                local_58 = v5;
                v7 = 0;
                v8 = (uint64_t)(uint32_t)v5 << 4;
                do {
                    v9 = *(ptr_u *)(v3->f0x8_64 + (v7 << 3));
                    v10 = VCALL(v9, 1)(v9, local_50, v4);
                    if ((uint8_t)v10 == 0) goto continue_b10;
                    v11 = (void *)a1->f0x18_64;
                    local_68 = (v10 & 0xffffffffffffff00) | 1;
                    v12 = ((char *)(v11)) + v8;
                    v13 = *(uint32_u *)v12;
                    if (v13 != a2) {
                        if (v13 != 0) {
                            sub_1414a7de0(a1->f0x8_32, v13);
                        }
                        v14 = local_5c;
                        v15 = a5;
                        v16 = local_60;
                        *(uint32_u *)v12 = a2;
                        *(uint32_u *)(((char *)(v12)) + 8) = v14;
                        *(uint32_u *)(((char *)(v12)) + 12) = v15;
                        *(uint32_u *)(((char *)(v12)) + 4) = v16;
                        sub_1416fe4f0(a1->f0x8_32, a2);
                    }
                continue_b10:
                    v6 = v3->f0x10_16;
                    v7 = v7 + 1;
                    v8 = v8 + 16;
                } while (v7 < v6);
                v5 = local_58;
            }
            v3 = (struct s_1435fc7b0_33 *)sub_1435fc910(v3->f0x0_32);
            v5 = (uint32_t)v5 + (uint16_t)v6;
        } while (v3 != NULL);
    }
    return (uint8_t)local_68 & 1;
}

uint64_t sub_1435fc910(uint32_t a1)
{
    struct s_1435fc910_32 *v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140067d10_33 *)(*(ptr_u *)&g_149dc5c20));
    return ((uint64_t)(sub_1414af170(((void *)(v1->f0x28_64)), v1->f0x30_16, a1)));
}

void sub_1435fc930(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1435fc930_32 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1435fc930_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_1435fc930_32 *)(v1->f0x58_64))) {
        if (v1->f0x0_32 == a3) {
            sub_1435fc960(((struct s_141961780_0 *)(((char *)((void *)v1)) + 8))); return;
        }
    }
    return;
}

void sub_1435fc960(struct s_1435fc970_0 *a1)
{
    sub_1435fc970(a1); return;
}

void sub_1435fc970(struct s_1435fc970_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1435fc970_32 *v2;

    v1 = a1->f0x44_32;
    a1->f0x44_32 = v1 + 1;
    if (v1 != 0) {
        return;
    }
    v2 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v3) != 0) {
            sub_1435fc4c0(v2, v3);
            sub_1416bd6e0(v2, a1->f0x10_32);
        }
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v4) != 0) {
            sub_1435fc4c0(v2, v4);
            sub_1416bd6e0(v2, a1->f0x18_32);
        }
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v5) != 0) {
            sub_1435fc4c0(v2, v5);
            sub_1416bd6e0(v2, a1->f0x1c_32); return;
        }
    }
    return;
}

void sub_1435fca80(struct s_1435fcb90_0 *a1, struct s_1435fca80_1 *a2)
{
    sub_1435fcac0(a2);
    if (a2->f0x44_32 + a2->f0x48_32 != 0) {
        return;
    }
    sub_1435fcb90(a1, a2->f0x4c_32); return;
}

void sub_1435fcac0(struct s_1435fcac0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1435fcac0_32 *v2;

    v1 = a1->f0x44_32;
    a1->f0x44_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v3) != 0) {
            sub_141961820(v2, v3);
            sub_1435fc5e0(v2, a1->f0x10_32);
        }
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v4) != 0) {
            sub_141961820(v2, v4);
            sub_1435fc5e0(v2, a1->f0x18_32);
        }
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v5) != 0) {
            sub_141961820(v2, v5);
            sub_1435fc5e0(v2, a1->f0x1c_32); return;
        }
    }
    return;
}

void sub_1435fcb90(struct s_1435fcb90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1435fcb90_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1435fcb90_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1435fcb90_32 *)v3->f0x58_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 88;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x58_64;
    ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v3 + 8)))->dtor();
    sub_144d9c130(((uint64_t)(v3)));
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1435fcc00(struct s_1435fcc00_0 *a1)
{
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return;
}

int8_t sub_1435fcc10(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1435fcc10_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
    v2 = (void *)sub_14041b2a0(((void *)(v1->f0x18_64)), v1->f0x20_32, a1);
    if (v2 != NULL) {
        v3 = VCALL(v2, 4)(v2, a2, a3, a4);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_146472740::sub_1435fcc60(uint64_t a2)
{
    int32_t v1, v6, v7, v9, v10, v11, v13, v16;
    uint64_t v2, v4, v8, v12, v14, v17, v18;
    void *v3;
    uint32_t v5, v15, v19, v20;

    v1 = this->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = this->f0xb4_32;
    v3 = ((char *)((void *)this)) + 16;
    v4 = (uint32_t)v1;
    v5 = 0xffffffff;
    for (;;) {
        v6 = v2 + v4;
        v7 = v4 - 1;
        v8 = (int64_t)v6 * 1717986919;
        v9 = *(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63)) * 10) << 4) + 4);
        v10 = v9 <= (int32_t)a2 ? (uint32_t)v7 : v5;
        if ((uint32_t)v4 > 1) {
            v4 = (uint32_t)v7;
            a2 = v9 < (int32_t)a2 ? (uint32_t)v9 : (uint32_t)a2;
            v5 = v10;
        } else {
            break;
        }
    }
    if (v10 < 0) {
        return 0;
    }
    v11 = (uint32_t)v10 + v2 + 1;
    v12 = (int64_t)v11 * 1717986919;
    sub_1414a7de0(this->f0x8_32, *(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v11 - ((uint32_t)((int64_t)v12 >> 34) + (uint32_t)(v12 >> 63)) * 10) << 4)));
    v13 = this->f0xb8_32;
    if (v10 + 1 < v13) {
        v14 = (uint32_t)(this->f0xb4_32 + (uint64_t)(uint32_t)v10 + 1);
        v15 = ~v10 + v13;
        do {
            v16 = v14 + 1;
            v17 = (int64_t)v16 * 1717986919;
            v18 = (int64_t)(int32_t)v14 * 1717986919;
            *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)((uint32_t)v14 - ((uint32_t)((int64_t)v18 >> 34) + (uint32_t)(v18 >> 63)) * 10) << 4)) = *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v14 + ((uint32_t)((int64_t)v17 >> 34) + (uint32_t)(v17 >> 63)) * 0xfffffff6 + 1) << 4));
            v14 = (uint32_t)v16;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    this->f0xb8_32 = v13 - 1;
    v19 = this->f0xb0_32;
    v20 = v19 - 1;
    this->f0xb0_32 = v19 != 0 ? v20 : 9;
    return 1;
}

int32_t sub_1435fcdd0(struct s_1435fcdd0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;

    if ((int32_t)a1->f0xb8_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = v2 + 1;
            v4 = a1->f0xb4_32 + v3;
            v5 = (int64_t)v4 * 1717986919;
            v1 = v1 + (uint8_t)VCALL(a2, 1)(a2, ((char *)((void *)a1)) + 16 + ((int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 10) << 4), a3);
            v2 = v3;
        } while (v2 < (int32_t)a1->f0xb8_32);
    }
    return v1;
}

void class_146472770::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146472770_vtbl *)((void *)&g_146472770));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return;
}

struct class_146472770 *class_146472770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146472770::vf1(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_48[12];

    v1 = a5;
    sub_14525b6e0(((struct s_140117760_1 *)(local_48)));
    *(uint32_u *)&local_48[4] = this->f0x8_32;
    *(uint32_u *)&local_48[8] = this->f0x28_32;
    sub_1435fc7b0(this, a2, a3, a4, v1, ((uint64_t)(local_48)));
    return;
}

void class_146472770::vf2()
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint32_t v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v3);
        if (v6 != 0) {
            sub_1414a7de0(this->f0x8_32, v6);
            v2 = (void *)this->f0x18_64;
            *(uint32_u *)(((char *)(v2)) + v3) = 0;
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    return;
}

void class_146472770::vf3(int32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_1435fcf90_32 *v4;
    uint8_t local_68[32];

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    v5 = 0;
    v6 = v1;
    do {
        v7 = ((char *)(v2)) + v3;
        v8 = ((uint64_t)(sub_14041b490(((void *)(v4->f0x0_64)), v4->f0x8_32, *(uint32_u *)v7)));
        if (v8 == 0) goto continue_b5;
        *(v256_u *)local_68 = *(v256_u *)(v8 + 36);
        if ((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_68)), 1970) > a2) {
            sub_1414a7de0(this->f0x8_32, *(uint32_u *)v7);
            v2 = (void *)this->f0x18_64;
            *(uint32_u *)(((char *)(v2)) + v3) = 0;
            v6 = this->f0x20_16;
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        }
    continue_b5:
        v5 = v5 + 1;
        v3 = v3 + 16;
    } while (v5 < v6);
    return;
}

int8_t class_146472770::vf4(void *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5, *v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(this->f0x18_64 + v2);
        if (*(uint32_u *)v5 == 0) goto continue_b5;
        if ((uint8_t)VCALL(a3, 1)(a3, v5, a4)   != 0) {
            v6 = (void *)this->f0x18_64;
            *(uint128_u *)a2 = *(uint128_u *)(((char *)(v6)) + (v3 << 4));
            return 1;
        }
        v4 = this->f0x20_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return 0;
}

int32_t sub_1435fd0d0(struct s_1435fd0d0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12, v17, v18, v20, v25, v26, v28, v39, v41, v45, v47, v51, v53, v57,
        v59;
    uint64_t v3, v6, v11, v14, v19, v22, v27, v30, v35, v38, v40, v44, v46, v50, v52, v56, v58, v62;
    void *v5, *v13, *v21, *v29, *v34, *v36;
    struct s_1435fd0d0_32 *v7, *v8;
    struct s_1435fd0d0_33 *v15, *v16;
    struct s_1435fd0d0_34 *v23, *v24;
    struct s_1435fd0d0_35 *v31, *v32;
    uint16_t v33, v37;
    struct s_1435fd0d0_36 *v42, *v43;
    struct s_1435fd0d0_37 *v48, *v49;
    struct s_1435fd0d0_38 *v54, *v55;
    struct s_1435fd0d0_39 *v60, *v61;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd0d0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd0d0_32 *)v7->f0x160_64;
                ((struct class_146472fb8 *)((struct class_146472fb8 *)((uint64_t)v7 + 8)))->dtor();
                sub_144d9c130(((uint64_t)(v7)));
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v9 = a1->f0x20_32;
    v10 = a1->f0x28_32;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x18_64;
            v14 = v11 << 3;
            v15 = ((struct s_1435fd0d0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_1435fd0d0_33 *)v15->f0x18_64;
                sub_144d9c130(((uint64_t)(v15)));
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x18_64;
        continue_b12:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    a1->f0x28_32 = 0;
    v17 = a1->f0x78_32;
    v18 = a1->f0x80_32;
    if (((v18 != 0) & (v17 != 0)) == 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)a1->f0x70_64;
            v22 = v19 << 3;
            v23 = ((struct s_1435fd0d0_34 *)(*(ptr_u *)(((char *)(v21)) + v22)));
            if (v23 == NULL) goto continue_b19;
            do {
                v24 = (struct s_1435fd0d0_34 *)v23->f0x10_64;
                sub_144d9c130(((uint64_t)(v23)));
                v20 = v20 - 1;
                v23 = v24;
            } while (v23 != NULL);
            v21 = (void *)a1->f0x70_64;
        continue_b19:
            *(uint64_u *)(((char *)(v21)) + v22) = 0;
            v19 = v19 + 1;
        } while (v19 < v17 && v20 != 0);
    }
    a1->f0x80_32 = 0;
    a1->f0x490_32 = 0;
    a1->f0x488_64 = 0;
    v25 = a1->f0x4a0_32;
    v26 = a1->f0x4a8_32;
    if (((v26 != 0) & (v25 != 0)) == 1) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = (void *)a1->f0x498_64;
            v30 = v27 << 3;
            v31 = ((struct s_1435fd0d0_35 *)(*(ptr_u *)(((char *)(v29)) + v30)));
            if (v31 == NULL) goto continue_b26;
            do {
                v32 = (struct s_1435fd0d0_35 *)v31->f0x10_64;
                sub_144d9c130(((uint64_t)(v31)));
                v28 = v28 - 1;
                v31 = v32;
            } while (v31 != NULL);
            v29 = (void *)a1->f0x498_64;
        continue_b26:
            *(uint64_u *)(((char *)(v29)) + v30) = 0;
            v27 = v27 + 1;
        } while (v27 < v25 && v28 != 0);
    }
    a1->f0x4a8_32 = 0;
    v33 = a1->f0x50a_16;
    if (v33 != 0) {
        v34 = (void *)a1->f0x500_64;
        v35 = 0;
        do {
            v36 = ((char *)(v34)) + v35;
            *(ptr_u *)(((char *)(v36)) + 8) = (void *)&g_146474e80;
            v37 = *(uint16_u *)(((char *)(v36)) + 114);
            if (v37 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v36)) + 104))), v37);
            }
            if (*(uint16_u *)(((char *)(v36)) + 42) == 0) goto continue_b32;
            v38 = *(uint64_u *)(((char *)(v36)) + 32);
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
        continue_b32:
            v35 = v35 + 120;
        } while ((uint64_t)v33 * 120 != v35);
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
    }
    sub_1435fc060(((struct s_1435fc060_0 *)(((char *)((void *)a1)) + 1200)));
    v39 = a1->f0x4a0_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        do {
            v42 = ((struct s_1435fd0d0_36 *)(*(ptr_u *)(a1->f0x498_64 + (v40 << 3))));
            if (v42 == NULL) goto continue_b43;
            do {
                v43 = (struct s_1435fd0d0_36 *)v42->f0x10_64;
                sub_144d9c130(((uint64_t)(v42)));
                v42 = v43;
            } while (v42 != NULL);
            v41 = a1->f0x4a0_32;
        continue_b43:
            v40 = v40 + 1;
        } while (v40 < v41);
    }
    v44 = a1->f0x498_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x498_64 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x4a0_32 = 0;
    v45 = a1->f0x78_32;
    if (v45 != 0) {
        v46 = 0;
        v47 = v45;
        do {
            v48 = ((struct s_1435fd0d0_37 *)(*(ptr_u *)(a1->f0x70_64 + (v46 << 3))));
            if (v48 == NULL) goto continue_b51;
            do {
                v49 = (struct s_1435fd0d0_37 *)v48->f0x10_64;
                sub_144d9c130(((uint64_t)(v48)));
                v48 = v49;
            } while (v48 != NULL);
            v47 = a1->f0x78_32;
        continue_b51:
            v46 = v46 + 1;
        } while (v46 < v47);
    }
    v50 = a1->f0x70_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)));
    v51 = a1->f0x20_32;
    if (v51 != 0) {
        v52 = 0;
        v53 = v51;
        do {
            v54 = ((struct s_1435fd0d0_38 *)(*(ptr_u *)(a1->f0x18_64 + (v52 << 3))));
            if (v54 == NULL) goto continue_b59;
            do {
                v55 = (struct s_1435fd0d0_38 *)v54->f0x18_64;
                sub_144d9c130(((uint64_t)(v54)));
                v54 = v55;
            } while (v54 != NULL);
            v53 = a1->f0x20_32;
        continue_b59:
            v52 = v52 + 1;
        } while (v52 < v53);
    }
    v56 = a1->f0x18_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v57 = a1->f0x8_32;
    if (v57 != 0) {
        v58 = 0;
        v59 = v57;
        do {
            v60 = ((struct s_1435fd0d0_39 *)(*(ptr_u *)(a1->f0x0_64 + (v58 << 3))));
            if (v60 == NULL) goto continue_b67;
            do {
                v61 = (struct s_1435fd0d0_39 *)v60->f0x160_64;
                ((struct class_146472fb8 *)((struct class_146472fb8 *)((uint64_t)v60 + 8)))->dtor();
                sub_144d9c130(((uint64_t)(v60)));
                v60 = v61;
            } while (v60 != NULL);
            v59 = a1->f0x8_32;
        continue_b67:
            v58 = v58 + 1;
        } while (v58 < v59);
    }
    v62 = a1->f0x0_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

void sub_1435fd4b0(uint32_t a1)
{
    struct s_1435fd0d0_0 *v1;

    if (a1 == 8) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fd530(((struct s_1435fd530_0 *)(*(uint64_u *)&g_14a9e8908)));
    } else {
        if (a1 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v1 = ((struct s_1435fd0d0_0 *)(*(ptr_u *)&g_14a9e8908));
        if (v1 != NULL) {
            sub_1435fd0d0(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14a9e8908 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

void sub_1435fd530(struct s_1435fd530_0 *a1)
{
    uint32_t v1, v2, v4, v14, v15, v18, v20, v21;
    uint64_t v3, v6, v11;
    void *v5, *v10, *v22, *v25;
    struct s_1435fd530_32 *v7, *v8;
    int32_t v9, v13, v16, v24;
    struct s_1435fd530_33 *v12;
    struct s_1435fd530_34 *v17;
    struct s_1435fd530_35 *v19;
    struct s_14098c330_0 *v23;
    int64_t v26;

    v1 = a1->f0x4e8_32;
    v2 = a1->f0x4f0_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x4e0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd530_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd530_32 *)v7->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v7)) + 8)));
                sub_144d9c130(((uint64_t)(v7)));
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x4e0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x4f0_32 = 0;
    v9 = a1->f0x4a0_32;
    if (v9 < 1) {
        return;
    }
    v10 = (void *)a1->f0x498_64;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_1435fd530_33 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
        if (v12 != NULL) {
            v13 = v9;
            break;
        }
        v11 = v11 + 1;
        if ((uint64_t)v9 == v11) {
            return;
        }
    }
    do {
        v14 = v12->f0x8_32;
        v15 = v12->f0x4_32;
        v16 = v14 + v15;
        if (!((v16 == 0) | ((v16 < 0) ^ add_overflow_s32(v14, v15)))) {
            v17 = (struct s_1435fd530_34 *)sub_141ad1590(((struct s_14041b2e0_0 *)(a1)), v12->f0x0_32);
            if (v17 != NULL) {
                v18 = v17->f0xf8_32;
                if (v18 != 0x1ffff) {
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v20 = v18 & 0x1ffff;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    if ((~v21 & v19->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 != NULL) {
                            v23 = (struct s_14098c330_0 *)sub_144f3aef0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
                            if (v23 != NULL) {
                                sub_14098c330(v23);
                                v13 = a1->f0x4a0_32;
                            }
                        }
                    }
                }
            }
        }
        v12->f0x4_64 = 0;
        v12 = (struct s_1435fd530_33 *)v12->f0x10_64;
        if (v12 != NULL) continue;
        v24 = v11 + 1;
        if (v24 >= v13) continue;
        v25 = (void *)a1->f0x498_64;
        v26 = (int64_t)v24 + 1;
        for (;;) {
            v12 = ((struct s_1435fd530_33 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
            if (v12 != NULL) break;
            if (v26 < v13) {
                v26 = v26 + 1;
            } else {
                break;
            }
        }
        v11 = v26 - 1;
    } while (v12 != NULL);
    return;
}

void sub_1435fd6d0(uint32_t a1, uint32_t a2)
{
    struct s_143c8c480_0 *v1;
    struct s_143c8c480_1 *v2;

    v1 = (struct s_143c8c480_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v2 = (struct s_143c8c480_1 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), a2);
    if (v2 != NULL) {
        sub_143c8c480(v1, v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

struct class_1464729c0 *class_1464729c0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1464729c0_vtbl *)((void *)&g_1464729c0));
    this->f0x8_32 = a2;
    return this;
}

struct class_146472a00 *class_146472a00::ctor(uint32_t a2)
{
    this->vt = ((struct class_146472a00_vtbl *)((void *)&g_146472a00));
    this->f0x8_32 = a2;
    return this;
}

int32_t sub_1435fd770(struct s_1435fd770_0 *a1)
{
    uint32_t v1, v2, v4, v9, v11;
    uint64_t v3, v6, v10, v14;
    void *v5;
    struct s_1435fd770_32 *v7, *v8;
    struct s_1435fd770_33 *v12, *v13;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd770_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd770_32 *)v7->f0x58_64;
                ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v7 + 8)))->dtor();
                sub_144d9c130(((uint64_t)(v7)));
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    sub_1435fa920(((struct s_1422a48c0_1 *)(((char *)((void *)a1)) + 80)));
    sub_1435fa9a0(((struct s_1435fa9a0_0 *)(((char *)((void *)a1)) + 32)));
    v9 = a1->f0x8_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_1435fd770_33 *)(*(ptr_u *)(a1->f0x0_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b12;
            do {
                v13 = (struct s_1435fd770_33 *)v12->f0x58_64;
                ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v12 + 8)))->dtor();
                sub_144d9c130(((uint64_t)(v12)));
                v12 = v13;
            } while (v12 != NULL);
            v11 = a1->f0x8_32;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = a1->f0x0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

void sub_1435fd870(uint32_t a1)
{
    struct s_1435fd770_0 *v1;

    if (a1 == 8) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fd8e0(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
    }
    if (a1 == 1) {
        v1 = ((struct s_14046d820_33 *)(*(ptr_u *)&g_149dc5c20));
        if (v1 != NULL) {
            sub_1435fd770(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_149dc5c20 = 0;
    }
    return;
}

uint64_t sub_1435fd8e0(struct s_1435fd8e0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1435fd8e0_32 *v8, *v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x10_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v7 = v5 << 3;
        v8 = ((struct s_1435fd8e0_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_1435fd8e0_32 *)v8->f0x58_64;
            ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v8 + 8)))->dtor();
            sub_144d9c130(((uint64_t)(v8)));
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x10_32 = 0;
    return (uint64_t)v4;
}

void sub_1435fd970(uint32_t a1, struct s_14525b0a0_0 *a2, struct s_141961940_0 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint128_t local_38;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_14525b0a0(a2);
        v3 = sub_141961940(a3);
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = (uint32_t)sub_141961000(&local_38);
        sub_141961140(v1, (uint32_t)v2, 47, (uint32_t)v3, 0, v4);
    }
    return;
}

void sub_1435fd9e0(struct s_1435fd9e0_0 *a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, struct s_1435fe460_0 *a4)
{
    uint64_t r13;
    uint64_t rdi;
    uint8_t v1, v3, v33, v34, v39, v41, v52, v53, v57, v58, v103, v132, v133, v138, v140, v143, v152,
        v153, v157, v158;
    struct s_1435fd9e0_35 *v2;
    uint32_t v4, v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v79, v80, v83, v85, v87, v101,
        v111, v112, v114, v115, v116, v118, v119, v126, v134, v135, v154, v166, v171, v179, v180, v184,
        v186, v188;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74, v136, v141, v144, v145, v155, v160, v172, v174;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64, v67,
        v68, v69, v73, v76, v77, v82, v94, v95, v98, v99, v100, v104, v108, v109, v110, v125, v139, v146,
        v147, v148, v149, v150, v159, v162, v163, v164, v167, v168, v169, v173, v176, v177, v182, v183;
    struct s_1435fd9e0_34 *v10, *v102;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v81, v84, v89, v93, v113, v117,
        v123, v127, v128, v131, v137, v142, v151, v156, v161, v165, v170, v175, v181, v185, v190, v194;
    void *v21, *v25, *v78, *v96, *v97, *v105, *v106, *v107, *v120, *v124, *v178;
    int64_t v22, v23, v30, v31, v86, v88, v90, v91, v92, v121, v122, v129, v130, v187, v189, v191, v192,
        v193;
    uint8_t local_80[40];
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1435fd9e0_35 *)sub_144f3aef0(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r13 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        *(uint32_u *)&local_80[12] = 0;
    } else {
        v5 = v2->f0xab4_16;
        v6 = (rdi & 0xffffffffffffff00) | 1;
        v7 = (uint64_t)v5 & 0xff;
        if (v7 != 255) {
            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                *(uint32_u *)&local_80[12] = 0;
                v4 = 0;
                goto L_b41;
            }
            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
            v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
            if ((v11 & v9) != 0) {
                *(ptr_u *)&local_80[24] = a3;
                *(ptr_u *)&local_80[16] = a4;
                *(uint32_u *)&local_80[8] = v4;
                *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                v12 = (uint8_t)v2->f0xab4_16;
                v13 = v12 * 24;
                v14 = v13 + (uint64_t)g_14a9b3708;
                v15 = *(uint32_u *)v14 - 1;
                *(uint32_u *)v14 = v15;
                if ((uint8_t)v15 == 0) {
                    if ((v15 & 0xff0000) == 0) {
                        if ((v15 & 0xff00) != 0) {
                            v16 = *(uint32_u *)v14;
                            for (;;) {
                                v17 = *(uint32_u *)v14;
                                v18 = v16 == v17;
                                *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                                v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                                if (v16 != v17) {
                                    v16 = v19;
                                } else {
                                    break;
                                }
                            }
                            v20 = (v19 >> 8) & 0xff;
                            if (v20 != 0) {
                                v21 = ((char *)((void *)g_14a9b3710)) + v13;
                                v22 = *(uint64_u *)v21;
                                *(uint64_u *)local_80 = v22;
                                for (;;) {
                                    if (v22 < 0) {
                                        if ((uint8_t)sub_1400062d0(v21, v20, local_80) != 0) break;
                                        v22 = *(uint64_u *)local_80;
                                    } else {
                                        v23 = *(uint64_u *)v21;
                                        v24 = v22 == v23;
                                        *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                        v22 = v24 ? v22 : v23;
                                        if (*(uint64_u *)local_80 == (uint64_t)v22) break;
                                        *(uint64_u *)local_80 = v22;
                                    }
                                }
                            }
                        }
                    } else {
                        v25 = ((char *)((void *)g_14a9b3718)) + v13;
                        v26 = v15;
                        for (;;) {
                            if (((uint32_t)v26 & 0xff0000) == 0) break;
                            v27 = *(uint32_u *)v14;
                            v28 = (uint32_t)v26 == v27;
                            *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                            v29 = (uint32_t)v26 != v27;
                            if (v29) {
                                v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                            } else {
                                v30 = *(uint64_u *)v25;
                                for (;;) {
                                    *(uint64_u *)local_80 = v30;
                                    for (;;) {
                                        if (v30 > -1) {
                                            v31 = *(uint64_u *)v25;
                                            v32 = v30 == v31;
                                            *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                            v30 = v32 ? v30 : v31;
                                            if (*(uint64_u *)local_80 == (uint64_t)v30) goto break_b129;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v25, 1, local_80) != 0) goto break_b129;
                                        v30 = *(uint64_u *)local_80;
                                    }
                                }
                            }
                        break_b129:
                            if (!v29) break;
                        }
                    }
                }
                v33 = v2->f0xab5_8;
                v34 = v2->f0xab4_8;
                v35 = (uint64_t)v33 - 1;
                v36 = ((uint32_t)v33 << 8) | v34;
                v37 = v2->f0xab4_16;
                v38 = (uint16_t)v36 == v37;
                v2->f0xab4_16 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
                if (v38) {
                    v39 = v35;
                } else {
                    v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                    for (;;) {
                        v41 = (uint8_t)(v40 >> 8) - 1;
                        v42 = v2->f0xab4_16;
                        v43 = (uint16_t)v40 == v42;
                        v2->f0xab4_16 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                        if ((uint16_t)v40 != v42) {
                            v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                        } else {
                            v39 = v41;
                            break;
                        }
                    }
                }
                a4 = ((struct s_1435fe460_0 *)(*(ptr_u *)&local_80[16]));
                v4 = *(uint32_u *)&local_80[8];
                if (v39 == 0) {
                    a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
                    v44 = *(uint16_u *)&g_14a9b3dac;
                    v45 = *(uint16_u *)&g_14a9b3dae;
                    v46 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v47 = v44;
                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                        v48 = (uint32_t)v46;
                        v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                        v50 = *(uint64_u *)&g_14a9b3da8;
                        v51 = v49 == v50;
                        *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                        v46 = v51 ? v49 : v50;
                        v44 = v46 >> 32;
                        v45 = v46 >> 48;
                    } while (v49 != v50);
                } else {
                    a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
                }
                v6 = 0;
            }
        }
        v52 = v2->f0xab5_8;
        v53 = v2->f0xab4_8;
        v54 = ((uint32_t)v52 << 8) | v53;
        v55 = v2->f0xab4_16;
        v56 = (uint16_t)v54 == v55;
        v2->f0xab4_16 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
        if (v56) {
            v57 = v52;
            v58 = v53;
        } else {
            v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
            for (;;) {
                v60 = v2->f0xab4_16;
                v61 = (uint16_t)v59 == v60;
                v2->f0xab4_16 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
                if ((uint16_t)v59 != v60) {
                    v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
                } else {
                    break;
                }
            }
            v57 = (uint32_t)v59 >> 8;
            v58 = v59;
        }
        *(uint32_u *)&local_80[12] = v6;
        *(ptr_u *)&local_80[32] = a2;
        *(ptr_u *)&local_80[16] = a4;
        *(ptr_u *)&local_80[24] = a3;
        *(uint32_u *)&local_80[8] = v4;
        if (v57 == 0) {
            for (;;) {
            continue_1435fdb32:
                v62 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v62 >> 32) == 64) continue;
                v63 = v62 >> 48;
                v64 = *(uint64_u *)&g_14a9b3da8;
                v65 = v62 == v64;
                *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
                if (v65) {
                    v66 = v62 >> 32;
                } else {
                    v67 = v65 ? v62 : v64;
                    for (;;) {
                        if ((uint16_t)(v67 >> 32) == 64) goto continue_1435fdb32;
                        v68 = v67 >> 48;
                        v69 = *(uint64_u *)&g_14a9b3da8;
                        v70 = v67 == v69;
                        *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                        if (v67 != v69) {
                            v67 = v70 ? v67 : v69;
                        } else {
                            v66 = v67 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v66 <= 63) break;
            }
            v71 = (uint8_t)v66;
            v72 = v71 | 0x100;
            v73 = (uint32_t)v58 | 0x100;
            for (;;) {
                v74 = v2->f0xab4_16;
                v75 = (uint16_t)v73 == v74;
                v2->f0xab4_16 = v75 ? v72 : v74;
                v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                if (v75) break;
                v72 = ((uint32_t)v73 & 0xffffff00) | v71;
            }
            v58 = v66;
        } else {
            for (; v58 == 255; v58 = v2->f0xab4_16) {
            }
        }
        v76 = (uint64_t)v58 * 24;
        v77 = v76 + (uint64_t)g_14a9b3708;
        v78 = ((char *)((void *)g_14a9b3718)) + v76;
        v79 = *(uint32_u *)v77;
        for (;;) {
            if ((v79 & 0x10000ff) == 0) {
                v80 = *(uint32_u *)v77;
                v81 = v79 == v80;
                *(uint32_u *)v77 = v81 ? v79 | 0x1000000 : v80;
                if (v79 == v80) break;
                v79 = v81 ? (uint64_t)v79 : (uint64_t)v80;
            } else {
                v82 = v79;
                v83 = *(uint32_u *)v77;
                v84 = v79 == v83;
                *(uint32_u *)v77 = v84 ? v79 + 0x10000 : v83;
                if (v79 != v83) {
                    v79 = v84 ? v82 : (uint64_t)v83;
                    continue;
                }
                v85 = ((uint32_t)*(uint64_u *)v78 >> 7) & 0xffffff;
                v86 = *(uint64_u *)v78;
                v87 = v85;
                while (v87 != 0) {
                    if (v86 < 4294967296) {
                        pause();
                        v86 = *(uint64_u *)v78;
                    } else {
                        v88 = *(uint64_u *)v78;
                        v89 = v86 == v88;
                        *(uint64_u *)v78 = v89 ? v86 + -4294967296 : v88;
                        v90 = v89 ? v86 : v88;
                        if (v86 == v90) goto L_b39;
                        v86 = v90;
                    }
                    v87 = v87 - 1;
                }
                v91 = *(uint64_u *)v78;
                do {
                    *(uint64_u *)local_80 = v91;
                    for (; v91 <= 4294967295; v91 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(v78, 1, local_80) != 0) goto L_b39;
                    }
                    v92 = *(uint64_u *)v78;
                    v93 = v91 == v92;
                    *(uint64_u *)v78 = v93 ? v91 + -4294967296 : v92;
                    v91 = v93 ? v91 : v92;
                } while (*(uint64_u *)local_80 != (uint64_t)v91);
            L_b39:
                v79 = v82;
            }
        }
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[32]));
        a4 = ((struct s_1435fe460_0 *)(*(ptr_u *)&local_80[16]));
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
        v4 = *(uint32_u *)&local_80[8];
        v94 = (uint64_t)1 << (v58 & 0x3f);
        v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v58 >> 6 << 3);
        v96 = (void *)(v95 + 5016);
        *(uint64_u *)v96 = *(uint64_u *)v96 | v94;
        v97 = (void *)(v95 + 5008);
        *(uint64_u *)v97 = *(uint64_u *)v97 | v94;
    }
    if (v2 == NULL) {
        return;
    }
L_b41:
    v98 = sub_141961940(a2);
    v99 = sub_141961940(a3);
    v100 = sub_1435fe460(a4);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v101 = (uint32_t)sub_141961000(&local_58);
    sub_141961140(((struct s_1419611d0_0 *)(v2)), (uint32_t)v98, (uint32_t)v100, (uint32_t)v99, 0, v101);
    if ((uint8_t)v4 == 0) {
        return;
    }
    v102 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v103 = v2->f0xab4_16;
    v104 = rol64(0xfffffffffffffffe, v103 & 0x3f);
    v105 = ((char *)((void *)v102)) + ((uint32_t)v103 >> 6 << 3);
    v106 = ((char *)(v105)) + 5016;
    *(uint64_u *)v106 = *(uint64_u *)v106 & v104;
    v107 = ((char *)(v105)) + 5008;
    *(uint64_u *)v107 = *(uint64_u *)v107 & v104;
    *(ptr_u *)&local_80[16] = ((char *)((void *)v102)) + 5016;
    v108 = (uint8_t)v2->f0xab4_16;
    v109 = v108 * 24;
    v110 = v109 + (uint64_t)g_14a9b3708;
    v111 = *(uint32_u *)v110;
    for (;;) {
        v112 = *(uint32_u *)v110;
        v113 = v111 == v112;
        *(uint32_u *)v110 = v113 ? v111 & 0xfeffffff : v112;
        v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
        if (v111 != v112) {
            v111 = v114;
        } else {
            break;
        }
    }
    if ((v114 & 0xff0000) == 0) {
        if ((v114 & 0xff00) != 0) {
            v115 = *(uint32_u *)v110;
            for (;;) {
                v116 = *(uint32_u *)v110;
                v117 = v115 == v116;
                *(uint32_u *)v110 = v117 ? v115 & 0xffff00ff : v116;
                v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
                if (v115 != v116) {
                    v115 = v118;
                } else {
                    break;
                }
            }
            v119 = (v118 >> 8) & 0xff;
            if (v119 != 0) {
                v120 = ((char *)((void *)g_14a9b3710)) + v109;
                v121 = *(uint64_u *)v120;
                *(uint64_u *)local_80 = v121;
                for (;;) {
                    if (v121 < 0) {
                        if ((uint8_t)sub_1400062d0(v120, v119, local_80) != 0) break;
                        v121 = *(uint64_u *)local_80;
                    } else {
                        v122 = *(uint64_u *)v120;
                        v123 = v121 == v122;
                        *(uint64_u *)v120 = v123 ? v121 + ((uint64_t)v119 << 32) : (uint64_t)v122;
                        v121 = v123 ? v121 : v122;
                        if (*(uint64_u *)local_80 == (uint64_t)v121) break;
                        *(uint64_u *)local_80 = v121;
                    }
                }
            }
        }
    } else {
        v124 = ((char *)((void *)g_14a9b3718)) + v109;
        v125 = v114 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v125 & 0xff0000) == 0) break;
            v126 = *(uint32_u *)v110;
            v127 = (uint32_t)v125 == v126;
            *(uint32_u *)v110 = v127 ? (uint32_t)(v125 - 0x10000) : v126;
            v128 = (uint32_t)v125 != v126;
            if (v128) {
                v125 = v127 ? (uint64_t)(uint32_t)v125 : (uint64_t)v126;
            } else {
                v129 = *(uint64_u *)v124;
                for (;;) {
                    *(uint64_u *)local_80 = v129;
                    for (;;) {
                        if (v129 > -1) {
                            v130 = *(uint64_u *)v124;
                            v131 = v129 == v130;
                            *(uint64_u *)v124 = v131 ? v129 + 4294967296 : v130;
                            v129 = v131 ? v129 : v130;
                            if (*(uint64_u *)local_80 == (uint64_t)v129) goto break_b56;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v124, 1, local_80) != 0) goto break_b56;
                        v129 = *(uint64_u *)local_80;
                    }
                }
            }
        break_b56:
            if (!v128) break;
        }
    }
    v132 = v2->f0xab5_8;
    v133 = v2->f0xab4_8;
    v134 = (uint64_t)v132 - 1;
    v135 = ((uint32_t)v132 << 8) | v133;
    v136 = v2->f0xab4_16;
    v137 = (uint16_t)v135 == v136;
    v2->f0xab4_16 = v137 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v134 == 0) | v133) | ((uint32_t)(uint8_t)v134 << 8)) : v136;
    if (v137) {
        v138 = v134;
    } else {
        v139 = v137 ? (uint64_t)v135 : ((uint64_t)v135 & 0xffffffffffff0000) | v136;
        for (;;) {
            v140 = (uint8_t)(v139 >> 8) - 1;
            v141 = v2->f0xab4_16;
            v142 = (uint16_t)v139 == v141;
            v2->f0xab4_16 = v142 ? (uint16_t)(((uint8_t)(v139 >> 8) == 1 ? 255 : (uint32_t)v139 & 0xff) | ((uint32_t)v140 << 8)) : v141;
            if ((uint16_t)v139 != v141) {
                v139 = v142 ? v139 : (v139 & 0xffffffffffff0000) | v141;
            } else {
                v138 = v140;
                break;
            }
        }
    }
    v143 = *(uint32_u *)&local_80[12];
    if (v138 == 0) {
        v144 = *(uint16_u *)&g_14a9b3dac;
        v145 = *(uint16_u *)&g_14a9b3dae;
        v146 = *(uint32_u *)&g_14a9b3da8;
        do {
            v147 = v144;
            *(uint16_u *)(g_14a9b3d20 + (v108 << 1)) = v144;
            v148 = (uint32_t)v146;
            v149 = (v147 << 32) | ((uint64_t)v145 << 48) | v148;
            v150 = *(uint64_u *)&g_14a9b3da8;
            v151 = v149 == v150;
            *(uint64_u *)&g_14a9b3da8 = v151 ? (v147 << 48) | (v108 << 32) | v148 : v150;
            v146 = v151 ? v149 : v150;
            v144 = v146 >> 32;
            v145 = v146 >> 48;
        } while (v149 != v150);
    }
    if (v143 != 0) {
        return;
    }
    v152 = v2->f0xab5_8;
    v153 = v2->f0xab4_8;
    v154 = ((uint32_t)v152 << 8) | v153;
    v155 = v2->f0xab4_16;
    v156 = (uint16_t)v154 == v155;
    v2->f0xab4_16 = v156 ? (uint16_t)(((uint32_t)(uint8_t)(v152 + 1) << 8) | v153) : v155;
    if (v156) {
        v157 = v152;
        v158 = v153;
    } else {
        v159 = v156 ? (uint64_t)v154 : ((uint64_t)v154 & 0xffffffffffff0000) | v155;
        for (;;) {
            v160 = v2->f0xab4_16;
            v161 = (uint16_t)v159 == v160;
            v2->f0xab4_16 = v161 ? (uint16_t)((uint32_t)v159 + 256) : v160;
            if ((uint16_t)v159 != v160) {
                v159 = v161 ? v159 : (v159 & 0xffffffffffff0000) | v160;
            } else {
                break;
            }
        }
        v157 = (uint32_t)v159 >> 8;
        v158 = v159;
    }
    if (v157 != 0) {
        for (; v158 == 255; v158 = v2->f0xab4_16) {
        }
    } else {
        for (;;) {
        continue_1435fe00a:
            v162 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v162 >> 32) == 64) continue;
            v163 = v162 >> 48;
            v164 = *(uint64_u *)&g_14a9b3da8;
            v165 = v162 == v164;
            *(uint64_u *)&g_14a9b3da8 = v165 ? (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48)) : v164;
            if (v165) {
                v166 = v162 >> 32;
            } else {
                v167 = v165 ? v162 : v164;
                for (;;) {
                    if ((uint16_t)(v167 >> 32) == 64) goto continue_1435fe00a;
                    v168 = v167 >> 48;
                    v169 = *(uint64_u *)&g_14a9b3da8;
                    v170 = v167 == v169;
                    *(uint64_u *)&g_14a9b3da8 = v170 ? (uint32_t)(v167 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48)) : v169;
                    if (v167 != v169) {
                        v167 = v170 ? v167 : v169;
                    } else {
                        v166 = v167 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v166 <= 63) break;
        }
        v171 = (uint8_t)v166;
        v172 = v171 | 0x100;
        v173 = (uint32_t)v158 | 0x100;
        for (;;) {
            v174 = v2->f0xab4_16;
            v175 = (uint16_t)v173 == v174;
            v2->f0xab4_16 = v175 ? v172 : v174;
            v173 = v175 ? v173 : (v173 & 0xffffffffffff0000) | v174;
            if (v175) break;
            v172 = ((uint32_t)v173 & 0xffffff00) | v171;
        }
        v158 = v166;
    }
    v176 = (uint64_t)v158 * 24;
    v177 = v176 + (uint64_t)g_14a9b3708;
    v178 = ((char *)((void *)g_14a9b3710)) + v176;
    v179 = *(uint32_u *)v177;
    for (;;) {
        if ((v179 & 0x1ff0000) == 0) {
            v180 = *(uint32_u *)v177;
            v181 = v179 == v180;
            *(uint32_u *)v177 = v181 ? v179 + 1 : v180;
            if (v179 == v180) {
                v182 = *(uint64_u *)&local_80[16] + ((uint64_t)((uint32_t)v158 >> 6) << 3);
                *(uint64_u *)v182 = *(uint64_u *)v182 | ((uint64_t)1 << (v158 & 0x3f));
                return;
            }
            v179 = v181 ? (uint64_t)v179 : (uint64_t)v180;
        } else {
            v183 = v179;
            v184 = *(uint32_u *)v177;
            v185 = v179 == v184;
            *(uint32_u *)v177 = v185 ? v179 + 256 : v184;
            if (v179 != v184) {
                v179 = v185 ? v183 : (uint64_t)v184;
                continue;
            }
            v186 = ((uint32_t)*(uint64_u *)v178 >> 7) & 0xffffff;
            v187 = *(uint64_u *)v178;
            v188 = v186;
            while (v188 != 0) {
                if (v187 < 4294967296) {
                    pause();
                    v187 = *(uint64_u *)v178;
                } else {
                    v189 = *(uint64_u *)v178;
                    v190 = v187 == v189;
                    *(uint64_u *)v178 = v190 ? v187 + -4294967296 : v189;
                    v191 = v190 ? v187 : v189;
                    if (v187 == v191) goto L_b115;
                    v187 = v191;
                }
                v188 = v188 - 1;
            }
            v192 = *(uint64_u *)v178;
            do {
                *(uint64_u *)local_80 = v192;
                for (; v192 <= 4294967295; v192 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(v178, 1, local_80) != 0) goto L_b115;
                }
                v193 = *(uint64_u *)v178;
                v194 = v192 == v193;
                *(uint64_u *)v178 = v194 ? v192 + -4294967296 : v193;
                v192 = v194 ? v192 : v193;
            } while (*(uint64_u *)local_80 != (uint64_t)v192);
        L_b115:
            v179 = v183;
        }
    }
}

int32_t sub_1435fe460(struct s_1435fe460_0 *a1)
{
    struct s_1435fe460_32 *v1;
    struct s_1435fe460_33 *v2;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1435fe460_32 *)a1->f0x10_64;
    if ((int8_t)v1->f0x351_8 < 0) {
        return 20;
    }
    if (a1->f0x118_16 != 0) {
        v2 = ((struct s_1435fe460_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x10_64 + 28);
            if (v3 == 7) {
                return 11;
            }
            if (v3 == 8) {
                return 6;
            }
            if ((v3 & 0xfffffffe) == 2) {
                return 25;
            }
        }
    }
    if ((v1->f0x34c_8 & 8) != 0) {
        return 19;
    }
    v4 = v1->f0x348_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        return 24;
    }
    if ((v4 >> 23) & 1) {
        return 26;
    }
    return 0;
}

int32_t sub_1435fe4f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 45, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}

void sub_1435fe590(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[120];

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_141961940(a2);
        v3 = sub_141961940(a3);
        local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = sub_141961000(&local_138);
        ((struct class_146472a60 *)((struct class_146472a60 *)local_d8))->ctor_2(5);
        local_144 = v4;
        ((struct class_146472a00 *)((struct class_146472a00 *)local_e8))->ctor((uint32_t)v4);
        ((struct class_1464729e0 *)((struct class_1464729e0 *)local_f8))->ctor();
        local_140 = v3;
        ((struct class_1464729c0 *)((struct class_1464729c0 *)local_108))->ctor((uint32_t)v3);
        ((struct class_1464729a0 *)((struct class_1464729a0 *)local_118))->ctor_2(2);
        local_13c = v2;
        ((struct class_146472980 *)((struct class_146472980 *)local_128))->ctor_2((uint32_t)v2);
        ((struct class_146472b60 *)((struct class_146472b60 *)local_b8))->ctor_2(((struct class_146472980 *)(local_128)), ((struct class_1464729a0 *)(local_118)), ((struct class_1464729c0 *)(local_108)), ((uint64_t)(local_f8)), ((uint64_t)(local_e8)), ((uint64_t)(local_d8)));
        sub_14525b3b0(local_c8);
        if ((uint8_t)sub_14525b5b0(v1, ((uint64_t)(local_c8)), local_b8, 0) == 0) {
            sub_141961140(v1, local_13c, 2, local_140, 0, local_144);
        }
    }
    return;
}

int32_t sub_1435fe6f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 2, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}

void sub_1435fe790(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1419611d0_0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    uint128_t local_48;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = a5;
        v3 = sub_1435fe820(a4);
        v4 = sub_141961940(a2);
        v5 = sub_141961940(a3);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = (uint32_t)sub_141961000(&local_48);
        sub_141961140(v1, (uint32_t)v4, (uint32_t)v3, (uint32_t)v5, v2, v6);
    }
    return;
}

int32_t sub_1435fe820(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0xce2a853b) {
        v1 = 7;
    } else if ((uint8_t)sub_1443bba10(a1) != 0) {
        v1 = 28;
    } else {
        v1 = a1 == 0x4992367 ? (uint32_t)16 : 29;
    }
    return v1;
}

uint64_t sub_1435fe860(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe860_2 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v7;
    struct s_1435fe860_32 *v4;
    uint32_t v5;
    void *v6;
    struct s_1435fe860_33 *v8;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141961940(a2);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = sub_141961940(a3);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_1435fe860_32 *)sub_144f3aef0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14a9e8908;
        v7 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v4->f0xa50_64)));
        v8 = (struct s_1435fe860_33 *)sub_14041b610(v6, (uint32_t)v7);
        if (v8 == NULL) {
            v5 = 0;
        } else {
            v5 = v8->f0x8_32;
        }
    }
    v1 = (struct s_1419611d0_0 *)sub_141961140(v1, (uint32_t)v2, 9, (uint32_t)v3, 0, v5);
    return (uint64_t)v1;
}

uint64_t sub_1435fe900(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe900_2 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v7;
    struct s_1435fe900_32 *v4;
    uint32_t v5;
    void *v6;
    struct s_1435fe900_33 *v8;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141961940(a2);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = sub_141961940(a3);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_1435fe900_32 *)sub_144f3aef0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14a9e8908;
        v7 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v4->f0xa50_64)));
        v8 = (struct s_1435fe900_33 *)sub_14041b610(v6, (uint32_t)v7);
        if (v8 == NULL) {
            v5 = 0;
        } else {
            v5 = v8->f0x8_32;
        }
    }
    v1 = (struct s_1419611d0_0 *)sub_141961140(v1, (uint32_t)v2, 10, (uint32_t)v3, 0, v5);
    return (uint64_t)v1;
}

int32_t sub_1435fe9a0(struct s_141961940_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1419612b0_0 *v5;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_1435fea40(a2);
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = sub_141961000(&local_78);
        sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
        sub_140e4fdb0(local_40);
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        *(v256_u *)local_68 = *(v256_u *)local_40;
        v3 = sub_1419612b0(v5, (uint32_t)v1, (uint32_t)v2, 0, 0, (uint32_t)v4, ((uint64_t)(local_68)));
    }
    return v3;
}

int32_t sub_1435fea40(uint64_t a1)
{
    return (uint32_t)a1 < 3 ? (uint32_t)(a1 + 36) : 0;
}

void sub_1435fea50(struct s_1435fea50_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1416fe2b0_0 *v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 88);
    v2 = (struct s_1416fe2b0_0 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), v1);
    if (v2 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v3 = sub_141961030(&local_58);
        *(v256_u *)local_48 = *(v256_u *)a2;
        sub_1435feae0(v2, v1, (uint32_t)v3, local_48);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

int32_t sub_1435feae0(struct s_1416fe2b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1419612b0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1435feae0_32 *v4;
    uint8_t local_38[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_38 = *(v256_u *)a4;
    v2 = sub_1419612b0(v1, a2, 21, 0, 0, a3, ((uint64_t)(local_38)));
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        sub_1416fe550(((void *)(v4->f0x0_64)), v4->f0x8_32, (uint32_t)v2);
        v5 = sub_1416fe2b0(a1, (uint32_t)v2);
        sub_1414a7e70(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)), (uint32_t)v2);
        v3 = (uint8_t)v5 != 0 ? (uint32_t)v2 : 0;
    }
    return v3;
}

int32_t sub_1435feb70(struct s_1435feb70_0 *a1)
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_1435feb70_32 *v4, *v5;
    struct s_1435feb70_33 *v10, *v11;
    struct s_1435feb70_34 *v16, *v17;

    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1435feb70_32 *)(*(ptr_u *)(a1->f0x70_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1435feb70_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x78_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)));
    v7 = a1->f0x20_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1435feb70_33 *)(*(ptr_u *)(a1->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1435feb70_33 *)v10->f0x38_64;
                ((struct class_146472770 *)((struct class_146472770 *)((uint64_t)v10 + 8)))->dtor();
                sub_144d9c130(((uint64_t)(v10)));
                v10 = v11;
            } while (v10 != NULL);
            v9 = a1->f0x20_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = a1->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v13 = a1->f0x8_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1435feb70_34 *)(*(ptr_u *)(a1->f0x0_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1435feb70_34 *)v16->f0xc8_64;
                sub_144d9c130(((uint64_t)(v16)));
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x8_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = a1->f0x0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

void sub_1435fecb0(uint32_t a1)
{
    struct s_1435feb70_0 *v1;

    if (a1 == 8) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fed20(((struct s_1435fed20_0 *)(*(uint64_u *)&g_14a9b3db8)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
    }
    if (a1 == 1) {
        v1 = ((struct s_1435feb70_0 *)(*(ptr_u *)&g_14a9b3db8));
        if (v1 != NULL) {
            sub_1435feb70(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14a9b3db8 = 0;
    }
    return;
}

void sub_1435fed20(struct s_1435fed20_0 *a1)
{
    int32_t v1, v5, v6, v9, v13, v14, v17, v22, v23;
    void *v2, *v7, *v10, *v15, *v18, *v21, *v24;
    uint64_t v3, v11, v19;
    struct s_1435fed20_32 *v4;
    int64_t v8, v16, v25;
    struct s_1435fed20_33 *v12;
    struct s_1435fed20_34 *v20;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1435fed20_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b12;
        }
        do {
            VCALL(&v4->f0x8_64, 2)(((char *)((void *)v4)) + 8);
            v4 = (struct s_1435fed20_32 *)v4->f0xc8_64;
            if (v4 != NULL) continue;
            v5 = a1->f0x8_32;
            v6 = v3 + 1;
            if (v6 >= v5) continue;
            v7 = (void *)a1->f0x0_64;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = ((struct s_1435fed20_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                if (v4 != NULL) break;
                if (v8 < v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    }
L_b12:
    v9 = a1->f0x20_32;
    if (v9 >= 1) {
        v10 = (void *)a1->f0x18_64;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_1435fed20_33 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            if (v12 != NULL) break;
            v11 = v11 + 1;
            if ((uint64_t)v9 == v11) goto L_b24;
        }
        do {
            VCALL(&v12->f0x8_64, 2)(((char *)((void *)v12)) + 8);
            v12 = (struct s_1435fed20_33 *)v12->f0x38_64;
            if (v12 != NULL) continue;
            v13 = a1->f0x20_32;
            v14 = v11 + 1;
            if (v14 >= v13) continue;
            v15 = (void *)a1->f0x18_64;
            v16 = (int64_t)v14 + 1;
            for (;;) {
                v12 = ((struct s_1435fed20_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
                if (v12 != NULL) break;
                if (v16 < v13) {
                    v16 = v16 + 1;
                } else {
                    break;
                }
            }
            v11 = v16 - 1;
        } while (v12 != NULL);
    }
L_b24:
    v17 = a1->f0x78_32;
    if (v17 < 1) {
        return;
    }
    v18 = (void *)a1->f0x70_64;
    v19 = 0;
    for (;;) {
        v20 = ((struct s_1435fed20_34 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
        if (v20 != NULL) break;
        v19 = v19 + 1;
        if ((uint64_t)v17 == v19) {
            return;
        }
    }
    do {
        v21 = (void *)v20->f0x8_64;
        VCALL(v21, 2)(v21);
        v20 = (struct s_1435fed20_34 *)v20->f0x10_64;
        if (v20 != NULL) continue;
        v22 = a1->f0x78_32;
        v23 = v19 + 1;
        if (v23 >= v22) continue;
        v24 = (void *)a1->f0x70_64;
        v25 = (int64_t)v23 + 1;
        for (;;) {
            v20 = ((struct s_1435fed20_34 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3) - 8)));
            if (v20 != NULL) break;
            if (v25 < v22) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        v19 = v25 - 1;
    } while (v20 != NULL);
    return;
}

int32_t sub_1435fee80(struct s_1435fee80_0 *a1, void *a2, uint64_t a3)
{
    struct s_1435fcdd0_0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = (struct s_1435fcdd0_0 *)sub_14041b2e0(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9b3db8)), a1->f0xfc_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1435fcdd0(v1, a2, a3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    return v2;
}
