#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ac1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140253860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/140aebe50.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/141332230.h"
#include "unsorted/1414367b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145eb9190.h"

struct class_1462b0840 *class_1462b0840::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3, v19, v21;
    int64_t v2, v20;
    void *v4, *v10, *v22, *v28;
    v256_t v5, v6, v7, v8, v23, v24, v25, v26;
    uint64_t v9, v13, v17, v18, v27;
    struct s_1452e2b10_0 *v11;
    uint32_t v12, v14;
    struct s_1426ac1b0_32 *v15, *v16;
    struct s_1452e2b10_0 *v29;

    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0840));
    this->f0x528_64 = (uint64_t)&g_1462b0890;
    v1 = this->f0xa34_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 1328 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2484) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xa34_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v7 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v5;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v6;
    v8 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v7;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v8;
    this->f0x9b0_16 = 64;
    v9 = 2344;
    do {
        v10 = ((char *)((void *)this)) + v9;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)(((char *)(v10)) - 8));
        }
        *(uint64_u *)v10 = 0;
        v9 = v9 - 16;
    } while (v9 != 1320);
    v12 = this->f0x518_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_1426ac1b0_32 *)(*(ptr_u *)(this->f0x510_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b17;
            do {
                v16 = (struct s_1426ac1b0_32 *)v15->f0x18_64;
                if (v15->f0x12_16 == 0) goto continue_b15;
                v17 = v15->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            continue_b15:
                sub_144d9c130(((uint64_t)(v15)));
                v15 = v16;
            } while (v15 != NULL);
            v14 = this->f0x518_32;
        continue_b17:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v18 = this->f0x510_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x510_64 = 0;
    this->f0x520_32 = 0;
    this->f0x518_32 = 0;
    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0890));
    v19 = this->f0x50c_32;
    if (v19 >= 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v20 << 1) + 1164) << 4) + 8);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
                v21 = this->f0x50c_32;
            }
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v23 = *(v256_t *)&g_14615c000;
    v24 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v25 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v23;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v24;
    v26 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v25;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v26;
    this->f0x488_16 = 64;
    v27 = 1024;
    do {
        v28 = ((char *)((void *)this)) + v27;
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)v28));
        if (v29 != NULL) {
            sub_1452e2b10(v29, *(uint16_u *)(((char *)(v28)) - 8));
        }
        *(uint64_u *)v28 = 0;
        v27 = v27 - 16;
    } while (v27 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462b0840::vf2()
{
    void *v1;

    sub_145eb9190(this);
    v1 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145eb9190(((struct class_1462b0840 *)(((char *)((void *)this)) + 1320)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1462b0840::vf5(float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1426ac460_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 1164) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

uint64_t class_1462b0840::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b0890 *)((struct class_1462b0890 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b0840::vf8()
{
    int32_t v1;
    void *v2, *v8, *v11, *v12, *v14;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ac540_32 *v6;
    uint16_t v7, v9;
    int64_t v13;
    v256_t v15, v16, v17, v18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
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
                        v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                            } while (v4 != v10);
                        }
                        this->f0x50c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                        this->f0x408_16 = v9;
                        continue;
                    }
                    v4 = this->f0x50c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0xa34_32 >= 1) {
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(((char *)((void *)this)) + 1328 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 2484) << 4) + 8);
            if (v14 != NULL) {
                if (this->vt->vf1(this, v14, 1)   != (uint64_t)v14) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v13 = v13 + 1;
            if (v13 >= (int32_t)this->f0xa34_32) break;
        }
    }
    v15 = *(v256_t *)&g_14615c000;
    v16 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v17 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v15;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v16;
    v18 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v17;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v18;
    this->f0x9b0_16 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v12))); return;
}

void class_1462b0890::sub_1426ac710(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 1164;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x50c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 1164) = *(uint16_u *)(((char *)(v7)) + 1166);
        } while (v5 != v6);
    }
    this->f0x50c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 1034) = this->f0x408_16;
    this->f0x408_16 = v4;
    return;
}

void class_1462b0890::sub_1426ac7a0(void *a2)
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x50c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if ((uint8_t)VCALL(a2, 11)(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                    } while (v4 != v10);
                }
                this->f0x50c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                this->f0x408_16 = v9;
                continue;
            }
            v4 = this->f0x50c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b0890::sub_1426ac890()
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ac890_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x50c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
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
                    v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                        } while (v4 != v10);
                    }
                    this->f0x50c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                    this->f0x408_16 = v9;
                    continue;
                }
                v4 = this->f0x50c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b0890 *class_1462b0890::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v10;
    v256_t v5, v6, v7, v8;
    uint64_t v9;
    struct s_1452e2b10_0 *v11;

    this->vt = ((struct class_1462b0890_vtbl *)((void *)&g_1462b0890));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 1164) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x50c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v7 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v5;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v6;
    v8 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v8;
    this->f0x488_16 = 64;
    v9 = 1024;
    do {
        v10 = ((char *)((void *)this)) + v9;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)(((char *)(v10)) - 8));
        }
        *(uint64_u *)v10 = 0;
        v9 = v9 - 16;
    } while (v9 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
