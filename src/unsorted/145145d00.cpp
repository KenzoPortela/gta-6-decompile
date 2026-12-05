#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145145d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14016d020.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7520.h"
#include "unsorted/140204900.h"
#include "unsorted/1402764c0.h"
#include "unsorted/1402765f0.h"
#include "unsorted/140276630.h"
#include "unsorted/140276710.h"
#include "unsorted/140276750.h"
#include "unsorted/140276770.h"
#include "unsorted/140276790.h"
#include "unsorted/1402767b0.h"
#include "unsorted/1402768f0.h"
#include "unsorted/140276920.h"
#include "unsorted/140276940.h"
#include "unsorted/140276970.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14038e180.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1407cca10.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/1411f8ff0.h"
#include "unsorted/142bdbf60.h"
#include "unsorted/1433fc2a0.h"
#include "unsorted/144167400.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e295e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e688c0.h"
#include "unsorted/144e74830.h"
#include "unsorted/144e74860.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f82240.h"
#include "unsorted/144f82a00.h"
#include "unsorted/144f97b70.h"
#include "unsorted/144ff7870.h"
#include "unsorted/144ff7970.h"
#include "unsorted/144ff79b0.h"
#include "unsorted/144ff9810.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145088850.h"
#include "unsorted/1451d3150.h"
#include "unsorted/14529bdb0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145306060.h"
#include "unsorted/1453a58f0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145647140.h"
#include "unsorted/145953540.h"

void class_146401200::vf3(uint64_t a2, uint64_t a3, struct s_1400535c0_34 *a4)
{
    uint32_t v1, v3, v5, v10, v11;
    uint64_t v2, v4, v8, v9;
    void *v6;
    v256_t v7;
    uint8_t local_68[64];

    v1 = (uint32_t)(uint8_t)a2 - 7;
    if (v1 > 10) {
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140278ae0(((struct class_14633bb60 *)(this)), 1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    case 1: case 2: case 3: case 6: case 7: case 8:
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    case 4:
        v2 = 9;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 5:
        v2 = 8;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 9:
        v2 = 1;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 10:
        v6 = (void *)a4->f0x0_64;
        if (v6 == NULL) {
            ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
            return;
        }
        v7 = *(v256_u *)v6;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v6)) + 32);
        *(v256_u *)local_68 = v7;
        v8 = 4;
        v9 = (uint64_t)local_68;
        v10 = a2;
        v11 = a3;
        sub_1402779c0(this, v8, ((void *)(v9)));
        a2 = v10;
        a3 = v11;
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    default:
        __unreachable();
    }
    sub_1402779c0(this, v2, ((void *)(v4)));
    a2 = v3;
    a3 = v5;
    ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
    return;
}

void class_14633bb60::vf3(uint8_t a2, uint8_t a3, struct s_1407ccb30_0 *a4)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v11, v12, v13;
    uint128_t v3, v6, v8, v14;
    struct class_1463d1380 *v9;
    struct s_145145f20_1 *v10;

    v1 = (uint32_t)a2 - 2;
    if (v1 > 8) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a3 == 0) {
            v2 = 0;
            v3 = a4->f0x0_32;
        } else {
            if (a3 != 3) break;
            v2 = (uint64_t)&g_146752c03;
            v3 = a4->f0x0_32;
        }
        this->sub_145145f40(v2, v3); return;
    case 1:
        if (a3 == 3) {
            v4 = (uint64_t)&g_146752c03;
            v5 = ((uint64_t)a4 & 0xffffffffffffff00) | a4->f0x8_8;
            v6 = a4->f0x0_32;
        } else {
            if (a3 != 0) break;
            v4 = 0;
            v5 = ((uint64_t)a4 & 0xffffffffffffff00) | a4->f0x8_8;
            v6 = a4->f0x0_32;
        }
        this->sub_142bdbf60(v4, v6, v5); return;
    case 2: case 3: case 7:
        break;
    case 5:
        this->f0x12_8 = this->f0x12_8 | 8;
    case 4:
        sub_1402770a0(this); return;
    case 6:
        if (a3 == 3) {
            v7 = (uint64_t)&g_146752c03;
            v8 = a4->f0x0_32;
        } else if (a3 == 0) {
            v7 = 0;
            v8 = a4->f0x0_32;
        } else {
            if (a3 != 4) break;
            v9 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            v10 = ((struct s_140051d40_34 *)(*(ptr_u *)this->f0x8_64));
            v11 = (uint64_t)v9->vt->vf27;
            if (v11 != (uint64_t)class_1463d1380__vf27) {
                v12 = ((fn_t)v11)(v9, v10);
                v10 = (struct s_145145f20_1 *)__clobbered_rdx;
            } else {
                v12 = class_1463d1380__vf27(((uint64_t)((struct class_1463d1380 *)(uint64_t)32)), v10);
            }
            if ((uint8_t)v12 == 0) {
                return;
            }
            v7 = ((uint64_t)v10 & 0xffffffffffffff00) | 4;
            v8 = a4->f0x0_32;
        }
        this->sub_145145ff0(v7, v8); return;
    case 8:
        if (a3 == 3) {
            v13 = (uint64_t)&g_146752c03;
            v14 = a4->f0x0_32;
        } else {
            if (a3 != 0) break;
            v13 = 0;
            v14 = a4->f0x0_32;
        }
        this->sub_145146410(v13, v14); return;
    default:
        __unreachable();
    }
    return;
}

int32_t class_1463d1380__vf27(uint64_t a1, struct s_145145f20_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    return sub_144da28f0(a2->f0x9c_32);
}

void class_14633bb60::sub_145145f40(uint32_t a2, float a3)
{
    uint64_t v1, v6, v7, v10;
    void *v2, *v3, *v9;
    uint16_t v4, v8;
    struct s_145145f40_33 *v5;

    this->f0x68_32 = as_u32(a3);
    if ((*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)a2 << 1) + 118) & 2) != 0) {
        v1 = (uint64_t)this->vt->vf4;
        if (v1 != (uint64_t)class_146401200__vf4) {
            ((fn_t)v1)(this);
        } else {
            class_146401200__vf4((struct class_146401200 *)this, a2);
        }
    }
    v2 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v3 = ((char *)(v2)) + 32;
    v4 = *(uint16_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x40_64;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v4;
    for (;;) {
        v9 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + 24) + (v7 << 3));
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 120);
        if (v10 != (uint64_t)sub_145955790) {
            ((fn_t)v10)(v9, v6);
            v8 = *(uint16_u *)v3;
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
    }
    return;
}

void class_14633bb60::sub_145145ff0(uint32_t a2, float a3)
{
    uint64_t v1, v5, v6, v8;
    void *v2, *v3;
    struct s_145145ff0_33 *v4;
    struct s_145145ff0_34 *v7;

    this->f0x68_32 = as_u32(a3);
    v1 = (uint64_t)this->vt->vf6;
    if (v1 != (uint64_t)class_146401200__vf6) {
        ((fn_t)v1)(this, a2);
    } else {
        class_146401200__vf6((struct class_146401200 *)this, a2);
    }
    v2 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v3 = ((char *)(v2)) + 32;
    if (*(uint16_u *)v3 == 0) {
        return;
    }
    v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x40_64;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v2)) + 24) + (v6 << 3))));
        v8 = *(uint64_u *)(v7->f0x0_64 + 136);
        if (v8 != (uint64_t)sub_1451460d0) {
            if (v8 != (uint64_t)sub_1402765f0) {
                if (v8 != (uint64_t)sub_140004380) {
                    ((fn_t)v8)(v7, v5);
                }
            } else {
                sub_1402765f0(((struct s_140096f50_48 *)(v7)));
            }
        } else {
            sub_1451460d0(((struct s_140b21ef0_0 *)(v7)));
        }
        v6 = v6 + 1;
        if (v6 >= *(uint16_u *)v3) break;
    }
    return;
}

void sub_1451460d0(struct s_145146170_0 *a1)
{
    sub_145146170(a1); return;
}

void class_146401200__vf4(struct class_146401200 *self, uint32_t a2)
{
    struct s_1451460e0_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_1451460e0_32 *)self->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)a2 == 3) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            sub_1402781f0(self, v1);
        }
    }
    v2 = self->f0x1b8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)((void *)self)) + v3 + 304);
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 32);
        if (v5 != (uint64_t)sub_145955790) {
            ((fn_t)v5)(v4, a2);
        }
        v3 = v3 + 8;
    } while ((uint64_t)((int64_t)v2 << 3) != v3);
    return;
}

void sub_145146170(struct s_145146170_0 *a1)
{
    struct s_145146170_32 *v1;
    uint8_t v2;
    uint8_t local_19;

    v1 = (struct s_145146170_32 *)a1->f0x6b0_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    a1->f0xa98_8 = local_19;
    if ((uint8_t)sub_1451461e0(v1) != 0) {
        v2 = 0;
    } else {
        if (a1->f0xa98_8 == 0) {
            return;
        }
        if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(a1->f0x6b0_64)), 0) != 0) {
            return;
        }
        v2 = 255;
    }
    a1->f0xa98_8 = v2;
    return;
}

int8_t sub_1451461e0(struct s_1451461e0_0 *a1)
{
    if ((uint8_t)sub_145146320() == 0) {
        if ((uint8_t)sub_145146360(a1) == 0) {
            return sub_145146330(a1->f0x9c_32);
        }
    }
    return 1;
}

int8_t sub_145146220(struct s_145146220_0 *a1, uint8_t a2)
{
    uint8_t v1, v8, v9, v10, v11, v12, v13, v14;
    bool v2;
    uint32_t v3, v16;
    uint64_t v4, v5, v6;
    void *v7;
    struct s_145146220_33 *v15;
    struct s_145146220_32 *v17;

    v1 = a1->f0x30_8;
    v2 = v1 == 3;
    if ((v2 & a2) != 1) {
        v3 = a1->f0x9c_32;
        if (!v2) goto L_b4;
    } else {
        v4 = sub_145146320();
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_145146330(v3);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
L_b4:
    v5 = sub_144d9fa40(v3);
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) {
                            v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
                            v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) << 2;
                            return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v17 = ((struct s_1400d0610_34 *)(*(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160)));
    if (v17 == NULL) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) << 2;
        return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1;
    }
    return (v17->f0xe8_8 & 0xb) != 0;
}

int8_t sub_145146320(void)
{
    return sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
}

int8_t sub_145146330(uint32_t a1)
{
    struct s_145146330_33 *v1;

    if (*(uint64_u *)(*(uint64_u *)&g_14875b5a0 + 88) != 0) {
        v1 = (struct s_145146330_33 *)sub_144e59150(a1);
        if (v1 != NULL) {
            return v1->f0x2a_8 == 33;
        }
    }
    return 0;
}

int32_t sub_145146360(struct s_145146360_0 *a1)
{
    struct s_145146360_32 *v1;
    struct s_145146360_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_145146360_32 *)sub_144e74860(((struct class_1465ae260 *)(sub_144e74830())));
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 2)(v1, &local_1c);
    if (local_1c != 0x534c62b) {
        VCALL(v1, 2)(v1, &local_20);
        if (local_20 != 0x2b622bc0) {
            return 0;
        }
    }
    v2 = (struct s_145146360_33 *)sub_1441677f0(((struct class_1465afa30 *)(v1)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x20_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v4 == (uint64_t)a1) {
            return v5;
        }
        if (VCALL(v3, 5)(v3)   == (uint64_t)a1) {
            return v5;
        }
        v5 = (uint32_t)sub_144da28f0(a1->f0x9c_32);
        return v5;
    }
    return 0;
}

void class_14633bb60::sub_145146410(uint32_t a2, float a3)
{
    struct s_145146410_33 *v1;
    uint64_t v2, v6, v8, v10, v26, v29, v31, v34, v36, v39, v41, v44, v46, v49;
    struct s_145146410_34 *v3;
    void *v4, *v5, *v9, *v11, *v20, *v23, *v28, *v33, *v38, *v43, *v48;
    struct s_145146410_36 *v7;
    uint8_t v12, v13, v14, v15, v16, v17, v18;
    struct s_145146410_35 *v19;
    int32_t v21;
    int16_t v22;
    uint128_t v24;
    uint16_t v25, v27, v30, v32, v35, v37, v40, v42, v45, v47;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[32];

    this->f0x68_32 = as_u32(a3);
    v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v1 == NULL) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            ((fn_t)v2)(this, a2); return;
        }
        class_146401200__vf7((struct class_146401200 *)this, a2); return;
    }
    v3 = (struct s_145146410_34 *)v1->f0x40_64;
    if (v3 == NULL) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            ((fn_t)v2)(this, a2); return;
        }
        class_146401200__vf7((struct class_146401200 *)this, a2); return;
    }
    v4 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v5 = ((char *)(v4)) + 32;
    if (*(uint16_u *)v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = ((struct s_140276710_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v4)) + 24) + (v6 << 3))));
            v8 = *(uint64_u *)(v7->f0x0_64 + 144);
            if (v8 != (uint64_t)sub_145147150) {
                if (v8 != (uint64_t)sub_140276710) {
                    if (v8 != (uint64_t)sub_140004380) {
                        ((fn_t)v8)(v7, v3);
                    }
                } else {
                    sub_140276710(v7);
                }
            } else {
                sub_145147150(((struct s_145147150_0 *)(v7)));
            }
            v6 = v6 + 1;
            if (v6 >= *(uint16_u *)v5) break;
        }
    }
    if ((uint8_t)a2 != 0) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            ((fn_t)v2)(this, a2); return;
        }
        class_146401200__vf7((struct class_146401200 *)this, a2); return;
    }
    if (this->f0x8a_8 == 1) {
        if ((uint8_t)sub_1400746e0(v3, 0x74fe809a, local_7c) != 0) {
            if ((uint8_t)sub_1400746e0(v3, 0x21953556, &local_80) != 0) {
                v9 = (void *)this->f0x8_64;
                v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v11 = ((char *)(v9)) + v10;
                v12 = *(uint8_t *)(((char *)(v11)) + 24);
                if (v12 == 30) {
                    v13 = *(uint8_t *)(((char *)(v11)) + 25);
                    if (v13 != 30) {
                        v14 = v13;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v11)) + 26);
                        if (v15 != 30) {
                            v14 = v15;
                        } else {
                            v16 = *(uint8_t *)(((char *)(v11)) + 27);
                            if (v16 != 30) {
                                v14 = v16;
                            } else {
                                v17 = *(uint8_t *)(((char *)(v11)) + 28);
                                if (v17 != 30) {
                                    v14 = v17;
                                } else {
                                    v18 = *(uint8_t *)(((char *)(v11)) + 29);
                                    if (v18 == 30) goto L_b12;
                                    v14 = v18;
                                }
                            }
                        }
                    }
                } else {
                    v14 = v12;
                }
                v19 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)v14 << 3) + 160)));
                if (v19 != NULL) {
                    v20 = (void *)v3->f0x0_64;
                    v21 = local_80;
                    v22 = *(uint16_u *)(((char *)(v20)) + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)v21 << 1) + 48);
                    if (v22 != -1) {
                        v23 = ((char *)(v20)) + (int64_t)v22 * 48;
                        v24 = *(uint128_t *)(((char *)(v23)) + 16);
                    } else {
                        v24 = *(uint128_t *)(((char *)(sub_144da1090(v3, (uint32_t)v21, local_78))) + 16);
                        v23 = (void *)sub_144da1090(v3, (uint32_t)v21, local_78);
                    }
                    *(uint128_t *)local_78 = *(uint128_t *)v23;
                    *(uint128_t *)&local_78[16] = v24;
                    sub_140276630(((struct s_140034e90_1 *)(v19->f0x18_64)), 0xf791a95f, 0x98e1750c, 0x74fe809a, ((uint64_t)(local_78)), 0);
                }
            }
        }
    }
L_b12:
    v25 = this->f0x20_16;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            v28 = *(ptr_u *)(this->f0x18_64 + (v26 << 3));
            v29 = *(uint64_u *)(*(uint64_u *)v28 + 152);
            if (v29 != (uint64_t)sub_140004380) {
                ((fn_t)v29)(v28, v3);
                v27 = this->f0x20_16;
            }
            v26 = v26 + 1;
            if (v26 >= v27) break;
        }
    }
    v30 = this->f0x30_16;
    if (v30 != 0) {
        v31 = 0;
        v32 = v30;
        for (;;) {
            v33 = *(ptr_u *)(this->f0x28_64 + (v31 << 3));
            v34 = *(uint64_u *)(*(uint64_u *)v33 + 152);
            if (v34 != (uint64_t)sub_140004380) {
                ((fn_t)v34)(v33, v3);
                v32 = this->f0x30_16;
            }
            v31 = v31 + 1;
            if (v31 >= v32) break;
        }
    }
    v35 = this->f0x40_16;
    if (v35 != 0) {
        v36 = 0;
        v37 = v35;
        for (;;) {
            v38 = *(ptr_u *)(this->f0x38_64 + (v36 << 3));
            v39 = *(uint64_u *)(*(uint64_u *)v38 + 152);
            if (v39 != (uint64_t)sub_140004380) {
                ((fn_t)v39)(v38, v3);
                v37 = this->f0x40_16;
            }
            v36 = v36 + 1;
            if (v36 >= v37) break;
        }
    }
    v40 = this->f0x50_16;
    if (v40 != 0) {
        v41 = 0;
        v42 = v40;
        for (;;) {
            v43 = *(ptr_u *)(this->f0x48_64 + (v41 << 3));
            v44 = *(uint64_u *)(*(uint64_u *)v43 + 152);
            if (v44 != (uint64_t)sub_140004380) {
                ((fn_t)v44)(v43, v3);
                v42 = this->f0x50_16;
            }
            v41 = v41 + 1;
            if (v41 >= v42) break;
        }
    }
    v45 = this->f0x60_16;
    if (v45 == 0) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            ((fn_t)v2)(this, a2); return;
        }
        class_146401200__vf7((struct class_146401200 *)this, a2); return;
    }
    v46 = 0;
    v47 = v45;
    for (;;) {
        v48 = *(ptr_u *)(this->f0x58_64 + (v46 << 3));
        v49 = *(uint64_u *)(*(uint64_u *)v48 + 152);
        if (v49 != (uint64_t)sub_140004380) {
            ((fn_t)v49)(v48, v3);
            v47 = this->f0x60_16;
        }
        v46 = v46 + 1;
        if (v46 >= v47) break;
    }
    v2 = (uint64_t)this->vt->vf7;
    if (v2 != (uint64_t)class_146401200__vf7) {
        ((fn_t)v2)(this, a2); return;
    }
    class_146401200__vf7((struct class_146401200 *)this, a2); return;
}

void class_146401200__vf7(struct class_146401200 *self, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    struct class_146401690 *v3;

    v1 = self->f0x1b8_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct class_146401690 *)(*(ptr_u *)(((char *)((void *)self)) + v2 + 304)));
            if ((((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v3->f0x10_8) != 0) {
                v4 = (uint64_t)v3->vt->vf8;
                if (v4 == (uint64_t)class_1464019a0__vf8) {
                    class_1464019a0__vf8((struct class_1464019a0 *)v3, (uint8_t)a2);
                } else if (v4 != (uint64_t)class_146401690__vf8) {
                    if (v4 != (uint64_t)class_146401850__vf8) {
                        ((fn_t)v4)(v3, a2);
                    } else {
                        class_146401850__vf8((struct class_146401850 *)v3, a2);
                    }
                } else {
                    class_146401690__vf8(v3, (uint8_t)a2);
                }
            }
            v2 = v2 + 8;
            if ((uint64_t)((int64_t)v1 << 3) == v2) break;
        }
    }
    if ((uint8_t)a2 != 3) {
        if ((uint8_t)a2 == 0) {
            self->f0x8a_8 = 1;
            sub_145147250(self); return;
        }
    } else {
        v5 = sub_144e23920(*(uint32_u *)(self->f0xa0_64 + 156));
        self->f0x64c_8 = (self->f0x64c_8 & 0x7e) | ((uint8_t)v5 << 7);
        self->f0x644_8 = self->f0x644_8 & 0xfb;
    }
    return;
}

void class_1464019a0__vf8(struct class_1464019a0 *self, int8_t a2)
{
    void *v1, *v6;
    uint64_t v2;
    int32_t v3;
    struct s_145146920_34 *v4;
    struct s_145146920_33 *v5;
    uint8_t v7;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)self)) + a2;
    *(uint8_t *)(((char *)(v1)) + 24) = 0;
    v2 = self->f0x28_64;
    if (v2 != 0 && self->f0x30_8 == (uint8_t)a2) {
        v3 = self->f0x34_32;
        self->f0x34_32 = v3 - 1;
        if (v3 <= 1) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd520));
            sub_1455060a0(v4, ((void *)(v2)));
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, ((void *)(v2)));
            }
            self->f0x28_64 = 0;
        }
    }
    if ((uint8_t)((struct class_1464019a0 *)(self))->sub_145146ae0((uint8_t)a2) == 0) {
        *(uint8_t *)(((char *)(v1)) + 29) = 0;
        if (a2 != 3) {
            return;
        }
    } else {
        v5 = (struct s_145146920_33 *)sub_145306060(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), (uint8_t)a2);
        local_39 = 0;
        v6 = ((char *)((void *)v5)) + (uint64_t)v5->f0x78_32 * 48 + 128;
        sub_144e295e0(((struct s_14003bdc0_0 *)(v6)), 0xdb711f52, &local_39);
        *(uint8_t *)(((char *)(v1)) + 29) = local_39;
        local_38 = 0xbf800000;
        sub_145146ab0(((struct s_14003bdc0_0 *)(v6)), 0x999ecd02, &local_38);
        self->f0x50_32 = local_38;
        local_34 = 0xbf800000;
        sub_145146ab0(((struct s_14003bdc0_0 *)(v6)), 0x3c14b3f0, &local_34);
        self->f0x54_32 = local_34;
        if (a2 != 3) {
            if (a2 != 0) {
                return;
            }
            v7 = self->f0x64_8;
            if ((v7 & 4) == 0) {
                return;
            }
            self->f0x64_8 = v7 & 0xfb;
            self->f0x5c_8 = self->f0x5d_8;
            return;
        }
        if (self->f0x60_32 != 3 || self->f0x5d_8 != 0) {
            if ((self->f0x64_8 & 4) == 0) {
                self->f0x60_32 = 0;
                return;
            }
            ((struct class_1464019a0 *)(self))->sub_1433fc5b0(3);
            if (self->f0x28_64 != 0) {
                self->f0x60_32 = 0;
                return;
            }
        } else {
            ((struct class_1464019a0 *)(self))->sub_1433fc5b0(3);
        }
        self->f0x64_8 = self->f0x64_8 & 0xfb;
    }
    self->f0x60_32 = 0;
    return;
}

int8_t sub_145146ab0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145146ab0_32 *v1;

    v1 = (struct s_145146ab0_32 *)sub_144e28fc0(a1, a2, 4);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v1 != NULL;
}

int8_t class_1464019a0::sub_145146ae0(uint8_t a2)
{
    uint8_t v1, v2;

    v1 = this->f0x5d_8;
    if (a2 != 3 || this->f0x60_32 != 3) {
        v2 = v1 == a2;
        if (((a2 == 0) & ((this->f0x64_8 & 4) >> 2)) != 0) {
            v2 = 1;
        }
        return v2;
    }
    if (v1 == 0) {
        v2 = v1;
        return 1;
    }
    if (v1 == 3 && this->f0x5c_8 == 0) {
        return 0;
    }
    v2 = v1 == a2;
    if (((a2 == 0) & ((this->f0x64_8 & 4) >> 2)) != 0) {
        v2 = 1;
    }
    return v2;
}

uint64_t class_146401690__vf8(struct class_146401690 *self, int8_t a2)
{
    struct s_145146b20_33 *v1;
    uint8_t v2, v4, v5, v7, v9;
    uint128_t v3, v6;
    struct s_144d9e2f0_0 *v8;
    uint64_t v10, v11, v12, v13;

    if ((uint8_t)((struct class_146401690 *)(self))->sub_145146da0((uint8_t)a2) == 0) {
        ((struct class_146401690 *)(self))->sub_145146df0((uint8_t)a2, 0);
    } else {
        v1 = (struct s_145146b20_33 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(self->f0x8_64 + 160))), (uint8_t)a2);
        if (v1 != NULL) {
            ((struct class_146401690 *)(self))->sub_145146df0((uint8_t)a2, *(uint64_u *)(v1->f0x8_64 + 80) != 0);
            self->f0x34_32 = (uint32_t)sub_1402767b0(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))));
            if ((uint8_t)sub_145146e20(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0)   == 0) {
                self->f0x44_64 = 0xffffffffffffffff;
                v2 = self->f0x50_8 & 0xfe;
                self->f0x50_8 = v2;
                v3 = 0;
                v4 = v2;
            } else {
                self->f0x44_32 = (uint8_t)sub_140276750(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                self->f0x48_32 = (uint8_t)sub_140276770(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                v3 = sub_140276790(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                v4 = self->f0x50_8 & 0xfe;
            }
            self->f0x4c_32 = v3;
            self->f0x50_8 = (uint8_t)sub_145146e40(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0) | v4;
            if ((uint8_t)sub_145146e20(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1)   == 0) {
                self->f0x54_64 = 0xffffffffffffffff;
                v5 = self->f0x60_8 & 0xfe;
                self->f0x60_8 = v5;
                v6 = 0;
                v7 = v5;
            } else {
                self->f0x54_32 = (uint8_t)sub_140276750(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                self->f0x58_32 = (uint8_t)sub_140276770(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                v6 = sub_140276790(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                v7 = self->f0x60_8 & 0xfe;
            }
            self->f0x5c_32 = v6;
            self->f0x60_8 = (uint8_t)sub_145146e40(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1) | v7;
            if (*(uint64_u *)(v1->f0x8_64 + 80) != 0) {
                self->f0x64_8 = self->f0x64_8 & 0xfb;
            }
        }
    }
    if (a2 != 3) {
        if (a2 != 0) {
            return (uint8_t)a2;
        }
        self->f0x40_32 = 0;
        v8 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), 0x66492d96, 0, 1);
        if (v8 != NULL) {
            v9 = (uint8_t)sub_140276940(v8);
            v10 = sub_140276970(v8);
        } else {
            v9 = 0;
            v10 = 0;
        }
        if (v9 != 0 || (uint8_t)v10 != 0) {
            v11 = (uint32_t)v10;
        } else {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        return ((struct class_146401690 *)(self))->sub_145146de0(v11);
    }
    v12 = (uint64_t)self->vt->vf10;
    if (v12 != (uint64_t)class_146401690__vf10) {
        v13 = ((fn_t)v12)(self);
    } else {
        v13 = class_146401690__vf10(self);
    }
    if ((uint8_t)v13 == 0) {
        self->f0x44_64 = 0xffffffffffffffff;
        self->f0x4c_32 = 0;
        self->f0x50_8 = self->f0x50_8 & 0xfe;
        self->f0x54_64 = 0xffffffffffffffff;
        self->f0x5c_32 = 0;
        self->f0x60_8 = self->f0x60_8 & 0xfe;
        v13 = 0xffffffffffffffff;
    }
    return v13;
}

int8_t class_146401690::sub_145146da0(int8_t a2)
{
    return this->sub_145146db0((uint8_t)a2);
}

int8_t class_146401690::sub_145146db0(int8_t a2)
{
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 64) >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1;
}

int8_t class_146401690__vf10(struct class_146401690 *self)
{
    return self->f0x3c_32 != 0;
}

int32_t class_146401690::sub_145146de0(uint8_t a2)
{
    uint32_t v1;

    v1 = (this->f0x40_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    this->f0x40_32 = v1;
    return v1;
}

uint32_t class_146401690::sub_145146df0(int8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2;
    v2 = (uint64_t)this + ((uint64_t)(v1 >> 5) << 2) + 60;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & ~((uint32_t)1 << ((uint32_t)(uint8_t)a2 & 0x1f))) | (((uint32_t)1 << (a2 & 0x1f)) & -(uint32_t)a3);
    return v1;
}

uint64_t sub_145146e20(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 20)(a1, a2);
}

int8_t sub_145146e40(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(((char *)(a1)) + (v2 << 3) + 176);
    }
    return v1 & 1;
}

void *sub_145146e60(struct class_1462e6510 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_145146e60_32 *v3;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = &local_38;
    local_39 = a2;
    local_38 = 0;
    *(ptr_u *)&local_30[8] = &local_39;
    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_144ff7870_34 *)(*(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_144ff79b0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_144ff7970(((struct s_144ff7970_0 *)(v3->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
        v2 = (void *)local_38;
    }
    return v2;
}

uint64_t sub_145146ef0(void *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1, v6, v7, v8, v9, v10, v11, v12;
    struct s_145146ef0_33 *v2;
    uint64_t v3, v4;
    void *v5;
    struct s_1451470c0_0 *v13;
    struct s_145146ef0_32 *v14;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_40 = 0;
    if (a3 != 0) {
        v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
        if (v1 == 30 || *(uint64_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160) == 0) {
        } else {
            sub_145147110(a1, &local_30);
            v2 = ((struct s_145146ef0_33 *)(*(ptr_u *)local_30));
            while (v2 != NULL) {
                local_38 = 0;
                sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128)), a2, &local_38);
                v3 = local_38;
                local_40 = v3;
                if (v3 != 0) {
                    return v3;
                }
                v2 = (struct s_145146ef0_33 *)v2->f0x210_64;
            }
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a4 != 0) {
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
        v5 = ((char *)(a1)) + v4;
        v6 = *(uint8_t *)(((char *)(v5)) + 24);
        if (v6 == 30) {
            v7 = *(uint8_t *)(((char *)(v5)) + 25);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v5)) + 26);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v5)) + 27);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v5)) + 28);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v5)) + 29);
                            if (v12 == 30) goto L_145146f59;
                            v8 = v12;
                        }
                    }
                }
            }
        } else {
            v8 = v6;
        }
        v13 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8 << 3) + 160)));
        if (v13 != NULL) {
            if ((uint8_t)sub_1451470c0(v13, a2, &local_40) != 0) {
                return local_40;
            }
        }
    }
L_145146f59:
    v14 = (struct s_145146ef0_32 *)sub_144f124c0(a1, 0);
    if (v14 != NULL) {
        local_38 = 0;
        sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v14)) + (uint64_t)v14->f0x78_32 * 48 + 128)), a2, &local_38);
        v3 = local_38;
        if (v3 != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_145147090(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145147090_32 *v1;
    bool v2;

    v1 = (struct s_145147090_32 *)sub_144e28fc0(a1, a2, 26);
    v2 = v1 != NULL;
    if (v2) {
        *(uint64_u *)a3 = v1->f0x28_64;
    }
    return v2;
}

int8_t sub_1451470c0(struct s_1451470c0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint8_t local_30[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_30)), ((char *)((void *)a1)) + (uint64_t)a1->f0x18_32 * 48 + 32, 26, a2);
    v1 = *(uint8_t *)&local_30[33];
    if (v1 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)(*(uint64_u *)&local_30[8] + 40);
    }
    return v1 ^ 1;
}

uint64_t sub_145147110(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145147140)(v1, a2)));
}

void sub_145147140(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1 + 536;
    return;
}

void sub_145147150(struct s_145147150_0 *a1)
{
    uint64_t r8;
    struct s_1402768f0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint8_t v6, v7, v9, v10, v11, v12, v13;
    struct s_145147150_34 *v8;

    if ((int8_t)a1->f0xa9d_8 < 0) {
        v1 = (struct s_1402768f0_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            v2 = a1->f0xa00_32;
            if (v2 != 0) {
                sub_1402768f0(v1, v2, (uint32_t)(uint8_t)sub_1453a5a60(a1) + 1);
                r8 = __clobbered_r8;
            }
        }
    }
    if ((a1->f0xa9e_8 & 1) == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x378_64 + 464) + 8);
    v5 = ((char *)(v4)) + v3;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v9 = *(uint8_t *)(((char *)(v5)) + 25);
    if (v9 != 30) {
        v7 = v9;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v10 = *(uint8_t *)(((char *)(v5)) + 26);
    if (v10 != 30) {
        v7 = v10;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v11 = *(uint8_t *)(((char *)(v5)) + 27);
    if (v11 != 30) {
        v7 = v11;
    } else {
        v12 = *(uint8_t *)(((char *)(v5)) + 28);
        if (v12 != 30) {
            v7 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v5)) + 29);
            if (v13 == 30) {
                return;
            }
            v7 = v13;
        }
    }
    v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
    if (v8 != NULL) {
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    return;
}

uint64_t sub_145147250(struct class_146401200 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    int32_t v3;
    struct s_145147250_32 *v5;
    uint8_t v6;
    struct s_140279120_0 *v7;
    uint8_t local_3e8[964];

    *(uint32_u *)&local_3e8[16] = 0;
    *(uint128_t *)local_3e8 = 0;
    *(uint8_t *)&local_3e8[20] = 1;
    *(uint128_u *)&local_3e8[24] = 0;
    *(uint32_u *)&local_3e8[40] = 0;
    *(uint8_t *)&local_3e8[44] = 1;
    *(uint128_t *)&local_3e8[48] = 0;
    *(uint32_u *)&local_3e8[64] = 0;
    *(uint8_t *)&local_3e8[68] = 1;
    *(uint128_u *)&local_3e8[72] = 0;
    *(uint32_u *)&local_3e8[88] = 0;
    *(uint8_t *)&local_3e8[92] = 1;
    *(uint128_t *)&local_3e8[96] = 0;
    *(uint32_u *)&local_3e8[112] = 0;
    *(uint8_t *)&local_3e8[116] = 1;
    *(uint32_u *)&local_3e8[136] = 0;
    *(uint128_u *)&local_3e8[120] = 0;
    *(uint8_t *)&local_3e8[140] = 1;
    *(uint32_u *)&local_3e8[160] = 0;
    *(uint128_t *)&local_3e8[144] = 0;
    *(uint8_t *)&local_3e8[164] = 1;
    *(uint128_u *)&local_3e8[168] = 0;
    *(uint32_u *)&local_3e8[184] = 0;
    *(uint8_t *)&local_3e8[188] = 1;
    *(uint128_t *)&local_3e8[192] = 0;
    *(uint32_u *)&local_3e8[208] = 0;
    *(uint8_t *)&local_3e8[212] = 1;
    *(uint128_u *)&local_3e8[216] = 0;
    *(uint32_u *)&local_3e8[232] = 0;
    *(uint8_t *)&local_3e8[236] = 1;
    *(uint128_t *)&local_3e8[240] = 0;
    *(uint32_u *)&local_3e8[256] = 0;
    *(uint8_t *)&local_3e8[260] = 1;
    *(uint32_u *)&local_3e8[280] = 0;
    *(uint128_u *)&local_3e8[264] = 0;
    *(uint8_t *)&local_3e8[284] = 1;
    *(uint32_u *)&local_3e8[304] = 0;
    *(uint128_t *)&local_3e8[288] = 0;
    *(uint8_t *)&local_3e8[308] = 1;
    *(uint32_u *)&local_3e8[328] = 0;
    *(uint128_u *)&local_3e8[312] = 0;
    *(uint8_t *)&local_3e8[332] = 1;
    *(uint32_u *)&local_3e8[352] = 0;
    *(uint128_t *)&local_3e8[336] = 0;
    *(uint8_t *)&local_3e8[356] = 1;
    *(uint32_u *)&local_3e8[376] = 0;
    *(uint128_u *)&local_3e8[360] = 0;
    *(uint8_t *)&local_3e8[380] = 1;
    *(uint32_u *)&local_3e8[400] = 0;
    *(uint128_t *)&local_3e8[384] = 0;
    *(uint8_t *)&local_3e8[404] = 1;
    *(uint32_u *)&local_3e8[424] = 0;
    *(uint128_u *)&local_3e8[408] = 0;
    *(uint8_t *)&local_3e8[428] = 1;
    *(uint32_u *)&local_3e8[448] = 0;
    *(uint128_t *)&local_3e8[432] = 0;
    *(uint8_t *)&local_3e8[452] = 1;
    *(uint32_u *)&local_3e8[472] = 0;
    *(uint128_u *)&local_3e8[456] = 0;
    *(uint8_t *)&local_3e8[476] = 1;
    *(uint32_u *)&local_3e8[496] = 0;
    *(uint128_t *)&local_3e8[480] = 0;
    *(uint8_t *)&local_3e8[500] = 1;
    *(uint32_u *)&local_3e8[520] = 0;
    *(uint128_u *)&local_3e8[504] = 0;
    *(uint8_t *)&local_3e8[524] = 1;
    *(uint32_u *)&local_3e8[544] = 0;
    *(uint128_t *)&local_3e8[528] = 0;
    *(uint8_t *)&local_3e8[548] = 1;
    *(uint32_u *)&local_3e8[568] = 0;
    *(uint128_u *)&local_3e8[552] = 0;
    *(uint8_t *)&local_3e8[572] = 1;
    *(uint32_u *)&local_3e8[592] = 0;
    *(uint128_t *)&local_3e8[576] = 0;
    *(uint8_t *)&local_3e8[596] = 1;
    *(uint32_u *)&local_3e8[616] = 0;
    *(uint128_u *)&local_3e8[600] = 0;
    *(uint8_t *)&local_3e8[620] = 1;
    *(uint32_u *)&local_3e8[640] = 0;
    *(uint128_t *)&local_3e8[624] = 0;
    *(uint8_t *)&local_3e8[644] = 1;
    *(uint32_u *)&local_3e8[664] = 0;
    *(uint128_u *)&local_3e8[648] = 0;
    *(uint8_t *)&local_3e8[668] = 1;
    *(uint32_u *)&local_3e8[688] = 0;
    *(uint128_t *)&local_3e8[672] = 0;
    *(uint8_t *)&local_3e8[692] = 1;
    *(uint32_u *)&local_3e8[712] = 0;
    *(uint128_u *)&local_3e8[696] = 0;
    *(uint8_t *)&local_3e8[716] = 1;
    *(uint32_u *)&local_3e8[736] = 0;
    *(uint128_t *)&local_3e8[720] = 0;
    *(uint8_t *)&local_3e8[740] = 1;
    *(uint32_u *)&local_3e8[760] = 0;
    *(uint128_u *)&local_3e8[744] = 0;
    *(uint8_t *)&local_3e8[764] = 1;
    *(uint32_u *)&local_3e8[784] = 0;
    *(uint128_t *)&local_3e8[768] = 0;
    *(uint8_t *)&local_3e8[788] = 1;
    *(uint32_u *)&local_3e8[808] = 0;
    *(uint128_u *)&local_3e8[792] = 0;
    *(uint8_t *)&local_3e8[812] = 1;
    *(uint32_u *)&local_3e8[832] = 0;
    *(uint128_t *)&local_3e8[816] = 0;
    *(uint8_t *)&local_3e8[836] = 1;
    *(uint32_u *)&local_3e8[856] = 0;
    *(uint128_u *)&local_3e8[840] = 0;
    *(uint8_t *)&local_3e8[860] = 1;
    *(uint32_u *)&local_3e8[880] = 0;
    *(uint128_t *)&local_3e8[864] = 0;
    *(uint8_t *)&local_3e8[884] = 1;
    *(uint32_u *)&local_3e8[904] = 0;
    *(uint128_u *)&local_3e8[888] = 0;
    *(uint8_t *)&local_3e8[908] = 1;
    *(uint32_u *)&local_3e8[928] = 0;
    *(uint128_t *)&local_3e8[912] = 0;
    *(uint8_t *)&local_3e8[932] = 1;
    *(uint32_u *)&local_3e8[952] = 0;
    *(uint128_u *)&local_3e8[936] = 0;
    *(uint8_t *)&local_3e8[956] = 1;
    *(uint32_u *)&local_3e8[960] = 0;
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_145147250_32 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (v5->f0x48_16 != 14) goto continue_b5;
        v6 = v5->f0xa9e_8;
        if (((((v6 & 2) == 0) | ~v6) & 1) != 0) goto continue_b5;
        v7 = (struct s_140279120_0 *)v5->f0x6f8_64;
        if (v7 != NULL) {
            sub_140279120(v7, ((struct s_140279120_1 *)(local_3e8)));
            v4 = a1->f0x20_16;
            v3 = v3 + 1;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v4);
    if (v3 >= 2 && *(int32_u *)&local_3e8[960] >= 2) {
        v4 = sub_145148380(((void *)(a1->f0x8_64)), ((uint64_t)(local_3e8)));
    }
    return v4;
}

void class_146401850__vf8(struct class_146401850 *self, uint32_t a2)
{
    uint64_t v1, v4, v9, v10, v11, v12;
    int32_t v2, v13, v14;
    struct s_145147680_35 *v3;
    uint8_t v5;
    struct s_145147680_33 *v6;
    struct s_144f82240_0 *v7;
    void *v8, *v16, *v17;
    uint128_t v15;

    *(uint8_t *)(((char *)((void *)self)) + (int8_t)a2 + 24) = 0;
    v1 = self->f0xf0_64;
    if (v1 != 0 && self->f0xf8_8 == (uint8_t)a2) {
        v2 = self->f0xfc_32;
        self->f0xfc_32 = v2 - 1;
        if (v2 <= 1) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf98));
            sub_1455060a0(v3, ((void *)(v1)));
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, ((void *)(v1)));
            }
            self->f0xf0_64 = 0;
        }
    }
    if ((uint8_t)((struct class_146401850 *)(self))->sub_14529be30((uint8_t)a2) != 0) {
        sub_145147a20(self, (uint8_t)a2);
        v4 = sub_144db7870(((void *)(*(uint64_u *)(self->f0x8_64 + 8))));
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 != 255) {
            v6 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
            if (v6 != NULL) {
                v7 = (struct s_144f82240_0 *)v6->f0x20_64;
                if (self->f0x164_8 != 254) {
                    sub_144f82240(v7, 0x2deefadde0e664df, self->f0x150_32, 2);
                    sub_144f82240(((struct s_1400716e0_0 *)(v6->f0x20_64)), 0x2deefaddd81afac0, self->f0x150_32, 2);
                } else {
                    sub_145147b60(v7, 0x2deefadde0e664df, 2);
                    sub_145147b60(((struct s_1400716e0_0 *)(v6->f0x20_64)), 0x2deefaddd81afac0, 2);
                }
            }
        }
        v8 = (void *)(uint64_t)self->vt;
        if (*(uint8_t *)(*(uint64_u *)(self->f0x8_64 + 160) + 48) == 3) {
            v9 = *(uint64_u *)(((char *)(v8)) + 80);
            if (v9 != (uint64_t)class_146401850__vf10) {
                v10 = ((fn_t)v9)(self);
                v8 = (void *)(uint64_t)self->vt;
            } else {
                v10 = class_146401850__vf10(self);
            }
            if ((uint8_t)v10 != (self->f0x188_8 & 1)) {
                ((fn_t)*(uint64_u *)(((char *)(v8)) + 80))(self);
                v8 = (void *)(uint64_t)self->vt;
            }
        }
        v11 = *(uint64_u *)(((char *)(v8)) + 80);
        if (v11 != (uint64_t)class_146401850__vf10) {
            v12 = ((fn_t)v11)(self);
        } else {
            v12 = class_146401850__vf10(self);
        }
        if ((uint8_t)v12 != 0) {
            v13 = self->f0x160_32;
            v14 = self->f0x15c_32;
            if (((v13 == 3) & (v14 > 0)) != 0) {
                self->f0x160_32 = 0;
                if (v14 != 3) goto L_b16;
                ((void (*)(FD_ANYARGS))sub_1451d31d0)(self,   &v15);
            } else {
                if (v14 != 3) goto L_b16;
                if (v13 > 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_1451d3220)(self, 0,   &v15);
                } else {
                    ((void (*)(FD_ANYARGS))sub_1451d31d0)(self,   &v15);
                }
            }
            if (0.0f >= as_f32((uint32_t)v15)) {
                v16 = ((char *)((void *)self)) + 348;
                *(uint32_u *)v16 = 0;
            }
        } else {
            if (self->f0x15c_32 == 3) {
                self->f0x15c_32 = 0;
            }
            if (self->f0x160_32 == 3) {
                v17 = ((char *)((void *)self)) + 352;
                *(uint32_u *)v17 = 0;
            }
        }
    L_b16:
        if ((uint8_t)a2 == 3 && self->f0x168_32 == 3 && self->f0x165_8 == 0) {
            ((struct class_146401850 *)(self))->sub_1411f9050(3);
        }
        ((struct class_146401850 *)(self))->sub_145147940(a2);
    }
    if (self->f0x165_8 == (uint8_t)a2) {
        self->f0x168_32 = 0;
    }
    return;
}

void class_146401850::sub_145147940(uint32_t a2)
{
    struct s_145147940_33 *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;

    if (this->f0x20_32 != 2) {
        v1 = (struct s_145147940_33 *)sub_144e688c0(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156));
        if (v1 != NULL) {
            v2 = sub_144eda750(((struct s_140004b40_0 *)(v1->f0x1b0_64)), (uint8_t)a2);
            if (v2 == *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x20_32 << 4) + 304)) {
                VCALL(v1, 36)(v1, this->f0x148_64, a2);
            }
        }
    }
    if (this->f0x148_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0x148_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 328);
        }
        this->f0x148_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x20_32 = 2;
    return;
}

void sub_145147a20(struct class_146401850 *a1, int8_t a2)
{
    struct s_145147a20_33 *v1;
    uint64_t v2, v4;
    void *v3;
    uint128_t v5;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = (struct s_145147a20_33 *)sub_145306060(((void *)(*(uint64_u *)(a1->f0x8_64 + 8))), (uint8_t)a2);
    *(uint128_t *)local_38 = 0;
    v2 = v1->f0x78_32;
    v3 = ((char *)((void *)v1)) + v2 * 48 + 128;
    sub_145147b30(((struct s_14003bdc0_0 *)(v3)), 0x86416dfd, local_38);
    a1->f0x150_64 = *(uint64_u *)local_38;
    local_39 = 0;
    sub_144e295e0(((struct s_14003bdc0_0 *)(v3)), 0x4da5b59a, &local_39);
    a1->f0x158_8 = local_39;
    v4 = (uint64_t)a1->vt->vf10;
    if (v4 != (uint64_t)class_146401850__vf10) {
        if ((uint8_t)((fn_t)v4)(a1)   == 0) goto L_b2;
        v2 = v1->f0x78_32;
    } else if ((uint8_t)class_146401850__vf10(a1) == 0) goto L_b2;
    if ((uint8_t)sub_145147b30(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 128 + v2 * 48)), 0x42eeaa7d, local_38) != 0) {
        v5 = *(uint128_u *)local_38;
        a1->f0x174_8 = *(uint32_u *)local_38 == 2;
        a1->f0x16c_64 = v_shuffle32x4(v5, v5, 1, 2, 2, 3);
        return;
    }
L_b2:
    a1->f0x174_8 = 0;
    a1->f0x16c_64 = 0;
    return;
}

int8_t sub_145147b30(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e28fc0(a1, a2, 12)));
    if (v1 != 0) {
        *(uint128_t *)a3 = *(uint128_u *)(v1 + 16);
    }
    return v1 != 0;
}

int32_t sub_145147b60(struct s_145147b60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v20, v23, v24, v25, v28, v29, v31, v38, v40, v41, v42, v43, v44, v45, v47, v48,
        v64;
    struct s_145147b60_33 *v2;
    void *v4, *v34, *v36;
    uint32_t v5, v7, v9, v12, v13, v21, v22, v26, v32, v46, v49, v50, v52, v53, v55, v56, v57, v59, v60,
        v65;
    bool v8, v10, v15, v19, v54, v58, v63, v66, v67, v70;
    int64_t v11, v14, v16, v17, v18, v61, v62, v68, v69;
    struct s_145147b60_34 *v27, *v30, *v39;
    uint8_t v33, v51;
    uint16_t v35, v37;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = a1->f0x0_32;
                v8 = v5 == v7;
                a1->f0x0_32 = v8 ? v5 | 0x1000000 : v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = a1->f0x0_32;
                v10 = v5 == v9;
                a1->f0x0_32 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = a1->f0x10_64;
                        v15 = v11 == v14;
                        a1->f0x10_64 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, local_50) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = a1->f0x10_64;
                    v19 = v17 == v18;
                    a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v6;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a1->f0x18_64 = v20;
    }
    if (a2 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x28_32;
        if (v22 == 0) {
            v21 = 0;
        } else {
            v23 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
            v24 = ((v23 >> 47) ^ v23 ^ 5) * 0x9ddfea08eb382d69;
            v25 = a1->f0x30_64;
            v26 = v22 - 1;
            v27 = (struct s_145147b60_34 *)(v25 + ((uint64_t)((((uint32_t)(v24 >> 47) ^ (uint32_t)v24) * 0xeb382d69) & v26) << 4));
            v28 = *(uint64_u *)v27;
            if (v28 == 0) {
                v21 = 0;
            } else {
                v29 = v28;
                v30 = v27;
                do {
                    if (v29 != a2) goto continue_145147d7f;
                    v31 = v30->f0x8_64;
                    if ((v31 & 0x3c00000000000000) != 0x1400000000000000) goto continue_145147d7f;
                    if ((uint16_t)(v31 >> 26) != 0) {
                        v30->f0x8_64 = (v31 & 0x17ffffffffffffff) | 0x4000000000000000;
                        if ((uint16_t)(v31 >> 42) == 0xffff) {
                            v32 = *(uint32_u *)&local_50[12];
                            v33 = 0;
                        } else {
                            v32 = *(uint32_u *)&local_50[12];
                            if (a1->f0x50_32 == 0) {
                                v33 = 0;
                            } else {
                                v34 = (void *)a1->f0x68_64;
                                v35 = v31 >> 42;
                                v33 = 0;
                                do {
                                    v36 = ((char *)(v34)) + ((uint32_t)v35 << 4);
                                    v37 = *(uint16_u *)(((char *)(v36)) + 8);
                                    v33 = v33 | *(uint8_t *)(*(uint64_u *)v36 + 16);
                                    v35 = v37;
                                } while (v35 != 0xffff);
                            }
                        }
                        sub_144f82a00(((struct s_144f82a00_0 *)(a1)), a2, v32, 5, v33);
                        v38 = 0;
                    } else {
                        for (;;) {
                            if (v28 != a2 || (v27->f0x8_64 & 0x3c00000000000000) != 0x1400000000000000) goto continue_145147dcc;
                            v39 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v25 + 16) >> 4)) << 4));
                            v40 = *(uint64_u *)v39;
                            if (v40 == 0) {
                                v38 = 0;
                            } else {
                                v41 = v22;
                                do {
                                    v42 = (v39->f0x8_64 >> 58) & 0xf;
                                    v43 = (uint32_t)v41;
                                    v44 = ((v40 + 0x651e95c4d06fbfb1) ^ v42) * 0x9ddfea08eb382d69;
                                    v45 = ((v44 >> 47) ^ (v42 ^ v44)) * 0x9ddfea08eb382d69;
                                    v46 = v41 - 1;
                                    v47 = ((uint64_t)((((uint32_t)(v45 >> 47) ^ (uint32_t)v45) * 0xeb382d69) & v46) << 4) + v25;
                                    v48 = (((uint64_t)v27 < v47 ? v43 : 0) << 4) + (uint64_t)v27 - v47;
                                    if ((uint32_t)(v48 >> 4) < (uint32_t)(((((uint64_t)v39 >= v47 ? 0 : v43) << 4) + (uint64_t)v39 - v47) >> 4)) {
                                        *(uint128_u *)v27 = *(uint128_u *)v39;
                                        v49 = a1->f0x28_32;
                                        v25 = a1->f0x30_64;
                                        v50 = v49 - 1;
                                        v41 = v49;
                                        v27 = v39;
                                    } else {
                                        v50 = v46;
                                    }
                                    v39 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v50 & (uint32_t)(((uint64_t)v39 - v25 + 16) >> 4)) << 4));
                                    v40 = *(uint64_u *)v39;
                                } while (v40 != 0);
                                v38 = v48 >> 4;
                            }
                            *(uint128_u *)v27 = 0;
                            a1->f0x2c_32 = a1->f0x2c_32 - 1;
                            break;
                        continue_145147dcc:
                            v27 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v25 + 16) >> 4)) << 4));
                            v28 = *(uint64_u *)v27;
                            if (v28 == 0) {
                                v38 = 0;
                                break;
                            }
                        }
                        sub_140276920(((char *)((void *)a1)) + 56, ((void *)(((uint32_t)v31 & 0x3ffffff) + a1->f0x48_64)), v31, 5);
                    }
                    v21 = (v38 & 0xffffffffffffff00) | 1;
                    goto L_b45;
                continue_145147d7f:
                    v30 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v30 - v25 + 16) >> 4)) << 4));
                    v29 = *(uint64_u *)v30;
                } while (v29 != 0);
                v21 = 0;
            }
        }
    }
L_b45:
    v51 = a1->f0x20_8;
    a1->f0x20_8 = v51 - 1;
    if (v51 != 1) {
        return v21;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v52 = a1->f0x0_32;
    for (;;) {
        v53 = a1->f0x0_32;
        v54 = v52 == v53;
        a1->f0x0_32 = v54 ? v52 & 0xfeffffff : v53;
        v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
        if (v52 != v53) {
            v52 = v55;
        } else {
            break;
        }
    }
    if ((v55 & 0xff0000) == 0) {
        if ((v55 & 0xff00) == 0) {
            return v21;
        }
        v56 = a1->f0x0_32;
        for (;;) {
            v57 = a1->f0x0_32;
            v58 = v56 == v57;
            a1->f0x0_32 = v58 ? v56 & 0xffff00ff : v57;
            v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
            if (v56 != v57) {
                v56 = v59;
            } else {
                break;
            }
        }
        v60 = (v59 >> 8) & 0xff;
        if (v60 == 0) {
            return v21;
        }
        v61 = a1->f0x8_64;
        *(uint64_u *)local_50 = v61;
        for (;;) {
            if (v61 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v60, local_50) != 0) break;
                v61 = *(uint64_u *)local_50;
            } else {
                v62 = a1->f0x8_64;
                v63 = v61 == v62;
                a1->f0x8_64 = v63 ? v61 + ((uint64_t)v60 << 32) : (uint64_t)v62;
                v61 = v63 ? v61 : v62;
                if (*(uint64_u *)local_50 == (uint64_t)v61) break;
                *(uint64_u *)local_50 = v61;
            }
        }
    } else {
        v64 = v55 & 0xfeffffff;
        do {
            if (((uint32_t)v64 & 0xff0000) == 0) {
                return v21;
            }
            v65 = a1->f0x0_32;
            v66 = (uint32_t)v64 == v65;
            a1->f0x0_32 = v66 ? (uint32_t)(v64 - 0x10000) : v65;
            v67 = (uint32_t)v64 != v65;
            if (v67) {
                v64 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
            } else {
                v68 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_50 = v68;
                    for (;;) {
                        if (v68 > -1) {
                            v69 = a1->f0x10_64;
                            v70 = v68 == v69;
                            a1->f0x10_64 = v70 ? v68 + 4294967296 : v69;
                            v68 = v70 ? v68 : v69;
                            if (*(uint64_u *)local_50 == (uint64_t)v68) goto break_b61;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, local_50) != 0) goto break_b61;
                        v68 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b61:;
        } while (v67);
    }
    return v21;
}

void class_146721410::vf18()
{
    uint64_t v1, v2, v3, v7, v8, v15, v16, v23, v24;
    void *v4, *v6, *v11, *v12, *v14, *v19, *v20, *v22, *v27;
    uint32_t v5, v10, v13, v18, v21, v26;
    struct s_145148110_33 *v9;
    struct s_145148110_34 *v17;
    struct s_145148110_32 *v25;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = 0;
    do {
        v2 = (uint64_t)this + v1 + 1122;
        if (*(uint8_t *)v2 == 0) goto continue_b2;
        if (v1 > 3) {
            sub_140a63270(((char *)((void *)this)) + (v1 << 3) + 760);
        } else {
            local_60 = (uint64_t)this;
            switch ((uint64_t)(uint32_t)v1) {
            case 0:
                sub_140a63270(((char *)((void *)this)) + 848);
                sub_140a63270(((char *)((void *)this)) + 856);
                v3 = v1 << 4;
                v4 = ((char *)((void *)this)) + v3;
                v5 = *(uint32_u *)(((char *)(v4)) + 876);
                if (v5 != 0) {
                    v6 = *(ptr_u *)(((char *)(v4)) + 880);
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                        if (v9 == NULL) goto continue_b18;
                        v10 = v9->f0x10_32;
                        v9->f0x10_32 = v10 - 1;
                        if (v10 == 1) {
                            local_50 = v7;
                            v11 = (void *)v9->f0x0_64;
                            local_48 = v3;
                            local_58 = (uint64_t)v6;
                            VTCALL(v11, 0)(v9, 1, v11, v6);
                        }
                    continue_b18:
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
                break;
            case 1:
                sub_140a63270(((char *)((void *)this)) + 824);
                sub_140a63270(((char *)((void *)this)) + 832);
                v3 = v1 << 4;
                v12 = ((char *)((void *)this)) + v3;
                v13 = *(uint32_u *)(((char *)(v12)) + 876);
                if (v13 != 0) {
                    v14 = *(ptr_u *)(((char *)(v12)) + 880);
                    v15 = (uint64_t)v13 << 3;
                    v16 = 0;
                    do {
                        v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                        if (v17 == NULL) goto continue_b24;
                        v18 = v17->f0x10_32;
                        v17->f0x10_32 = v18 - 1;
                        if (v18 == 1) {
                            local_50 = v15;
                            v19 = (void *)v17->f0x0_64;
                            local_48 = v3;
                            local_58 = (uint64_t)v14;
                            VTCALL(v19, 0)(v17, 1, v19, v14);
                        }
                    continue_b24:
                        v16 = v16 + 8;
                    } while (v15 != v16);
                }
                break;
            case 2:
                sub_140a63270(((char *)((void *)this)) + 808);
                v3 = v1 << 4;
                v20 = ((char *)((void *)this)) + v3;
                v21 = *(uint32_u *)(((char *)(v20)) + 876);
                if (v21 != 0) {
                    v22 = *(ptr_u *)(((char *)(v20)) + 880);
                    v23 = (uint64_t)v21 << 3;
                    v24 = 0;
                    do {
                        v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                        if (v25 == NULL) goto continue_b12;
                        v26 = v25->f0x10_32;
                        v25->f0x10_32 = v26 - 1;
                        if (v26 == 1) {
                            local_50 = v23;
                            v27 = (void *)v25->f0x0_64;
                            local_48 = v3;
                            local_58 = (uint64_t)v22;
                            VTCALL(v27, 0)(v25, 1, v27, v22);
                        }
                    continue_b12:
                        v24 = v24 + 8;
                    } while (v23 != v24);
                }
                break;
            case 3:
                sub_140a63270(((char *)((void *)this)) + 816);
                goto L_b27;
            default:
                __unreachable();
            }
            *(uint32_u *)(((char *)((void *)this)) + v3 + 876) = 0;
        }
    L_b27:
        *(uint8_t *)v2 = 0;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 6);
    return;
}

uint64_t sub_145148380(void *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *v1, *v11, *v18, *v31, *v45;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v7, v8, v10, v12, v14, v15, v16, v20, v21, v25, v27, v28, v30, v32, v42, v43, v44, v46,
        v48, v49, v50;
    uint32_t v5, v6, v9, v13, v19, v22, v23, v24, v29;
    uint128_t v17, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v47;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint64_u *)&local_e8[16] = a2;
    v1 = (void *)sub_144db7870(a1);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_e8[24] = *(uint64_u *)(((char *)(v1)) + 32);
    v3 = *(uint32_u *)(*(uint64_u *)&local_e8[16] + 960);
    __chkstk();
    v4 = (uint64_t)local_128 - ((int64_t)v3 << 4);
    if (v3 == 0) {
        v5 = 0;
        v6 = 0xffffffff;
    } else {
        v7 = 0;
        do {
            v8 = v4 + v7;
            *(uint64_u *)v8 = 4;
            *(uint8_t *)(v8 + 12) = 0;
            v7 = v7 + 16;
        } while ((uint64_t)(uint32_t)v3 << 4 != v7);
        if (v3 == 1) {
            v9 = v3;
            goto L_b19;
        }
        v5 = v3;
        v6 = v3 - 1;
    }
    *(uint32_u *)&local_108[28] = v5;
    v10 = 0;
    v11 = (void *)(*(uint64_u *)&local_e8[16] + 44);
    v12 = v4 + 28;
    v13 = 1;
    do {
        v14 = v10 + 1;
        if (v14 >= (uint32_t)v3) goto continue_b17;
        v15 = v4 + (v10 << 4);
        v16 = *(uint64_u *)&local_e8[16] + v10 * 24;
        v17 = *(uint64_u *)v16;
        v18 = v11;
        v19 = v13;
        v20 = v12;
        do {
            if ((~v_sext32to64x2((uint64_t)v_eq32x4(v17, (uint128_t)*(uint64_u *)(((char *)(v18)) - 20))) & v_eq32x4(xmm0, xmm0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || *(uint8_t *)(v16 + 20) != *(uint8_t *)v18 || *(uint32_u *)(v16 + 16) != *(uint32_u *)(((char *)(v18)) - 4) || *(uint8_t *)(v15 + 12) != 0) goto continue_1451484bb;
            v21 = v15 + 4;
            v22 = *(uint32_u *)v21;
            if (v22 != *(uint32_u *)v15) {
                *(uint64_u *)&local_128[8] = v22;
                *(uint32_u *)v21 = (uint32_t)*(uint64_u *)&local_128[8] + 1;
                *(uint8_t *)(v15 + *(uint64_u *)&local_128[8] + 8) = v19;
                *(uint8_t *)v20 = 1;
            }
        continue_1451484bb:
            v23 = v19 + 1;
            v18 = ((char *)(v18)) + 24;
            v19 = v23;
            v20 = v20 + 16;
        } while ((uint32_t)v3 != v19);
    continue_b17:
        v10 = v14;
        v11 = ((char *)(v11)) + 24;
        v12 = v12 + 16;
        v13 = v13 + 1;
    } while (v10 != v6);
    v24 = *(uint32_u *)&local_108[28];
    if (v24 == 0) {
        return v24;
    }
    v9 = v24;
L_b19:
    v25 = v9;
    v26 = v_eq32x4(xmm10, xmm10);
    v27 = 0;
    v28 = v4 + 8;
    do {
        v29 = *(uint32_u *)(v4 + (v27 << 4) + 4);
        if (v29 == 0) break;
        v30 = *(uint64_u *)&local_e8[16] + v27 * 24;
        if (*(uint8_t *)(v30 + 20) != 1) {
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0x3f80000000000000;
            local_118 = u128(0x3f80000000000000, 0x0);
            v31 = (void *)(v30 + 8);
            if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)v31, local_108) == 0) goto continue_b40;
            v32 = 0;
            v33 = *(uint128_t *)local_108;
            do {
                if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v28 + v32) * 24 + 8), &local_118) != 0) {
                    v34 = local_118;
                    v35 = (uint32_t)v33;
                    v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v37 = v_shuffle32x4(v36, v34, 0, 5, 2, 7);
                    v38 = v_shuffle32x4(v36, v34, 4, 1, 2, 7);
                    v33 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v34, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v34))));
                }
                v32 = v32 + 1;
            } while (v29 != v32);
            if ((~v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v26 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b40;
            v39 = v_fmul32x4(v33, v33);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v41), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v41))) & v26) == 0) goto continue_b40;
            v42 = *(uint64_u *)v31;
            *(uint128_t *)local_e8 = v33;
            sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v42, local_e8, 2);
            v43 = 0;
            do {
                v44 = *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v28 + v43) * 24 + 8);
                *(uint128_t *)local_e8 = v33;
                sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v44, local_e8, 2);
                v43 = v43 + 1;
            } while (v29 != v43);
        } else {
            *(uint128_t *)local_108 = 0;
            local_118 = 0;
            v45 = (void *)(v30 + 8);
            if ((uint8_t)sub_144ee3e10(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)v45, local_108) == 0) goto continue_b40;
            v46 = 0;
            v47 = *(uint128_t *)local_108;
            do {
                if ((uint8_t)sub_144ee3e10(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v28 + v46) * 24 + 8), &local_118) != 0) {
                    v47 = v_fadd32x4(v47, local_118);
                }
                v46 = v46 + 1;
            } while (v29 != v46);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b40;
            v48 = *(uint64_u *)v45;
            *(uint128_t *)local_e8 = v47;
            sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v48, local_e8, 2);
            v49 = 0;
            for (;;) {
                v50 = *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v28 + v49) * 24 + 8);
                *(uint128_t *)local_e8 = v47;
                sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v50, local_e8, 2);
                v49 = v49 + 1;
                if (v29 == v49) break;
            }
        }
    continue_b40:
        v27 = v27 + 1;
        v28 = v28 + 16;
    } while (v27 != v25);
    v1 = NULL;
    do {
        *(uint64_u *)(((char *)(v1)) + v4) = 4;
        v1 = ((char *)(v1)) + 16;
    } while (v25 << 4 != (uint64_t)v1);
    return (uint64_t)v1;
}
