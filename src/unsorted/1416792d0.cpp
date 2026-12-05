#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416792d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004870.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140188d30.h"
#include "unsorted/140450d10.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140862600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408faca0.h"
#include "unsorted/140af4ee0.h"
#include "unsorted/140af4f40.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140bbff60.h"
#include "unsorted/140bbff80.h"
#include "unsorted/14167a620.h"
#include "unsorted/14167a750.h"
#include "unsorted/141802960.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f94160.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145285440.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145796700.h"
#include "unsorted/145796710.h"
#include "unsorted/145796930.h"
#include "unsorted/14582ac50.h"

int32_t class_1465b4690::vf3(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if ((uint32_t)a2 > 4) {
        v1 = 1;
    } else {
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 != 1) {
                v1 = 0;
            } else {
                sub_1416793c0(this);
                v1 = 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 2) {
                    if ((uint32_t)a3 != 0) {
                        v1 = 0;
                    } else {
                        sub_1416793a0(this);
                        v1 = 0;
                    }
                } else {
                    sub_141679390(this);
                    v1 = 0;
                }
            } else {
                sub_141679420(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_141679400(this);
                    v1 = 0;
                }
            } else {
                sub_141679e40(this);
                v1 = 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_141679410(this);
                    v1 = 0;
                }
            } else {
                sub_14167a0b0(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        case 4:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_145796700(this);
                    v1 = 0;
                }
            } else {
                sub_145796930(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_141679390(struct class_1465b4690 *a1)
{
    sub_140af4f40(((char *)((void *)a1)) + 576); return;
}

int32_t sub_1416793a0(struct class_1465b4690 *a1)
{
    a1->f0x239_8 = 0;
    a1->f0x23d_8 = 0;
    a1->f0x23b_8 = 1;
    return 0;
}

void sub_1416793c0(struct class_1465b4690 *a1)
{
    if (a1->f0x23a_8 != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
    }
    if (a1->f0x28_64 != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
    }
    if (a1->f0x239_8 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_141679400(struct class_1465b4690 *a1)
{
    a1->f0x238_8 = 0;
    return;
}

void sub_141679410(struct class_1465b4690 *a1)
{
    a1->f0x23a_16 = 256;
    return;
}

void sub_141679420(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1450caf90_0 *v2;
    struct s_141679420_35 *v3;
    void *v4, *v10, *v11, *v12, *v14, *v15, *v18, *v22;
    uint64_t v5, v6, v7, v9, v13, v21, v26, v28, v32;
    bool v8;
    uint128_t v16;
    v256_t v17;
    uint32_t v19, v23, v24, v27, v29, v30, v31;
    struct s_141679420_36 *v20;
    struct s_1453b7790_0 *v25;
    uint8_t local_50[16];
    uint8_t local_40[26];

    if (a1->f0x238_8 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x1c2_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = __clobbered_r9;
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
            v1 = a1->f0x23d_8;
            if (v1 <= 2) {
                a1->f0x23d_8 = v1 + 1;
                return;
            }
            a1->f0x23d_8 = 0;
        }
    }
    if (a1->f0x23b_8 == 1) {
        v2 = (struct s_1450caf90_0 *)a1->f0x30_64;
        a1->f0x23b_8 = 0;
        if ((uint8_t)sub_140004870() == 0) {
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff400)));
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
        if (v3->f0xc_32 == v3->f0x10_32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        v4 = ((char *)((void *)a1)) + 80;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v3->f0x20_64;
            v8 = v5 == v7;
            v3->f0x20_64 = v8 ? (*(uint32_u *)(v3->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v9 = v3->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v3->f0x30_32;
                v10 = (void *)v3->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v3->f0x8_32 * (uint32_t)v5;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v11);
                }
                v12 = ((char *)(v11)) + 24;
                *(ptr_u *)v11 = (void *)&g_1465b46c0;
                *(uint32_u *)(((char *)(v11)) + 8) = 1;
                *(ptr_u *)v12 = v2;
                v13 = sub_1450caf90(v2, v12);
                v14 = ((char *)(v11)) + 32;
                *(uint16_u *)(((char *)(v11)) + 16) = v13;
                sub_14057a230(((struct s_14057a230_0 *)(v14)));
                v15 = ((char *)(v11)) + 512;
                *(uint64_u *)v15 = 0;
                *(ptr_u *)v11 = (void *)&g_1465b46b8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
                *(v256_u *)v14 = *(v256_u *)v4;
                *(uint128_u *)(((char *)(v11)) + 76) = *(uint128_u *)(((char *)((void *)a1)) + 124);
                *(uint128_t *)(((char *)(v11)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v16 = *(uint128_u *)(((char *)((void *)a1)) + 140);
                *(uint128_u *)(((char *)(v11)) + 104) = *(uint128_u *)(((char *)((void *)a1)) + 152);
                *(uint128_u *)(((char *)(v11)) + 92) = v16;
                *(v256_u *)(((char *)(v11)) + 120) = *(v256_u *)(((char *)((void *)a1)) + 168);
                v17 = *(v256_u *)(((char *)((void *)a1)) + 232);
                *(v256_u *)(((char *)(v11)) + 152) = *(v256_u *)(((char *)((void *)a1)) + 200);
                *(v256_u *)(((char *)(v11)) + 184) = v17;
                *(uint32_u *)(((char *)(v11)) + 224) = a1->f0x110_32;
                *(uint32_u *)(((char *)(v11)) + 244) = a1->f0x124_32;
                *(uint128_u *)(((char *)(v11)) + 228) = *(uint128_u *)(((char *)((void *)a1)) + 276);
                *(uint128_u *)(((char *)(v11)) + 248) = *(uint128_u *)(((char *)((void *)a1)) + 296);
                *(uint32_u *)(((char *)(v11)) + 264) = a1->f0x138_32;
                *(uint32_u *)(((char *)(v11)) + 268) = a1->f0x13c_32;
                *(uint64_u *)(((char *)(v11)) + 288) = a1->f0x150_64;
                *(uint128_t *)(((char *)(v11)) + 272) = *(uint128_t *)(((char *)((void *)a1)) + 320);
                *(uint64_u *)(((char *)(v11)) + 304) = a1->f0x160_64;
                *(uint16_u *)(((char *)(v11)) + 312) = a1->f0x168_16;
                if (v14 != v4) {
                    sub_145302dc0(((char *)(v11)) + 320, ((struct s_1400016d0_33 *)(a1->f0x170_64)));
                    sub_140872980(((char *)(v11)) + 328, ((struct s_1400016d0_33 *)(a1->f0x178_64)));
                }
                memcpy(((char *)(v11)) + 336, ((char *)((void *)a1)) + 384, 147);
                v18 = ((char *)((void *)a1)) + 576;
                *(uint32_u *)(((char *)(v11)) + 484) = a1->f0x214_32;
                *(uint32_u *)(((char *)(v11)) + 488) = a1->f0x218_32;
                *(uint32_u *)(((char *)(v11)) + 500) = a1->f0x224_32;
                *(uint64_u *)(((char *)(v11)) + 492) = a1->f0x21c_64;
                *(uint64_u *)v15 = a1->f0x40_64;
                if (a1->f0x23c_8 == 1) {
                    sub_145796710(v18, ((struct class_1465b46d0 *)(v11)));
                    goto L_b5;
                }
                sub_1416799f0(v18, v11);
                goto L_b5;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
L_b5:
    *(uint64_u *)&local_40[8] = 0x1ffff00000001;
    *(uint32_u *)local_50 = 0;
    *(uint8_t *)&local_40[16] = 0;
    *(uint64_u *)&local_50[8] = 0;
    *(ptr_u *)local_40 = (void *)&g_1465b46c8;
    *(uint16_u *)&local_40[24] = 0;
    if ((uint8_t)sub_141679900(((char *)((void *)a1)) + 576, ((struct s_140014c20_0 *)(local_40)), ((uint64_t)(local_50)))   != 0) {
        v19 = *(uint32_u *)&local_40[12];
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v21 = v19 & 0x1ffff;
            v22 = (void *)v20->f0x28_64;
            v23 = *(uint32_u *)(((char *)(v22)) + (v21 << 2));
            if ((v23 ^ v19) <= 0x1ffff) {
                v24 = v20->f0x30_32;
                if ((v23 & v24) == v24 && v20->f0x0_64 != 0) {
                    v25 = (struct s_1453b7790_0 *)a1->f0x38_64;
                    if (v25 != NULL) {
                        sub_1453b7790(v25);
                        v26 = *(uint16_u *)&local_40[24];
                        v27 = *(uint32_u *)&local_40[12];
                        if (v27 == 0x1ffff) {
                            v20 = (struct s_141679420_36 *)__clobbered_r9;
                            v28 = 0;
                            goto L_b37;
                        }
                        v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v22 = (void *)v20->f0x28_64;
                        v21 = v27 & 0x1ffff;
                        v29 = v27;
                        v30 = v20->f0x30_32;
                    } else {
                        v29 = v19;
                        v30 = v24;
                        v26 = *(uint16_u *)&local_40[24];
                    }
                    v31 = *(uint32_u *)(((char *)(v22)) + (v21 << 2));
                    if ((v29 ^ v31) > 0x1ffff || (v31 & v30) != v30) {
                        v28 = 0;
                    } else {
                        v28 = (uint32_t)v21 * v20->f0x8_32 + v20->f0x0_64;
                    }
                L_b37:
                    sub_140af4f70(a1, ((void *)(v28)), v26, ((uint64_t)v20 & 0xffffffffffffff00) | 1);
                    sub_140bbff80(((char *)((void *)a1)) + 562);
                    v32 = 2;
                    goto L_b22;
                }
            }
        } else {
            v20 = (struct s_141679420_36 *)__clobbered_r9;
        }
        sub_140af4ee0(a1, __noarg, __noarg, v20);
        v32 = 0;
    L_b22:
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v32);
    }
    ((struct class_146400d48 *)((struct class_146400d48 *)local_40))->ctor();
    if (*(uint32_u *)local_50 == 0) {
        return;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_50)));
        if (*(uint32_u *)local_50 == 0) {
            return;
        }
    }
}

int8_t sub_141679900(void *a1, struct s_141679a30_2 *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        if ((uint8_t)sub_141679a30(((struct s_141679a30_0 *)(*(uint64_u *)&g_149999bc8)), v1, a2, a3)   == 0) {
            return 0;
        }
        *(uint32_u *)a1 = 0;
    }
    sub_140af4f40(a1);
    return 1;
}

void class_146400d48::ctor()
{
    uint32_t v1, v3, v4;
    struct s_141679940_32 *v2;
    uint8_t local_20[16];

    this->vt = ((struct class_146400d48_vtbl *)((void *)&g_146400d48));
    v1 = this->f0xc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return;
    }
    if (v2->f0x0_64 == 0 || this->f0x10_8 != 1) {
        return;
    }
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_20)));
    sub_140bac760(((struct s_140bac760_0 *)(this)), 0);
    if (*(uint32_u *)local_20 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_20)));
            if (*(uint32_u *)local_20 == 0) break;
        }
    }
    return;
}

void sub_1416799f0(void *a1, void *a2)
{
    uint32_t local_1c;

    sub_140af4f40(a1);
    sub_141679b00(((struct s_141679b70_0 *)(*(uint64_u *)&g_149999bc8)), &local_1c, ((uint64_t)(a2)));
    *(uint32_u *)a1 = local_1c;
    return;
}

int32_t sub_141679a30(struct s_141679a30_0 *a1, uint32_t a2, struct s_141679a30_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_141679a30_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v8, v11;
    uint16_t v6;
    void *v7;
    struct s_141679a30_33 *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499ff440));
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a2 << 24)) & 0x7f000000) == 0) {
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            v5 = v4 + v2 * v1->f0x8_32;
            v6 = a1->f0x60_16;
            if (v6 != 0) {
                v7 = (void *)a1->f0x58_64;
                v8 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v7)) + v8) == v5) {
                        v9 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
                        return v9;
                    }
                    v8 = v8 + 8;
                } while ((uint32_t)v6 << 3 != v8);
            }
            v10 = (struct s_141679a30_33 *)a1->f0x68_64;
            if (v10 != NULL && v10->f0x8_64 == v5) {
                v9 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
                return v9;
            }
        }
    }
    v9 = (rbp & 0xffffffffffffff00) | 1;
    v11 = *(uint64_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a3->f0x8_32 * 24 + 8);
    if (v11 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
        return v9;
    }
    ((fn_t)v11)(a1, a3, a2, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
    return v9;
}

void sub_141679b00(struct s_141679b70_0 *a1, void *a2, uint64_t a3)
{
    struct s_141679b00_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    sub_141679b70(a1, a3);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499ff440));
    v2 = (a3 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a2 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900))); return;
}

void sub_141679b70(struct s_141679b70_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x60_16;
    if (v1 == a1->f0x62_16) {
        v2 = (uint64_t)v1 + 16;
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 88)), v2, v1);
        v3 = a1->f0x60_16;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x58_64;
    a1->f0x60_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

int8_t sub_141679bd0(struct s_141679c60_0 *a1, struct s_141679bd0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4)
{
    struct s_141679bd0_32 *v1;
    uint16_t v2;

    v1 = (struct s_141679bd0_32 *)sub_141679c60(a1, a3);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_1453b7790(a4);
    if (a2->f0x8_32 != v1->f0x8_32) {
        a2->f0xc_32 = 0x1ffff;
        v2 = 0;
    } else {
        if (a2->f0x10_8 == 1) {
            sub_140bac760(a2, 0);
        }
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_8 = v1->f0x10_8;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x10_8 = 0;
        v2 = v1->f0x18_16;
    }
    a2->f0x18_16 = v2;
    VCALL(v1, 0)(v1, 1);
    return v1 != NULL;
}

void *sub_141679c60(struct s_141679c60_0 *a1, uint32_t a2)
{
    uint16_t v1, v6;
    struct s_141679c60_32 *v2, *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x50_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_141679c60_32 *)a1->f0x48_64;
    v3 = v2;
    v4 = 0;
    while (v3->f0x0_32 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return NULL;
        }
        v3 = ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 16));
    }
    v5 = (void *)v3->f0x8_64;
    v6 = v1 - 1;
    a1->f0x50_16 = v6;
    *(uint128_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)(((char *)((void *)v2)) + ((uint32_t)v6 << 4));
    return v5;
}

struct class_1465b46c8 *class_1465b46c8::vf0(uint32_t a2)
{
    struct s_141679cc0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    ((struct class_146400d48 *)((struct class_146400d48 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t sub_141679da0(struct s_141679c60_0 *a1, struct s_141679da0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4)
{
    struct s_141679da0_32 *v1;

    v1 = (struct s_141679da0_32 *)sub_141679c60(a1, a3);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_1453b7790(a4);
    if (a2->f0x8_32 != v1->f0x8_32) {
        a2->f0xc_32 = 0x1ffff;
        sub_140bbff80(((char *)((void *)a2)) + 24);
        a2->f0x1c_8 = 0;
        a2->f0x1e_16 = 0;
    } else {
        if (a2->f0x10_8 == 1) {
            sub_140bac760(a2, 0);
        }
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_8 = v1->f0x10_8;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x10_8 = 0;
        a2->f0x18_64 = v1->f0x18_64;
    }
    VCALL(v1, 0)(v1, 1);
    return v1 != NULL;
}

void sub_141679e40(struct class_1465b4690 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v21, v25, v27, v28;
    struct s_141679e40_32 *v2;
    void *v6, *v7, *v15, *v17;
    struct class_146400e18 *v8;
    struct s_141679e40_36 *v12;
    int32_t v13;
    uint16_t v14;
    uint64_t v16, v24;
    struct s_141679e40_34 *v18;
    struct s_140862600_1 *v19;
    struct s_141679e40_35 *v20;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_141679e40_33 *v26;
    uint8_t local_228[288];
    uint64_t local_108;
    uint8_t local_100[54];

    v1 = a1->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if (a1->f0x30_64 != 0) {
                        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                        if ((a1->f0x236_8 & 2) != 0) {
                            v8 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                            v9 = *(uint16_u *)(((char *)(v7)) + 76);
                            v10 = v8->f0xc_32;
                            if (v9 < v10 || v10 + v8->f0x9c_32 <= v9) {
                                v11 = 0;
                            } else {
                                v12 = ((struct s_141679e40_36 *)(*(ptr_u *)(v8->f0xa0_64 + ((uint64_t)(v9 - v10) << 3))));
                                v13 = v12->f0xc_32;
                                if (v13 < 1) {
                                    v11 = 0xffffffff;
                                } else {
                                    v14 = a1->f0x230_16;
                                    v15 = (void *)(v12->f0x10_64 + 12);
                                    v16 = 0;
                                    while (*(uint16_u *)v15 != v14) {
                                        v16 = v16 + 1;
                                        if ((uint64_t)v13 == v16) {
                                            v11 = 0xffffffff;
                                            goto L_b16;
                                        }
                                        v15 = ((char *)(v15)) + 24;
                                    }
                                    v11 = v16;
                                }
                            }
                        L_b16:
                            v17 = ((char *)((void *)a1)) + 80;
                            sub_14167a750(((struct s_1408fbca0_2 *)(local_228)), ((struct s_1408fbca0_2 *)(v17)));
                            *(uint8_t *)&local_100[24] = 1;
                            *(uint8_t *)&local_100[53] = 1;
                            v18 = (struct s_141679e40_34 *)a1->f0x30_64;
                            v19 = (struct s_140862600_1 *)v18->f0x20_64;
                            v20 = (struct s_141679e40_35 *)sub_144f94160(v18->f0x9c_32);
                            if (v20 == NULL) {
                                v21 = 0;
                            } else {
                                v21 = v20->f0x118_32;
                            }
                            if ((uint32_t)sub_14167a620(((struct s_140090fb0_0 *)(v7)), v11, v19, ((struct s_1400016d0_33 *)(v18)), v21, ((uint64_t)(local_228))) != 0) {
                                sub_141803d60(a1, ((void *)(a1->f0x30_64)), ((struct s_1408fbca0_2 *)(v17)));
                            }
                            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
                            if (v22 != NULL) {
                                sub_1450cb0e0(v22, local_100);
                            }
                            *(uint64_u *)local_100 = 0;
                            v23 = (struct s_1450cb0e0_0 *)local_108;
                            if (v23 != NULL) {
                                sub_1450cb0e0(v23, &local_108);
                            }
                        } else if ((uint8_t)sub_1452863c0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab5d000)), v7, 0) == 0) {
                            sub_141803d60(a1, ((void *)(a1->f0x30_64)), ((struct s_1408fbca0_2 *)(((char *)((void *)a1)) + 80)));
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x239_8 != 0) {
        v24 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v24);
        return;
    }
    v25 = a1->f0x20_32;
    if (v25 == 0x1ffff) {
        v24 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v24);
        return;
    }
    v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
    if ((v25 ^ v27) > 0x1ffff || (v28 = v26->f0x30_32, (v27 & v28) != v28) || v26->f0x0_64 == 0) {
        v24 = 0;
    } else {
        if (a1->f0x23a_8 != 1) {
            return;
        }
        v24 = 3;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v24);
    return;
}

void sub_14167a0b0(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v21, v26, v29, v30, v31;
    struct s_14167a0b0_32 *v2;
    struct s_141802cd0_0 *v5;
    struct s_14167a0b0_33 *v6;
    uint64_t v7, v8, v9, v11, v16, v27, v32, v34, v36;
    bool v10;
    void *v12, *v13, *v15, *v17, *v18, *v19, *v22, *v25;
    struct s_1450caf90_0 *v14;
    struct s_14167a0b0_34 *v20;
    uint128_t v23;
    v256_t v24;
    struct s_14167a0b0_35 *v28;
    uint16_t v33;
    struct s_1453b7790_0 *v35;
    uint8_t local_58[17];
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v3 ^ v1) > 0x1ffff) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (v2->f0x0_64 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x238_8 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x23b_8 == 1) {
        v5 = (struct s_141802cd0_0 *)sub_14167a590(v1, a1->f0x24_32);
        if ((uint8_t)sub_141802cd0(v5) == 0) {
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        a1->f0x23b_8 = 0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff400)));
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0xfffffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v13);
                }
                v14 = (struct s_1450caf90_0 *)a1->f0x30_64;
                v15 = ((char *)(v13)) + 24;
                *(ptr_u *)v13 = (void *)&g_1465b46c0;
                *(uint32_u *)(((char *)(v13)) + 8) = 0;
                *(ptr_u *)v15 = v14;
                v16 = sub_1450caf90(v14, v15);
                v17 = ((char *)(v13)) + 32;
                *(uint16_u *)(((char *)(v13)) + 16) = v16;
                sub_14057a230(((struct s_14057a230_0 *)(v17)));
                v18 = ((char *)(v13)) + 512;
                *(uint64_u *)v18 = 0;
                *(ptr_u *)v13 = (void *)&g_1465b46b8;
                v19 = ((char *)(v13)) + 528;
                *(uint32_u *)v19 = 0x1ffff;
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v21 = (uint32_t)(((uint64_t)v5 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
                v22 = ((char *)((void *)a1)) + 80;
                *(v256_u *)v17 = *(v256_u *)v22;
                *(uint128_u *)(((char *)(v13)) + 76) = *(uint128_u *)(((char *)((void *)a1)) + 124);
                *(uint128_t *)(((char *)(v13)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v23 = *(uint128_u *)(((char *)((void *)a1)) + 140);
                *(uint128_u *)(((char *)(v13)) + 104) = *(uint128_u *)(((char *)((void *)a1)) + 152);
                *(uint128_u *)(((char *)(v13)) + 92) = v23;
                *(v256_u *)(((char *)(v13)) + 120) = *(v256_u *)(((char *)((void *)a1)) + 168);
                v24 = *(v256_u *)(((char *)((void *)a1)) + 232);
                *(v256_u *)(((char *)(v13)) + 152) = *(v256_u *)(((char *)((void *)a1)) + 200);
                *(v256_u *)(((char *)(v13)) + 184) = v24;
                *(uint32_u *)(((char *)(v13)) + 224) = a1->f0x110_32;
                *(uint32_u *)(((char *)(v13)) + 244) = a1->f0x124_32;
                *(uint128_u *)(((char *)(v13)) + 228) = *(uint128_u *)(((char *)((void *)a1)) + 276);
                *(uint128_u *)(((char *)(v13)) + 248) = *(uint128_u *)(((char *)((void *)a1)) + 296);
                *(uint32_u *)(((char *)(v13)) + 264) = a1->f0x138_32;
                *(uint32_u *)(((char *)(v13)) + 268) = a1->f0x13c_32;
                *(uint64_u *)(((char *)(v13)) + 288) = a1->f0x150_64;
                *(uint128_t *)(((char *)(v13)) + 272) = *(uint128_t *)(((char *)((void *)a1)) + 320);
                *(uint64_u *)(((char *)(v13)) + 304) = a1->f0x160_64;
                *(uint16_u *)(((char *)(v13)) + 312) = a1->f0x168_16;
                if (v17 != v22) {
                    sub_145302dc0(((char *)(v13)) + 320, ((struct s_1400016d0_33 *)(a1->f0x170_64)));
                    sub_140872980(((char *)(v13)) + 328, ((struct s_1400016d0_33 *)(a1->f0x178_64)));
                }
                memcpy(((char *)(v13)) + 336, ((char *)((void *)a1)) + 384, 147);
                v25 = ((char *)((void *)a1)) + 576;
                *(uint32_u *)(((char *)(v13)) + 484) = a1->f0x214_32;
                *(uint32_u *)(((char *)(v13)) + 488) = a1->f0x218_32;
                *(uint32_u *)(((char *)(v13)) + 500) = a1->f0x224_32;
                *(uint64_u *)(((char *)(v13)) + 492) = a1->f0x21c_64;
                *(uint64_u *)v18 = a1->f0x40_64;
                if (a1->f0x23c_8 == 1) {
                    sub_145796710(v25, ((struct class_1465b46d0 *)(v13)));
                    goto L_b17;
                }
                sub_1416799f0(v25, v13);
                goto L_b17;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
L_b17:
    *(uint64_u *)&local_58[8] = 0x1ffff00000000;
    *(uint8_t *)&local_58[16] = 0;
    *(ptr_u *)local_58 = (void *)&g_1465b46c8;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_140bbff60(local_40);
    *(uint8_t *)&local_40[4] = 0;
    *(uint16_u *)&local_40[6] = 0;
    if ((uint8_t)sub_141679900(((char *)((void *)a1)) + 576, ((struct s_140014c20_0 *)(local_58)), ((uint64_t)(local_38)))   != 0) {
        v26 = *(uint32_u *)&local_58[12];
        if (v26 == 0x1ffff) {
            a1->f0x236_8 = *(uint8_t *)&local_40[4];
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(__noarg)));
            v27 = 0;
        } else {
            v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v29 = v26 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((v26 ^ v30) > 0x1ffff) {
                a1->f0x236_8 = *(uint8_t *)&local_40[4];
            } else {
                v31 = v28->f0x30_32;
                if ((v30 & v31) != v31) {
                    a1->f0x236_8 = *(uint8_t *)&local_40[4];
                } else {
                    v32 = v29 * v28->f0x8_32;
                    v33 = *(uint16_u *)&local_40[6];
                    v34 = v28->f0x0_64;
                    a1->f0x236_8 = *(uint8_t *)&local_40[4];
                    if (v34 != 0) {
                        v35 = (struct s_1453b7790_0 *)a1->f0x38_64;
                        if (v35 != NULL) {
                            sub_1453b7790(v35);
                        }
                        a1->f0x24_32 = 0x1ffff;
                        sub_140af4f70(a1, ((void *)(v34 + v32)), v33, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_40 != 1));
                        a1->f0x232_32 = *(uint32_u *)local_40;
                        v36 = 2;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v36);
                        goto L_b25;
                    }
                }
            }
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(__noarg)));
            v27 = 0;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v27);
    }
L_b25:
    ((struct class_146400d48 *)((struct class_146400d48 *)local_58))->ctor();
    while (*(uint32_u *)local_38 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
    }
    return;
}

void *sub_14167a590(uint32_t a1, uint32_t a2)
{
    struct s_14167a590_33 *v1;
    uint32_t v2, v3, v4, v7, v8, v9;
    void *v5, *v10;
    struct s_14167a590_32 *v6;

    if (a2 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return ((char *)(v5)) + v2 * v1->f0x8_32;
            }
        }
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v7 = a1 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((a1 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        v10 = NULL;
    } else {
        v10 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
    }
    return v10;
}
