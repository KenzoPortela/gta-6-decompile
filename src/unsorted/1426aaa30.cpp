#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aaa30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140253860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/140557b60.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140aebb70.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/141436af0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452e25d0.h"

struct class_1462b0590 *class_1462b0590::vf0(uint32_t a2)
{
    int32_t v1, v3, v17, v19;
    int64_t v2, v18;
    void *v4, *v8, *v20, *v24;
    v256_t v5, v6, v21, v22;
    uint64_t v7, v11, v15, v16, v23;
    struct s_1452e2b10_0 *v9;
    uint32_t v10, v12;
    struct s_1426aaa30_32 *v13, *v14;
    struct s_1452e2b10_0 *v25;

    this->vt = ((struct class_1462b0590_vtbl *)((void *)&g_1462b0590));
    this->f0x2a8_64 = (uint64_t)&g_1462b05e0;
    v1 = this->f0x534_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 688 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 1268) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x534_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v5;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v6;
    this->f0x4f0_16 = 32;
    v7 = 1192;
    do {
        v8 = ((char *)((void *)this)) + v7;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            sub_1452e2b10(v9, *(uint16_u *)(((char *)(v8)) - 8));
        }
        *(uint64_u *)v8 = 0;
        v7 = v7 - 16;
    } while (v7 != 680);
    v10 = this->f0x298_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = ((struct s_1426aaa30_32 *)(*(ptr_u *)(this->f0x290_64 + (v11 << 3))));
            if (v13 == NULL) goto continue_b17;
            do {
                v14 = (struct s_1426aaa30_32 *)v13->f0x18_64;
                if (v13->f0x12_16 == 0) goto continue_b15;
                v15 = v13->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b15:
                sub_144d9c130(((uint64_t)(v13)));
                v13 = v14;
            } while (v13 != NULL);
            v12 = this->f0x298_32;
        continue_b17:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v16 = this->f0x290_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x290_64 = 0;
    this->f0x2a0_32 = 0;
    this->f0x298_32 = 0;
    this->vt = ((struct class_1462b0590_vtbl *)((void *)&g_1462b05e0));
    v17 = this->f0x28c_32;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v18 << 1) + 588) << 4) + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
                v19 = this->f0x28c_32;
            }
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v21 = *(v256_t *)&g_14615c000;
    v22 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v21;
    *(v256_u *)(((char *)((void *)this)) + 552) = v22;
    this->f0x248_16 = 32;
    v23 = 512;
    do {
        v24 = ((char *)((void *)this)) + v23;
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
        if (v25 != NULL) {
            sub_1452e2b10(v25, *(uint16_u *)(((char *)(v24)) - 8));
        }
        *(uint64_u *)v24 = 0;
        v23 = v23 - 16;
    } while (v23 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1462b0540::vf1(struct s_1401b3190_35 *a2, uint32_t a3)
{
    if (*(uint64_u *)&g_1477b1688 == 0 || *(uint64_u *)&g_14ab5d008 == 0) {
        return 0;
    }
    return ((struct class_1462b0590 *)((struct class_1462b0590 *)this))->vf1(a2, a3);
}

void class_1462b0590::vf2()
{
    int32_t v1, v3, v8, v10;
    int64_t v2, v9;
    void *v4, *v7, *v11;
    v256_t v5, v6, v12, v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v5;
    *(v256_u *)(((char *)((void *)this)) + 552) = v6;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v7 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v8 = this->f0x534_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)(((char *)((void *)this)) + 688 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v9 << 1) + 1268) << 4) + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
                v10 = this->f0x534_32;
            }
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v12 = *(v256_t *)&g_14615c000;
    v13 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v12;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v13;
    this->f0x4f0_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v7))); return;
}

void sub_1426aadd0(struct s_1426aadd0_0 *a1, float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1426aadd0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = a1->f0x28c_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)a1)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v2 << 1) + 588) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

uint64_t class_1462b0590::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b05e0 *)((struct class_1462b05e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b0540::vf7()
{
    int32_t v1, v2, v3, v4, v6;
    int64_t v5, v11;
    void *v7, *v10, *v12;
    v256_t v8, v9, v13, v14;

    v1 = 0xffffffff;
    do {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v2 = this->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < v2);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v4 = this->f0x28c_32;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v5 << 1) + 588) << 4) + 8);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                v6 = this->f0x28c_32;
            }
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v8 = *(v256_t *)&g_14615c000;
    v9 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v8;
    *(v256_u *)(((char *)((void *)this)) + 552) = v9;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v10 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v10)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)((void *)this)) + 688 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 1268) << 4) + 8);
            if (v12 == NULL) goto continue_b12;
            if (this->vt->vf1(this, v12, 1)   != (uint64_t)v12) {
                VCALL(v12, 0)(v12, 1);
            }
        continue_b12:
            v11 = v11 + 1;
        } while (v11 < (int32_t)this->f0x534_32);
    }
    v13 = *(v256_t *)&g_14615c000;
    v14 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v13;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v14;
    this->f0x4f0_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v10))); return;
}

void class_1462b0590::vf8()
{
    int32_t v1;
    void *v2, *v8, *v11, *v12, *v14;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ab030_32 *v6;
    uint16_t v7, v9;
    int64_t v13;
    v256_t v15, v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 588;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if ((uint8_t)VCALL(v6, 8)(v6)   != 0) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 588) = *(uint16_u *)(((char *)(v11)) + 590);
                            } while (v4 != v10);
                        }
                        this->f0x28c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 522) = this->f0x208_16;
                        this->f0x208_16 = v9;
                        continue;
                    }
                    v4 = this->f0x28c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)((void *)this)) + 688 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 1268) << 4) + 8);
            if (v14 == NULL) goto continue_b19;
            if (this->vt->vf1(this, v14, 1)   != (uint64_t)v14) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b19:
            v13 = v13 + 1;
        } while (v13 < (int32_t)this->f0x534_32);
    }
    v15 = *(v256_t *)&g_14615c000;
    v16 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v15;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v16;
    this->f0x4f0_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v12))); return;
}

void class_1462b0540::vf9(struct s_1401b3190_35 *a2)
{
    ((struct class_1462b0590 *)((struct class_1462b0590 *)this))->vf1(a2, 0); return;
}

uint64_t class_1462b0590::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_1426ab1f0_32 *v1;
    uint32_t v2, v3;
    struct s_1426ab1f0_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v9;
    uint64_t v7;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ab1f0_32 *)((struct class_1462b05e0 *)((struct class_1462b05e0 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0x298_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_1426ab1f0_33 *)(*(ptr_u *)(this->f0x290_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_1426ab1f0_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)(v6)) + v7);
                    if (v8 != NULL) {
                        VCALL(v8, 0)(v8, v1);
                    }
                    v7 = v7 + 8;
                } while ((uint32_t)v5 << 3 != v7);
                break;
            }
        }
    } else {
        v9 = ((char *)((void *)this)) + 1336;
        sub_140004b40(((struct s_140004b40_0 *)(v9)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ab1f0_32 *)((struct class_1462b05e0 *)((struct class_1462b05e0 *)((uint64_t)this + 680)))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    }
    return (uint64_t)v1;
}

void *class_1462b05e0::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v3, v5, v15, v38, v50, v51;
    int64_t v2, v36;
    void *v4, *v13, *v17, *v22, *v25, *v26, *v32, *v35, *v44, *v48;
    uint32_t v6, v7, v18, v27, v37;
    uint64_t v8, v9, v12, v14, v16, v19, v20, v24, v28, v29, v34, v40, v42, v46, v47;
    struct s_1426ab300_32 *v10;
    uint16_t v11, v21, v23, v31, v33, v43, v45, v49;
    struct s_1426ab300_33 *v30;
    struct s_1426ab300_34 *v39;
    bool v41;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0x28c_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8);
                if (v4 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v4, 2)(v4)   != 0) {
                    return v4;
                }
                v3 = this->f0x28c_32;
            continue_b6:
                v2 = v2 + 1;
            } while (v2 < v3);
        }
    }
    if ((uint8_t)VCALL(a2, 9)(a2)   != 0) {
        v5 = this->f0x28c_32;
        if (v5 >= 1) {
            v6 = a2->f0x10_32;
            v7 = 0;
            v8 = (uint32_t)v5;
            do {
                v9 = (uint64_t)this + ((uint64_t)v7 << 1) + 588;
                v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)v9 << 4) + 8)));
                if (v10 == NULL || v10->f0x10_32 != v6) {
                    v7 = v7 + 1;
                } else {
                    VCALL(v10, 0)(v10, 1);
                    v11 = *(uint16_u *)v9;
                    v8 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v8 > (int32_t)v7) {
                        v12 = (int32_t)v7;
                        do {
                            v13 = ((char *)((void *)this)) + (v12 << 1);
                            v12 = v12 + 1;
                            *(uint16_u *)(((char *)(v13)) + 588) = *(uint16_u *)(((char *)(v13)) + 590);
                        } while (v8 != v12);
                    }
                    this->f0x28c_32 = v8;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v11 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v11;
                }
            } while ((int32_t)v7 < (int32_t)v8);
        }
    }
    v14 = VCALL(a2, 10)(a2);
    v15 = this->f0x28c_32;
    if ((uint8_t)v14 == 0) {
        v16 = (uint32_t)v15;
    } else {
        if (v15 < 1) goto L_b65;
        v17 = ((char *)((void *)this)) + 8;
        v18 = 0;
        v16 = (uint32_t)v15;
        do {
            v19 = (uint64_t)this + ((uint64_t)v18 << 1) + 588;
            v20 = *(uint64_u *)(((char *)(v17)) + ((uint32_t)*(uint16_u *)v19 << 4) + 8);
            if (v20 != 0) {
                if ((uint8_t)VCALL(a2, 11)(a2, v20)   != 0) {
                    v21 = *(uint16_u *)v19;
                    v22 = *(ptr_u *)(((char *)(v17)) + ((uint32_t)v21 << 4) + 8);
                    if (v22 == NULL) {
                        v23 = v21;
                    } else {
                        VCALL(v22, 0)(v22, 1);
                        v23 = *(uint16_u *)v19;
                    }
                    v16 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v16 > (int32_t)v18) {
                        v24 = (int32_t)v18;
                        do {
                            v25 = ((char *)((void *)this)) + (v24 << 1);
                            v24 = v24 + 1;
                            *(uint16_u *)(((char *)(v25)) + 588) = *(uint16_u *)(((char *)(v25)) + 590);
                        } while (v16 != v24);
                    }
                    this->f0x28c_32 = v16;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v23;
                    continue;
                }
                v16 = this->f0x28c_32;
            }
            v18 = v18 + 1;
        } while ((int32_t)v18 < (int32_t)v16);
    }
    if ((uint32_t)v16 == 32) {
        v26 = ((char *)((void *)this)) + 8;
        v27 = 0;
        v28 = 32;
        do {
            v29 = (uint64_t)this + ((uint64_t)v27 << 1) + 588;
            v30 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint32_t)*(uint16_u *)v29 << 4) + 8)));
            if (v30 != NULL && (v30->f0x20_8 & 2) == 0) {
                if ((uint8_t)VCALL(v30, 8)(v30)   != 0) {
                    v31 = *(uint16_u *)v29;
                    v32 = *(ptr_u *)(((char *)(v26)) + ((uint32_t)v31 << 4) + 8);
                    if (v32 == NULL) {
                        v33 = v31;
                    } else {
                        VCALL(v32, 0)(v32, 1);
                        v33 = *(uint16_u *)v29;
                    }
                    v28 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v28 > (int32_t)v27) {
                        v34 = (int32_t)v27;
                        do {
                            v35 = ((char *)((void *)this)) + (v34 << 1);
                            v34 = v34 + 1;
                            *(uint16_u *)(((char *)(v35)) + 588) = *(uint16_u *)(((char *)(v35)) + 590);
                        } while (v28 != v34);
                    }
                    this->f0x28c_32 = v28;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v33 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v33;
                    continue;
                }
                v28 = this->f0x28c_32;
            }
            v27 = v27 + 1;
        } while ((int32_t)v27 < (int32_t)v28);
        if ((uint32_t)v28 == 32) {
            v36 = 0;
            v37 = 0xffffffff;
            v38 = 0xffffffff;
            do {
                v39 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v36 << 1) + 588) << 4) + 8)));
                if (v39 == NULL) goto continue_b53;
                v40 = VCALL(v39, 3)(v39);
                if ((v37 == -1 || (int32_t)v40 <= v38) && (v39->f0x20_8 & 2) == 0) {
                    v41 = (uint8_t)this->vt->vf3(this)   != 0;
                    v37 = v41 ? (uint32_t)v36 : v37;
                    v38 = v41 ? (uint32_t)v40 : (uint32_t)v38;
                }
            continue_b53:
                v36 = v36 + 1;
            } while (v36 < (int32_t)this->f0x28c_32);
            if (v37 == -1) {
                this->vt->vf4(this, a2);
            } else {
                if (v38 >= (int32_t)VCALL(a2, 3)(a2)) {
                    if ((uint8_t)this->vt->vf4(this, a2)   == 0) goto L_b64;
                }
                v42 = (uint64_t)this + ((uint64_t)v37 << 1) + 588;
                v43 = *(uint16_u *)v42;
                v44 = *(ptr_u *)(((char *)(v26)) + ((uint32_t)v43 << 4) + 8);
                if (v44 == NULL) {
                    v45 = v43;
                } else {
                    VCALL(v44, 0)(v44, 1);
                    v45 = *(uint16_u *)v42;
                }
                v46 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                if ((int32_t)v46 > (int32_t)v37) {
                    v47 = (int32_t)v37;
                    do {
                        v48 = ((char *)((void *)this)) + (v47 << 1);
                        v47 = v47 + 1;
                        *(uint16_u *)(((char *)(v48)) + 588) = *(uint16_u *)(((char *)(v48)) + 590);
                    } while (v46 != v47);
                }
                this->f0x28c_32 = v46;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v45 << 1) + 522) = this->f0x208_16;
                this->f0x208_16 = v45;
            }
        L_b64:
            if (this->f0x28c_32 == 32) {
                return NULL;
            }
        }
    }
L_b65:
    if (a3 == 0) {
        a2 = (struct s_1426ab300_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v49 = this->f0x208_16;
    if (v49 == 32) {
        v50 = 0xffffffff;
    } else {
        this->f0x208_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v49 << 1) + 522);
        v50 = v49;
    }
    sub_141436af0(((struct s_141436af0_0 *)(((char *)((void *)this)) + ((int64_t)v50 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v51 = this->f0x28c_32;
    this->f0x28c_32 = v51 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v51 << 1) + 588) = v50;
    return (void *)a2;
}

void class_1462095a0::vf2()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v5;
    *(v256_u *)(((char *)((void *)this)) + 552) = v6;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

struct class_1462b05e0 *class_1462b05e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v8;
    v256_t v5, v6;
    uint64_t v7;
    struct s_1452e2b10_0 *v9;

    this->vt = ((struct class_1462b05e0_vtbl *)((void *)&g_1462b05e0));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v5;
    *(v256_u *)(((char *)((void *)this)) + 552) = v6;
    this->f0x248_16 = 32;
    v7 = 512;
    do {
        v8 = ((char *)((void *)this)) + v7;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            sub_1452e2b10(v9, *(uint16_u *)(((char *)(v8)) - 8));
        }
        *(uint64_u *)v8 = 0;
        v7 = v7 - 16;
    } while (v7 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
