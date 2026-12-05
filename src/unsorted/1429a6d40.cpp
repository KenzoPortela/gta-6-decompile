#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429a6d40.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14018d860.h"
#include "unsorted/1406fdb00.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/14131c000.h"
#include "unsorted/141d9bad0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630d140::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630d140_vtbl *)((void *)&g_14630d140));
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
    this->vt = ((struct class_14630d140_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429a6ec0(struct s_1429a6ec0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    struct class_14630d180 *v6;
    void *v7;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0x950bb4db41310c9d;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x41310c9d;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x950bb4db41310c9d) {
            if (v5 != 0) {
                do {
                    v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x950bb4db41310c9d);
            }
        }
        if (v5 != 0) {
            return 0x950bb4db41310c9d;
        }
    }
    v6 = (struct class_14630d180 *)sub_144f97130(32);
    if (v6 != NULL) {
        v6->vt = ((struct class_14630d180_vtbl *)((void *)&g_14630d180));
        v6->f0x8_64 = (uint64_t)sub_1429a6fb0;
        v6->f0x10_64 = (uint64_t)sub_1429a7040;
        v6->f0x18_8 = 0;
    }
    v7 = (void *)sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] != 1) {
        return (uint64_t)v7;
    }
    v7 = *(ptr_u *)local_30;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v6;
    return (uint64_t)v7;
}

void sub_1429a6fb0(struct s_1429a6fb0_0 *a1, uint16_t a2, struct s_1429a6fb0_2 *a3)
{
    int32_t v1, v2;
    uint64_t v3;
    uint8_t local_34[12];
    uint8_t local_28[24];

    if (a2 == 0) {
        sub_1406fdb00(((struct s_1401925c0_0 *)(local_34)));
        a3->f0x0_64 = *(uint64_u *)local_34;
        a3->f0x8_32 = *(uint32_u *)&local_34[8];
        if ((void *)local_34 != a3) {
            v1 = *(uint32_u *)&local_28[20];
            a3->f0x20_32 = v1;
            if (v1 != 0) {
                memcpy(((char *)((void *)a3)) + 12, local_28, (int64_t)v1 << 2);
            }
        }
    } else {
        a3->f0x8_32 = a1->f0x8_32;
        a3->f0x0_64 = a1->f0x0_64;
        if ((void *)a3 == a1) {
            return;
        }
        v2 = a1->f0x20_32;
        a3->f0x20_32 = v2;
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a3)) + v3 + 12) = *(uint32_u *)(((char *)((void *)a1)) + v3 + 12);
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    return;
}

void sub_1429a7040(uint64_t a1, struct s_1429a7040_1 *a2, struct s_1429a7040_2 *a3)
{
    uint32_t v1, v3, v14, v15;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v16, v17, v18, v21, v22;
    uint8_t v7, v8, v19, v20;
    struct class_14630d1b0 *v11;
    struct s_1429a7040_32 *v12;
    void *v13;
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
    v11 = (struct class_14630d1b0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
        v11->f0x8_16 = 0;
        v12 = (struct s_1429a7040_32 *)sub_144f97130(44);
        if (v12 == NULL) {
            v11->f0x10_64 = 0;
        } else {
            v12->f0x0_64 = 1;
            v13 = ((char *)((void *)v12)) + 8;
            sub_1406fdb00(((struct s_1401925c0_0 *)(v13)));
            v11->f0x10_64 = (uint64_t)v13;
            *(v256_u *)v13 = *(v256_u *)a2;
            v14 = a2->f0x20_32;
            v11->f0x8_16 = 1;
            v11->f0x18_8 = 1;
            v12->f0x28_32 = v14;
        }
    }
    local_60 = a1;
    if (!v2) {
        v15 = v1 - 1;
        v16 = a3->f0x8_64;
        v17 = v15 & (uint32_t)a1;
        v18 = *(uint64_u *)(v16 + (v17 << 4));
        v19 = v18 != 0;
        if (((v18 != a1) & v19) != 1) {
            v20 = v19;
        } else {
            do {
                v17 = (uint32_t)(((v17 << 4) + (v16 + 16) - v16) >> 4) & v15;
                v21 = v17 << 4;
                v22 = *(uint64_u *)(v16 + v21);
                v20 = v22 != 0;
            } while (v22 != 0 && v22 != a1);
        }
        if (v20 != 0) {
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

void class_14630d1b0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint16_t v3;
    struct s_1406fdb00_0 *v7, *v8;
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
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v6 = sub_144f97130(v5 + 8);
    if (v6 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = (struct s_1406fdb00_0 *)(v6 + 8);
        if (v3 != 0) {
            v8 = v7;
            v9 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1406fdb00(v8);
                v8 = ((struct s_1401925c0_0 *)(((char *)((void *)v8)) + 36));
                v9 = v9 - 36;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630d1b0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1406fdb00_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v5 = sub_144f97130(v4 + 8);
    if (v5 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_1406fdb00_0 *)(v5 + 8);
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1406fdb00(v7);
                v7 = ((struct s_1401925c0_0 *)(((char *)((void *)v7)) + 36));
                v8 = v8 - 36;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630d1b0 *class_14630d1b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630d180__vf1(uint64_t a1, uint64_t a2, struct s_1429a73f0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630d1b0 *v11;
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
    v11 = (struct class_14630d1b0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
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

struct class_14630d140 *class_14630d140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
