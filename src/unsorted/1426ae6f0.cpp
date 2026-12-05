#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ae6f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140253860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/141331c80.h"
#include "unsorted/141dd2aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14540ffc0.h"

struct class_1462b03e0 *class_1462b03e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3, v23, v25;
    int64_t v2, v24;
    void *v4, *v14, *v26, *v36;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v13, v17, v21, v22, v35;
    struct s_1452e2b10_0 *v15;
    uint32_t v16, v18;
    struct s_1426ae6f0_32 *v19, *v20;
    struct s_1452e2b10_0 *v37;

    this->vt = ((struct class_1462b03e0_vtbl *)((void *)&g_1462b03e0));
    this->f0xa28_64 = (uint64_t)&g_1462b0430;
    v1 = this->f0x1434_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 4916) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1434_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615b500;
    v6 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v7 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v5;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v6;
    v8 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v7;
    v9 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v8;
    v10 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v9;
    v11 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v10;
    v12 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v11;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v12;
    v13 = 4648;
    do {
        v14 = ((char *)((void *)this)) + v13;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)(((char *)(v14)) - 8));
        }
        *(uint64_u *)v14 = 0;
        v13 = v13 - 16;
    } while (v13 != 2600);
    v16 = this->f0xa18_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_1426ae6f0_32 *)(*(ptr_u *)(this->f0xa10_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b17;
            do {
                v20 = (struct s_1426ae6f0_32 *)v19->f0x18_64;
                if (v19->f0x12_16 == 0) goto continue_b15;
                v21 = v19->f0x8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b15:
                sub_144d9c130(((uint64_t)(v19)));
                v19 = v20;
            } while (v19 != NULL);
            v18 = this->f0xa18_32;
        continue_b17:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v22 = this->f0xa10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0xa10_64 = 0;
    this->f0xa20_32 = 0;
    this->f0xa18_32 = 0;
    this->vt = ((struct class_1462b03e0_vtbl *)((void *)&g_1462b0430));
    v23 = this->f0xa0c_32;
    if (v23 >= 1) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v24 << 1) + 2316) << 4) + 8);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
                v25 = this->f0xa0c_32;
            }
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v27 = *(v256_t *)&g_14615b500;
    v28 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v29 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v27;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v28;
    v30 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v29;
    v31 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v30;
    v32 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v31;
    v33 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v32;
    v34 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v33;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v34;
    v35 = 2048;
    do {
        v36 = ((char *)((void *)this)) + v35;
        v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)v36));
        if (v37 != NULL) {
            sub_1452e2b10(v37, *(uint16_u *)(((char *)(v36)) - 8));
        }
        *(uint64_u *)v36 = 0;
        v35 = v35 - 16;
    } while (v35 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462b03e0::vf5(float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1426ae9e0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

uint64_t class_1462b03e0::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b0430 *)((struct class_1462b0430 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b03e0::vf8()
{
    int32_t v1;
    void *v2, *v8, *v11, *v12, *v14;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426aeac0_32 *v6;
    uint16_t v7, v9;
    int64_t v13;
    v256_t v15, v16, v17, v18, v19, v20, v21, v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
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
                        v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                            } while (v4 != v10);
                        }
                        this->f0xa0c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                        this->f0x808_16 = v9;
                        continue;
                    }
                    v4 = this->f0xa0c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0x1434_32 > 0) {
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 4916) << 4) + 8);
            if (v14 != NULL) {
                if (this->vt->vf1(this, v14, 1)   != (uint64_t)v14) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v13 = v13 + 1;
            if (v13 >= (int32_t)this->f0x1434_32) break;
        }
    }
    v15 = *(v256_t *)&g_14615b500;
    v16 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v17 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v15;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v16;
    v18 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v17;
    v19 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v18;
    v20 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v19;
    v21 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v20;
    v22 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v21;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v22;
    sub_144d9dab0(((struct s_140004b40_0 *)(v12))); return;
}

void class_1462b0430::sub_1426aecd0(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 2316;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 2316) = *(uint16_u *)(((char *)(v7)) + 2318);
        } while (v5 != v6);
    }
    this->f0xa0c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 2058) = this->f0x808_16;
    this->f0x808_16 = v4;
    return;
}

void class_1462b0430::sub_1426aed60(void *a2)
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0xa0c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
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
                v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                    } while (v4 != v10);
                }
                this->f0xa0c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                this->f0x808_16 = v9;
                continue;
            }
            v4 = this->f0xa0c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b0430 *class_1462b0430::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v14;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    struct s_1452e2b10_0 *v15;

    this->vt = ((struct class_1462b0430_vtbl *)((void *)&g_1462b0430));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xa0c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615b500;
    v6 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v7 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v5;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v6;
    v8 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v7;
    v9 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v8;
    v10 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v9;
    v11 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v10;
    v12 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v11;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v12;
    v13 = 2048;
    do {
        v14 = ((char *)((void *)this)) + v13;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)(((char *)(v14)) - 8));
        }
        *(uint64_u *)v14 = 0;
        v13 = v13 - 16;
    } while (v13 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
