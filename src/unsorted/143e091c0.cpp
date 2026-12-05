#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e091c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d70.h"
#include "unsorted/140038160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140064f50.h"
#include "unsorted/140070a30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1406e0920.h"
#include "unsorted/1412d8710.h"
#include "unsorted/14197cb60.h"
#include "unsorted/141cc36e0.h"
#include "unsorted/14209e200.h"
#include "unsorted/143ddd4e0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da62d0.h"
#include "unsorted/144db8d90.h"
#include "unsorted/14558ea70.h"
#include "unsorted/1455c6b50.h"
#include "unsorted/1455db8cc.h"
uint64_t sub_143e09604(FD_ANYARGS);

struct class_14654fd08 *class_14654fd08::ctor(void *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_12();
    this->vt = ((struct class_14654fd08_vtbl *)((void *)&g_14654fd08));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        do {
            sub_14558ea70(v2, a2);
            v2 = ((char *)(v2)) + 136;
            v3 = v3 - 136;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    v4 = this->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x40_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_140038160(((void *)(*(uint64_u *)a2)), v5);
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 80);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 96);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 144);
    sub_143e09340(((char *)((void *)this)) + 264);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 328);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 160);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 232);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 256);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 368);
    this->f0x110_8 = this->f0x110_8 & 0xbf;
    sub_143e09470(this);
    return this;
}

void sub_143e09340(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_143e09b90(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_143e09470(struct class_14654fd08 *a1)
{
    struct s_143e09470_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11, v12;
    void *v4, *v14;
    struct s_141cc36e0_0 *v5;
    uint32_t v10, v13;
    uint64_t local_20;

    if (a1->f0x18_16 != 111) {
        __trap("bp");
    }
    v1 = (struct s_143e09470_32 *)a1->f0x148_64;
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0xc_32 = 0;
    v1->f0x14_32 = a1->f0x2c_32;
    v1->f0x10_32 = 0;
    if (a1->f0x144_32 >= 2) {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(ptr_u *)&g_146c32280;
            v5 = (struct s_141cc36e0_0 *)VCALL(v4, 3)(v4, *(uint32_u *)(a1->f0x148_64 + v2 + 32));
            *(ptr_u *)(a1->f0x148_64 + v2 + 24) = v5;
            sub_141cc36e0(v5);
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < a1->f0x144_32);
    }
    v6 = a1->f0x170_64;
    if (v6 != 0) {
        a1->f0x178_64 = sub_143e095d0(v6);
    }
    if (a1->f0x2c_32 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            sub_1455c6b50(((struct s_1455c6b50_0 *)(a1->f0x30_64 + v7)), a1->f0x178_64);
            v8 = v8 + 1;
            v7 = v7 + 136;
        } while (v8 < a1->f0x2c_32);
    }
    v9 = a1->f0x160_64;
    v10 = (uint32_t)v9 & 7;
    if (v10 == 4) {
        v11 = (a1->f0x178_64 << 52) | (v9 & 0xfffffffffffff);
        a1->f0x160_64 = v11;
    } else if (v10 == 6) {
        sub_140070a30(&local_20, ((void *)(a1->f0x16c_32 + a1->f0xf0_64)), v9 >> 3, 1);
        v12 = local_20;
        a1->f0x160_64 = v12;
    }
    v13 = a1->f0x128_32;
    if (v13 != 0) {
        v14 = (void *)sub_144d9c140(a1->f0x12c_32, v13);
        a1->f0x158_64 = (uint64_t)v14;
        memset(v14, 0, a1->f0x128_32);
    }
    sub_143e09610(a1); return;
}

uint64_t sub_143e095d0(uint64_t a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = *(uint64_u *)&g_1498c19a0;
    if (v1 < 3) {
        __trap("bp");
    }
    v2 = *(ptr_u *)&g_1498c19b0;
    v3 = 2;
    do {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 != 0) goto continue_143e095f0;
        v5 = *(uint64_u *)v4;
        *(uint64_u *)v4 = v5 == 0 ? a1 : v5;
        if (-v5 == 0) {
            return v3;
        }
    continue_143e095f0:
        v3 = v3 + 1;
    } while (v1 != v3);
    __trap("bp");
}

void sub_143e09609(void)
{
    uint64_t rcx;

    sub_143e09604(rcx, 0); return;
}

void sub_143e09610(struct s_143e09610_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v16;
    uint64_t v6, v7, v13, v14, v17;
    uint8_t v9;
    void *v11, *v12, *v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18a0)));
    v1 = *(uint32_u *)&g_1498c18c0;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_1498c18c8;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + v7 * 24);
    if (((v8 == v2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        do {
            v7 = ((uint32_t)((v6 + 24 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v3;
            v10 = *(uint32_u *)(v6 + v7 * 24);
            v9 = v10 != 0;
        } while (v10 != 0 && v10 != v2);
    }
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v11 = (void *)(v6 + v7 * 24);
    v12 = ((char *)(v11)) + 12;
    if (*(uint32_u *)v12 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v13 = 8;
    v14 = 0;
    do {
        v15 = (void *)(*(uint64_u *)(((char *)(v11)) + 16) + v13);
        v16 = *(uint32_u *)(((char *)(v15)) - 8);
        if (v16 == 1) {
            sub_143e09ab0(((struct s_143e09ab0_0 *)(a1)), ((struct s_143e09ab0_1 *)(v15)));
        } else if (v16 == 0) {
            v17 = *(uint32_u *)v15;
            sub_143e09750(((struct s_14024a040_38 *)((v17 << 7) + (v17 << 3) + a1->f0x30_64)), *(uint64_u *)(((char *)(v15)) + 8));
        }
        v14 = v14 + 1;
        v13 = v13 + 48;
    } while (v14 < *(uint32_u *)v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
}

void sub_143e09750(struct s_143e09750_0 *a1, uint64_t a2)
{
    uint128_t xmm7;
    uint128_t v1, v23, v28, v30;
    uint64_t v2, v3, v5, v8, v12, v14, v16, v20, v24, v33, v34, v35, v36, v37;
    void *v4, *v9, *v10, *v25, *v32, *v38;
    bool v6;
    uint32_t v7, v11, v13, v15, v17, v18, v19, v31;
    v256_t v21, v22, v26, v27, v29;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14aae3878;
    v5 = *(uint32_u *)&g_14aae3870;
    for (;;) {
        v6 = (uint32_t)v5 == 0;
        if (!v6) {
            v7 = v5 - 1;
            v8 = v7 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
            v9 = ((char *)(v4)) + (v8 << 4);
            v10 = *(ptr_u *)v9;
            if (v10 != a1) {
                for (;;) {
                    if (v10 == NULL) break;
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v4 + 16) >> 4) & v7;
                    v9 = ((char *)(v4)) + (v8 << 4);
                    v10 = *(ptr_u *)v9;
                    if (v10 == a1) goto L_b28;
                }
                v11 = *(uint32_u *)&g_14aae3874;
                if (v11 == (uint32_t)v5 * 75 / 100) goto L_143e0984c;
                *(ptr_u *)v9 = a1;
                v12 = (uint64_t)v9 - (uint64_t)v4;
                *(uint32_u *)&g_14aae3874 = v11 + 1;
                if ((uint32_t)v5 == (uint32_t)(v12 >> 4)) break;
                v13 = v12 >> 4;
                for (;;) {
                    v14 = v13;
                    if (*(uint64_u *)(((char *)(v4)) + (v14 << 4)) != 0) break;
                    v15 = v13 + 1;
                    if ((uint32_t)v5 == v15) goto break_b35;
                    v13 = v15;
                }
                v5 = v14;
                break;
            }
        L_b28:
            if ((uint32_t)v5 == (uint32_t)v8) break;
            for (;;) {
                v16 = (uint32_t)v8;
                if (*(uint64_u *)(((char *)(v4)) + (v16 << 4)) != 0) break;
                v17 = (uint32_t)v8 + 1;
                if ((uint32_t)v5 == v17) goto break_b35;
                v8 = v17;
            }
            v5 = v16;
            break;
        }
    L_143e0984c:
        v18 = v5 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = sub_144d9c140(8, (uint64_t)v19 << 4);
        *(uint64_u *)&g_14aae3878 = v20;
        *(uint32_u *)&g_14aae3870 = v19;
        v21 = zext256_64((uint64_t)v19 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = 0;
        v25 = (void *)(v20 + 48);
        do {
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v23) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 48) = 0;
            }
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 32) = 0;
            }
            v29 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v25 = 0;
            }
            v24 = v24 + 4;
            v25 = ((char *)(v25)) + 64;
        } while ((((uint64_t)v19 + 3) & 0xfffffffffffffffc) != v24);
        if (!v6) {
            v31 = v19 - 1;
            v32 = v4;
            do {
                v33 = *(uint64_u *)v32;
                if (v33 == 0) goto continue_143e099e5;
                v34 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
                v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
                v36 = v31 & ((uint32_t)(v35 >> 33) ^ (uint32_t)v35);
                for (;;) {
                    v37 = v36 << 4;
                    v38 = (void *)(v20 + v37);
                    if (*(uint64_u *)v38 == 0) break;
                    v36 = (uint32_t)((v37 + (v20 + 16) - v20) >> 4) & v31;
                }
                *(uint64_u *)v38 = v33;
                *(uint64_u *)(((char *)(v38)) + 8) = *(uint64_u *)(((char *)(v32)) + 8);
                *(uint64_u *)v32 = 0;
            continue_143e099e5:
                v32 = ((char *)(v32)) + 16;
            } while ((uint64_t)v32 != ((uint64_t)(uint32_t)v5 << 4) + (uint64_t)v4);
        }
        if (v4 == NULL) {
            v4 = (void *)v20;
            v5 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v4 = *(ptr_u *)&g_14aae3878;
            v5 = *(uint32_u *)&g_14aae3870;
        }
    }
break_b35:
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4) + 8) = a2;
    a1->f0x6f_8 = a1->f0x6f_8 | 0x80;
    return;
}

void sub_143e09ab0(struct s_143e09ab0_0 *a1, struct s_143e09ab0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0xe8_64 + a2->f0x0_32;
    a2->f0x20_16 = *(uint16_u *)(v1 + 16);
    *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)v1;
    if ((a1->f0x111_8 & 1) != 0) {
        *(uint16_u *)v1 = 0xdc55;
        *(uint8_t *)(v1 + 2) = (uint8_t)(a2->f0x8_32 * 101) ^ 0x85;
        *(uint8_t *)(v1 + 3) = (a2->f0x9_8 * 101) ^ 0x94;
        *(uint8_t *)(v1 + 4) = (a2->f0xa_8 * 101) ^ 0xa7;
        *(uint8_t *)(v1 + 5) = (a2->f0xb_8 * 101) ^ 0xb6;
        *(uint8_t *)(v1 + 6) = (uint8_t)(a2->f0xc_32 * 101) ^ 0xc1;
        *(uint8_t *)(v1 + 7) = (a2->f0xd_8 * 101) ^ 0xd0;
        *(uint8_t *)(v1 + 8) = (a2->f0xe_8 * 101) ^ 0xe3;
        *(uint8_t *)(v1 + 9) = (a2->f0xf_8 * 101) ^ 0xf2;
        *(uint8_t *)(v1 + 10) = (uint8_t)(a2->f0x4_32 * 101) ^ 0xd;
        *(uint8_t *)(v1 + 11) = (a2->f0x5_8 * 101) ^ 0x1c;
        *(uint8_t *)(v1 + 12) = (a2->f0x6_8 * 101) ^ 0x2f;
        *(uint8_t *)(v1 + 13) = (a2->f0x7_8 * 101) ^ 0x3e;
        return;
    }
    *(uint16_u *)v1 = 505;
    *(uint64_u *)(v1 + 2) = a2->f0x8_64;
    *(uint32_u *)(v1 + 10) = a2->f0x4_32;
    return;
}

void *sub_143e09b90(void *a1, void *a2)
{
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 200);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 208);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 216);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 224);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 232);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 240);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 248);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 256);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 264);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 272);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 280);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 288);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 296);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 304);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 312);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 320);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 328);
    return a1;
}
