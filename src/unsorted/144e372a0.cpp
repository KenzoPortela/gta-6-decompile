#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e372a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d460.h"
#include "unsorted/140034d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14019c160.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/140349430.h"
#include "unsorted/140349590.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1405b6780.h"
#include "unsorted/140a049b0.h"
#include "unsorted/140fedfc0.h"
#include "unsorted/141190350.h"
#include "unsorted/141191720.h"
#include "unsorted/14152d3e0.h"
#include "unsorted/144781bd0.h"
#include "unsorted/144781c50.h"
#include "unsorted/144782030.h"
#include "unsorted/1447821b0.h"
#include "unsorted/1447822d0.h"
#include "unsorted/144782340.h"
#include "unsorted/1447823a0.h"
#include "unsorted/144782410.h"
#include "unsorted/144782480.h"
#include "unsorted/1447824e0.h"
#include "unsorted/144782570.h"
#include "unsorted/144782600.h"
#include "unsorted/14478a530.h"
#include "unsorted/14478a7a0.h"
#include "unsorted/1448a5940.h"
#include "unsorted/144db6650.h"
#include "unsorted/144e499c0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ea4a00.h"
#include "unsorted/144f9e6e0.h"
#include "unsorted/144f9e980.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451a3950.h"
#include "unsorted/1451cf6e0.h"
#include "unsorted/14521ffc0.h"
#include "unsorted/14526d3e0.h"

int8_t class_146676c40::vf2()
{
    int32_t v1, v7;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_144e372a0_32 *v5;
    uint32_t v6;

    v1 = this->f0x18_32;
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = this->f0x15_8;
    v5 = (struct s_144e372a0_32 *)((v1 < 0 ? v3 : v2) + ((uint32_t)v1 & 0x7fffffff));
    if (v4 != 0) {
        v6 = v4;
        for (;;) {
            v7 = v5->f0x1c_32;
            v5 = (struct s_144e372a0_32 *)((v7 < 0 ? v3 : v2) + ((uint32_t)v7 & 0x7fffffff));
            if (v6 == 1) break;
            v6 = v6 - 1;
        }
    }
    this->f0x8_16 = (this->f0x8_32 & 0xffffffe7) + ((uint64_t)(((uint8_t)v5->f0x8_16 & 8) == 0) << 3) + 8;
    sub_144e37320(this);
    return 1;
}

void sub_144e37320(struct class_146676c40 *a1)
{
    struct s_144e37320_32 *v1, *v3;
    uint64_t v2, v5, v8, v9, v20, v21;
    struct class_146675ab0 *v4;
    struct s_144e37320_36 *v6;
    struct s_144e37320_34 *v7;
    uint8_t v10, v16;
    int32_t v11, v14, v15, v19;
    struct s_144e37320_35 *v12;
    uint32_t v13, v18;
    struct s_144e37320_37 *v17;
    uint8_t local_70[8];
    uint8_t local_68[62];

    v1 = (struct s_144e37320_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x28_64 + 16;
    sub_144db6690(((struct s_140034d40_0 *)(*(uint64_u *)v2)), ((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 1712)));
    v3 = (struct s_144e37320_32 *)a1->f0x58_64;
    v4 = (struct class_146675ab0 *)a1->f0x70_64;
    if (v4 == NULL) {
        v4 = (struct class_146675ab0 *)a1->f0x78_64;
    }
    v5 = *(uint64_u *)(v3->f0x0_64 + 8);
    if (v5 != (uint64_t)class_14633ce90__vf1) {
        v6 = (struct s_144e37320_36 *)((fn_t)v5)(v3, class_14633ce90__vf1);
    } else {
        v7 = (struct s_144e37320_34 *)v3->f0x710_64;
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
        if (v7 == NULL) goto L_b20;
        v10 = v7->f0x15_8;
        v11 = v7->f0x18_32;
        v12 = (struct s_144e37320_35 *)((v11 < 0 ? v9 : v8) + ((uint32_t)v11 & 0x7fffffff));
        if (v10 != 0) {
            v13 = v10;
            for (;;) {
                v14 = v12->f0x1c_32;
                v12 = (struct s_144e37320_35 *)((v14 < 0 ? v9 : v8) + ((uint32_t)v14 & 0x7fffffff));
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v6 = (struct s_144e37320_36 *)v12->f0x28_64;
    }
    if (v6 == NULL) {
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
    L_b20:
        v15 = a1->f0x18_32;
        v16 = a1->f0x15_8;
        v17 = (struct s_144e37320_37 *)((v15 < 0 ? v9 : v8) + ((uint32_t)v15 & 0x7fffffff));
        if (v16 != 0) {
            v18 = v16;
            do {
                v19 = v17->f0x1c_32;
                v17 = (struct s_144e37320_37 *)((v19 < 0 ? v9 : v8) + ((uint32_t)v19 & 0x7fffffff));
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        v6 = (struct s_144e37320_36 *)v17->f0x28_64;
    }
    v20 = v6->f0x10_64;
    v21 = sub_144e37510(v4);
    *(uint32_u *)&local_68[24] = 0;
    *(uint16_u *)&local_68[28] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[40] = 0xffffffff;
    *(uint64_u *)&local_68[48] = v20;
    *(uint32_u *)&local_68[56] = 0;
    *(uint8_t *)&local_68[60] = 0;
    *(uint8_t *)&local_68[61] = v21;
    sub_144e4d300(((struct s_144e4cff0_0 *)(local_68)));
    if (*(uint32_u *)&local_68[40] == -1 && *(uint64_u *)&local_68[32] == 0) {
        return;
    }
    do {
        sub_144e37540(v4, local_70, ((struct s_140088c80_2 *)(local_68)));
        if (*(uint8_t *)local_70 == 1) {
            sub_144e37530(((struct s_140034d40_0 *)(*(uint64_u *)v2)), ((struct s_144e37940_0 *)(local_68)), *(uint32_u *)&local_70[4]);
        }
        sub_144e4cff0(((struct s_144e4cff0_0 *)(local_68)));
    } while (*(uint32_u *)&local_68[40] != -1 || *(uint64_u *)&local_68[32] != 0);
    return;
}

int8_t sub_144e37510(struct class_146675ab0 *a1)
{
    uint8_t v1;

    do {
        v1 = a1->f0x25_8;
        if (v1 != 0) break;
        a1 = (struct class_146675ab0 *)a1->f0x18_64;
    } while (a1 != NULL);
    return v1;
}

void sub_144e37530(struct s_140034d40_0 *a1, struct s_144e37940_0 *a2, uint128_t a3)
{
    sub_144e37940(a2, a1, a3); return;
}

void sub_144e37540(struct class_146675ab0 *a1, void *a2, struct s_144e376f0_1 *a3)
{
    uint64_t v1, v2;
    uint8_t local_21;
    uint64_t local_20;

    local_21 = 0;
    v1 = (uint64_t)a1->vt->vf2__purecall;
    if (v1 != (uint64_t)class_146675af0__vf2) {
        if (v1 != (uint64_t)sub_144e37630) {
            if (v1 != (uint64_t)class_1466762b0__vf2) {
                ((fn_t)v1)(a1, &local_20, a3, &local_21);
            } else {
                class_1466762b0__vf2((struct class_1466762b0 *)a1, ((struct s_1400feec0_32 *)(&local_20)), a3, &local_21);
            }
        } else {
            sub_144e37630(a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
        }
    } else {
        class_146675af0__vf2((struct class_146675af0 *)a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
    }
    v2 = a1->f0x18_64;
    if (v2 != 0 && local_21 == 0) {
        sub_144e37540(((struct class_146675ab0 *)(v2)), a2, a3);
    } else {
        *(uint64_u *)a2 = local_20;
    }
    return;
}

void class_146675af0__vf2(struct class_146675af0 *self, struct s_144e37660_2 *a2, struct s_144e376f0_1 *a3, uint64_t a4)
{
    sub_144e37660(self->f0x2c_32, ((void *)(self->f0x30_64)), a2, a3, a4);
    return;
}

void sub_144e37630(struct class_146675ab0 *self, struct s_144e37870_2 *a2, struct s_144e37870_3 *a3, uint64_t a4)
{
    sub_144e37870(self->f0x2c_32, ((struct s_1405b6780_0 *)(self->f0x30_64)), a2, a3, a4);
    return;
}

void sub_144e37660(uint32_t a1, void *a2, struct s_144e37660_2 *a3, struct s_144e376f0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct class_1466770e0 *v3;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_1466770e0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        v4 = (uint64_t)v3->vt->vf2;
        if (v4 != (uint64_t)class_1466770e0__vf2) {
            v5 = ((fn_t)v4)(v3, a4, a3);
        } else {
            v5 = class_1466770e0__vf2(v3, a4, a3);
        }
        if ((uint8_t)v5 != 0) {
            *(uint8_t *)v1 = 1;
            return;
        }
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return;
}

int8_t class_1466770e0__vf2(struct class_1466770e0 *self, struct s_144e376f0_1 *a2, void *a3)
{
    return ((struct class_1466770e0 *)(self))->sub_144e37710(a2->f0x18_32, a2->f0x1c_8, a3);
}

int8_t class_1466770e0::sub_144e37710(uint32_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v9, v13, v16, v18, v21;
    uint64_t v3, v5, v10, v11, v15, v17, v23;
    uint8_t v7, v8, v14, v19, v20, v22;
    uint128_t v12;
    uint64_t local_20;

    v1 = this->f0x20_32;
    if (v1 == 0) {
        if (this->f0x24_32 != 0) {
            v2 = this->f0x10_32;
            if (((a2 == 0) | (v2 == 0)) != 0) {
                return 0;
            }
            v3 = this->f0x18_64;
            v4 = v2 - 1;
            v5 = v4 & a2;
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            v7 = v6 != 0;
            v8 = v7;
            if (((v6 != a2) & v7) == 1) {
                do {
                    v5 = (uint32_t)((v3 + 4 + (v5 << 2) - v3) >> 2) & v4;
                    v9 = *(uint32_u *)(v3 + (v5 << 2));
                    v8 = v9 != 0;
                } while (v9 != 0 && v9 != a2);
            }
            if (v8 == 0) {
                return 0;
            }
        }
        v10 = this->f0xc_8;
        v11 = (uint64_t)&local_20;
        v12 = this->f0x8_32;
    } else {
        if (v1 != a3) {
            return 0;
        }
        if (this->f0x24_32 != 0) {
            v13 = this->f0x10_32;
            if (v13 == 0) {
                v14 = 1;
            } else {
                v14 = a2 == 0;
            }
            if (v14 != 0) {
                return 0;
            }
            v15 = this->f0x18_64;
            v16 = v13 - 1;
            v17 = v16 & a2;
            v18 = *(uint32_u *)(v15 + (v17 << 2));
            v19 = v18 != 0;
            v20 = v19;
            if (((v18 != a2) & v19) == 1) {
                do {
                    v17 = (uint32_t)((v15 + 4 + (v17 << 2) - v15) >> 2) & v16;
                    v21 = *(uint32_u *)(v15 + (v17 << 2));
                    v22 = v21 != 0;
                    v20 = v22;
                } while ((v22 & (v21 != a2)) != 0);
            }
            if (v20 == 0) {
                return 0;
            }
        }
        v10 = this->f0xc_8;
        v11 = (uint64_t)&local_20;
        v12 = this->f0x8_32;
    }
    sub_144e37860(v12, v10, ((struct s_1400feec0_32 *)(v11)));
    v23 = local_20;
    *(uint64_u *)a4 = v23;
    return 1;
}

void sub_144e37860(float a1, uint8_t a2, struct s_144e37860_2 *a3)
{
    a3->f0x0_8 = a2;
    a3->f0x4_32 = as_u32(a1);
    return;
}

void sub_144e37870(uint32_t a1, struct s_144e37870_1 *a2, struct s_144e37870_2 *a3, struct s_144e37870_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4, v6;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = a1;
    v3 = a4->f0x1c_8;
    v4 = a4->f0x18_32;
    v5 = (v2 << 2) + (v2 << 4);
    for (;;) {
        v6 = a2->f0x0_32;
        if ((v6 == 0 || v6 == v3) && (a2->f0x4_32 == 0 || a2->f0x8_32 == v4)) break;
        if (v5 == 20) {
            return;
        }
        a2 = ((struct s_1405b6780_0 *)(((char *)((void *)a2)) + 20));
        v5 = v5 - 20;
    }
    a3->f0x0_8 = a2->f0x10_8;
    a3->f0x4_32 = a2->f0xc_32;
    *(uint8_t *)v1 = 1;
    return;
}

void class_1466762b0__vf2(struct class_1466762b0 *self, struct s_144e378e0_1 *a2, struct s_144e378e0_2 *a3, void *a4)
{
    void *v1;
    uint8_t v2;

    if (a3->f0x1c_8 == 13) {
        v1 = (void *)(((uint64_t)self + 55) & 0xfffffffffffffff0);
        if ((uint8_t)((fn_t)self->f0x78_64)(v1, a3->f0x18_32)   == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    *(uint8_t *)a4 = v2;
    a2->f0x0_8 = v2;
    a2->f0x4_32 = 0x3f800000;
    return;
}

void sub_144e37940(struct s_144e37940_0 *a1, struct s_140034d40_0 *a2, uint128_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v31;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x1c_8;
    if (v1 != 26) {
        v2 = (uint32_t)v1 - 1;
        if (v2 > 35) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = a1->f0x18_32;
            sub_144781bd0(a2, v3, *(uint32_u *)a1->f0x0_64); return;
        case 1:
            v4 = a1->f0x18_32;
            sub_1451cf6e0(a2, v4, *(uint8_t *)a1->f0x0_64); return;
        case 2:
            v5 = a1->f0x18_32;
            sub_1447822d0(a2, v5, *(uint8_t *)a1->f0x0_64); return;
        case 3:
            sub_144f9e6e0(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
        case 4:
            v6 = a1->f0x18_32;
            sub_1451a3950(a2, v6, *(uint32_u *)a1->f0x0_64); return;
        case 5:
            v7 = a1->f0x18_32;
            sub_140034d40(a2, v7, *(uint32_u *)a1->f0x0_64); return;
        case 6: case 17: case 25:
            break;
        case 7:
            v8 = a1->f0x18_32;
            sub_144782340(a2, v8, *(uint32_u *)a1->f0x0_64); return;
        case 8:
            local_18 = *(uint128_t *)a1->f0x0_64;
            sub_144781c50(a2, a1->f0x18_32, &local_18);
            break;
        case 9:
            sub_1447823a0(a2, a1->f0x18_32); return;
        case 10:
            local_28 = *(uint128_t *)a1->f0x0_64;
            sub_141190350(a2, a1->f0x18_32, &local_28);
            break;
        case 11:
            local_38 = *(uint128_t *)a1->f0x0_64;
            sub_14521ffc0(a2, a1->f0x18_32, &local_38);
            break;
        case 12:
            v9 = a1->f0x18_32;
            sub_144ea4a00(a2, v9, *(uint8_t *)a1->f0x0_64); return;
        case 13:
            v10 = a1->f0x18_32;
            sub_144782410(a2, v10, *(uint32_u *)a1->f0x0_64); return;
        case 14:
            v11 = a1->f0x18_32;
            sub_140fedfc0(a2, v11, *(uint64_u *)a1->f0x0_64); return;
        case 15:
            v12 = a1->f0x18_32;
            sub_144782480(a2, v12, *(uint32_u *)a1->f0x0_64); return;
        case 16:
            v13 = a1->f0x18_32;
            sub_144f9e980(a2, v13, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 18:
            v14 = a1->f0x18_32;
            sub_140a049b0(a2, v14, ((struct s_1403c8e30_32 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 19:
            v15 = a1->f0x18_32;
            sub_140034db0(a2, v15, ((struct s_140034e90_1 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 20:
            v16 = a1->f0x18_32;
            sub_1447824e0(a2, v16, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 21:
            v17 = a1->f0x18_32;
            sub_141191720(a2, v17, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 22:
            v18 = a1->f0x18_32;
            sub_144782570(a2, v18, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 23:
            v19 = a1->f0x18_32;
            sub_144782600(a2, v19, ((struct class_14633ce90 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 24:
            v20 = a1->f0x18_32;
            sub_144782690(a2, v20, ((struct s_140003730_35 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 26:
            v21 = a1->f0x18_32;
            sub_14152d3e0(a2, v21, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 27:
            v22 = a1->f0x18_32;
            sub_1450292a0(a2, v22, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 28:
            v23 = a1->f0x18_32;
            sub_1447821b0(a2, v23, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 29:
            v24 = a1->f0x18_32;
            sub_144782720(a2, v24, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 30:
            v25 = a1->f0x18_32;
            sub_1447827b0(a2, v25, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 31:
            v26 = a1->f0x18_32;
            sub_144782830(a2, v26, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 32:
            v27 = a1->f0x18_32;
            sub_1447828b0(a2, v27, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 33:
            v28 = a1->f0x18_32;
            sub_144782940(a2, v28, ((struct class_14667eb80 *)(*(uint64_u *)a1->f0x0_64))); return;
        case 34:
            v29 = a1->f0x18_32;
            sub_144782030(a2, v29, *(uint64_u *)a1->f0x0_64); return;
        case 35:
            v30 = a1->f0x18_32;
            sub_14526d3e0(a2, v30, ((struct s_140003340_34 *)(*(uint64_u *)a1->f0x0_64))); return;
        default:
            __unreachable();
        }
    } else if (a1->f0x1d_8 == 1) {
        v31 = (void *)(*(uint64_u *)a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 5));
        sub_145028dd0(a2, a1->f0x18_32, *(uint32_u *)v31, ((struct s_145028650_2 *)(v31)), (uint32_t)a3);
    } else {
        sub_144e49d40(a2, (uint64_t)a1->f0x18_32 | 0x1a00000000, ((struct s_144e49d40_2 *)(*(uint64_u *)(a1->f0x0_64 + 16))), a3, 0);
    }
    return;
}
