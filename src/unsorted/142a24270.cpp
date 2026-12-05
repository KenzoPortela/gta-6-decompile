#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a24270.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/140057650.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140093240.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118360.h"
#include "unsorted/1401395a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140260530.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140435530.h"
#include "unsorted/140458660.h"
#include "unsorted/1405730a0.h"
#include "unsorted/140591240.h"
#include "unsorted/140591250.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1406699b0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140d2ed10.h"
#include "unsorted/140f2c110.h"
#include "unsorted/140f2c3d0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1413919e0.h"
#include "unsorted/14159b6c0.h"
#include "unsorted/1416fb3e0.h"
#include "unsorted/1419d49e0.h"
#include "unsorted/141a34480.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b15270.h"
#include "unsorted/141b17990.h"
#include "unsorted/141c82b20.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14530d380.h"
#include "unsorted/1454bab10.h"
#include "unsorted/14583ef00.h"
#include "unsorted/14583ef70.h"

int8_t class_146314dd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a254b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146314dd0__vf4(uint64_t a1, void *a2)
{
    sub_142a254b0(a2);
    return a2;
}

void class_146314dd0::vf8(struct s_140f2c110_1 *a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    VCALL(a2, 1)(a2, &local_30);
    sub_140591240(&local_34);
    v1 = local_30;
    if (v1 != local_34) {
        sub_140591250(&local_38);
        if (v1 != local_38) {
            sub_1405916d0(&local_3c);
            if (v1 == local_3c) {
                sub_141a34480(this);
            } else {
                sub_140593940(&local_40);
                if (v1 != local_40) {
                    if ((this->f0x50_8 & 4) != 0) {
                        sub_1405916c0(&local_44);
                        if (v1 == local_44) {
                            sub_141a34480(this);
                            goto L_b7;
                        }
                    }
                    sub_141b15270(&local_48);
                    if (v1 == local_48) {
                        sub_142a243c0(this);
                    }
                } else {
                    sub_141a34480(this);
                }
            }
        } else {
            sub_142a24410(this);
        }
    } else {
        sub_142a243c0(this);
    }
L_b7:
    sub_140f2c3d0(local_2c);
    if ((uint8_t)VCALL(a2, 0)(a2, local_2c)   != 0) {
        this->f0x40_64 = a2->f0x10_64;
    }
    return;
}

void sub_142a243c0(struct class_146314dd0 *a1)
{
    struct s_142a243c0_32 *v1;
    struct s_14583ef00_0 *v2;
    uint32_t local_24;
    uint8_t local_20[16];

    ((struct class_14630dca0 *)((struct class_14630dca0 *)local_20))->ctor(a1);
    v1 = (struct s_142a243c0_32 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    v2 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14999aba0));
    local_24 = v1->f0x14c_32;
    sub_14583ef00(v2, ((uint64_t)(local_20)), &local_24);
    return;
}

void sub_142a24410(struct s_142a24410_0 *a1)
{
    if (a1->f0x48_64 != 0) {
        VCALL(a1, 25)(a1);
        ((struct class_14630dd50 *)((struct class_14630dd50 *)a1->f0x48_64))->vf3(((uint64_t)(a1)));
        a1->f0x48_64 = 0;
    }
    return;
}

struct class_14630dca0 *class_14630dca0::ctor(struct class_146314dd0 *a2)
{
    ((struct class_14630dc50 *)((struct class_14630dc50 *)this))->ctor(a2);
    this->vt = ((struct class_14630dca0_vtbl *)((void *)&g_14630dca0));
    return this;
}

void sub_142a24470(struct s_142a24470_0 *a1, struct s_142a252b0_0 *a2)
{
    uint16_t v1, v3;
    void *v2;
    uint64_t v4, v6;
    int32_t v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v1 << 3) - 8) == (uint64_t)a2) {
        a1->f0x10_16 = v1 - 1;
        sub_142a252b0(a2);
        sub_142a252d0(a2);
        v3 = a1->f0x10_16;
        if (v3 != 0) {
            sub_14583f2e0(((struct s_142a252b0_0 *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)v3 << 3) - 8)))); return;
        }
    } else {
        v4 = 0;
        while (*(uint64_u *)(((char *)(v2)) + (v4 << 3)) != (uint64_t)a2) {
            v4 = v4 + 1;
            if (v1 == v4) {
                return;
            }
        }
        sub_142a252e0(a2);
        v5 = (uint32_t)a1->f0x10_16 - 1;
        if (v5 > (uint16_t)v4) {
            do {
                v6 = a1->f0x8_64 + (v4 << 3);
                *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
                v4 = v4 + 1;
            } while (v4 < (uint32_t)v5);
        }
        a1->f0x10_16 = v5;
    }
    return;
}

void sub_142a24510(struct s_142a24510_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x1a0_32;
    a1->f0x1a0_32 = v1 + 1;
    if (v1 != 0) {
        return;
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            sub_142a252a0(((struct s_140459560_33 *)(*(uint64_u *)(((char *)(v3)) + v4))));
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    sub_141b17ee0(((void *)(a1->f0x198_64)), a1->f0x1ac_32, 0); return;
}

void sub_142a24580(struct s_142a24580_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x1a0_32;
    a1->f0x1a0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            sub_142a25290(((struct s_140459560_33 *)(*(uint64_u *)(((char *)(v3)) + v4))));
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
        a3 = __clobbered_r8;
    }
    sub_141b17ee0(((void *)(a1->f0x198_64)), a1->f0x1ac_32, (a3 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_142a245f0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_142a24b70(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_142a24640(void *a1, void *a2, uint32_t a3)
{
    sub_142a24b10(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3); return;
}

void sub_142a24650(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142a246a0(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3);
    VCALL(a1, 7)(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142a246a0(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_142a246d0(v1, (uint8_t)a2, a3); return;
}

void sub_142a246d0(void *a1, uint8_t a2, uint64_t a3)
{
    uint64_t local_40;
    uint8_t local_30[32];

    if ((*(uint8_t *)a1 & 2) != 0) {
        ((struct class_14630dae0 *)((struct class_14630dae0 *)&local_40))->ctor((uint32_t)a3);
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 32)), &local_40, VCALL(&local_40, 3)(&local_40, (uint32_t)a3));
    } else {
        local_40 = (uint64_t)a1;
        *(ptr_u *)local_30 = &local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142a24770;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_142a24790(((struct s_142a247c0_0 *)(((char *)(a1)) + 88)), a2, a3, local_30);
    }
    return;
}

struct class_14630dae0 *class_14630dae0::ctor(uint32_t a2)
{
    this->vt = ((struct class_14630dae0_vtbl *)((void *)&g_14630dae0));
    this->f0x8_32 = a2;
    return this;
}

void sub_142a24770(void *a1, void *a2, uint8_t a3)
{
    struct s_142a24770_32 *v1;

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)a1));
    sub_142a249d0(((void *)(v1->f0x8_64)), v1->f0x10_16, *(uint32_u *)a2, a3); return;
}

void sub_142a24790(struct s_142a247c0_0 *a1, uint8_t a2, uint64_t a3, void *a4)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    sub_142a247c0(a1, a2, a3, local_28);
    return;
}

void sub_142a247c0(struct s_142a247c0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    int32_t v1, v13, v17;
    void *v2, *v10, *v14;
    uint64_t v3, v4, v5, v6, v7, v8, v16, v18;
    uint32_t v9;
    struct s_142a247c0_32 *v11, *v12;
    struct s_141b18ce0_1 *v15;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if ((uint32_t)a3 == -1) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 16;
    v4 = 0;
    while (*(uint32_u *)(((char *)(v2)) + v3 - 16) != (uint32_t)a3) {
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
        v3 = v3 + 16;
    }
    if (v4 == 0) {
        return;
    }
    if ((uint32_t)(v1 - 1) == (uint32_t)v4) {
        local_8c = a3;
        v5 = (uint64_t)(uint32_t)v4 << 4;
        v6 = (uint64_t)v2 + v5 + 8;
        sub_1401395d0(((void *)(*(uint64_u *)v6)));
        v7 = (uint32_t)a2;
        *(v256_u *)local_68 = *(v256_u *)a4;
        sub_142a249a0(((void *)(*(uint64_u *)v6)), v7, local_68, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (a1->f0xc_32 == 2) {
            sub_141391a90(((void *)(*(uint64_u *)v6)));
        }
        v8 = a1->f0x10_64 + v5 - 8;
        sub_140093240(((void *)(*(uint64_u *)v8)));
        *(v256_u *)local_88 = *(v256_u *)a4;
        sub_142a249a0(((void *)(*(uint64_u *)v8)), v7, local_88, 0);
        a3 = local_8c;
        a1->f0x19_8 = 1;
    }
    v9 = a1->f0x28_32;
    if (v9 != 0) {
        v10 = (void *)(a1->f0x20_64 + ((uint64_t)((uint32_t)a3 % v9) << 3));
        v11 = ((struct s_142a247c0_32 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            if (v11->f0x0_32 != (uint32_t)a3) {
                for (;;) {
                    v12 = (struct s_142a247c0_32 *)v11->f0x8_64;
                    if (v12 == NULL) goto L_b20;
                    if (v12->f0x0_32 == (uint32_t)a3) {
                        v10 = ((char *)((void *)v11)) + 8;
                        v11 = v12;
                        break;
                    }
                    v11 = v12;
                }
            }
            *(uint64_u *)v10 = v11->f0x8_64;
            sub_144d9c130(((uint64_t)(v11)));
            a1->f0x30_32 = a1->f0x30_32 - 1;
        }
    }
L_b20:
    v13 = a1->f0xc_32;
    v14 = (void *)a1->f0x10_64;
    v15 = ((struct s_140058f30_0 *)(((char *)(v14)) + ((uint64_t)(uint32_t)v4 << 4) + 16));
    v16 = (int64_t)v13 << 4;
    if ((uint64_t)v15 == (uint64_t)v14 + v16) {
        v17 = v13;
    } else {
        v18 = v16 - v3;
        do {
            sub_141b18ce0(((struct s_140058f30_0 *)(((char *)((void *)v15)) - 16)), v15);
            v15 = ((struct s_140058f30_0 *)(((char *)((void *)v15)) + 16));
            v18 = v18 - 16;
        } while (v18 != 0);
        v17 = a1->f0xc_32;
        v14 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = v17 - 1;
    sub_141b18b40(((struct s_140058f30_0 *)(((char *)(v14)) + ((int64_t)v17 << 4) - 16))); return;
}

void sub_142a249a0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    VCALL(a1, 5)(a1, a2, local_28, a4);
    return;
}

int8_t sub_142a249d0(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v5, v8, v9;
    void *v2, *v4;
    uint16_t v3;
    struct s_142a249d0_34 *v6;
    uint8_t v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = ((char *)(a1)) + v1 * 24;
    v3 = *(uint16_u *)(((char *)(v2)) - 8);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(((char *)(v2)) - 16);
    if (a4 == 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1416fb420_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6->f0xc_32 == a3 && v6->f0x10_8 != 0) break;
            v5 = v5 + 8;
            if ((uint32_t)v3 << 3 == v5) {
                return 0;
            }
        }
        return 1;
    }
    v7 = 1;
    if (*(uint32_u *)(*(uint64_u *)v4 + 12) != a3) {
        v8 = (uint32_t)v3 << 3;
        v9 = 8;
        for (;;) {
            v7 = v8 != v9;
            if (v8 == v9) break;
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v9) + 12) != a3) {
                v9 = v9 + 8;
            } else {
                break;
            }
        }
    }
    return v7;
}

int8_t class_14630dae0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a24ad0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a24ae0(v1);
    }
    return 1;
}

void *class_14630dae0__vf1(uint64_t a1, void *a2)
{
    sub_142a24ad0(a2);
    return a2;
}

void *sub_142a24a90(uint64_t a1, void *a2)
{
    sub_142a24ab0(a2);
    return a2;
}

void sub_142a24ab0(void *a1)
{
    sub_142a24ac0(a1); return;
}

void sub_142a24ac0(void *a1)
{
    *(uint32_u *)a1 = 0x4b55263d;
    return;
}

void sub_142a24ad0(void *a1)
{
    *(uint32_u *)a1 = 0x3effa29d;
    return;
}

int8_t sub_142a24ae0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a24ac0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void sub_142a24b10(struct s_141b17f50_0 *a1, void *a2, uint32_t a3)
{
    struct s_142a24b10_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142a24b10_32 *)sub_141b17f50(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_142a24b50(v1->f0x64_32, ((void *)(v1->f0x68_64)), a2); return;
}

void sub_142a24b50(int32_t a1, void *a2, void *a3)
{
    sub_142a24b60((uint32_t)a1, a2, a3); return;
}

void sub_142a24b60(int32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a3 = *(uint32_u *)(((char *)(a2)) + ((int64_t)a1 << 4) - 12);
    return;
}

int32_t sub_142a24b70(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a24bb0(v1, a2, a3);
}

int32_t sub_142a24bb0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint64_t local_50;
    uint8_t local_40[32];

    if ((*(uint8_t *)a1 & 2) != 0) {
        v1 = sub_142a24c50(((struct s_142a24c50_0 *)(((char *)(a1)) + 88)));
        v2 = (uint32_t)v1;
        ((struct class_14630daa0 *)((struct class_14630daa0 *)&local_50))->ctor((uint32_t)v1, a3);
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 32)), &local_50, VCALL(&local_50, 3)(&local_50, v2, a3));
    } else {
        local_50 = (uint64_t)a1;
        *(ptr_u *)local_40 = &local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_142a24770;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v2 = sub_142a24e00(((struct s_142a247c0_0 *)(((char *)(a1)) + 88)), a2, a3, local_40);
    }
    return v2;
}

uint32_t sub_142a24c50(struct s_142a24c50_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5, v6, v9, v11, v13, v20;
    void *v2, *v12, *v15, *v19, *v21;
    int32_t v7;
    uint64_t v8, v14, v16, v22;
    uint8_t v10;
    struct s_142a24c50_32 *v17, *v18;
    struct s_142a24c50_33 *v23;

    v1 = a1->f0x38_32 + 1;
    a1->f0x38_32 = v1;
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x28_32;
    v4 = v1;
    v5 = 0xfffffffe;
    for (;;) {
        if (v4 != 0) {
            rax = sub_142a25040(v2, v3, v4);
            if ((uint8_t)rax == 0) break;
        }
        v6 = a1->f0x38_32 + 1;
        a1->f0x38_32 = v6;
        if (v5 == 1) {
            v4 = v6;
            break;
        }
        v4 = v6;
        v5 = v5 - 1;
    }
    if (v3 == 0) {
        v7 = (uint32_t)sub_1400f6200(10);
        a1->f0x28_32 = v7;
        a1->f0x20_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(a1->f0x20_64 + (v8 << 3)) = 0;
                v8 = v8 + 1;
            } while ((uint32_t)v7 != v8);
        }
        a1->f0x37_8 = 1;
        v9 = v7;
        v10 = 0;
    } else {
        v9 = v3;
        v10 = a1->f0x37_8 == 0;
    }
    v11 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v11;
    if (v11 != v9 || v10 != 0) {
        v12 = (void *)a1->f0x20_64;
    } else {
        v13 = (uint32_t)sub_1400f6200(v9);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = (void *)a1->f0x20_64;
        if (v9 != 0) {
            v16 = 0;
            do {
                v17 = ((struct s_142a24c50_32 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_142a24c50_32 *)v17->f0x8_64;
                    v19 = ((char *)(v12)) + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                    v17->f0x8_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v9);
        }
        a1->f0x28_32 = v13;
        if (v15 == NULL) {
            v20 = v13;
        } else {
            sub_144d9c130(((uint64_t)(v15)));
            v20 = a1->f0x28_32;
        }
        a1->f0x20_64 = (uint64_t)v12;
        v9 = v20;
    }
    v21 = ((char *)(v12)) + ((uint64_t)(v4 % v9) << 3);
    v22 = *(uint64_u *)v21;
    v23 = (struct s_142a24c50_33 *)sub_144f97130(16);
    if (v23 != NULL) {
        v23->f0x0_32 = v4;
        v23->f0x4_32 = 0;
        v23->f0x8_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    return v4;
}

struct class_14630daa0 *class_14630daa0::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_14630daa0_vtbl *)((void *)&g_14630daa0));
    this->f0x8_32 = a3;
    this->f0xc_32 = a2;
    return this;
}

int32_t sub_142a24e00(struct s_142a24e00_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v11, v17, v19, v25;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v14, v16, v23, v27, v28;
    void *v3, *v15, *v18, *v22, *v24;
    int32_t v10;
    uint8_t v13;
    struct s_142a24e00_32 *v20, *v21;
    struct s_142a24e00_33 *v26;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = a3;
    if ((uint8_t)sub_142a25010(a1->f0xc_32, ((void *)(a1->f0x10_64)), a3) != 0) {
        return 0xffffffff;
    }
    local_6c = a2;
    v2 = a1->f0x38_32 + 1;
    a1->f0x38_32 = v2;
    v3 = (void *)a1->f0x20_64;
    v4 = a1->f0x28_32;
    v5 = v2;
    v6 = 0xfffffffe;
    for (;;) {
        if (v5 != 0) {
            if ((uint8_t)sub_142a25040(v3, v4, v5) == 0) break;
        }
        v7 = a1->f0x38_32 + 1;
        a1->f0x38_32 = v7;
        if (v6 == 1) {
            v5 = v7;
            break;
        }
        v5 = v7;
        v6 = v6 - 1;
    }
    sub_142a25070(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 64)), ((struct s_140005d90_32 *)(a1->f0x0_64)), v5, v1);
    v8 = a1->f0x28_32;
    v9 = a1->f0x40_32;
    if (v8 == 0) {
        v10 = (uint32_t)sub_1400f6200(10);
        a1->f0x28_32 = v10;
        a1->f0x20_64 = sub_144f97130(v10 > -1 ? (uint64_t)(uint32_t)v10 << 3 : 0xffffffffffffffff);
        if (v10 != 0) {
            v11 = 0;
            do {
                *(uint64_u *)(a1->f0x20_64 + (v11 << 3)) = 0;
                v11 = v11 + 1;
            } while ((uint32_t)v10 != v11);
        }
        a1->f0x37_8 = 1;
        v12 = v10;
        v13 = 0;
    } else {
        v12 = v8;
        v13 = a1->f0x37_8 == 0;
    }
    v14 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v14;
    if (v14 != v12 || v13 != 0) {
        v15 = (void *)a1->f0x20_64;
    } else {
        v16 = (uint32_t)sub_1400f6200(v12);
        v17 = (uint64_t)v16 << 3;
        v15 = (void *)sub_144f97130((int32_t)v16 > -1 ? v17 : 0xffffffffffffffff);
        memset(v15, 0, v17);
        v18 = (void *)a1->f0x20_64;
        if (v12 != 0) {
            v19 = 0;
            do {
                v20 = ((struct s_142a24e00_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
                while (v20 != NULL) {
                    v21 = (struct s_142a24e00_32 *)v20->f0x8_64;
                    v22 = ((char *)(v15)) + ((uint64_t)(v20->f0x0_32 % v16) << 3);
                    v20->f0x8_64 = *(uint64_u *)v22;
                    *(ptr_u *)v22 = v20;
                    v20 = v21;
                }
                v19 = v19 + 1;
            } while (v19 != v12);
        }
        a1->f0x28_32 = v16;
        if (v18 == NULL) {
            v23 = v16;
        } else {
            sub_144d9c130(((uint64_t)(v18)));
            v23 = a1->f0x28_32;
        }
        a1->f0x20_64 = (uint64_t)v15;
        v12 = v23;
    }
    v24 = ((char *)(v15)) + ((uint64_t)(v9 % v12) << 3);
    v25 = *(uint64_u *)v24;
    v26 = (struct s_142a24e00_33 *)sub_144f97130(16);
    if (v26 != NULL) {
        v26->f0x0_32 = v9;
        v26->f0x4_32 = a3;
        v26->f0x8_64 = v25;
    }
    *(ptr_u *)v24 = v26;
    v27 = local_6c;
    v28 = a1->f0x40_32;
    *(v256_u *)local_68 = *(v256_u *)a4;
    sub_142a250a0(a1, v27, local_68);
    return v28;
}

int8_t sub_142a25010(int32_t a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    sub_142a24b60((uint32_t)a1, a2, &local_14);
    return local_14 == a3;
}

int8_t sub_142a25040(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a25040_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = ((struct s_142a25040_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_32 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_142a25040_32 *)v1->f0x8_64;
        }
    }
    return 0;
}

void sub_142a25070(struct s_142a25070_0 *a1, struct s_14159b6c0_0 *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    a1->f0x8_64 = sub_142a251b0(a2, a4);
    return;
}

void sub_142a250a0(struct s_142a250a0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v3, v6;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((char *)((void *)a1)) + 64;
    sub_141b18ce0(((struct s_140058f30_0 *)(local_98)), ((struct s_140058f30_0 *)(v1)));
    v2 = *(uint64_u *)&local_98[8];
    if (v2 == 0) {
        sub_141b18b40(((struct s_140058f30_0 *)(local_98)));
        return;
    }
    v3 = a1->f0x10_64 + ((int64_t)(int32_t)a1->f0xc_32 << 4);
    v4 = (void *)(v3 - 8);
    v5 = *(ptr_u *)v4;
    if ((uint8_t)sub_142a251a0(*(uint32_u *)local_98, v2, *(uint32_u *)(v3 - 16), v5) != 0) {
        if ((uint8_t)sub_1405730a0(v5) == 0) {
            sub_1401395d0(((void *)(*(uint64_u *)v4)));
            v6 = (uint32_t)a2;
            *(v256_u *)local_68 = *(v256_u *)a3;
            sub_142a249a0(((void *)(*(uint64_u *)v4)), v6, local_68, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            sub_140093240(((void *)(*(uint64_u *)&local_98[8])));
            v7 = *(ptr_u *)&local_98[8];
            *(v256_u *)local_88 = *(v256_u *)a3;
            sub_142a249a0(v7, v6, local_88, 0);
        }
        sub_141b18be0(((struct s_141b18be0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_140058f30_0 *)(local_98)));
        a1->f0x19_8 = 1;
        sub_141b18b50(((struct s_140058f30_0 *)(v1)));
    }
    sub_141b18b40(((struct s_140058f30_0 *)(local_98)));
    return;
}

int8_t sub_142a251a0(uint32_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    return (a2 != (uint64_t)a4) & (a1 != a3);
}

uint64_t sub_142a251b0(struct s_14159b6c0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140118360_2 *v2;
    uint64_t local_20;

    local_20 = 0;
    v1 = (void *)sub_14159b6c0(a1, a2);
    if (v1 == NULL) {
        sub_141c82b20(0xffff);
        sub_1454bab10(((struct s_140005570_0 *)(*(uint64_u *)&g_147bc7e50)));
        v1 = (void *)sub_14159b6c0(a1, a2);
    }
    v2 = (struct s_140118360_2 *)VCALL(v1, 13)(v1);
    sub_1419d49e0(v1, v2, &local_20, ((struct class_14659e650 *)(*(uint64_u *)&g_1469695f0)));
    return local_20;
}

int8_t class_14630daa0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a25280(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a24ae0(v1);
    }
    return 1;
}

void *class_14630daa0__vf1(uint64_t a1, void *a2)
{
    sub_142a25280(a2);
    return a2;
}

void sub_142a25280(void *a1)
{
    *(uint32_u *)a1 = 0xa96c1ea3;
    return;
}

void sub_142a25290(struct s_142a25290_0 *a1)
{
    if (a1->f0x20_8 != 1) {
        return;
    }
    VCALL(a1, 11)(a1); return;
}

void sub_142a252a0(struct s_142a252a0_0 *a1)
{
    if (a1->f0x20_8 != 1) {
        return;
    }
    VCALL(a1, 10)(a1); return;
}

void sub_142a252b0(struct s_142a252b0_0 *a1)
{
    VCALL(a1, 9)(a1);
    a1->f0x20_8 = 0;
    return;
}

void sub_142a252d0(struct s_142a25310_0 *a1)
{
    sub_142a25310(a1); return;
}

void sub_142a252e0(struct s_142a252f0_0 *a1)
{
    sub_142a252f0(a1); return;
}

void sub_142a252f0(struct s_142a252f0_0 *a1)
{
    VCALL(a1, 7)(a1);
    a1->f0x18_64 = 0;
    return;
}

void sub_142a25310(struct s_142a25310_0 *a1)
{
    VCALL(a1, 6)(a1);
    a1->f0x18_64 = 0;
    return;
}

struct class_14630dc50 *class_14630dc50::ctor(struct class_146314dd0 *a2)
{
    this->vt = ((struct class_14630dc50_vtbl *)((void *)&g_14630dc50));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}

int8_t class_14630dca0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141b15270(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630dc50__vf0(((uint64_t)((struct class_14630dc50 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14630dca0__vf1(uint64_t a1, void *a2)
{
    sub_141b15270(a2);
    return a2;
}

void *class_14630dca0::vf2(void *a2)
{
    class_14630dc50__vf1(((uint64_t)((struct class_14630dc50 *)__noarg)), a2);
    return a2;
}

void *class_14630dc50__vf1(uint64_t a1, void *a2)
{
    sub_142a253f0(a2);
    return a2;
}

void sub_142a253f0(void *a1)
{
    *(uint32_u *)a1 = 0xb0fab09d;
    return;
}

int8_t class_14630dc50__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a253f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a25430(v1);
    }
    return 1;
}

int8_t sub_142a25430(uint32_t a1)
{
    uint32_t local_14;

    sub_141b14fb0(&local_14);
    if (local_14 != a1) {
        return sub_142a25460(a1);
    }
    return 1;
}

int8_t sub_142a25460(uint32_t a1)
{
    uint32_t local_14;

    sub_142a25490(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

int32_t sub_142a25490(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146969720;
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_142a254a0(void *a1)
{
    sub_141b14fb0(a1); return;
}

void sub_142a254b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975e98;
    return;
}
