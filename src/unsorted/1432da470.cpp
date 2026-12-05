#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432da470.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1432cf020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"

void sub_1432da470(void)
{
    struct class_1463e5f30 *v1;

    v1 = (struct class_1463e5f30 *)sub_144d9c160(64);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
        v1->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_1432da4b0(uint64_t a1, struct class_1463e5f30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
        a2->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1463e5f30 *class_1463e5f30::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;

    this->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 3)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = (void *)this->f0x28_64;
    v5 = this->f0x24_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        do {
            VCALL(v4, 3)(v4, 0);
            v4 = ((char *)(v4)) + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        v4 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463e5f30::vf4()
{
    struct class_1463df760 *v1;
    struct s_1432da5e0_32 *v2;
    struct class_1463e8540 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v13, v17;
    void *v6, *v16, *v18;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485681d8));
    if (v2 == NULL) {
        v3 = (struct class_1463e8540 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0x67d0e5bc;
            v3->vt = ((struct class_1463e8540_vtbl *)((void *)&g_1463e8540));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_1485681d8 = v3;
            v3->f0x20_8 = 0;
            ((struct class_1463e8540 *)(v3))->sub_1432da950();
        }
        v4 = *(uint32_u *)&g_14a4a030c;
        if (v4 != *(uint32_u *)&g_14a4a0308) {
            v5 = v4;
            v6 = *(ptr_u *)&g_14a4a0310;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14a4a030c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_14a4a0310)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14a4a0310;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a4a0310 = v6;
            *(uint32_u *)&g_14a4a0308 = v7;
            v5 = *(uint32_u *)&g_14a4a030c;
        }
        *(uint32_u *)&g_14a4a030c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3))));
        *(ptr_u *)&g_1485681d8 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    *(uint32_u *)v18 = *(uint32_u *)(((char *)(v16)) + v17);
                }
                v17 = v17 + 4;
            } while ((uint64_t)v15 << 2 != v17);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return 0;
}

void class_1463e5f30::vf6()
{
    struct s_1432da7d0_32 *v1;
    uint32_t v2, v3, v5, v9, v11, v17, v18, v19, v25;
    struct s_1432da7d0_33 *v4, *v10;
    void *v6, *v7, *v13, *v14, *v20, *v21, *v24;
    uint64_t v8, v15, v16, v22, v23;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1485681d8));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v3 = v11;
                v4 = NULL;
                goto L_b21;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v10 : (uint64_t)v18) + 32);
                if (v19 == v2) {
                    v3 = v11;
                    break;
                }
                if (v19 > v2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = v11;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v3 << 2;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v20)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v21 + v25) == (uint64_t)v4) break;
        v23 = v23 + 4;
        if (v22 == v23) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v22 - 4 != v23) {
        memmove(v24, ((char *)(v24)) + 4, v22 - v23 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_1463e5f30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aef210));
}

void class_1463e8540::sub_1432da950()
{
    struct class_1463e5f30 *v1;
    uint64_t v2;
    struct class_1463df760 *v3;

    v1 = (struct class_1463e5f30 *)sub_144f97130(64);
    *(uint128_t *)v1 = 0;
    v1->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "__DEFAULT__",   &v2);
    v1->f0x8_32 = v2;
    v3 = (struct class_1463df760 *)sub_144f97130(40);
    if (v3 != NULL) {
        ((struct class_1463df760 *)(v3))->ctor(((struct class_1463df710 *)(v1)));
    }
    this->f0x28_64 = (uint64_t)v3;
    return;
}

struct class_1463e8540 *class_1463e8540::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8540_vtbl *)((void *)&g_1463e8540));
    if (*(uint64_u *)&g_1485681d8 == (uint64_t)this) {
        *(uint64_u *)&g_1485681d8 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
