#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141631c00.h"
#include "unsorted/140004c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1406e1940.h"
#include "unsorted/140890e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144f22a30.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/145006910.h"
#include "unsorted/1450c1870.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1453758b0.h"
#include "unsorted/145414e50.h"
#include "unsorted/145f2bd80.h"

void class_1466838d0::vf4(struct s_141631c00_1 *a2)
{
    bool v1;
    struct s_145006910_0 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_28[16];

    ((struct class_146683980 *)((struct class_146683980 *)this))->vf4(((struct s_140014c20_0 *)(a2)));
    this->f0x9a0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (a2->f0x4_32 & 0x30) == 16;
    this->f0x9a8_8 = v1;
    if (v1) {
        *(uint128_t *)local_28 = 0;
        v2 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v2, a2->f0x2f8_64, ((struct s_145414e50_2 *)(local_28))) == 0) {
            v3 = 0;
        } else {
            v4 = sub_144dd3460(((void *)(*(uint64_u *)local_28)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_28[8])));
            v3 = (uint32_t)v4 == 39;
        }
        this->f0x8ea_8 = v3;
        this->f0x930_64 = *(uint64_u *)(this->f0x9a0_64 + 760);
    } else {
        this->f0x930_64 = a2->f0x2f8_64;
        this->f0x938_64 = a2->f0x300_64;
        this->f0x940_64 = a2->f0x308_64;
        this->f0x948_64 = a2->f0x310_64;
    }
    return;
}

void class_146683980::vf4(struct s_140014c20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    this->f0x8c8_64 = (uint64_t)a2;
    this->sub_141631e60(((struct s_141631e60_1 *)(a2)));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1716)), 0.01f, 0.05f, 0);
    sub_141631dc0(((struct s_141631dc0_0 *)(((char *)((void *)this)) + 16)), this, 0);
    sub_141631dc0(((struct s_141631dc0_0 *)(((char *)((void *)this)) + 352)), this, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1500)), *(uint32_u *)(this->f0x8c8_64 + 8), 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1516)), *(uint32_u *)(this->f0x8c8_64 + 8), 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1532)), *(uint32_u *)(this->f0x8c8_64 + 8), 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1548)), *(uint32_u *)(this->f0x8c8_64 + 8), 0); return;
}

int8_t sub_141631dc0(struct s_141631dc0_0 *a1, struct class_146683980 *a2, uint32_t a3)
{
    a1->f0x128_32 = a3;
    a1->f0xc0_64 = (uint64_t)a2;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 200)), 0.01f, 0.05f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 220)), 5e-5f, 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 252)), 0.005f, 0.005f, 0);
    return sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 272)), 0.01f, 0.01f, 0);
}

void class_146683980::sub_141631e60(struct s_141631e60_1 *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6, v8, v10, v12, v14, v15;
    uint32_t v4, v11, v17;
    void *v7, *v9, *v13, *v16, *v18, *v20;
    struct s_141631e60_32 *v19;
    uint8_t local_74[28];

    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1564)), a2->f0x78_32, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1580)), a2->f0x78_32, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1596)), a2->f0x78_32, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1612)), a2->f0x78_32, 0);
    v1 = a2->f0x7c_8;
    if (this->f0x2b0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = sub_144d9c140(8, (uint64_t)v1 * 224);
        v4 = this->f0x2b4_32;
        if (v4 != 0) {
            v5 = this->f0x2b8_64;
            v6 = 0;
            do {
                v7 = (void *)(v3 + v6);
                if (v7 != NULL) {
                    memcpy(v7, ((void *)(v5 + v6)), 224);
                }
                v6 = v6 + 224;
            } while ((uint64_t)v4 * 224 != v6);
        }
        v8 = this->f0x2b8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x2b8_64 = v3;
        this->f0x2b0_32 = v1;
        v2 = a2->f0x7c_8;
    }
    if (v2 != 0) {
        *(ptr_u *)&local_74[4] = ((char *)((void *)this)) + 688;
        *(ptr_u *)&local_74[20] = ((char *)((void *)a2)) + 580;
        *(ptr_u *)&local_74[12] = ((char *)((void *)a2)) + 596;
        v9 = ((char *)((void *)a2)) + 156;
        v10 = 0;
        do {
            v11 = this->f0x2b4_32;
            if (v11 == this->f0x2b0_32) {
                sub_145f2bd80(((struct s_140070be0_0 *)(*(uint64_u *)&local_74[4])), (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = this->f0x2b4_32;
            } else {
                v12 = v11;
            }
            v13 = (void *)this->f0x2b8_64;
            this->f0x2b4_32 = v12 + 1;
            v14 = (uint64_t)(uint32_t)v12 * 224 + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint64_u *)(v14 + 8) = 0;
                sub_144f86dc0(((struct s_140004c80_0 *)(v14 + 16)));
                *(uint64_u *)(v14 + 72) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)(v14 + 72))) + 8) = 0x3f80000000000000;
                *(uint32_u *)(v14 + 100) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(v14 + 104)));
                *(uint64_u *)(v14 + 120) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(v14 + 128)));
                *(uint64_u *)(v14 + 144) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(v14 + 152)));
                *(uint64_u *)(v14 + 168) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(v14 + 176)));
                *(uint64_u *)(v14 + 192) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(v14 + 200)));
                *(uint64_u *)(v14 + 216) = 0;
            }
            *(uint32_u *)v14 = *(uint8_t *)(((char *)(v9)) - 28);
            v15 = ((uint64_t)(sub_144f22cb0(*(uint32_u *)(((char *)(v9)) - 24))));
            v16 = (void *)(v14 + 8);
            *(uint64_u *)v16 = v15;
            *(uint128_u *)(v14 + 72) = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) - 20), (uint128_t)*(uint32_u *)(((char *)(v9)) - 12), 0, 4, 2, 3), *(uint64_u *)v9, 64, 64);
            v17 = *(uint32_u *)(((char *)(v9)) - 4);
            *(uint32_u *)(v14 + 100) = v17;
            v18 = (void *)(v14 + 96);
            *(uint32_u *)v18 = 3;
            if (a2->f0x234_32 != v17) {
                if (a2->f0x244_32 == v17) {
                    v19 = ((struct s_141631e60_32 *)(*(ptr_u *)&local_74[20]));
                } else if (a2->f0x254_32 == v17) {
                    v19 = ((struct s_141631e60_32 *)(*(ptr_u *)&local_74[12]));
                } else if (a2->f0x264_32 != v17) {
                    if (a2->f0x274_32 != v17) {
                        if (a2->f0x284_32 != v17) {
                            if (a2->f0x294_32 != v17) {
                                if (a2->f0x2a4_32 != v17) {
                                    if (a2->f0x2b4_32 != v17) {
                                        if (a2->f0x2c4_32 != v17) {
                                            if (a2->f0x2d4_32 != v17) {
                                                if (a2->f0x2e4_32 != v17) goto continue_b11;
                                                v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 740));
                                            } else {
                                                v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 724));
                                            }
                                        } else {
                                            v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 708));
                                        }
                                    } else {
                                        v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 692));
                                    }
                                } else {
                                    v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 676));
                                }
                            } else {
                                v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 660));
                            }
                        } else {
                            v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 644));
                        }
                    } else {
                        v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 628));
                    }
                } else {
                    v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 612));
                }
            } else {
                v19 = ((struct s_141631e60_32 *)(((char *)((void *)a2)) + 564));
            }
            *(uint64_u *)(v14 + 88) = v19->f0x8_64;
            *(uint32_u *)v18 = v19->f0x4_8;
        continue_b11:
            v20 = ((char *)(v9)) - 8;
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14 + 104)), *(uint32_u *)v20, v15 == 0);
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14 + 128)), *(uint32_u *)v20, *(uint64_u *)v16 == 0);
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14 + 152)), *(uint32_u *)v20, *(uint64_u *)v16 == 0);
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14 + 176)), *(uint32_u *)v20, *(uint64_u *)v16 == 0);
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14 + 200)), *(uint32_u *)v20, *(uint64_u *)v16 == 0);
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v9)) - 16))), local_74);
            sub_144f86e10(((struct s_140004c80_0 *)(v14 + 16)), *(uint32_u *)local_74);
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 36;
        } while (v10 < a2->f0x7c_8);
    }
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1744)), a2->f0xc_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1800)), a2->f0x10_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1856)), a2->f0x5c_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1912)), a2->f0x14_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2080)), a2->f0x1c_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2192)), a2->f0x20_32, 0xcde3ce03);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1968)), a2->f0x6c_32, 0);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2024)), a2->f0x68_32, 0);
    sub_141632350(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2136)), a2->f0x50_32, 0xcde3ce03); return;
}

void sub_141632350(struct s_144f86e10_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a1 != NULL) {
        sub_141632360(a1, a2, a3); return;
    }
    return;
}

int8_t sub_141632360(struct s_144f86e10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_144dd3330(((void *)((uint32_t)a2)), &local_1c);
    v1 = sub_144f86e10(a1, local_1c);
    if ((uint8_t)v1 == 0) {
        return sub_145271bd0(a1, a3);
    }
    return v1;
}
