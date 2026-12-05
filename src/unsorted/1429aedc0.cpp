#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429aedc0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14053dce0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1405d1570.h"
#include "unsorted/140784170.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/1412aafa0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14198ce60.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/1429a1f30.h"
#include "unsorted/1429a2b90.h"
#include "unsorted/1429a5600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630ca80::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630ca80_vtbl *)((void *)&g_14630ca80));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630ca80_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1429aef40(uint64_t a1, void *a2, struct s_1429aef40_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v12, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630caf0 *v11;
    void *v13;
    uint64_t local_58;
    uint8_t local_50[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630caf0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630caf0_vtbl *)((void *)&g_14630caf0));
        v11->f0x8_16 = 0;
        v12 = sub_144f97130(160);
        if (v12 == 0) {
            v11->f0x10_64 = 0;
        } else {
            *(uint64_u *)v12 = 1;
            v13 = (void *)(v12 + 16);
            sub_1429b1540(((struct s_1429b1540_0 *)(v13)));
            v11->f0x10_64 = (uint64_t)v13;
            memcpy(v13, a2, 144);
            v11->f0x8_16 = 1;
            v11->f0x18_8 = 1;
        }
    }
    local_58 = a1;
    if (!v2) {
        v14 = v1 - 1;
        v15 = a3->f0x8_64;
        v16 = v14 & (uint32_t)a1;
        v17 = *(uint64_u *)(v15 + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            do {
                v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                v20 = v16 << 4;
                v21 = *(uint64_u *)(v15 + v20);
                v19 = v21 != 0;
            } while (v21 != 0 && v21 != a1);
        }
        if (v19 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_50)), &local_58);
    if (*(uint8_t *)&local_50[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v11;
    return;
}

void sub_1429af100(struct s_1429af100_0 *a1, uint16_t a2, struct s_1429af100_2 *a3)
{
    int32_t v1, v3, v10, v13;
    v256_t v2, v4, v5, v12, v15, v16;
    uint128_t v6, v7, v8, v9;
    uint64_t v11, v14;
    uint8_t local_a8[92];
    uint8_t local_4c[44];

    if (a2 == 0) {
        sub_1429b1540(((struct s_1429b1540_0 *)(local_a8)));
        if ((void *)local_a8 != a3) {
            v1 = *(uint32_u *)&local_a8[44];
            a3->f0x2c_32 = v1;
            if (v1 != 0) {
                memcpy(a3, local_a8, (int64_t)v1 << 2);
            }
            v2 = *(v256_u *)&local_a8[48];
            *(v256_u *)(((char *)((void *)a3)) + 60) = *(v256_u *)&local_a8[60];
            *(v256_u *)(((char *)((void *)a3)) + 48) = v2;
            v3 = *(uint32_u *)&local_4c[40];
            a3->f0x84_32 = v3;
            if (v3 == 0) {
                return;
            }
            memcpy(((char *)((void *)a3)) + 92, local_4c, (int64_t)v3 << 2);
            return;
        }
        v4 = *(v256_u *)&local_a8[48];
        v5 = *(v256_u *)&local_a8[60];
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = trunc128_256(v4);
        v9 = extract128_256(v4, 128);
    } else {
        if ((void *)a3 != a1) {
            v10 = a1->f0x2c_32;
            a3->f0x2c_32 = v10;
            if (v10 != 0) {
                v11 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)a3)) + v11) = *(uint32_u *)(((char *)((void *)a1)) + v11);
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v10 << 2) != v11);
            }
            v12 = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)(((char *)((void *)a3)) + 60) = *(v256_u *)(((char *)((void *)a1)) + 60);
            *(v256_u *)(((char *)((void *)a3)) + 48) = v12;
            v13 = a1->f0x84_32;
            a3->f0x84_32 = v13;
            if (v13 == 0) {
                return;
            }
            v14 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a3)) + v14 + 92) = *(uint32_u *)(((char *)((void *)a1)) + v14 + 92);
                v14 = v14 + 4;
            } while ((uint64_t)((int64_t)v13 << 2) != v14);
            return;
        }
        v15 = *(v256_u *)(((char *)((void *)a1)) + 48);
        v16 = *(v256_u *)(((char *)((void *)a1)) + 60);
        v6 = trunc128_256(v16);
        v7 = extract128_256(v16, 128);
        v8 = trunc128_256(v15);
        v9 = extract128_256(v15, 128);
    }
    *(v256_u *)(((char *)((void *)a3)) + 60) = concat256_128(v7, v6);
    *(v256_u *)(((char *)((void *)a3)) + 48) = concat256_128(v9, v8);
    return;
}

void sub_1429af230(uint64_t a1, struct s_1429af230_1 *a2, struct s_1429af230_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630cb40 *v11;
    struct s_1429af230_32 *v12;
    uint128_t v13;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cb40 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cb40_vtbl *)((void *)&g_14630cb40));
        v11->f0x8_16 = 0;
        v12 = (struct s_1429af230_32 *)sub_144f97130(20);
        if (v12 == NULL) {
            v11->f0x10_64 = 0;
        } else {
            v11->f0x10_64 = (uint64_t)v12;
            v12->f0x10_32 = a2->f0xa0_32;
            v13 = *(uint128_u *)(((char *)((void *)a2)) + 144);
            v11->f0x8_16 = 1;
            v11->f0x18_8 = 1;
            *(uint128_u *)v12 = v13;
        }
    }
    local_50 = a1;
    if (!v2) {
        v14 = v1 - 1;
        v15 = a3->f0x8_64;
        v16 = v14 & (uint32_t)a1;
        v17 = *(uint64_u *)(v15 + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            do {
                v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                v20 = v16 << 4;
                v21 = *(uint64_u *)(v15 + v20);
                v19 = v21 != 0;
            } while (v21 != 0 && v21 != a1);
        }
        if (v19 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (*(uint8_t *)&local_48[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
    return;
}

void sub_1429af3e0(struct s_1429af3e0_0 *a1, uint16_t a2, struct s_1429af3e0_2 *a3)
{
    void *v1;
    uint8_t local_24[20];

    v1 = ((char *)((void *)a3)) + 144;
    if (a2 == 0) {
        sub_140784570(((struct s_140784570_0 *)(local_24)));
        *(uint128_u *)v1 = *(uint128_u *)local_24;
        a3->f0xa0_32 = *(uint32_u *)&local_24[16];
    } else {
        a3->f0xa0_32 = a1->f0x10_32;
        *(uint128_u *)v1 = *(uint128_u *)a1;
    }
    return;
}

void sub_1429af430(uint64_t a1, struct s_1429af430_1 *a2, struct s_1429af430_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630cb90 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429af430_32 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cb90 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cb90_vtbl *)((void *)&g_14630cb90));
        v11->f0x8_16 = 0;
        v12 = a2->f0xb0_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v15 = 0;
                do {
                    sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 12;
                } while ((uint64_t)((uint32_t)v12 << 2) * 3 != v15);
                v16 = (struct s_1429af430_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0xa8_64)), local_68);
                a3 = (struct s_1429af430_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429af640(void *a1, uint64_t a2, struct s_1429af640_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10, v11, v13;
    void *v3, *v5, *v12, *v14, *v15, *v16;
    uint16_t v6, v8;

    v1 = a3->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xa8_64 = 0;
    a3->f0xb0_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_14198ce60(((struct s_1408e49b0_0 *)(v5)));
        }
        v4 = v4 + 12;
    } while (v2 != v4);
    a3->f0xb2_16 = a2;
    a3->f0xa8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0xb0_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = v6;
            v11 = v10 << 2;
            v12 = (void *)sub_144d9c140(4, (v11 + 64) * 3);
            v13 = v11 + (v10 << 3);
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_14198ce60(((struct s_1408e49b0_0 *)(v14)));
            }
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 12)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 24)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 36)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 48)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 60)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 72)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 84)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 96)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 108)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 120)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 132)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 144)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 156)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 168)));
            sub_14198ce60(((struct s_1408e49b0_0 *)(((char *)(v14)) + 180)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xb2_16 = v6 + 16;
            a3->f0xa8_64 = (uint64_t)v12;
            v9 = a3->f0xb0_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v7;
        a3->f0xb0_16 = v9 + 1;
        v16 = ((char *)(v3)) + (uint64_t)(uint16_t)v9 * 12;
        *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v15)) + 8);
        *(uint64_u *)v16 = *(uint64_u *)v15;
        if ((uint64_t)(uint16_t)a2 * 12 - 12 == v7) break;
        v6 = a3->f0xb2_16;
        v3 = (void *)a3->f0xa8_64;
        v7 = v7 + 12;
    }
    return;
}

void sub_1429af850(uint64_t a1, struct s_1429af850_1 *a2, struct s_1429af850_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bb70 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429af850_32 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v11->f0x8_16 = 0;
        v12 = a2->f0xc0_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = (uint64_t)v12 << 3;
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1407cc710(((char *)(v14)) + v15);
                    v15 = v15 + 8;
                } while ((uint32_t)v12 << 3 != v15);
                v16 = (struct s_1429af850_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0xb8_64)), local_68);
                a3 = (struct s_1429af850_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429afa50(void *a1, uint64_t a2, struct s_1429afa50_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10;
    void *v3, *v5, *v11, *v12;
    uint16_t v6, v8;

    v1 = a3->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xb8_64 = 0;
    a3->f0xc0_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xc2_16 = a2;
    a3->f0xb8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0xc0_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 << 3;
            v11 = (void *)sub_144d9c140(4, v10 + 128);
            memcpy(v11, v3, v10);
            v12 = ((char *)(v11)) + v10;
            if (v11 != NULL) {
                sub_1407cc710(v12);
            }
            sub_1407cc710(((char *)(v12)) + 8);
            sub_1407cc710(((char *)(v12)) + 16);
            sub_1407cc710(((char *)(v12)) + 24);
            sub_1407cc710(((char *)(v12)) + 32);
            sub_1407cc710(((char *)(v12)) + 40);
            sub_1407cc710(((char *)(v12)) + 48);
            sub_1407cc710(((char *)(v12)) + 56);
            sub_1407cc710(((char *)(v12)) + 64);
            sub_1407cc710(((char *)(v12)) + 72);
            sub_1407cc710(((char *)(v12)) + 80);
            sub_1407cc710(((char *)(v12)) + 88);
            sub_1407cc710(((char *)(v12)) + 96);
            sub_1407cc710(((char *)(v12)) + 104);
            sub_1407cc710(((char *)(v12)) + 112);
            sub_1407cc710(((char *)(v12)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xc2_16 = v6 + 16;
            a3->f0xb8_64 = (uint64_t)v11;
            v9 = a3->f0xc0_16;
            v3 = v11;
        }
        a3->f0xc0_16 = v9 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v7 << 3));
        if ((uint64_t)(uint16_t)a2 - 1 == v7) break;
        v6 = a3->f0xc2_16;
        v3 = (void *)a3->f0xb8_64;
        v7 = v7 + 1;
    }
    return;
}

void sub_1429afc30(uint64_t a1, struct s_1429afc30_1 *a2, struct s_1429afc30_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bbc0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429afc30_32 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bbc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bbc0_vtbl *)((void *)&g_14630bbc0));
        v11->f0x8_16 = 0;
        v12 = a2->f0xd0_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = (uint64_t)v12 << 2;
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1405d1570(((char *)(v14)) + v15);
                    v15 = v15 + 4;
                } while ((uint32_t)v12 << 2 != v15);
                v16 = (struct s_1429afc30_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0xc8_64)), local_68);
                a3 = (struct s_1429afc30_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429afe30(void *a1, uint64_t a2, struct s_1429afe30_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9, v14;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v12, v13;
    uint16_t v7;

    v1 = a3->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xc8_64 = 0;
    a3->f0xd0_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1405d1570(v5);
        }
        v4 = v4 + 4;
    } while (v2 != v4);
    a3->f0xd2_16 = a2;
    a3->f0xc8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a3->f0xd0_16;
    v7 = a2;
    v8 = 0;
    do {
        if ((uint16_t)v6 != v7) goto continue_b13;
        v9 = (uint64_t)v7 << 2;
        v10 = (void *)sub_144d9c140(4, v9 + 64);
        memcpy(v10, v3, v9);
        v11 = ((char *)(v10)) + v9;
        if (v10 != NULL) {
            sub_1405d1570(v11);
        }
        v12 = (uint32_t)v7 + 16;
        sub_1405d1570(((char *)(v11)) + 4);
        sub_1405d1570(((char *)(v11)) + 8);
        sub_1405d1570(((char *)(v11)) + 12);
        sub_1405d1570(((char *)(v11)) + 16);
        sub_1405d1570(((char *)(v11)) + 20);
        sub_1405d1570(((char *)(v11)) + 24);
        sub_1405d1570(((char *)(v11)) + 28);
        sub_1405d1570(((char *)(v11)) + 32);
        sub_1405d1570(((char *)(v11)) + 36);
        sub_1405d1570(((char *)(v11)) + 40);
        sub_1405d1570(((char *)(v11)) + 44);
        sub_1405d1570(((char *)(v11)) + 48);
        sub_1405d1570(((char *)(v11)) + 52);
        sub_1405d1570(((char *)(v11)) + 56);
        sub_1405d1570(((char *)(v11)) + 60);
        sub_144d9c130(((uint64_t)(v3)));
        a3->f0xd2_16 = v12;
        a3->f0xc8_64 = (uint64_t)v10;
        v6 = a3->f0xd0_16;
        v3 = v10;
        v7 = v12;
    continue_b13:
        v13 = v6 + 1;
        a3->f0xd0_16 = v13;
        v14 = v8 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
        v6 = v13;
        v8 = v14;
    } while ((uint16_t)a2 != v8);
    return;
}

void sub_1429b0000(uint64_t a1, void *a2, struct s_1429b0000_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v12, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630cbe0 *v11;
    uint128_t v13;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cbe0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cbe0_vtbl *)((void *)&g_14630cbe0));
        v11->f0x8_16 = 0;
        v12 = sub_144f97130(16);
        if (v12 == 0) {
            v11->f0x10_64 = 0;
        } else {
            v11->f0x10_64 = v12;
            v13 = *(uint128_u *)(((char *)(a2)) + 216);
            v11->f0x8_16 = 1;
            v11->f0x18_8 = 1;
            *(uint128_u *)v12 = v13;
        }
    }
    local_50 = a1;
    if (!v2) {
        v14 = v1 - 1;
        v15 = a3->f0x8_64;
        v16 = v14 & (uint32_t)a1;
        v17 = *(uint64_u *)(v15 + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            do {
                v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                v20 = v16 << 4;
                v21 = *(uint64_u *)(v15 + v20);
                v19 = v21 != 0;
            } while (v21 != 0 && v21 != a1);
        }
        if (v19 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (*(uint8_t *)&local_48[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
    return;
}

uint128_t sub_1429b01a0(void *a1, uint16_t a2, void *a3)
{
    uint128_t v1;
    uint128_t local_20;

    if (a2 == 0) {
        sub_14055fef0(((struct s_14002aae0_0 *)(&local_20)));
        v1 = local_20;
    } else {
        v1 = *(uint128_u *)a1;
    }
    *(uint128_u *)(((char *)(a3)) + 216) = v1;
    return v1;
}

void sub_1429b01e0(uint64_t a1, struct s_1429b01e0_1 *a2, struct s_1429b01e0_2 *a3)
{
    uint32_t v1, v3, v12, v19;
    uint8_t v2, v7, v8, v23, v24;
    uint64_t v4, v5, v6, v9, v10, v14, v17, v20, v21, v22, v25, v26;
    struct class_14630cc30 *v11;
    uint16_t v13;
    void *v15;
    struct s_140cf22c0_0 *v16;
    struct s_1429b01e0_32 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = a1 == 0;
    if ((v2 | (v1 == 0)) == 0) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cc30 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630cc30_vtbl *)((void *)&g_14630cc30));
        v11->f0x8_16 = 0;
        v13 = a2->f0xf0_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
            v12 = v1;
        } else {
            v14 = (uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_68 = (uint64_t)a2;
                v16 = ((struct s_1401013c0_1 *)(((char *)(v15)) + 12));
                v17 = v14;
                do {
                    *(uint32_u *)(((char *)((void *)v16)) - 12) = 0;
                    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v16)) - 8)));
                    sub_140cf22c0(v16);
                    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v16)) + 8)));
                    v16 = ((struct s_1401013c0_1 *)(((char *)((void *)v16)) + 28));
                    v17 = v17 - 28;
                } while (v17 != 0);
                v18 = (struct s_1429b01e0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0xe8_64)), v14);
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
                v12 = a3->f0x0_32;
            }
        }
    }
    local_60 = a1;
    if (((v12 == 0) | v2) == 0) {
        v19 = v12 - 1;
        v20 = a3->f0x8_64;
        v21 = v19 & (uint32_t)a1;
        v22 = *(uint64_u *)(v20 + (v21 << 4));
        v23 = v22 != 0;
        if (((v22 != a1) & v23) != 1) {
            v24 = v23;
        } else {
            do {
                v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v19;
                v25 = v21 << 4;
                v26 = *(uint64_u *)(v20 + v25);
                v24 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v24 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429b0400(void *a1, uint64_t a2, struct s_1429b0400_2 *a3)
{
    uint64_t v1, v2, v3, v6, v8, v10, v11, v12, v14, v15, v16;
    void *v4, *v5, *v13, *v17, *v19;
    uint16_t v7, v9;
    uint128_t v18;

    v1 = a3->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xe8_64 = 0;
    a3->f0xf0_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = v4;
    v6 = v3;
    do {
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(v5)) + 4)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(v5)) + 12)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(v5)) + 20)));
        }
        v5 = ((char *)(v5)) + 28;
        v6 = v6 - 28;
    } while (v6 != 0);
    a3->f0xf2_16 = a2;
    a3->f0xe8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xf0_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 + 16;
            v13 = (void *)sub_144d9c140(4, v11 + (v12 * 9 + v12 * 18) + 16);
            v14 = v11 * 9 + v11 * 18 + v11;
            memcpy(v13, v4, v14);
            v15 = v14 + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint32_u *)v15 = 0;
                sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 4)));
                sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 12)));
                sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 20)));
            }
            *(uint32_u *)(v15 + 28) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 32)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 40)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 48)));
            *(uint32_u *)(v15 + 56) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 60)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 68)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 76)));
            *(uint32_u *)(v15 + 84) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 88)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 96)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 104)));
            *(uint32_u *)(v15 + 112) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 116)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 124)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 132)));
            *(uint32_u *)(v15 + 140) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 144)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 152)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 160)));
            *(uint32_u *)(v15 + 168) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 172)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 180)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 188)));
            *(uint32_u *)(v15 + 196) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 200)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 208)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 216)));
            *(uint32_u *)(v15 + 224) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 228)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 236)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 244)));
            *(uint32_u *)(v15 + 252) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 256)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 264)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 272)));
            *(uint32_u *)(v15 + 280) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 284)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 292)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 300)));
            *(uint32_u *)(v15 + 308) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 312)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 320)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 328)));
            *(uint32_u *)(v15 + 336) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 340)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 348)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 356)));
            *(uint32_u *)(v15 + 364) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 368)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 376)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 384)));
            *(uint32_u *)(v15 + 392) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 396)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 404)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 412)));
            *(uint32_u *)(v15 + 420) = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 424)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 432)));
            sub_140cf22c0(((struct s_1401013c0_1 *)(v15 + 440)));
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0xf2_16 = v12;
            a3->f0xe8_64 = (uint64_t)v13;
            v10 = a3->f0xf0_16;
            v4 = v13;
        }
        v16 = (uint16_t)v10;
        a3->f0xf0_16 = v10 + 1;
        v17 = ((char *)(a1)) + v8;
        v18 = *(uint128_u *)v17;
        v19 = ((char *)(v4)) + (v16 * 9 + v16 * 18 + v16);
        *(uint128_u *)(((char *)(v19)) + 12) = *(uint128_u *)(((char *)(v17)) + 12);
        *(uint128_u *)v19 = v18;
        if (v3 - 28 == v8) break;
        v7 = a3->f0xf2_16;
        v4 = (void *)a3->f0xe8_64;
        v8 = v8 + 28;
    }
    return;
}

void class_14630cc00__vf1(uint64_t a1, uint64_t a2, struct s_1429b0830_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630cc30 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cc30 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cc30_vtbl *)((void *)&g_14630cc30));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630cc30::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6;
    struct s_140cf22c0_0 *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = ((struct s_1401013c0_1 *)(((char *)(v6)) + 12));
            v8 = v5;
            do {
                *(uint32_u *)(((char *)((void *)v7)) - 12) = 0;
                sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v7)) - 8)));
                sub_140cf22c0(v7);
                sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v7)) + 8)));
                v7 = ((struct s_1401013c0_1 *)(((char *)((void *)v7)) + 28));
                v8 = v8 - 28;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630cc30::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5;
    struct s_140cf22c0_0 *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = ((struct s_1401013c0_1 *)(((char *)(v5)) + 12));
            v7 = v4;
            do {
                *(uint32_u *)(((char *)((void *)v6)) - 12) = 0;
                sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v6)) - 8)));
                sub_140cf22c0(v6);
                sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 8)));
                v6 = ((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 28));
                v7 = v7 - 28;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630cc30 *class_14630cc30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630cc30_vtbl *)((void *)&g_14630cc30));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630cb60__vf1(uint64_t a1, uint64_t a2, struct s_1429b0b90_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630cb90 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cb90 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cb90_vtbl *)((void *)&g_14630cb90));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630cb90::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_14198ce60_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v6 = (struct s_14198ce60_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                sub_14198ce60(v7);
                v7 = ((struct s_1408e49b0_0 *)(((char *)((void *)v7)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630cb90::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14198ce60_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v5 = (struct s_14198ce60_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                sub_14198ce60(v6);
                v6 = ((struct s_1408e49b0_0 *)(((char *)((void *)v6)) + 12));
                v7 = v7 - 12;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630cb90 *class_14630cb90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630cb90_vtbl *)((void *)&g_14630cb90));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630cb10__vf1(uint64_t a1, uint64_t a2, struct s_1429b0ec0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630cb40 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630cb40 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630cb40_vtbl *)((void *)&g_14630cb40));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630cb40::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_140784570_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v6 = (struct s_140784570_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_140784570(v7);
                v7 = ((struct s_140784570_0 *)(((char *)((void *)v7)) + 20));
                v8 = v8 - 20;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630cb40::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_140784570_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v5 = (struct s_140784570_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_140784570(v6);
                v6 = ((struct s_140784570_0 *)(((char *)((void *)v6)) + 20));
                v7 = v7 - 20;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630cb40 *class_14630cb40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630cb40_vtbl *)((void *)&g_14630cb40));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630cac0__vf1(uint64_t a1, uint64_t a2, struct s_1429b11f0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630caf0 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630caf0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630caf0_vtbl *)((void *)&g_14630caf0));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630caf0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint16_t v3;
    struct s_1429b1540_0 *v7, *v8;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_140108890(((void *)(v4 - 16)));
    }
    v5 = (uint64_t)((uint32_t)v3 << 4) * 9;
    v6 = sub_144f97130(v5 + 16);
    if (v6 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = (struct s_1429b1540_0 *)(v6 + 16);
        if (v3 != 0) {
            v8 = v7;
            v9 = v5;
            do {
                sub_1429b1540(v8);
                v8 = ((struct s_1429b1540_0 *)(((char *)((void *)v8)) + 144));
                v9 = v9 - 144;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630caf0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429b1540_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)((uint32_t)v3 << 4) * 9;
    v5 = sub_144f97130(v4 + 16);
    if (v5 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_1429b1540_0 *)(v5 + 16);
        if (v3 != 0) {
            v7 = v6;
            v8 = v4;
            do {
                sub_1429b1540(v7);
                v7 = ((struct s_1429b1540_0 *)(((char *)((void *)v7)) + 144));
                v8 = v8 - 144;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630caf0 *class_14630caf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630caf0_vtbl *)((void *)&g_14630caf0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 16)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_1429b1540_0 *sub_1429b1540(struct s_1429b1540_0 *a1)
{
    a1->f0x84_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 60) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14630ca80 *class_14630ca80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
