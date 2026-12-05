#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429c7170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140070340.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140096e60.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401f6780.h"
#include "unsorted/14055fef0.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405d1570.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/1411174c0.h"
#include "unsorted/14131c000.h"
#include "unsorted/142887500.h"
#include "unsorted/1428a13e0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/1429a1580.h"
#include "unsorted/1429a1f30.h"
#include "unsorted/1429ad840.h"
#include "unsorted/1429b63e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630baa0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630baa0_vtbl *)((void *)&g_14630baa0));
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
    this->vt = ((struct class_14630baa0_vtbl *)((void *)&g_1461d20e0));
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

void sub_1429c72f0(uint64_t a1, struct s_1429c72f0_1 *a2, struct s_1429c72f0_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630bb20 *v11;
    struct s_1429c72f0_32 *v12;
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
    v11 = (struct class_14630bb20 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
        v11->f0x8_16 = 0;
        v12 = (struct s_1429c72f0_32 *)sub_144f97130(20);
        if (v12 == NULL) {
            v11->f0x10_64 = 0;
        } else {
            v11->f0x10_64 = (uint64_t)v12;
            v12->f0x10_32 = a2->f0x10_32;
            v13 = *(uint128_u *)a2;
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

void sub_1429c7490(struct s_1429c7490_0 *a1, uint16_t a2, struct s_1429c7490_2 *a3)
{
    uint8_t local_24[20];

    if (a2 == 0) {
        sub_1429c8d50(((struct s_1428ab0a0_0 *)(local_24)));
        *(uint128_u *)a3 = *(uint128_u *)local_24;
        a3->f0x10_32 = *(uint32_u *)&local_24[16];
    } else {
        a3->f0x10_32 = a1->f0x10_32;
        *(uint128_u *)a3 = *(uint128_u *)a1;
    }
    return;
}

void sub_1429c74d0(uint64_t a1, struct s_1429c74d0_1 *a2, struct s_1429c74d0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bbc0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c74d0_32 *v16;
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
        v12 = a2->f0x30_16;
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
                v16 = (struct s_1429c74d0_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x28_64)), local_68);
                a3 = (struct s_1429c74d0_2 *)local_70;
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

void sub_1429c76d0(void *a1, uint64_t a2, struct s_1429c76d0_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9, v14;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v12, v13;
    uint16_t v7;

    v1 = a3->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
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
    a3->f0x32_16 = a2;
    a3->f0x28_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a3->f0x30_16;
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
        a3->f0x32_16 = v12;
        a3->f0x28_64 = (uint64_t)v10;
        v6 = a3->f0x30_16;
        v3 = v10;
        v7 = v12;
    continue_b13:
        v13 = v6 + 1;
        a3->f0x30_16 = v13;
        v14 = v8 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
        v6 = v13;
        v8 = v14;
    } while ((uint16_t)a2 != v8);
    return;
}

void sub_1429c7880(uint64_t a1, struct s_1429c7880_1 *a2, struct s_1429c7880_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bc10 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c7880_32 *v16;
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
    v11 = (struct class_14630bc10 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bc10_vtbl *)((void *)&g_14630bc10));
        v11->f0x8_16 = 0;
        v12 = a2->f0x40_16;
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
                    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 12;
                } while ((uint64_t)((uint32_t)v12 << 2) * 3 != v15);
                v16 = (struct s_1429c7880_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x38_64)), local_68);
                a3 = (struct s_1429c7880_2 *)local_70;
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

void sub_1429c7a80(void *a1, uint64_t a2, struct s_1429c7a80_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10, v11, v13;
    void *v3, *v5, *v12, *v14, *v15, *v16;
    uint16_t v6, v8;

    v1 = a3->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x38_64 = 0;
    a3->f0x40_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_14055fef0(((struct s_14002aae0_0 *)(v5)));
        }
        v4 = v4 + 12;
    } while (v2 != v4);
    a3->f0x42_16 = a2;
    a3->f0x38_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x40_16;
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
                sub_14055fef0(((struct s_14002aae0_0 *)(v14)));
            }
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 12)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 24)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 36)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 48)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 60)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 72)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 84)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 96)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 108)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 120)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 132)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 144)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 156)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 168)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v14)) + 180)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x42_16 = v6 + 16;
            a3->f0x38_64 = (uint64_t)v12;
            v9 = a3->f0x40_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v7;
        a3->f0x40_16 = v9 + 1;
        v16 = ((char *)(v3)) + (uint64_t)(uint16_t)v9 * 12;
        *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v15)) + 8);
        *(uint64_u *)v16 = *(uint64_u *)v15;
        if ((uint64_t)(uint16_t)a2 * 12 - 12 == v7) break;
        v6 = a3->f0x42_16;
        v3 = (void *)a3->f0x38_64;
        v7 = v7 + 12;
    }
    return;
}

void sub_1429c7c70(uint64_t a1, struct s_1429c7c70_1 *a2, struct s_1429c7c70_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc60 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429c7c70_32 *v17;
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
    v11 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
        v11->f0x8_16 = 0;
        v13 = a2->f0x50_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v12 = v1;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 4;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v16 = 0;
                do {
                    sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 16;
                } while (v14 != v16);
                v17 = (struct s_1429c7c70_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x48_64)), v14);
                a3 = (struct s_1429c7c70_2 *)local_70;
                v12 = local_78;
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v12 - 1;
        v19 = a3->f0x8_64;
        v20 = v18 & (uint32_t)a1;
        v21 = *(uint64_u *)(v19 + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v24 = v20 << 4;
                v25 = *(uint64_u *)(v19 + v24);
                v23 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v23 != 0) {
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

void sub_1429c7e70(void *a1, uint64_t a2, struct s_1429c7e70_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x48_64 = 0;
    a3->f0x50_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1411174c0(((struct s_1402e1a80_40 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x52_16 = a2;
    a3->f0x48_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x50_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_1411174c0(((struct s_1402e1a80_40 *)(v13)));
            }
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 16)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 32)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 48)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 64)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 80)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 96)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 112)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 128)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 144)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 160)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 176)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 192)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 208)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 224)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x52_16 = v10;
            a3->f0x48_64 = (uint64_t)v11;
            v9 = a3->f0x50_16;
            v3 = v11;
        }
        a3->f0x50_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x52_16;
        v3 = (void *)a3->f0x48_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429c8050(uint64_t a1, struct s_1429c8050_1 *a2, struct s_1429c8050_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v17, v18, v19, v22, v23;
    uint8_t v7, v8, v20, v21;
    struct class_14630bcb0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c8050_32 *v15;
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
    v11 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x60_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint32_t)v12 << 4;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                memset(v14, 0, v13);
                v15 = (struct s_1429c8050_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v15->f0x58_64)), v13);
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v17 = a3->f0x8_64;
        v18 = v16 & (uint32_t)a1;
        v19 = *(uint64_u *)(v17 + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            do {
                v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                v22 = v18 << 4;
                v23 = *(uint64_u *)(v17 + v22);
                v21 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v21 != 0) {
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

void sub_1429c8230(void *a1, uint64_t a2, struct s_1429c8230_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12, v13;
    void *v3, *v5, *v11;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x58_64 = 0;
    a3->f0x60_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            *(uint128_u *)v5 = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x62_16 = a2;
    a3->f0x58_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x60_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = v12 + (uint64_t)v11;
            if (v11 != NULL) {
                *(uint128_u *)v13 = 0;
            }
            *(v256_u *)(v13 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v13 + 240) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x62_16 = v10;
            a3->f0x58_64 = (uint64_t)v11;
            v9 = a3->f0x60_16;
            v3 = v11;
        }
        a3->f0x60_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x62_16;
        v3 = (void *)a3->f0x58_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429c83c0(uint64_t a1, struct s_1429c83c0_1 *a2, struct s_1429c83c0_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v17, v18, v19, v22, v23;
    uint8_t v7, v8, v20, v21;
    struct class_14630bcb0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c83c0_32 *v15;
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
    v11 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x70_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint32_t)v12 << 4;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                memset(v14, 0, v13);
                v15 = (struct s_1429c83c0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v15->f0x68_64)), v13);
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v17 = a3->f0x8_64;
        v18 = v16 & (uint32_t)a1;
        v19 = *(uint64_u *)(v17 + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            do {
                v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                v22 = v18 << 4;
                v23 = *(uint64_u *)(v17 + v22);
                v21 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v21 != 0) {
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

void sub_1429c85a0(void *a1, uint64_t a2, struct s_1429c85a0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12, v13;
    void *v3, *v5, *v11;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x68_64 = 0;
    a3->f0x70_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            *(uint128_u *)v5 = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x72_16 = a2;
    a3->f0x68_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x70_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = v12 + (uint64_t)v11;
            if (v11 != NULL) {
                *(uint128_u *)v13 = 0;
            }
            *(v256_u *)(v13 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v13 + 240) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x72_16 = v10;
            a3->f0x68_64 = (uint64_t)v11;
            v9 = a3->f0x70_16;
            v3 = v11;
        }
        a3->f0x70_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x72_16;
        v3 = (void *)a3->f0x68_64;
        v7 = v7 + 16;
    }
    return;
}

void class_14630bc80__vf1(uint64_t a1, uint64_t a2, struct s_1429c8730_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630bcb0 *v11;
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
    v11 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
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

void class_14630bcb0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3;
    void *v6;
    uint8_t local_40[10];
    uint8_t local_30[10];

    *(uint64_u *)local_30 = this->f0x10_64;
    *(uint16_u *)&local_30[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, local_30);
    } else {
        ((fn_t)v2)(local_40, v1, local_30);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v6, 0, v5);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return;
}

void class_14630bcb0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    void *v5;
    uint8_t local_30[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_30, v1);
    } else {
        ((fn_t)v2)(local_30, v1);
    }
    v3 = *(uint16_u *)&local_30[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v5, 0, v4);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_30)), v4);
    }
    return;
}

struct class_14630bcb0 *class_14630bcb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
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

void class_14630baf0__vf1(uint64_t a1, uint64_t a2, struct s_1429c8a20_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630bb20 *v11;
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
    v11 = (struct class_14630bb20 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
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

void class_14630bb20::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429c8d50_0 *v6, *v7;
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
    v6 = (struct s_1429c8d50_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_1429c8d50(v7);
                v7 = ((struct s_1428ab0a0_0 *)(((char *)((void *)v7)) + 20));
                v8 = v8 - 20;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630bb20::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429c8d50_0 *v5, *v6;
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
    v5 = (struct s_1429c8d50_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_1429c8d50(v6);
                v6 = ((struct s_1428ab0a0_0 *)(((char *)((void *)v6)) + 20));
                v7 = v7 - 20;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630bb20 *class_14630bb20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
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

struct s_1429c8d50_0 *sub_1429c8d50(struct s_1429c8d50_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    return a1;
}

struct class_14630baa0 *class_14630baa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
