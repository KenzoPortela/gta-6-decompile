#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aefe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/140b7da00.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/141f9a660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_1462095a0 *class_1462095a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462b03b0::sub_1426af010(void *a2)
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 588;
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
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b03b0::sub_1426af100()
{
    int32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426af100_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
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
    return;
}

void class_1462095a0::dtor()
{
    uint32_t v1, v6, v11;
    uint64_t v2, v7, v12, v22;
    void *v3, *v4, *v8, *v9, *v13, *v14, *v19, *v23;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v15;
    int32_t v16, v18;
    int64_t v17;
    v256_t v20, v21;
    struct s_1452e2b10_0 *v24;

    this->vt = ((struct class_1462095a0_vtbl *)((void *)&g_1462095a0));
    sub_1426af3c0(((struct s_141f9a660_0 *)(((char *)((void *)this)) + 656)));
    sub_1426af570(((char *)((void *)this)) + 0x32c0);
    this->f0x32c0_64 = 32;
    v1 = this->f0x22b4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)this)) + v2;
            v4 = ((char *)(v3)) + 8904;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_1452e2b10(v5, *(uint16_u *)(((char *)(v3)) + 8896));
            }
            *(uint64_u *)v4 = 0;
            v2 = v2 + 128;
        } while ((uint64_t)v1 << 7 != v2);
    }
    this->f0x22b0_64 = 32;
    v6 = this->f0x12a4_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)((void *)this)) + v7;
            v9 = ((char *)(v8)) + 4792;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1452e2b10(v10, *(uint16_u *)(((char *)(v8)) + 4784));
            }
            *(uint64_u *)v9 = 0;
            v7 = v7 + 128;
        } while ((uint64_t)v6 << 7 != v7);
    }
    this->f0x12a0_64 = 32;
    v11 = this->f0x294_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)((void *)this)) + v12;
            v14 = ((char *)(v13)) + 680;
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                sub_1452e2b10(v15, *(uint16_u *)(((char *)(v13)) + 672));
            }
            *(uint64_u *)v14 = 0;
            v12 = v12 + 128;
        } while ((uint64_t)v11 << 7 != v12);
    }
    this->f0x290_64 = 32;
    this->vt = ((struct class_1462095a0_vtbl *)((void *)&g_1462b03b0));
    v16 = this->f0x28c_32;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v17 << 1) + 588) << 4) + 8);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
                v18 = this->f0x28c_32;
            }
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v20 = *(v256_t *)&g_14615c000;
    v21 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v20;
    *(v256_u *)(((char *)((void *)this)) + 552) = v21;
    this->f0x248_16 = 32;
    v22 = 512;
    do {
        v23 = ((char *)((void *)this)) + v22;
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
        if (v24 != NULL) {
            sub_1452e2b10(v24, *(uint16_u *)(((char *)(v23)) - 8));
        }
        *(uint64_u *)v23 = 0;
        v22 = v22 - 16;
    } while (v22 != 0);
    return;
}

void sub_1426af3c0(struct s_1426af3c0_0 *a1)
{
    void *v1, *v4, *v7, *v8, *v10, *v13, *v16, *v17, *v19, *v22, *v25, *v26;
    uint64_t v2, v3, v6, v11, v12, v15, v20, v21, v24;
    uint32_t v5, v14, v23;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v27;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 88;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(((char *)(v1)) - 8);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v4 = *(ptr_u *)v1;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v5 = a1->f0x4_32;
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 128;
        } while (v2 < v5);
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = ((char *)((void *)a1)) + v6;
                v8 = ((char *)(v7)) + 24;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1452e2b10(v9, *(uint16_u *)(((char *)(v7)) + 16));
                }
                *(uint64_u *)v8 = 0;
                v6 = v6 + 128;
            } while ((uint64_t)v5 << 7 != v6);
        }
    }
    a1->f0x0_64 = 32;
    if (a1->f0x1014_32 != 0) {
        v10 = ((char *)((void *)a1)) + 4200;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v10)) - 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v13 = *(ptr_u *)v10;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            v14 = a1->f0x1014_32;
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 128;
        } while (v11 < v14);
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = ((char *)((void *)a1)) + v15;
                v17 = ((char *)(v16)) + 4136;
                v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
                if (v18 != NULL) {
                    sub_1452e2b10(v18, *(uint16_u *)(((char *)(v16)) + 4128));
                }
                *(uint64_u *)v17 = 0;
                v15 = v15 + 128;
            } while ((uint64_t)v14 << 7 != v15);
        }
    }
    a1->f0x1010_64 = 32;
    if (a1->f0x2024_32 == 0) {
        a1->f0x2020_64 = 32;
        return;
    }
    v19 = ((char *)((void *)a1)) + 8312;
    v20 = 0;
    do {
        v21 = *(uint64_u *)(((char *)(v19)) - 8);
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v22 = *(ptr_u *)v19;
        if (v22 != NULL) {
            VCALL(v22, 0)(v22, 1);
        }
        v23 = a1->f0x2024_32;
        v20 = v20 + 1;
        v19 = ((char *)(v19)) + 128;
    } while (v20 < v23);
    if (v23 == 0) {
        a1->f0x2020_64 = 32;
        return;
    }
    v24 = 0;
    do {
        v25 = ((char *)((void *)a1)) + v24;
        v26 = ((char *)(v25)) + 8248;
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
        if (v27 != NULL) {
            sub_1452e2b10(v27, *(uint16_u *)(((char *)(v25)) + 8240));
        }
        *(uint64_u *)v26 = 0;
        v24 = v24 + 128;
    } while ((uint64_t)v23 << 7 != v24);
    a1->f0x2020_64 = 32;
    return;
}

void sub_1426af570(void *a1)
{
    *(uint64_u *)a1 = 32;
    return;
}

struct class_1462b03b0 *class_1462b03b0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v8;
    v256_t v5, v6;
    uint64_t v7;
    struct s_1452e2b10_0 *v9;

    this->vt = ((struct class_1462b03b0_vtbl *)((void *)&g_1462b03b0));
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
