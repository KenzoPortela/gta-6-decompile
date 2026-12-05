#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/140040580.h"
#include "unsorted/1400406a0.h"
#include "unsorted/140055660.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140071dc0.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/140076cb0.h"
#include "unsorted/140076cd0.h"
#include "unsorted/140076d40.h"
#include "unsorted/140076db0.h"
#include "unsorted/140076ee0.h"
#include "unsorted/140077240.h"
#include "unsorted/140090d20.h"
#include "unsorted/140090e10.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400f5030.h"
#include "unsorted/1400ff250.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401611e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401da720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/1402a4600.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140519130.h"
#include "unsorted/140524960.h"
#include "unsorted/140577f90.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140b71a50.h"
#include "unsorted/140b9a830.h"
#include "unsorted/140e04e90.h"
#include "unsorted/140f56c20.h"
#include "unsorted/140f68e60.h"
#include "unsorted/1413001c0.h"
#include "unsorted/1413b64b0.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/143b57190.h"
#include "unsorted/143b669f0.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450517b0.h"
#include "unsorted/14509de40.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451a26b0.h"
#include "unsorted/145240170.h"

void sub_144ee4df0(void)
{
    uint32_t v1, v4, v8, v12, v16, v20, v24, v28, v32;
    void *v2, *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33;
    uint64_t v3, v6, v10, v14, v18, v22, v26, v30, v34;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v35;

    v1 = *(uint32_u *)&g_14927fa5c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fa60;
        v3 = 0;
        do {
            sub_144ee5090(((struct s_1401892f0_0 *)(*(uint64_u *)(((char *)(v2)) + v3))));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = *(uint32_u *)&g_14927faac;
    *(uint32_u *)&g_14927fa4c = 0;
    *(uint32_u *)&g_14927fa5c = 0;
    *(uint32_u *)&g_14927fa6c = 0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14927fab0;
        v6 = (uint64_t)v4 << 3;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    v8 = *(uint32_u *)&g_14927fa9c;
    *(uint32_u *)&g_14927faac = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14927faa0;
        v10 = (uint64_t)v8 << 3;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v9);
            }
            *(uint64_u *)v9 = 0;
            v9 = ((char *)(v9)) + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    v12 = *(uint32_u *)&g_14927fa8c;
    *(uint32_u *)&g_14927fa9c = 0;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14927fa90;
        v14 = (uint64_t)v12 << 3;
        do {
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v15 != NULL) {
                sub_1450cb0e0(v15, v13);
            }
            *(uint64_u *)v13 = 0;
            v13 = ((char *)(v13)) + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    v16 = *(uint32_u *)&g_14927fa7c;
    *(uint32_u *)&g_14927fa8c = 0;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14927fa80;
        v18 = (uint64_t)v16 << 3;
        for (;;) {
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v17);
            }
            *(uint64_u *)v17 = 0;
            if (v18 == 8) break;
            v17 = ((char *)(v17)) + 8;
            v18 = v18 - 8;
        }
    }
    v20 = *(uint32_u *)&g_14927faec;
    *(uint32_u *)&g_14927fa7c = 0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_14927faf0;
        v22 = (uint64_t)v20 << 3;
        for (;;) {
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v21);
            }
            *(uint64_u *)v21 = 0;
            if (v22 == 8) break;
            v21 = ((char *)(v21)) + 8;
            v22 = v22 - 8;
        }
    }
    v24 = *(uint32_u *)&g_14927fadc;
    *(uint32_u *)&g_14927faec = 0;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_14927fae0;
        v26 = (uint64_t)v24 << 3;
        for (;;) {
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, v25);
            }
            *(uint64_u *)v25 = 0;
            if (v26 == 8) break;
            v25 = ((char *)(v25)) + 8;
            v26 = v26 - 8;
        }
    }
    v28 = *(uint32_u *)&g_14927facc;
    *(uint32_u *)&g_14927fadc = 0;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_14927fad0;
        v30 = (uint64_t)v28 << 3;
        for (;;) {
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            if (v31 != NULL) {
                sub_1450cb0e0(v31, v29);
            }
            *(uint64_u *)v29 = 0;
            if (v30 == 8) break;
            v29 = ((char *)(v29)) + 8;
            v30 = v30 - 8;
        }
    }
    v32 = *(uint32_u *)&g_14927fabc;
    *(uint32_u *)&g_14927facc = 0;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_14927fac0;
        v34 = (uint64_t)v32 << 3;
        for (;;) {
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
            if (v35 != NULL) {
                sub_1450cb0e0(v35, v33);
            }
            *(uint64_u *)v33 = 0;
            if (v34 == 8) break;
            v33 = ((char *)(v33)) + 8;
            v34 = v34 - 8;
        }
    }
    *(uint32_u *)&g_14927fabc = 0;
    *(uint32_u *)&g_14927fafc = 0;
    *(uint32_u *)&g_14927fb0c = 0;
    *(uint32_u *)&g_14927fb1c = 0;
    sub_144ee6970();
    sub_140076ee0(); return;
}

int32_t sub_144ee5090(struct s_144ee5090_0 *a1)
{
    struct s_144ee5090_32 *v1, *v3;
    uint32_t v2, v4, v11, v16, v17, v21, v22, v23, v29, v33;
    uint64_t v5, v7, v9, v15, v20, v27, v28, v31;
    void *v6, *v18, *v24, *v32;
    struct s_144ee5090_33 *v8;
    uint128_t v10, v12, v13;
    int32_t v14, v26, v30;
    struct s_144ee5090_34 *v19;
    struct s_144ee5090_35 *v25;

    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_32 = 0;
    v1 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 256));
    *(uint128_t *)&a1->f0xd0_32 = 0;
    v2 = a1->f0xfc_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x0_64 = 600;
            v3->f0x8_32 = 0;
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 12));
        } while ((uint64_t)v3 != (uint64_t)a1 + (uint64_t)v2 * 12 + 256);
    }
    v4 = a1->f0x5c_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x60_64;
        v7 = 0;
        do {
            v8 = ((struct class_14652b870 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            v9 = *(uint64_u *)(v8->f0x0_64 + 24);
            if (v9 != (uint64_t)class_14652b870__vf3) {
                if (v9 != (uint64_t)class_14652ba50__vf3) {
                    ((fn_t)v9)(v8);
                } else {
                    class_14652ba50__vf3((struct class_14652ba50 *)v8);
                }
            } else {
                class_14652b870__vf3((struct class_14652b870 *)v8);
            }
            v10 = v8->f0x58_64;
            v11 = v8->f0x60_32;
            v12 = v_shuffle32x4(v10, v10, 1, 0, 2, 3);
            v13 = v_add32x4(insert128(insert128(v12, v11, 64, 32), v8->f0x64_32, 96, 32), *(uint128_u *)&a1->f0xd0_32);
            *(uint128_t *)&a1->f0xd0_32 = v13;
            a1->f0xe0_32 = a1->f0xe0_32 + v8->f0x68_32;
            if ((uint8_t)sub_144ee5370(((struct s_140071dc0_0 *)(v8->f0x18_64))) != 0) {
                a1->f0xe8_64 = v_add32x4(v12, (uint128_t)a1->f0xe8_64);
                a1->f0xf0_32 = a1->f0xf0_32 + v11;
            }
            v14 = v8->f0x70_32;
            if (v14 <= 6) {
                v15 = (uint64_t)v1 + (uint64_t)(uint32_t)v14 * 12 + 4;
                *(uint64_u *)v15 = v_add32x4((uint128_t)*(uint64_u *)v15, v10);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v4 << 3 != v7);
        v5 = (uint32_t)(v13 >> 32);
    }
    v16 = a1->f0xb4_32;
    v17 = v16 + v5;
    a1->f0xd4_32 = v17;
    if (v16 != 0) {
        v18 = (void *)a1->f0xb8_64;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)(((char *)(v18)) + v20);
            if (v21 != 0x1ffff) {
                v22 = v21 & 0x1ffff;
                v23 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v19->f0x30_32) == 0 && (v23 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                    v24 = (void *)v19->f0x0_64;
                    if (v24 != NULL) {
                        v25 = (struct s_144ee5090_35 *)sub_144e591d0(*(uint32_u *)(((char *)(v24)) + v22 * v19->f0x8_32 + 156));
                        if (v25 != NULL) {
                            v26 = v25->f0xb8_32;
                            if (v26 <= 6) {
                                v27 = (uint64_t)v1 + (uint64_t)(uint32_t)v26 * 12 + 4;
                                *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                            }
                        }
                    }
                }
            }
            v20 = v20 + 4;
            if ((uint64_t)v16 << 2 == v20) break;
        }
    }
    a1->f0x6c_8 = 0;
    v28 = sub_140076cd0(a1->f0xd0_32, v17);
    if ((int32_t)v28 > -1) {
        v29 = (uint32_t)v28 - v17;
        v28 = v29;
    } else {
        v29 = 600;
    }
    a1->f0xf4_32 = v29;
    v30 = a1->f0xfc_32;
    if (v30 < 1) {
        return v28;
    }
    v31 = 0;
    v32 = ((char *)((void *)a1)) + 260;
    do {
        v28 = sub_144ee53b0(a1, (uint32_t)v31);
        if ((int32_t)v28 > -1) {
            v33 = (uint32_t)v28 - *(uint32_u *)v32;
            *(uint32_u *)(((char *)(v32)) - 4) = v33;
            v28 = v33;
        }
        v31 = v31 + 1;
        v32 = ((char *)(v32)) + 12;
    } while ((uint64_t)v30 != v31);
    return v28;
}

int32_t sub_144ee5370(struct s_144ee5370_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_8;
}

void class_14652b870__vf3(struct class_14652b870 *self)
{
    self->f0x58_32 = (uint32_t)((struct class_14652b870 *)(self))->sub_144ee5410();
    self->f0x5c_32 = (uint32_t)((struct class_14652b870 *)(self))->sub_144ee54b0(((char *)((void *)self)) + 96, ((char *)((void *)self)) + 100);
    return;
}

int32_t sub_144ee53b0(void *a1, int32_t a2)
{
    uint64_t v1;
    float v2;
    uint32_t v3;

    v1 = sub_144ee53f0(a1, (uint32_t)a2);
    v2 = as_f32((uint32_t)sub_140076cb0((uint32_t)a2));
    if (1.0f > v2) {
        v3 = f32_to_i32_trunc(v2 * (float)(int32_t)v1);
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t sub_144ee53f0(void *a1, int32_t a2)
{
    void *v1;

    if (a2 > 6) {
        return 0;
    }
    v1 = ((char *)(a1)) + (uint64_t)(uint32_t)a2 * 12;
    return *(uint32_u *)(((char *)(v1)) + 264) + *(uint32_u *)(((char *)(v1)) + 260);
}

int32_t class_14652b870::sub_144ee5410()
{
    uint32_t v1, v4, v6, v9, v13;
    void *v2, *v10;
    uint64_t v3, v7, v8, v11;
    struct s_144ee5410_32 *v5;
    struct s_144ee5410_33 *v12;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_144ee5410_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            v6 = v5->f0x44_32;
            v7 = *(uint64_u *)(v5->f0x0_64 + 56);
            if (v7 != (uint64_t)sub_140519160) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = v5->f0x54_32;
            }
            v3 = v3 + 8;
            v4 = v4 + v6 + (uint32_t)v8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    } else {
        v4 = 0;
    }
    v9 = this->f0x4c_32;
    if (v9 != 0) {
        v10 = (void *)this->f0x50_64;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_143b58100_32 *)(*(ptr_u *)(((char *)(v10)) + v11)));
            v13 = v4 + v12->f0x44_32;
            v4 = (uint32_t)VCALL(v12, 7)(v12)   + v13;
            v11 = v11 + 8;
            if ((uint64_t)v9 << 3 == v11) {
                return v4;
            }
        }
    }
    return v4;
}

int32_t class_14652b870::sub_144ee54b0(void *a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v9, v11;
    void *v2, *v8, *v10;
    uint64_t v3;
    struct s_144ee54b0_32 *v5;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140071fe0_1 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        v6 = (uint32_t)sub_144ee55e0(v5);
        if (v6 == 7) {
            v7 = v5->f0x40_32;
            v4 = v4 + v7;
            if ((int32_t)v5->f0x28_32 > 0) {
                if (v5->f0x68_32 != 14) {
                    v8 = a2;
                    v9 = v7;
                    *(uint32_u *)v8 = *(uint32_u *)v8 + v9;
                }
            }
        } else {
            v4 = v4;
            if (v6 == 1) {
                v10 = a3;
                v11 = v5->f0x40_32;
                *(uint32_u *)v10 = *(uint32_u *)v10 + v11;
            }
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return v4;
}

void class_14652ba50__vf3(struct class_14652ba50 *self)
{
    struct s_144ee5560_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_144ee5560_33 *v6;

    class_14652b870__vf3((struct class_14652b870 *)self);
    self->f0xf2_8 = 0;
    v1 = (struct s_144ee5560_32 *)self->f0x18_64;
    if (v1 == NULL || v1->f0x58_64 == 0) {
        return;
    }
    v2 = self->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)self->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if ((uint8_t)VCALL(v5, 25)(v5)   != 0) break;
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) {
            return;
        }
    }
    self->f0xf2_8 = 1;
    v6 = (struct s_144ee5560_33 *)self->f0x8_64;
    if (v6 != NULL) {
        v6->f0x168_8 = 1;
    }
    return;
}

int32_t sub_144ee55e0(struct s_144ee55e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_144ee56c0(*(uint32_u *)(a1->f0x60_64 + 112)) != 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)&g_1492def81 == 1 && a1->f0x68_32 == 39) {
            if (*(uint32_u *)&g_14927f8a4 < a1->f0x78_32) {
                return 1;
            }
        }
        v2 = *(uint64_u *)(a1->f0x0_64 + 136);
        if (v2 != (uint64_t)class_14652c420__vf17) {
            if (v2 != (uint64_t)class_14652c620__vf17) {
                v3 = ((fn_t)v2)(a1);
            } else {
                v3 = class_14652c620__vf17((struct class_14652c620 *)a1);
            }
        } else {
            v3 = class_14652c420__vf17((struct class_14652c420 *)a1);
        }
        if ((uint8_t)v3 != 0) {
            v1 = 2;
        } else if ((uint8_t)sub_144ee56b0(((struct s_140071dc0_0 *)(*(uint64_u *)(a1->f0x60_64 + 24)))) == 0) {
            v1 = 3;
        } else {
            if (*(uint32_u *)&g_149e25664 != 0) {
                if ((uint8_t)VCALL(a1, 24)(a1)   == 0) {
                    return 6;
                }
            }
            v1 = 7;
        }
    }
    return v1;
}

int8_t sub_144ee56b0(struct s_144eba940_0 *a1)
{
    if (a1 != NULL) {
        return sub_144eba940(a1);
    }
    return 1;
}

int8_t sub_144ee56c0(int32_t a1)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_14927f9c8 != 0) {
        v1 = sub_144ed5090((uint32_t)a1);
        v2 = sub_144ee5700((uint32_t)a1);
        if ((int32_t)v2 >= (int32_t)v1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144ee5700(int32_t a1)
{
    if (a1 > 6) {
        return 0;
    }
    return *(uint32_u *)(g_14927f9d8 + ((uint64_t)(uint32_t)a1 << 2));
}

int32_t class_14652c420__vf17(struct class_14652c420 *self)
{
    uint32_t v1, v5, v6, v7, v8, v16;
    uint64_t v2, v3, v19;
    struct s_144ee5720_32 *v4;
    void *v9, *v10, *v17;
    struct s_144ee5720_33 *v11, *v12, *v13, *v14;
    struct s_144ee5720_34 *v15;
    struct s_144ee68e0_0 *v18;
    uint32_t local_3c;

    if (self->f0xa8_8 != 1) {
        return sub_144ee5a70(((char *)((void *)self)) + 16);
    }
    v1 = self->f0x80_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v5 = v1 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = v1 ^ v6;
    if (v7 > 0x1ffff) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v7);
    }
    v8 = v4->f0x30_32;
    if ((v6 & v8) != v8) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v7);
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v2 = v7;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v10 = ((char *)(v9)) + v5 * v4->f0x8_32;
    v11 = (struct s_144ee5720_33 *)sub_144ee5870(((struct s_140090fb0_0 *)(v10)));
    if ((uint8_t)(uint64_t)v11 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
    }
    if (self->f0x108_64 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v11 & 0xffffffffffffff00) | 1));
    }
    v12 = (struct s_144ee5720_33 *)sub_144ee5920(((struct s_140090fb0_0 *)(v10)));
    if ((uint32_t)(uint64_t)v12 == -1) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v12 & 0xffffffffffffff00) | 1));
    }
    v13 = (struct s_144ee5720_33 *)sub_144ee58e0((uint32_t)(uint64_t)v12);
    if (v13 == NULL) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v13 & 0xffffffffffffff00) | 1));
    }
    v14 = (struct s_144ee5720_33 *)v13->f0xc8_64;
    if (v14 == NULL) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v14 & 0xffffffffffffff00) | 1));
    }
    v15 = (struct s_144ee5720_34 *)self->f0x108_64;
    v16 = v15->f0x4_32;
    if (v16 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v14 & 0xffffffffffffff00) | 1));
    }
    v17 = (void *)v15->f0x8_64;
    v18 = ((struct s_140040120_33 *)(*(ptr_u *)(v14->f0x20_64 + 216)));
    v19 = 0;
    do {
        sub_144ee68e0(v18, &local_3c, *(uint32_u *)(((char *)(v17)) + v19));
        v2 = sub_144ee5f50(v13, local_3c);
        if ((uint8_t)v2 == 0) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v19 = v19 + 4;
    } while ((uint64_t)v16 << 2 != v19);
    v3 = 1;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
}

int32_t sub_144ee5870(struct s_144ee5920_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ee5f50_0 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = sub_144ee5920(a1);
    if ((uint32_t)v1 == -1) {
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_28)));
        v2 = sub_144ee5a70(local_28);
    } else {
        v3 = (struct s_144ee5f50_0 *)sub_144ee58e0((uint32_t)v1);
        if (v3 != NULL) {
            sub_144ee59c0(a1, &local_2c);
            return sub_144ee5f50(v3, local_2c);
        }
        v2 = 0;
    }
    return v2;
}

void *sub_144ee58e0(uint32_t a1)
{
    struct s_144ee58e0_32 *v1;
    uint32_t v2;

    if ((int32_t)a1 >= 0) {
        v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_149e576c8));
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0xffffff;
            return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
        }
    }
    return NULL;
}

int32_t sub_144ee5920(struct s_144ee5920_0 *a1)
{
    struct s_144ee5920_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5;
    struct s_144ee5920_33 *v7;
    void *v9;

    v1 = (struct s_144ee5920_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 != NULL) {
        v2 = v1->f0xa0_32;
        v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0 ? (int32_t)(int16_t)v2 : -1;
    } else {
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            return 0xffffffff;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x98000) break;
            v5 = v5 + 1;
            if (v4 == v5) {
                return 0xffffffff;
            }
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
        v8 = v6 & 0x7fff;
        if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) {
            v3 = 0xffffffff;
        } else {
            v9 = (void *)v7->f0x0_64;
            if (v9 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v9)) + v8 * v7->f0x8_32);
            }
        }
    }
    return v3;
}

uint64_t sub_144ee59c0(struct s_144ee59c0_0 *a1, void *a2)
{
    struct s_144ee59c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v10;
    uint64_t v5;
    struct s_144ee59c0_33 *v7;
    void *v9;

    v1 = (struct s_144ee59c0_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 != NULL) {
        v2 = v1->f0xa0_32;
        v3 = v2 >> 16;
        v1 = (struct s_144ee59c0_32 *)sub_144d9d7a0((uint16_t)v2, v3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_144d9d8a0((uint16_t)v3, a2);
        }
    } else {
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            *(uint32_u *)a2 = 0;
            return (uint64_t)v1;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x98000) break;
            v5 = v5 + 1;
            if (v4 == v5) {
                v1 = (struct s_144ee59c0_32 *)(uint64_t)v6;
                *(uint32_u *)a2 = 0;
                return (uint64_t)v1;
            }
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
        v8 = v6 & 0x7fff;
        if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) {
            v1 = (struct s_144ee59c0_32 *)(uint64_t)v8;
        } else {
            v9 = (void *)v7->f0x0_64;
            if (v9 != NULL) {
                v10 = *(uint32_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8);
                *(uint32_u *)a2 = v10;
                return v10;
            }
            v1 = (struct s_144ee59c0_32 *)(uint64_t)v8;
        }
    }
    *(uint32_u *)a2 = 0;
    return (uint64_t)v1;
}

int32_t sub_144ee5a70(void *a1)
{
    uint128_t v1, v3, v4, v5, v12, v23, v24, v38, v39;
    int32_t v2, v35;
    uint32_t v6, v7, v9, v10, v13, v14, v15, v16, v18, v20, v21, v22, v25, v26, v27, v28, v32, v34, v36,
        v40, v41, v42;
    void *v8, *v11;
    struct s_144ee5a70_32 *v17;
    uint64_t v19, v29, v30, v31;
    struct s_144ee68e0_0 *v33;
    struct s_144ee5a70_34 *v37;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_16c[12];
    uint32_t local_15c;
    uint8_t local_158[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0 || *(uint64_u *)&g_149276d30 == 0) {
        return 0;
    }
    sub_140e04e90(&local_78);
    v1 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = (uint32_t)sub_1400f5030();
        if (v2 >= 1) {
            v3 = v_fsub32x4(*(uint128_t *)a1, v1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if ((float)(v2 * v2) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    v6 = *(uint32_u *)&g_149276d10;
    v7 = ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v7;
    }
    v8 = *(ptr_u *)&g_149276d18;
    v9 = 0x1cd3c99;
    for (;;) {
        v10 = v9 & (v6 - 1);
        v11 = ((char *)(v8)) + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, u128(0x404040404040404, 0x404040404040404)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) != 0xe69e4c84) goto continue_144ee5b69;
                if ((v15 | (v10 << 4)) == -1) {
                    return v7;
                }
                v16 = *(uint32_u *)&g_149276d38;
                v17 = (struct s_144ee5a70_32 *)sub_144f57850(v16);
                if (v17 == NULL) {
                    return v7;
                }
                sub_144d9d8a0((uint16_t)(v16 >> 16), &local_15c);
                v18 = local_15c;
                v19 = sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v17->f0x20_64 + 216))), v18);
                local_178 = (uint64_t)v17;
                if ((int32_t)v19 < 1) {
                    v20 = v6;
                    v21 = v18;
                } else {
                    v21 = v18;
                    v22 = 0;
                    do {
                        sub_144eba120(((void *)(v17->f0x118_64)), ((void *)(v17->f0x168_64)), local_158, v21, v22, 0);
                        if (*(uint32_u *)local_158 != 0) goto continue_b17;
                        sub_1451a26b0(v17, local_158, v21, v22);
                        v23 = *(uint128_t *)a1;
                        local_98 = v23;
                        if ((uint8_t)sub_145241cc0(local_158, &local_98) == 0) {
                            return 0;
                        }
                        v24 = *(uint128_t *)local_158;
                        local_b8 = *(uint128_t *)&local_158[32];
                        local_a8 = v24;
                        local_c8 = v23;
                        sub_140524960(&local_a8, &local_b8, &local_88, &local_c8);
                        if ((v_fcmp_uge32x4(local_88, u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 0;
                        }
                        v17 = (struct s_144ee5a70_32 *)local_178;
                        v21 = v21;
                    continue_b17:
                        v25 = v22 + 1;
                        v22 = v25;
                    } while ((uint32_t)v19 != v22);
                    v20 = *(uint32_u *)&g_149276d10;
                    v8 = *(ptr_u *)&g_149276d18;
                }
                v26 = v20 << 4;
                local_170 = v21;
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v27 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (uint64_t)v26 * 5;
                v30 = (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2);
                if (v30 == v29) {
                    return v7;
                }
                *(uint64_u *)&local_16c[4] = v29 + 16;
                v31 = v30 + 16;
                do {
                    v32 = *(uint32_u *)(((char *)(v8)) + v31);
                    if (v32 != 0xe69e4c84) {
                        v33 = ((struct s_140040120_33 *)(*(ptr_u *)(v17->f0x20_64 + 216)));
                        sub_144ee68e0(v33, local_16c, v32);
                        v34 = *(uint32_u *)local_16c;
                        if (((v34 != local_170) & (v34 < 31)) == 1) {
                            v35 = (uint32_t)sub_14509de40(v33, v34);
                            if (v35 >= 1) {
                                v36 = 0;
                                do {
                                    v37 = (struct s_144ee5a70_34 *)local_178;
                                    sub_144eba120(((void *)(v37->f0x118_64)), ((void *)(v37->f0x168_64)), local_158, v34, v36, 0);
                                    if (*(uint32_u *)local_158 != 0) goto continue_b29;
                                    sub_1451a26b0(((struct s_1401decb0_36 *)(local_178)), local_158, v34, v36);
                                    v38 = *(uint128_t *)a1;
                                    local_e8 = v38;
                                    if ((uint8_t)sub_145241cc0(local_158, &local_e8) == 0) {
                                        return 0;
                                    }
                                    v39 = *(uint128_t *)local_158;
                                    local_108 = *(uint128_t *)&local_158[32];
                                    local_f8 = v39;
                                    local_118 = v38;
                                    sub_140524960(&local_f8, &local_108, &local_d8, &local_118);
                                    if ((v_fcmp_uge32x4(local_d8, u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        return 0;
                                    }
                                continue_b29:
                                    v40 = v36 + 1;
                                    v36 = v40;
                                } while ((uint32_t)v35 != v36);
                            }
                        }
                        v17 = (struct s_144ee5a70_32 *)local_178;
                    }
                    if (v27 == v26) {
                        v41 = v26;
                        goto continue_b40;
                    }
                    v41 = v27 + 1;
                    for (;;) {
                        if (v41 >= v26) {
                            if (v41 == v26) {
                                v41 = v26;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v41 >> 4) * 80 + (v41 & 0xf)))) break;
                        v41 = v41 + 1;
                    }
                continue_b40:
                    v31 = (uint64_t)(v41 >> 4) * 80 + ((uint64_t)(v41 & 0xf) << 2) + 16;
                    v27 = v41;
                } while (v31 != *(uint64_u *)&local_16c[4]);
                return v7;
            continue_144ee5b69:
                v42 = (v14 - 1) & v14;
                v14 = v42;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v7;
}

int32_t sub_144ee5f50(struct s_144ee5f50_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v8, v44, v45, v52;
    struct s_144ee5f50_32 *v2;
    uint32_t v4, v9, v12, v13, v16, v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v32, v34, v36, v37,
        v40, v41, v42, v43, v46, v50, v53;
    int16_t v5;
    uint16_t v6;
    struct s_144ee5f50_33 *v7, *v31;
    void *v10, *v14, *v22, *v25, *v35, *v38, *v51;
    uint128_t v11, v15, v26, v39, v47;
    bool v19;
    struct s_144ee5f50_34 *v33;
    struct s_144ee5f50_36 *v48, *v49;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xc1_8 == 0) {
        return v1;
    }
    if ((uint8_t)sub_144ee63d0(a1) == 0) {
        return v1;
    }
    if (a2 == -1) {
        return 0;
    }
    if (a2 != 0) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        v3 = (uint64_t)a1 - v2->f0x0_64;
        v1 = v3 / v2->f0x8_32;
        sub_144ee6410(((struct s_1401decb0_0 *)(&local_70)), (uint32_t)v1, a2);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d40, *(uint16_u *)&g_149276d42) != 0) {
            if (*(uint32_u *)&g_149276d40 == local_70) {
                return 0;
            }
            if ((uint32_t)sub_143b5c190(*(uint32_u *)&g_149276d68, ((void *)(*(uint64_u *)&g_149276d70)), &local_70) != -1) {
                return 0;
            }
        }
        v4 = *(uint32_u *)&g_14926e83c;
        if (v4 != 0) {
            v5 = *(uint16_u *)&g_149276d38;
            v6 = *(uint16_u *)&g_149276d3a;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v6) == 0 || (uint32_t)v5 == (uint32_t)v1) {
                if (*(uint32_u *)&g_149276d14 == 0) {
                    return 0;
                }
                v7 = (struct s_144ee5f50_33 *)a1->f0xc8_64;
                sub_144d9d8a0(v6, &local_6c);
                if (local_6c == a2) {
                    return 0;
                }
                v8 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v7->f0x20_64 + 216))), a2);
                v9 = *(uint32_u *)&g_149276d10;
                v1 = ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
                if (v9 == 0) {
                    return v1;
                }
                v10 = *(ptr_u *)&g_149276d18;
                v11 = (uint8_t)v8 & 0x7f;
                v12 = (uint32_t)v8 >> 7;
                for (;;) {
                    v13 = v12 & (v9 - 1);
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 80;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2) + 16) == (uint32_t)v8) {
                                v19 = (v18 | (v13 << 4)) == -1;
                                return (v1 & 0xffffffffffffff00) | (uint8_t)v19;
                            }
                            v20 = (v17 - 1) & v17;
                            v17 = v20;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        return v1;
                    }
                    v12 = v13 + 1;
                }
            }
            if ((uint8_t)sub_140076db0((uint32_t)v1) != 0) {
                sub_144ee6410(((struct s_1401decb0_0 *)(&local_6c)), (uint32_t)v1, a2);
                v19 = (uint32_t)sub_143b5c190(*(uint32_u *)&g_149276e20, ((void *)(*(uint64_u *)&g_149276e28)), &local_6c) == -1;
                return (v1 & 0xffffffffffffff00) | (uint8_t)v19;
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (v4 != 1) {
                return v1;
            }
            if (*(uint64_u *)&g_149276d30 != 0) {
                v21 = *(uint32_u *)&g_149276d10;
                if (v21 == 0) {
                    return v1;
                }
                v22 = *(ptr_u *)&g_149276d18;
                v23 = 0x1cd3c99;
                for (;;) {
                    v24 = v23 & (v21 - 1);
                    v25 = ((char *)(v22)) + (uint64_t)v24 * 80;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, u128(0x404040404040404, 0x404040404040404)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2) + 16) == 0xe69e4c84) {
                                if ((v29 | (v24 << 4)) != -1) goto break_144ee5ff1;
                                return v1;
                            }
                            v30 = (v28 - 1) & v28;
                            v28 = v30;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        return v1;
                    }
                    v23 = v24 + 1;
                }
            }
        }
    break_144ee5ff1:
        v31 = (struct s_144ee5f50_33 *)a1->f0xc8_64;
        v32 = v3 / v2->f0x8_32;
        v33 = (struct s_144ee5f50_34 *)sub_144ee64a0(v32);
        if (v33 == NULL) {
            v1 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v31->f0x164_32, ((void *)(v31->f0x168_64)), a2) < 1);
            return v1;
        }
        v34 = v33->f0x20_32;
        if (v34 == 0) {
            v1 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v31->f0x164_32, ((void *)(v31->f0x168_64)), a2) < 1);
            return v1;
        }
        v35 = (void *)v33->f0x28_64;
        v36 = 0x1cd3c99;
        for (;;) {
            v37 = v36 & (v34 - 1);
            v38 = ((char *)(v35)) + (uint64_t)v37 * 400;
            v39 = *(uint128_t *)v38;
            v40 = movemask8x16(v_eq8x16(v39, u128(0x404040404040404, 0x404040404040404)));
            if (v40 != 0) {
                v41 = (uint16_t)v40;
                do {
                    v42 = ctz32(v41);
                    if (*(uint32_u *)(((char *)(v38)) + 16 + (uint64_t)v42 * 24) != 0xe69e4c84) goto continue_144ee6077;
                    v43 = (v37 << 4) | v42;
                    if (v43 == -1) {
                        v1 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v31->f0x164_32, ((void *)(v31->f0x168_64)), a2) < 1);
                        return v1;
                    }
                    v44 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v31->f0x20_64 + 216))), a2);
                    v45 = (uint64_t)v35 + (uint64_t)(v43 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                    v46 = *(uint32_u *)(v45 + 28);
                    v1 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
                    if (v46 == 0) {
                        return v1;
                    }
                    v47 = *(uint128_t *)&g_14926e810;
                    v48 = ((struct s_144ee5f50_36 *)(*(ptr_u *)(v45 + 32)));
                    v49 = v48;
                    do {
                        local_68 = v47;
                        if ((uint8_t)sub_144ee6580(((struct s_140055980_0 *)(v49)), &local_68) == 0) goto continue_b48;
                        if (v49->f0x0_8 != 0) {
                            return 0;
                        }
                        v50 = v49->f0xc_32;
                        if (v50 == 0) goto continue_b48;
                        v51 = (void *)v49->f0x10_64;
                        v52 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v51)) + v52) == (uint32_t)v44) {
                                return 0;
                            }
                            v52 = v52 + 4;
                        } while ((uint64_t)v50 << 2 != v52);
                    continue_b48:
                        v49 = ((struct s_144ee5f50_36 *)(((char *)((void *)v49)) + 72));
                    } while ((uint64_t)v49 != (uint64_t)v48 + (uint64_t)v46 * 72);
                    return v1;
                continue_144ee6077:
                    v53 = (v41 - 1) & v41;
                    v41 = v53;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
            v36 = v37 + 1;
        }
        v1 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v31->f0x164_32, ((void *)(v31->f0x168_64)), a2) < 1);
        return v1;
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0 || *(uint64_u *)&g_149276d30 == 0) {
        return 0;
    }
    v19 = (uint32_t)sub_143b5c110() == -1;
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | (uint8_t)v19;
}

int8_t sub_144ee63d0(struct s_144ee63d0_0 *a1)
{
    struct s_144ee63d0_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ee63d0_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = v1->f0x3fc_8;
        if ((v2 & 0x40) == 0) {
            return (v1->f0x178_16 == 0) & (v2 >> 5);
        }
        return 1;
    }
    return 0;
}

struct s_144ee6410_0 *sub_144ee6410(struct s_144ee6410_0 *a1, uint32_t a2, int32_t a3)
{
    if (a2 != -1) {
        if (a3 >= 0) {
            a1->f0x0_16 = a2;
            a1->f0x2_8 = a1->f0x2_8 & 0xfd;
            sub_145051bc0(a1, (uint32_t)a3);
            return a1;
        }
    }
    sub_144e3af40(a1);
    return a1;
}

int32_t sub_144ee6450(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint16_t v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = ((char *)(a2)) + v2;
            v4 = *(uint16_u *)(((char *)(v3)) + 6);
            if (v4 == a3 && *(uint16_u *)(((char *)(v3)) + 4) == 0) {
                v1 = v1 + 1;
            } else if (v4 == 0) {
                v1 = v1 + (*(uint16_u *)(((char *)(v3)) + 4) == a3);
            }
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
    }
    return v1;
}

void *sub_144ee64a0(uint32_t a1)
{
    struct s_144ee64a0_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = ((struct s_1401611e0_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0x1a8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x1b0_64;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a1) goto continue_144ee655a;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            continue_144ee655a:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

int8_t sub_144ee6580(struct s_144ee6580_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v5, v6, v7;
    uint128_t v3, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v4, *v10;
    float v9, v37;

    v1 = a1->f0x2c_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    v6 = 0;
    v7 = 0;
    v8 = v3;
    for (;;) {
        if (v6 < v5) {
            v2 = a1->f0x40_64;
            v9 = *(float_u *)(v2 + (v6 << 2));
        } else {
            v9 = 0.0f;
        }
        v10 = ((char *)(v4)) + v7;
        v11 = *(uint32_u *)(((char *)(v10)) + 12);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v12));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_ftosi_rtz32x4(v_fadd32x4((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v21 = v15 & u128(0x100000001, 0x100000001);
        v22 = v_select32x4(v_eq32x4(v21, 0), v20, v19);
        v23 = v_select32x4(v_sub32x4(0, v21), v20, v19);
        v24 = (uint128_t)as_u32(0.63661975f * v9);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_ftosi_rtz32x4(v_fadd32x4((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v27, v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v32 = v26 & u128(0x100000001, 0x100000001);
        v33 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
        v34 = v_select32x4(v_sub32x4(0, v32), v31, v30);
        v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v26, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_fsub32x4(v3, *(uint128_u *)v10)), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)!(0.0f > v37);
        if (0.0f > v37) break;
        if (((uint64_t)v1 << 4) - 16 == v7) break;
        v6 = v6 + 1;
        v7 = v7 + 16;
        v8 = 0;
    }
    return v2;
}

void sub_144ee68e0(struct s_144ee68e0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)sub_144ee6940(a1, v3) == a3) break;
        v4 = v3 + 1;
        if (v1 == v4) {
            v2 = 0xffffffff;
            *(uint32_u *)a2 = v2;
            return;
        }
        v3 = v4;
    }
    v2 = v3;
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_144ee6940(struct s_144ee6940_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a2 > 30 || a1->f0x8_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)a2 * 112);
    }
    return v1;
}

void sub_144ee6970(void)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v10, v13, v14, v18, v19, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    bool v7, v16;
    uint64_t v8, v9, v11, v12, v20, v29, v36, v37, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67;
    uint8_t v15;
    uint128_t v17, v21, v30;
    uint8_t local_988[40];
    uint8_t local_958[2176];
    uint128_t local_58;

    local_58 = xmm6;
    *(uint64_u *)&local_988[32] = 16;
    *(uint64_u *)local_958 = 0x8080808080808080;
    *(uint64_u *)&local_958[8] = 0x8080808080808080;
    *(uint64_u *)&local_958[144] = 0x8080808080808080;
    *(uint64_u *)&local_958[152] = 0x8080808080808080;
    *(uint64_u *)&local_958[288] = 0x8080808080808080;
    *(uint64_u *)&local_958[296] = 0x8080808080808080;
    *(uint64_u *)&local_958[432] = 0x8080808080808080;
    *(uint64_u *)&local_958[440] = 0x8080808080808080;
    *(uint64_u *)&local_958[576] = 0x8080808080808080;
    *(uint64_u *)&local_958[584] = 0x8080808080808080;
    *(uint64_u *)&local_958[720] = 0x8080808080808080;
    *(uint64_u *)&local_958[728] = 0x8080808080808080;
    *(uint64_u *)&local_958[864] = 0x8080808080808080;
    *(uint64_u *)&local_958[872] = 0x8080808080808080;
    *(uint64_u *)&local_958[1008] = 0x8080808080808080;
    *(uint64_u *)&local_958[1016] = 0x8080808080808080;
    *(uint64_u *)&local_958[1152] = 0x8080808080808080;
    *(uint64_u *)&local_958[1160] = 0x8080808080808080;
    *(uint64_u *)&local_958[1296] = 0x8080808080808080;
    *(uint64_u *)&local_958[1304] = 0x8080808080808080;
    *(uint64_u *)&local_958[1440] = 0x8080808080808080;
    *(uint64_u *)&local_958[1448] = 0x8080808080808080;
    *(uint64_u *)&local_958[1584] = 0x8080808080808080;
    *(uint64_u *)&local_958[1592] = 0x8080808080808080;
    *(uint64_u *)&local_958[1728] = 0x8080808080808080;
    *(uint64_u *)&local_958[1736] = 0x8080808080808080;
    *(uint64_u *)&local_958[1872] = 0x8080808080808080;
    *(uint64_u *)&local_958[1880] = 0x8080808080808080;
    *(uint64_u *)&local_958[2016] = 0x8080808080808080;
    *(uint64_u *)&local_958[2024] = 0x8080808080808080;
    *(uint64_u *)&local_958[2160] = 0x8080808080808080;
    *(uint64_u *)&local_958[2168] = 0x8080808080808080;
    if (*(uint32_u *)&g_149283534 != *(uint32_u *)&g_149283538) {
        for (;;) {
            v1 = *(uint32_u *)&g_149283530;
            v2 = v1 - 1;
            for (;;) {
                v3 = *(uint32_u *)&g_149283534;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(*(uint64_u *)&g_149283540 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) goto continue_144ee6df8;
                v6 = *(uint32_u *)&g_149283534;
                v7 = v3 == v6;
                *(uint32_u *)&g_149283534 = v7 ? v4 : v6;
                if (v3 != v6) goto continue_144ee6df8;
                v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
                v9 = *(uint64_u *)(*(uint64_u *)&g_149283548 + (v8 << 3));
                *(uint32_u *)(*(uint64_u *)&g_149283540 + (v8 << 2)) = v3 + v1;
                v10 = *(uint32_u *)&local_988[32];
                v11 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                v13 = (v12 >> 33) ^ v12;
                v14 = v13 >> 7;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v10 == 0;
                if (v16) {
                    v17 = v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v17 = v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v18 = v14;
                    for (;;) {
                        v19 = v18 & (v10 - 1);
                        v20 = (uint64_t)local_958 + (uint64_t)v19 * 144;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v17));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            for (;;) {
                                v24 = ctz32(v23);
                                if (*(uint64_u *)(v20 + ((uint64_t)v24 << 3) + 16) == v9) {
                                    if ((v24 | (v19 << 4)) == -1) goto break_b29;
                                    goto L_b40;
                                }
                                v25 = (v23 - 1) & v23;
                                if (v25 == 0) break;
                                v23 = v25;
                            }
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                }
            break_b29:
                if (v16) {
                    __trap("bp");
                }
                v26 = v10 - 1;
                v27 = v14;
                for (;;) {
                    v28 = v27 & v26;
                    v29 = (uint64_t)local_958 + (uint64_t)v28 * 144;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v17));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        for (;;) {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + ((uint64_t)v33 << 3) + 16) == v9) {
                                v34 = v10 << 4;
                                v35 = v33 | (v28 << 4);
                                if (v35 == v34) {
                                    v36 = v26;
                                    goto break_b38;
                                }
                                v37 = v35;
                                for (;;) {
                                    v29 = (uint64_t)((uint32_t)v37 >> 4) * 144 + (uint64_t)local_958;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v37 & 0xf) + v29))) {
                                        v36 = v26;
                                        goto break_b38;
                                    }
                                    if (v34 - 1 == (uint32_t)v37) {
                                        v36 = v26;
                                        goto break_b38;
                                    }
                                    v37 = (uint32_t)(v37 + 1);
                                }
                            }
                            v38 = (v32 - 1) & v32;
                            if (v38 == 0) break;
                            v32 = v38;
                        }
                    }
                    v39 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v39 == 0) goto continue_144ee6e46;
                    v40 = *(uint32_u *)&local_988[36];
                    if (v40 == v10 * 1392 / 100) {
                        __trap("bp");
                    }
                    v41 = ctz32(v39);
                    v42 = v10 << 4;
                    v43 = v40 + 1;
                    v44 = (v28 << 4) | v41;
                    *(uint8_t *)(v29 + v41) = v15;
                    *(uint32_u *)&local_988[36] = v43;
                    if (v44 == v42) {
                        v45 = v42;
                        v36 = v43;
                        *(uint64_u *)(local_958 + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 16) = v9;
                        break;
                    }
                    v46 = v44;
                    do {
                        v29 = v46 & 0xf;
                        v36 = (uint64_t)(v46 >> 4) * 144 + (uint64_t)local_958;
                        if (sub_overflow_s8(0, *(uint8_t *)(v29 + v36))) goto continue_144ee6e4d;
                        v47 = v46;
                        *(uint64_u *)(local_958 + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 16) = v9;
                        goto break_b38;
                    continue_144ee6e4d:
                        v48 = v46 + 1;
                        v46 = v48;
                    } while (v42 != v46);
                    v49 = v42;
                    *(uint64_u *)(local_958 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 16) = v9;
                    break;
                continue_144ee6e46:
                    v27 = v28 + 1;
                }
            break_b38:
                if (v9 != 0) {
                    VCALL(v9, 0)(v9, 1, v29, v36);
                }
            L_b40:
                if (*(uint32_u *)&g_149283534 != *(uint32_u *)&g_149283538) break;
                v50 = *(uint32_u *)&local_988[32];
                if (v50 == 0) {
                    return;
                }
                v51 = (uint64_t)local_988 + (uint64_t)v50 * 144 + 48;
                goto break_b2;
            continue_144ee6df8:
                if (v4 > v5) goto L_b40;
            }
        }
    } else {
        v51 = (uint64_t)&local_58;
    }
break_b2:
    v52 = (uint64_t)local_958;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v52 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v52 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v52 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v52 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v52 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v52 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v52 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v52 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v52 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v52 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v52 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v52 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v52 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v52 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v52 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v52 = v52 + 144;
        if (v52 == v51) {
            return;
        }
    }
}
