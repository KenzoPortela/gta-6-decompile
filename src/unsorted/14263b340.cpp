#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14263b340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011f640.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14031f560.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14042de80.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e5310.h"
#include "unsorted/14093cdc0.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/14113f620.h"
#include "unsorted/1414855c0.h"
#include "unsorted/141c9ca20.h"
#include "unsorted/141d67570.h"
#include "unsorted/141f93490.h"
#include "unsorted/142240da0.h"
#include "unsorted/1423a5490.h"
#include "unsorted/142629550.h"
#include "unsorted/14262ad50.h"
#include "unsorted/14263af40.h"
#include "unsorted/1432402b0.h"
#include "unsorted/143245db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145229510.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1459607c0.h"
#include "unsorted/140486050.h"

struct class_146204120 *class_146204120::ctor(uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v8;
    uint32_t v3, v4;

    v1 = (void *)a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146204120_vtbl *)((void *)&g_146204120));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    this->f0x128_32 = 0;
    this->f0x22c_32 = 0;
    this->f0x230_64 = v2;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = v5 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v6 + 40) = *(uint32_u *)(((char *)(a4)) + v6);
            this->f0x128_32 = this->f0x128_32 + 1;
            v5 = v5 + 1;
        } while ((v3 < 64 ? v3 : 64) != v5);
    }
    if (v4 != 0) {
        v7 = 0;
        do {
            v8 = v7 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v8 + 300) = *(uint32_u *)(((char *)(v1)) + v8);
            this->f0x22c_32 = this->f0x22c_32 + 1;
            v7 = v7 + 1;
        } while ((v4 < 64 ? v4 : 64) != v7);
    }
    return this;
}

struct class_146204120 *class_146204120::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146204120__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1f8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1f8c);
        if (*(uint32_u *)&g_1476d1f8c == -1) {
            *(uint16_u *)&g_1476d1f80 = 127;
            *(uint64_u *)&g_1476d1f78 = 0x3b293d2f29263122;
            atexit(sub_14263b7b0);
            sub_1455db934(&g_1476d1f8c);
        }
    }
    if (*(uint8_t *)g_1476d1f81 == 0) {
        *(uint8_t *)g_1476d1f81 = 1;
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1476d1f8b + v1) = (uint8_t)(v1 - 128) ^ *(uint8_t *)(g_1476d1f81 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1f82;
}

int8_t class_146204120::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v5, v7, v9, v11, v14, v16, v18, v20, v21;
    int32_t v2, v6, v10, v15, v19;
    uint32_t v4, v8, v12, v13, v17;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) {
                    v4 = v2;
                    goto L_b7;
                }
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiType")), this->f0x20_32)   == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
L_b7:
    if (this->f0x24_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiSubType",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) {
                        v4 = 1;
                        goto L_b15;
                    }
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiSubType")), this->f0x24_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b15:
    if (v4 == 0) {
        v8 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjNames",   &v9);
        v10 = a3->f0x18_32;
        if (v10 == 0) {
            v8 = 0;
        } else {
            v11 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v11) == (uint32_t)v9) goto L_b26;
                v11 = v11 + 4;
                if ((uint64_t)((int64_t)v10 << 2) == v11) {
                    v8 = v10;
                    break;
                }
            }
        }
    }
    v12 = this->f0x128_32;
    if (v12 != 0) {
        if ((uint8_t)sub_1459607c0(a2, ((void *)("UiObjNames")), ((char *)((void *)this)) + 40, v12) == 0) {
            return 0;
        }
        v8 = a3->f0x18_32;
    }
    if (v8 == 0) {
        v13 = 0;
        goto L_b32;
    }
L_b26:
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjTxtNames",   &v14);
    v15 = a3->f0x18_32;
    if (v15 == 0) {
        v13 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b36;
            v16 = v16 + 4;
            if ((uint64_t)((int64_t)v15 << 2) == v16) {
                v13 = v15;
                break;
            }
        }
    }
L_b32:
    v17 = this->f0x22c_32;
    if (v17 != 0) {
        if ((uint8_t)sub_1459607c0(a2, ((void *)("UiObjTxtNames")), ((char *)((void *)this)) + 300, v17) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b36:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiNavId",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) {
                    return 1;
                }
                v20 = v20 + 4;
            } while ((uint64_t)((int64_t)v19 << 2) != v20);
        }
    }
    v21 = sub_1404e5310(a2, ((void *)("UiNavId")), this->f0x230_64);
    if ((uint8_t)v21 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_146204120__vf8(void)
{
    return 0xbb19f211;
}

int8_t class_146204120::vf10(uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x1f96ac15) {
        v1 = this->f0x230_64;
    } else if (a2 == 0x203cfbce) {
        v1 = this->f0x24_32;
    } else {
        if (a2 != 0x5e2d27d7) {
            return 0;
        }
        v1 = this->f0x20_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int32_t class_146204120::vf11(struct class_146204120 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < 568) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_146204120_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_146204120_vtbl *)((void *)&g_146204120));
            memcpy(((char *)((void *)a2)) + 32, ((char *)((void *)this)) + 32, 536);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_14263b7b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1f81 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1476d1f8b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_146204180 *class_146204180::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146204180_vtbl *)((void *)&g_146204180));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_32 = v1;
    this->f0x30_32 = v2;
    this->f0x38_64 = v3;
    return this;
}

struct class_146204180 *class_146204180::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146204180__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1fb4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1fb4);
        if (*(uint32_u *)&g_1476d1fb4 == -1) {
            *(uint64_u *)&g_1476d1f90 = 0x65727a7a6665757c;
            *(uint64_u *)(((char *)((void *)&g_1476d1f90)) + 8) = 0x3e7373726e7a7968;
            *(uint8_t *)g_1476d1fa0 = 0;
            atexit(sub_14263bc10);
            sub_1455db934(&g_1476d1fb4);
        }
    }
    if (*(uint8_t *)g_1476d1fa0 == 0) {
        *(uint8_t *)g_1476d1fa0 = 1;
        v1 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1476d1fb1 + v1) = (uint8_t)(v1 + 63) ^ *(uint8_t *)(g_1476d1fa0 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1fa1;
}

int8_t class_146204180::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v14, v16, v17, v19, v20;
    int32_t v2, v5, v8, v11, v15, v18;
    uint32_t v13;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StngName",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b7;
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("StngName")), this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StngCurr",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b13;
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("StngCurr")), this->f0x24_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StngPrev",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b19;
                v9 = v9 + 4;
            } while ((uint64_t)((int64_t)v8 << 2) != v9);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("StngPrev")), this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StngChangeSrc",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) {
                    v13 = v11;
                    goto L_b25;
                }
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("StngChangeSrc")), this->f0x2c_32)   == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b25:
    if (this->f0x30_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StngFlg",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b34;
                    v16 = v16 + 4;
                } while ((uint64_t)((int64_t)v15 << 2) != v16);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("StngFlg")), this->f0x30_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b34:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiNavId",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                    return 1;
                }
                v19 = v19 + 4;
            } while ((uint64_t)((int64_t)v18 << 2) != v19);
        }
    }
    v20 = sub_1404e5310(a2, ((void *)("UiNavId")), this->f0x38_64);
    if ((uint8_t)v20 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_146204180__vf8(void)
{
    return 0x3bd50fe1;
}

int8_t class_146204180::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 529968148) {
        if (a2 == 529968149) {
            v1 = this->f0x38_64;
        } else if (a2 == 1576999834) {
            v1 = this->f0x2c_32;
        } else {
            if (a2 != 1630777198) {
                return 0;
            }
            v1 = this->f0x30_32;
        }
    } else if (a2 == -1024740205) {
        v1 = this->f0x28_32;
    } else if (a2 == -993776817) {
        v1 = this->f0x24_32;
    } else {
        if (a2 != -580306499) {
            return 0;
        }
        v1 = this->f0x20_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146204180::vf11(struct class_146204180 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a3 < 64) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_146204180_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_146204180_vtbl *)((void *)&g_146204180));
            *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14263bc10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1fa0 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1fa1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

void sub_14263bc40(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = a2;
    local_19 = 1;
    local_18 = a3;
    sub_141c9ca20(a1 != 0 ? (uint32_t)0xbfa75777 : 0xe96b33eb, &local_19, &local_18, &local_10);
    if ((uint8_t)sub_145229510(((struct s_14012ac20_32 *)(*(uint64_u *)&g_149e24e10))) == 0) {
        *(uint64_u *)&g_1476d1978 = *(uint64_u *)&g_1476d1978 + 1;
        *(uint32_u *)&g_1476d1980 = 0;
    }
    if (a3 == 0x8d41e8ea) {
        sub_14263bcb0();
    }
    return;
}

void sub_14263bcb0(void)
{
    struct s_14263bcb0_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d670(); return;
}

void sub_14263bcd0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_11;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a2;
    local_11 = 0;
    local_10 = a3;
    sub_141c9ca20(a1 != 0 ? (uint32_t)0xbfa75777 : 0xe96b33eb, &local_11, &local_10, &local_8);
    return;
}

void sub_14263bd10(uint32_t a1, uint8_t a2)
{
    uint8_t local_1;

    local_1 = a2;
    sub_141c9ca20(a1, &local_1, 0, 0);
    return;
}

void sub_14263bd30(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v6;
    void *v2;
    uint64_t v4, v5;
    uint8_t local_b8[136];

    v1 = a8;
    if (*(uint32_u *)&g_1476d1938 <= v1) {
        v2 = (void *)a6;
        v3 = a7;
        v4 = a5;
        v5 = *(uint64_u *)&g_1476d1978;
        v6 = *(uint32_u *)&g_1476d1980 + 1;
        *(uint32_u *)&g_1476d1980 = v6;
        ((struct class_1462040b0 *)((struct class_1462040b0 *)local_b8))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, v5, v6, v3, *(uint32_u *)a3, a4, v4, *(uint32_u *)v2, v1);
        sub_140bb9650(local_b8);
    }
    if (*(uint32_u *)a1 == 0x9837fb2e && *(uint32_u *)a2 == 0xfe426146) {
        if (((a4 ^ 0xae5d2b7b) | (*(uint32_u *)a3 ^ 0x81ac4ca6)) == 0) {
            sub_14263bea0();
        }
    }
    return;
}

void class_1462040b0::ctor(uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    uint64_t v3;

    v1 = a5;
    v2 = a11;
    v3 = a9;
    v4 = a7;
    v5 = a10;
    v6 = a6;
    v7 = a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_1462040b0_vtbl *)((void *)&g_1462040b0));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = v4;
    this->f0x54_32 = v5;
    this->f0x50_32 = v6;
    this->f0x4c_32 = v7;
    this->f0x70_64 = v3;
    this->f0x58_32 = v2;
    this->f0x60_64 = a4;
    this->f0x68_32 = v1;
    return;
}

void sub_14263bea0(void)
{
    struct s_14263bea0_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d600(); return;
}

uint64_t class_1462040b0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1f74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1f74);
        if (*(uint32_u *)&g_1476d1f74 == -1) {
            *(uint32_u *)&g_1476d1f66 = 0x42170171;
            *(uint32_u *)&g_1476d1f63 = 0x71617469;
            *(uint8_t *)g_1476d1f6a = 0;
            atexit(sub_14263c050);
            sub_1455db934(&g_1476d1f74);
        }
    }
    if (*(uint8_t *)g_1476d1f6a == 0) {
        *(uint8_t *)g_1476d1f6a = 1;
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1476d1f72 + v1) = (uint8_t)(v1 + 67) ^ *(uint8_t *)(g_1476d1f6a + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1f6b;
}

uint64_t class_1462040b0__vf8(void)
{
    return 0xf07cf374;
}

int8_t class_1462040b0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 128) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_1462040b0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 88);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 88) = v4;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14263c050(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1f6a == 1) {
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1476d1f72 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_14263c080(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint8_t local_98[136];

    v1 = a6;
    if (*(uint32_u *)&g_1476d1970 <= v1) {
        v2 = *(uint64_u *)&g_1476d1978;
        v3 = a5;
        v4 = *(uint32_u *)&g_1476d1980 + 1;
        *(uint32_u *)&g_1476d1980 = v4;
        ((struct class_1462040b0 *)((struct class_1462040b0 *)local_98))->ctor(*(uint32_u *)a1, 0, v2, v4, v3, *(uint32_u *)a2, a3, a4, 0, v1);
        sub_140bb9650(local_98);
    }
    return;
}

void sub_14263c110(uint64_t a1, uint64_t a2, struct s_14263c110_2 *a3, struct s_14263c110_3 *a4)
{
    uint64_t v1, v7, v10, v12, v13, v23, v27, v28, v31, v33, v34, v44, v45, v46;
    uint16_t v2, v3, v5;
    uint8_t v4;
    void *v6, *v14, *v22, *v26, *v35, *v43;
    v256_t v8, v9, v11, v15, v16, v17, v18, v19, v21, v29, v30, v32, v36, v37, v38, v39, v40, v42;
    uint128_t v20, v41;
    uint32_t v24, v25;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint8_t local_2f8[40];
    uint8_t local_2d0[568];

    *(uint32_u *)&g_1476d1980 = *(uint32_u *)&g_1476d1980 + 1;
    v1 = *(uint64_u *)&g_1476d1978;
    *(uint64_u *)&local_2f8[32] = a1;
    *(uint64_u *)&local_2f8[24] = a2;
    local_300 = (uint64_t)a4;
    v2 = a3->f0x8_16;
    v3 = a4->f0x8_16;
    *(uint64_u *)local_2f8 = 0;
    *(uint32_u *)&local_2f8[8] = 0;
    *(uint64_u *)&local_2f8[16] = v1;
    if (v3 == 0) {
        v4 = v2;
        v5 = v2;
    } else {
        local_308 = v2;
        *(uint16_u *)&local_2f8[8] = v3;
        *(uint16_u *)&local_2f8[10] = v3;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v7 = (uint64_t)v3 + 0x3fffffffffffffff;
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = v7 & 0x3fffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((char *)(v6)) + v12;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v9);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
            v13 = v13 + 8;
            v12 = v12 + 32;
        } while (v10 - ((uint32_t)v7 & 7) + 8 != v13);
        a4 = (struct s_14263c110_3 *)local_300;
        *(ptr_u *)local_2f8 = v6;
        v22 = (void *)a4->f0x0_64;
        v23 = 0;
        do {
            *(uint32_u *)(((char *)(v6)) + v23) = *(uint32_u *)(((char *)(v22)) + v23);
            v23 = v23 + 4;
        } while ((uint32_t)v3 << 2 != v23);
        v4 = local_308;
        v5 = a3->f0x8_16;
    }
    if (v5 == 0) {
        v24 = (uint8_t)v3;
        v25 = v4;
        v5 = 0;
        v26 = NULL;
    } else {
        v27 = v5;
        local_308 = v4;
        local_304 = (uint8_t)v3;
        v26 = (void *)sub_144d9c140(4, (uint32_t)v5 << 2);
        v28 = v27 + 0x3fffffffffffffff;
        v29 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v30 = v_eq32x8(v29, v29);
        v31 = v28 & 0x3fffffffffffffff;
        v32 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = 0;
        v34 = 0;
        do {
            v35 = ((char *)(v26)) + v33;
            v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v30);
            v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
            v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v30);
            v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v26,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
            v34 = v34 + 8;
            v33 = v33 + 32;
        } while (v31 - ((uint32_t)v28 & 7) + 8 != v34);
        v43 = (void *)a3->f0x0_64;
        v44 = 0;
        do {
            *(uint32_u *)(((char *)(v26)) + v44) = *(uint32_u *)(((char *)(v43)) + v44);
            v44 = v44 + 4;
        } while (v27 << 2 != v44);
        v24 = local_304;
        v25 = local_308;
        a4 = (struct s_14263c110_3 *)local_300;
    }
    ((struct class_146204120 *)((struct class_146204120 *)local_2d0))->ctor_2(*(uint32_u *)*(uint64_u *)&local_2f8[32], *(uint32_u *)*(uint64_u *)&local_2f8[24], v26, v5, v25, ((uint64_t)(local_2f8)), v24, *(uint64_u *)&local_2f8[16]);
    sub_140bb9650(local_2d0);
    if (a3->f0xa_16 != 0) {
        v45 = a3->f0x0_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a4->f0xa_16 != 0) {
        v46 = a4->f0x0_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    return;
}

void class_146204120::ctor_2(uint64_t a2, uint64_t a3, void *a4, uint16_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v3;
    struct s_14263c590_32 *v2;
    uint64_t v4, v6, v7, v9, v10, v11;
    uint16_t v5;
    void *v8;

    v1 = a6;
    v2 = (struct s_14263c590_32 *)a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146204120_vtbl *)((void *)&g_146204120));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    if (v1 != 0) {
        v6 = (a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = (uint32_t)(uint8_t)(v6 - 1) << 2;
            *(uint32_u *)(((char *)((void *)this)) + v7 + 40) = *(uint32_u *)(((char *)(a4)) + v7);
            a3 = (uint8_t)v6;
            if ((uint8_t)v6 < v1) {
                v6 = a3 + 1;
            } else {
                break;
            }
        }
    }
    this->f0x128_32 = v1;
    if (v3 != 0) {
        v8 = (void *)v2->f0x0_64;
        v9 = (a3 & 0xffffffffffffff00) | 1;
        for (;;) {
            v10 = (uint32_t)(uint8_t)(v9 - 1) << 2;
            *(uint32_u *)(((char *)((void *)this)) + v10 + 300) = *(uint32_u *)(((char *)(v8)) + v10);
            if ((uint8_t)v9 < v3) {
                v9 = (uint64_t)(uint8_t)v9 + 1;
            } else {
                break;
            }
        }
    }
    this->f0x22c_32 = v3;
    this->f0x230_64 = v4;
    if (((a4 == NULL) | (v5 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(a4)));
    }
    if (v2->f0xa_16 != 0) {
        v11 = v2->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void sub_14263c680(uint64_t a1)
{
    struct s_14263c680_32 *v1;

    if (*(uint8_t *)&g_1476d1984 != (uint8_t)a1) {
        v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
        if (((v1 == NULL) | (uint8_t)a1) == 0) {
            ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d690();
            *(uint32_u *)&g_1476d1988 = 0;
            a1 = (uint32_t)a1;
        }
    }
    *(uint8_t *)&g_1476d1984 = a1;
    return;
}

void sub_14263c6d0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14263c6d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_68[64];

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1400cf990_34 *)(*(ptr_u *)&g_14aae3b70));
    if (v1 == NULL || v1->f0x1a4_8 == 0) {
        v2 = (uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_147bb4ca0)), *(uint32_u *)&g_1478acba0) ^ 1;
    } else {
        v2 = 0;
    }
    v3 = sub_14263c760();
    ((struct class_146204180 *)((struct class_146204180 *)local_68))->ctor(a2, a4, a3, a1, v2, v3);
    sub_140bb9650(local_68);
    return;
}

uint64_t sub_14263c760(void)
{
    return *(uint64_u *)&g_1476d1978;
}

void sub_14263c770(void)
{
    struct s_14263c770_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d5a0(); return;
}

void sub_14263c790(void)
{
    struct s_14263c790_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d5c0(); return;
}

void sub_14263c7b0(void)
{
    struct s_14263c7b0_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d5e0(); return;
}

void sub_14263c7d0(void)
{
    struct s_14263c7d0_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d620(); return;
}

void sub_14263c7f0(void)
{
    struct s_14263c7f0_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d640(); return;
}

void sub_14263c810(uint32_t a1)
{
    if (*(uint32_u *)&g_1476d1988 != a1 && *(uint64_u *)&g_14856c778 != 0) {
        *(uint32_u *)&g_1476d1988 = a1;
    }
    return;
}

void sub_14263c830(int32_t a1)
{
    if (a1 < 220312212) {
        if (a1 == -1157583628) {
            sub_14263bea0(); return;
        }
        if (a1 == -124166189) {
            sub_14263c880(1); return;
        }
    } else {
        if (a1 == 220312212) {
            sub_14263c880(0); return;
        }
        if (a1 == 620637740) {
            sub_14263c7f0(); return;
        }
        if (a1 == 1651888591) {
            sub_14263c7d0(); return;
        }
    }
    return;
}

void sub_14263c880(uint8_t a1)
{
    struct s_14263c880_32 *v1;

    if (*(uint64_u *)&g_14856c778 == 0) {
        return;
    }
    v1 = (struct s_14263c880_32 *)sub_143242490(((struct s_140004b40_0 *)(*(uint64_u *)&g_14aae3b68)), a1);
    sub_1432421b0(v1->f0xda4_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0xda8_8, 0);
    ((struct class_1463dc0e0 *)(*(uint64_u *)(*(uint64_u *)&g_14856c778 + 64)))->sub_14324d540(a1); return;
}

void sub_14263c8e0(uint32_t a1)
{
    if (a1 == 0xacbb87f6) {
        sub_14263c790(); return;
    }
    if (a1 == 0x574be699) {
        sub_14263c7b0(); return;
    }
    if (a1 == 0x64fdfac) {
        sub_14263c770(); return;
    }
    return;
}
