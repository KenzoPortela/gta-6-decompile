#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fff40.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140428560.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140556310.h"
#include "unsorted/140556360.h"
#include "unsorted/140556f10.h"
#include "unsorted/140556f60.h"
#include "unsorted/1407efee0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140faf770.h"
#include "unsorted/140faf780.h"
#include "unsorted/14140f430.h"
#include "unsorted/1431c2d20.h"
#include "unsorted/1441af7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1463d5e20::sub_1452fff40()
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = this->f0x90_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x88_64;
    v3 = *(ptr_u *)&g_14800a288;
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + (v4 << 1)) << 3)) + 353) == 1) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
    }
    this->f0x106_8 = this->f0x106_8 | 1;
    return;
}

void class_1463d5e20::sub_1452fff90()
{
    uint64_t rbx;
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5, v6, v9, v10, v11;
    struct s_1452fff90_32 *v7;
    uint8_t v8;

    this->f0x10c_64 = 0;
    v1 = this->f0x90_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x88_64;
    v3 = *(ptr_u *)&g_14800a288;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((struct s_14140f440_46 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + (v4 << 1)) << 3))));
        if (v7 == NULL) goto continue_b7;
        v8 = v7->f0x171_8;
        v9 = v7->f0x30_32;
        if ((uint8_t)sub_145300050(v8) == 0) {
            rbx = (rbx & 0xffffffffffffff00) | v8;
        } else {
            v10 = v5 | v9;
            this->f0x10c_32 = v10;
            rbx = (rbx & 0xffffffffffffff00) | v7->f0x171_8;
            v5 = v10;
        }
        if ((uint8_t)sub_145300060((uint8_t)rbx) != 0) {
            v11 = v6 | v9;
            this->f0x110_32 = v11;
            v6 = v11;
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

int8_t sub_145300050(uint8_t a1)
{
    return (a1 & 3) != 2;
}

int8_t sub_145300060(uint8_t a1)
{
    return (a1 & 3) != 1;
}

void class_1463d5e20::sub_145300070()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v7, v32;
    uint64_t v2, v3, v4, v6, v10, v13, v14, v17, v19, v29, v30, v35, v37, v38;
    void *v5, *v21, *v23, *v26, *v33, *v34, *v36;
    struct s_145300070_33 *v8;
    uint32_t v9, v20, v24, v27, v28;
    uint8_t v11, v16;
    struct s_145300070_35 *v12;
    struct s_140faf780_0 *v15;
    struct s_1453003b0_0 *v18;
    struct class_1463d5e20 *v22;
    struct class_1463d5e20 *v25;
    struct class_1463d5e20 *v31;
    uint8_t local_98[88];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = this->f0x90_16;
    v2 = (uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_98 - v2;
    *(uint64_u *)&local_98[24] = v3;
    __chkstk();
    v4 = v3 - v2;
    *(uint64_u *)&local_98[32] = v4;
    __chkstk();
    *(uint64_u *)&local_98[40] = v4 - v2;
    *(ptr_u *)&local_98[48] = this;
    if (v1 == 0) {
        *(uint64_u *)&local_98[72] = 0;
        *(uint64_u *)&local_98[64] = 0;
        *(uint32_u *)&local_98[80] = 0;
    } else {
        v5 = (void *)this->f0x88_64;
        *(uint32_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[64] = 0;
        *(uint64_u *)&local_98[72] = 0;
        *(ptr_u *)local_98 = ((char *)((void *)this)) + 276;
        v6 = 0;
        do {
            v7 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
            v8 = ((struct s_140556360_1 *)(*(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)v7 << 3))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = v8->f0x194_32;
            v10 = sub_1453003b0(v8);
            v11 = v8->f0x15d_8;
            if (v11 != 0) {
                v12 = ((struct s_145300070_35 *)(*(ptr_u *)&g_149dc5d28));
                *(uint64_u *)&local_98[8] = v8->f0x140_64;
                v13 = 0;
                for (;;) {
                    v14 = *(uint64_u *)&local_98[8];
                    v15 = (struct s_140faf780_0 *)v12->f0x10_64;
                    *(ptr_u *)&local_98[56] = v12;
                    v16 = v12->f0x88_8;
                    *(uint64_u *)&local_98[16] = v13;
                    *(uint8_t *)&local_98[87] = v10;
                    v17 = v14 + v13;
                    v18 = (struct s_1453003b0_0 *)sub_140faf780(v15, v16, *(uint32_u *)(v17 + 8), *(uint32_u *)(v17 + 12));
                    if (v18 == NULL) {
                        v12 = ((struct s_145300070_35 *)(*(ptr_u *)&local_98[56]));
                        v10 = ((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)&local_98[87];
                    } else {
                        *(ptr_u *)&local_98[56] = v18;
                        v19 = sub_1453003b0(v18);
                        v12 = ((struct s_145300070_35 *)(*(ptr_u *)&g_149dc5d28));
                        v10 = (v19 & 0xffffffffffffff00) | (*(uint8_t *)&local_98[87] | (uint8_t)v19);
                        v9 = v9 | *(uint32_u *)(*(uint64_u *)&local_98[56] + 404);
                    }
                    v13 = *(uint64_u *)&local_98[16] + 16;
                    if ((uint32_t)v11 << 4 == v13) break;
                }
            }
            if (v9 != 0) {
                if (((uint8_t)v10 & 1) == 0) {
                    v20 = *(uint32_u *)&local_98[80];
                    v21 = *(ptr_u *)&local_98[24];
                    *(uint32_u *)&local_98[80] = v20 + 1;
                    v22 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_98[48]));
                    *(uint16_u *)(((char *)(v21)) + ((uint64_t)v20 << 1)) = v7;
                    v22->f0x40_32 = v22->f0x40_32 | v9;
                    goto continue_b6;
                }
                v23 = *(ptr_u *)&local_98[40];
                v24 = *(uint64_u *)&local_98[72];
                *(uint64_u *)&local_98[72] = v24 + 1;
                v25 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_98[48]));
                *(uint16_u *)(((char *)(v23)) + ((uint64_t)v24 << 1)) = v7;
                v25->f0x40_32 = v25->f0x40_32 | v9;
            } else {
                if (((uint8_t)v10 & 1) == 0) goto continue_b6;
                v26 = *(ptr_u *)&local_98[32];
                v27 = *(uint64_u *)&local_98[64];
                *(uint64_u *)&local_98[64] = v27 + 1;
                *(uint16_u *)(((char *)(v26)) + ((uint64_t)v27 << 1)) = v7;
            }
            sub_140556360(((void *)(*(uint64_u *)local_98)), v8);
        continue_b6:
            v6 = v6 + 1;
        } while (v6 != v1);
    }
    v28 = *(uint32_u *)&local_98[80];
    v29 = *(uint64_u *)&local_98[64];
    v30 = *(uint64_u *)&local_98[72];
    if ((v28 | (uint32_t)v29 | (uint32_t)v30) == 0) {
        return;
    }
    v31 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_98[48]));
    v32 = v31->f0x90_16;
    v33 = (void *)sub_144f97130((uint64_t)((uint32_t)(v29 + v30) + v28 + v32) << 1);
    v34 = (void *)v31->f0x88_64;
    memcpy(v33, v34, (uint64_t)v32 << 1);
    if (v34 == NULL) {
        v35 = v32;
    } else {
        sub_144d9c130(((uint64_t)(v34)));
        v35 = v31->f0x90_16;
    }
    v31->f0x88_64 = (uint64_t)v33;
    v36 = ((char *)(v33)) + (v35 << 1);
    v31->f0x92_16 = v28;
    if ((uint16_t)v28 != 0) {
        v37 = (uint64_t)(uint16_t)v28 << 1;
        memcpy(v36, ((void *)(*(uint64_u *)&local_98[24])), v37);
        v36 = ((char *)(v36)) + v37;
    }
    v31->f0x94_16 = v29;
    if ((uint16_t)v29 != 0) {
        v38 = (uint64_t)(uint16_t)v29 << 1;
        memcpy(v36, ((void *)(*(uint64_u *)&local_98[32])), v38);
        v36 = ((char *)(v36)) + v38;
    }
    v31->f0x96_16 = v30;
    if ((uint16_t)v30 != 0) {
        memcpy(v36, ((void *)(*(uint64_u *)&local_98[40])), (uint32_t)(uint16_t)v30 << 1);
    }
    return;
}

int8_t sub_1453003b0(struct s_1453003b0_0 *a1)
{
    if (a1->f0x60_64 == 0) {
        return sub_1453003c0(a1);
    }
    return 1;
}

int8_t sub_1453003c0(struct s_1453003c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a1, 1)(a1, 0x1a1aeeb8);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x210_64 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1453003f0(struct s_145300410_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_145300410(a1, a2) != 0;
    return v1;
}

void *sub_145300410(struct s_145300410_0 *a1, uint32_t a2)
{
    if (a2 > 5) {
        a1 = NULL;
        return (void *)a1;
    }
    switch ((uint64_t)a2) {
    case 0:
        break;
    case 1:
        a1 = ((struct s_1431c2d70_0 *)(((char *)((void *)a1)) + 48));
        break;
    case 2:
        a1 = ((struct s_1431c2d70_0 *)(((char *)((void *)a1)) + 96));
        break;
    case 3:
        a1 = ((struct s_1431c2d70_0 *)(((char *)((void *)a1)) + 144));
        break;
    case 4:
        a1 = ((struct s_1431c2d70_0 *)(((char *)((void *)a1)) + 192));
        break;
    case 5:
        a1 = ((struct s_1431c2d70_0 *)(((char *)((void *)a1)) + 240));
        break;
    default:
        __unreachable();
    }
    if (a1->f0x0_32 != 0 || ((a1->f0x4_32 != 0) & (a1->f0x8_32 != 0)) != 0 || a1->f0xc_32 != 0 || a1->f0x20_64 != 0) {
        return (void *)a1;
    }
    a1 = NULL;
    return (void *)a1;
}

void class_1463d5e70::vf8()
{
    uint16_t v1, v22;
    uint8_t v2, v6, v18;
    void *v3, *v11, *v20, *v21, *v31;
    struct s_145300480_32 *v4;
    uint64_t v5, v9, v13, v14, v15, v17, v23, v24, v25, v26, v27, v28, v32;
    uint32_t v7, v8, v10, v12, v29, v30;
    struct s_145300480_33 *v16;
    struct s_145300480_34 *v19;
    struct s_1452fff40_0 *v33;
    uint8_t local_60[32];

    this->f0x170_8 = 0;
    v1 = this->f0x90_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14800a288;
        v4 = ((struct s_1441be6e0_37 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(this->f0x88_64 + ((uint64_t)((uint32_t)v1 - 1) << 1)) << 3))));
        v5 = VCALL(v4, 1)(v4, 0x755ed4f2, v3);
        v6 = *(uint8_t *)(((uint8_t)v5 != 0 ? (uint64_t)v4 : 0) + 448) + 1;
        this->f0x170_8 = v6;
        v2 = v6;
    }
    v7 = this->f0x164_32;
    v8 = v2;
    v9 = v2;
    if (v7 < v8) {
        if (this->f0x160_32 >= v8) {
            v10 = v7;
            v11 = (void *)this->f0x168_64;
        } else {
            v11 = (void *)sub_144d9c140(2, (v9 << 2) + (v9 << 3));
            v12 = this->f0x164_32;
            if (v12 != 0) {
                memcpy(v11, ((void *)(this->f0x168_64)), ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            }
            v13 = this->f0x168_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            this->f0x168_64 = (uint64_t)v11;
            this->f0x160_32 = v8;
            v10 = this->f0x164_32;
        }
        if (v10 != v8) {
            v14 = v10;
            v15 = (v14 << 2) + (v14 << 3);
            v16 = ((struct s_14084f900_39 *)(((char *)(v11)) + v15));
            v17 = (uint64_t)(v8 << 2) * 3 - v15;
            do {
                if (v16 != NULL) {
                    v16->f0x0_64 = 0;
                    v16->f0x8_16 = 0xffff;
                    v16->f0xa_8 = 4;
                }
                v16 = ((struct s_14084f900_39 *)(((char *)((void *)v16)) + 12));
                v17 = v17 - 12;
            } while (v17 != 0);
        }
    }
    this->f0x164_32 = v8;
    *(ptr_u *)&local_60[8] = this;
    v18 = this->f0x170_8;
    *(uint64_u *)&local_60[24] = v18;
    if (v18 != 0) {
        v19 = ((struct s_145300480_34 *)(*(ptr_u *)&local_60[8]));
        v20 = *(ptr_u *)&g_14800a288;
        v21 = (void *)v19->f0x88_64;
        v22 = v19->f0x90_16;
        *(uint64_u *)&local_60[16] = v19->f0x168_64;
        v23 = 0;
        do {
            if (v22 == 0) {
                v24 = 0xffffffff;
            } else {
                v25 = 0;
                while ((uint8_t)v23 != *(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint16_u *)(((char *)(v21)) + (v25 << 1)) << 3)) + 448)) {
                    v25 = v25 + 1;
                    if (v22 == v25) {
                        v24 = 0xffffffff;
                        goto L_b20;
                    }
                }
                v24 = (uint32_t)v25;
            }
        L_b20:
            v26 = (uint32_t)v24;
            v27 = *(uint64_u *)&local_60[16] + v23 * 12;
            v28 = (uint32_t)(v24 + 1);
            v29 = v26;
            for (;;) {
                if ((uint32_t)v28 >= v22) {
                    v29 = v22;
                    break;
                }
                v29 = v29 + 1;
                if ((uint8_t)v23 == *(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint16_u *)(((char *)(v21)) + (v28 << 1)) << 3)) + 448)) {
                    v28 = v28 + 1;
                } else {
                    break;
                }
            }
            if ((uint32_t)v24 != -1) {
                v30 = v29 - (uint32_t)v24;
                *(uint16_u *)v27 = v24;
                v31 = ((char *)(v21)) + (v26 << 1);
                sub_145300730(((struct s_1407f0320_2 *)(local_60)), v31, v30);
                *(uint32_u *)(v27 + 2) = *(uint32_u *)local_60;
                *(uint16_u *)(v27 + 6) = *(uint16_u *)&local_60[4];
                v32 = sub_140556f10(v31, v30);
                *(uint16_u *)(v27 + 8) = (uint16_t)v32 == 0xffff ? 0xffff : (uint32_t)v24 + (uint32_t)v32;
                *(uint8_t *)(v27 + 10) = (uint8_t)sub_140556f60(v31, v30);
            }
            v23 = v23 + 1;
        } while (v23 != *(uint64_u *)&local_60[24]);
    }
    v33 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_60[8]));
    ((struct class_1463d5e20 *)(v33))->sub_1452fff90();
    ((struct class_1463d5e20 *)(v33))->sub_1452fff40();
    ((struct class_1463d5e20 *)(v33))->sub_145300070(); return;
}

struct s_145300730_0 *sub_145300730(struct s_145300730_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    uint8_t v6;

    if (a3 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14800a288;
        v5 = 0;
        v2 = 0;
        v1 = 0;
        v3 = 0;
        do {
            v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + (v5 << 1)) << 3)) + 369);
            v7 = sub_145300050(v6);
            if (((uint8_t)sub_145300060(v6) & (uint8_t)v7) != 1) {
                if ((uint8_t)v7 == 0) {
                    v3 = v3 + 1;
                } else {
                    v1 = v1 + 1;
                }
            } else {
                v2 = v2 + 1;
            }
            v5 = v5 + 1;
        } while (a3 != v5);
    }
    a1->f0x2_16 = v3;
    a1->f0x0_16 = v1;
    a1->f0x4_16 = v2;
    return a1;
}
