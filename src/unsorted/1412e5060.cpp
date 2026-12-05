#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e5060.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1401edba0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140735f40.h"
#include "unsorted/1407a0760.h"
#include "unsorted/142115d50.h"
#include "unsorted/1447b6e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_1412e5060(struct s_1412e5060_0 *a1, struct class_146622660 *a2)
{
    struct class_146622660 *v1, *v20;
    uint64_t v2, v7, v10, v11, v13, v17, v19;
    uint16_t v3;
    uint32_t v4, v15;
    struct s_1412e5060_34 *v5, *v18;
    void *v6, *v16;
    struct s_1412e5060_35 *v8;
    uint8_t v9;
    struct s_1412e5060_36 *v12;
    struct s_1412e5060_37 *v14;
    uint8_t local_58[24];

    v1 = (struct class_146622660 *)a1->f0x20_64;
    ((struct class_146622660 *)(a2))->sub_1412e5860(v1);
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v4 = *(uint16_u *)v2;
        } else {
            v4 = v3;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1412e5060_34 *)a1->f0x38_64;
        if (v5 != NULL) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (*(uint16_u *)v7 == 0) {
                v10 = 0;
            } else {
                v11 = v5->f0xa8_64;
                v12 = (struct s_1412e5060_36 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v13 = 0;
                do {
                    if (v9 == 0) {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v9 = v14->f0x8_8;
                    }
                    if (v12->f0x0_64 == v11) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        *(uint32_u *)local_58 = v13;
                        goto L_b1;
                    }
                    v10 = *(uint16_u *)v7;
                    v13 = v13 + 1;
                    v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
                } while (v13 < v10);
            }
            *(uint16_u *)v7 = v10 + 1;
            v15 = (uint16_t)v10;
            *(uint32_u *)local_58 = v15;
            if (v9 == 0) {
                sub_1455db994();
            }
            v16 = (void *)v5->f0xa8_64;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4);
            *(ptr_u *)(v17 + 4848) = v16;
            *(uint16_u *)(v17 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v16)) + 8)));
        }
    }
L_b1:
    *(ptr_u *)&local_58[8] = a1;
    v18 = (struct s_1412e5060_34 *)a1->f0x38_64;
    *(ptr_u *)&local_58[16] = v18;
    do {
        if ((a1->f0x1c_8 & 8) == 0 || a1->f0x20_64 != 0) {
            a1->f0x20_64 = (uint64_t)a2;
            v19 = sub_1407a0760(((struct class_14667ad00 *)(a2)), a1);
            a1->f0x1c_8 = (a1->f0x1c_8 & 0xfb) | ((uint8_t)v19 << 2);
        }
        if (a1->f0x10_32 != 0) {
            a1->f0x18_8 = a1->f0x18_8 | 2;
            v20 = (struct class_146622660 *)a1->f0x20_64;
            if (v20 != NULL) {
                v20->f0x26e_8 = v20->f0x26e_8 | 8;
            }
        }
        if (v18 == NULL) break;
        v18 = (struct s_1412e5060_34 *)v18->f0xa0_64;
        if (v18 == NULL) break;
        a1 = (struct s_1412e5060_0 *)v18->f0x80_64;
    } while (a1 != NULL);
    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
    return sub_1412e5280(v1);
}

uint64_t sub_1412e5280(void *a1)
{
    struct s_1412e5280_32 *v1;
    uint64_t v2, v3, v4;
    bool v5;

    sub_144ec6720();
    v1 = ((struct s_1412e5280_32 *)(*(ptr_u *)&g_14a95dee0));
    VCALL(a1, 0)(a1, 0);
    v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - v1->f0x1d8_32) / v1->f0x1e4_32) << 32;
    v3 = v1->f0x1d0_64;
    for (;;) {
        *(uint16_u *)a1 = (uint16_t)(v3 >> 32);
        v4 = v1->f0x1d0_64;
        v5 = v3 == v4;
        v1->f0x1d0_64 = v5 ? (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000) : v4;
        if (v3 != v4) {
            v3 = v5 ? v3 : v4;
        } else {
            break;
        }
    }
    return sub_144ec6670();
}

struct class_146622660 *class_146622660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14667ad00 *class_14667ad00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667ad00::dtor()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v21, v22, v27, v28, v33, v34, v39, v41, v43, v50;
    uint64_t v2, v5, v7, v9, v11, v15, v23, v24, v25, v29, v30, v31, v35, v36, v37, v45, v46, v48, v51;
    uint16_t v3, v6, v14, v44;
    uint8_t v8, v20;
    void *v10, *v12, *v13, *v16, *v18, *v40, *v42;
    struct s_1412e5370_33 *v17;
    struct s_1412e5370_34 *v19;
    bool v26, v32, v38, v47;
    struct s_142115d50_0 *v49;
    uint8_t local_58[8];
    uint8_t local_50[12];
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
    this->vt = ((struct class_14667ad00_vtbl *)((void *)&g_14667ad00));
    sub_1402d3700(this);
    v1 = this->f0x414_32;
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)local_58 - ((uint32_t)(uint8_t)v1 << 4);
    }
    v3 = this->f0x524_16;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = 0;
        v6 = v3;
        do {
            v7 = this->f0x528_64 + (v5 << 5);
            if (*(uint8_t *)(v7 + 24) != 1) goto continue_b14;
            v8 = this->f0x414_8;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = (void *)this->f0x538_64;
                v11 = 0;
                v9 = 0;
                do {
                    v12 = ((char *)((void *)this)) + (v11 << 3);
                    v13 = ((char *)(v10)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v12)) + 792) + 474) << 6);
                    if (v5 == *(uint16_u *)(((char *)(v13)) + 44)) {
                        v14 = *(uint16_u *)(((char *)(v13)) + 62);
                        v15 = v2 + ((uint64_t)(uint32_t)v9 << 4);
                        *(uint64_u *)v15 = *(uint64_u *)(((char *)(v12)) + 1048);
                        *(uint16_u *)(v15 + 8) = v14;
                        v9 = (uint32_t)v9 + 1;
                    }
                    v11 = v11 + 1;
                } while (v11 < v8);
            }
            v16 = *(ptr_u *)v7;
            *(uint64_u *)local_50 = v2;
            *(uint32_u *)&local_50[8] = v9;
            VCALL(v16, 87)(v16, local_50, v9);
            v6 = this->f0x524_16;
        continue_b14:
            v5 = v5 + 1;
        } while (v5 < v6);
        v4 = this->f0x414_32;
    }
    v17 = ((struct s_1412e5370_33 *)(*(ptr_u *)&g_14a95dee0));
    if (v4 != 0) {
        v18 = ((char *)((void *)this)) + 1048;
        do {
            v19 = ((struct s_1412e5370_34 *)(*(ptr_u *)v18));
            v20 = v19->f0x9c_8;
            if (v20 == 2) {
                v21 = (uint32_t)(uint64_t)v19 - v17->f0x278_32;
                v22 = v17->f0x284_32;
                if ((v17->f0x280_32 - 1) * v22 < v21) {
                    VCALL(v19, 0)(v19, 1);
                } else if (v21 % v22 != 0) {
                    VCALL(v19, 0)(v19, 1);
                } else {
                    VCALL(v19, 0)(v19, 0);
                    v23 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v19 - v17->f0x278_32) / v17->f0x284_32) << 32;
                    v24 = v17->f0x270_64;
                    for (;;) {
                        v19->f0x0_16 = (uint16_t)(v24 >> 32);
                        v25 = v17->f0x270_64;
                        v26 = v24 == v25;
                        v17->f0x270_64 = v26 ? (uint32_t)(v24 + 1) | v23 | ((v24 & 0xffff000000000000) + 0x1000000000000) : v25;
                        if (v26) break;
                        v24 = v26 ? v24 : v25;
                    }
                }
            } else if (v20 == 1) {
                v27 = (uint32_t)(uint64_t)v19 - v17->f0x258_32;
                v28 = v17->f0x264_32;
                if ((v17->f0x260_32 - 1) * v28 < v27) {
                    VCALL(v19, 0)(v19, 1);
                } else if (v27 % v28 != 0) {
                    VCALL(v19, 0)(v19, 1);
                } else {
                    VCALL(v19, 0)(v19, 0);
                    v29 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v19 - v17->f0x258_32) / v17->f0x264_32) << 32;
                    v30 = v17->f0x250_64;
                    for (;;) {
                        v19->f0x0_16 = (uint16_t)(v30 >> 32);
                        v31 = v17->f0x250_64;
                        v32 = v30 == v31;
                        v17->f0x250_64 = v32 ? (uint32_t)(v30 + 1) | v29 | ((v30 & 0xffff000000000000) + 0x1000000000000) : v31;
                        if (v32) break;
                        v30 = v32 ? v30 : v31;
                    }
                }
            } else if (v20 != 0) {
                sub_1406e9ba0();
            } else {
                v33 = (uint32_t)(uint64_t)v19 - v17->f0x238_32;
                v34 = v17->f0x244_32;
                if ((v17->f0x240_32 - 1) * v34 < v33) {
                    VCALL(v19, 0)(v19, 1);
                } else if (v33 % v34 != 0) {
                    VCALL(v19, 0)(v19, 1);
                } else {
                    VCALL(v19, 0)(v19, 0);
                    v35 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v19 - v17->f0x238_32) / v17->f0x244_32) << 32;
                    v36 = v17->f0x230_64;
                    for (;;) {
                        v19->f0x0_16 = (uint16_t)(v36 >> 32);
                        v37 = v17->f0x230_64;
                        v38 = v36 == v37;
                        v17->f0x230_64 = v38 ? (uint32_t)(v36 + 1) | v35 | ((v36 & 0xffff000000000000) + 0x1000000000000) : v37;
                        if (v38) break;
                        v36 = v38 ? v36 : v37;
                    }
                }
            }
            v18 = ((char *)(v18)) + 8;
        } while ((uint64_t)v18 != (uint64_t)this + ((uint64_t)v4 << 3) + 1048);
    }
    v39 = this->f0x30c_32;
    if (v39 != 0) {
        v40 = ((char *)((void *)this)) + 784;
        do {
            v41 = v17->f0x224_32;
            v42 = *(ptr_u *)v40;
            v43 = (uint32_t)(uint64_t)v42 - v17->f0x218_32;
            if ((v17->f0x220_32 - 1) * v41 >= v43) {
                v44 = v43 / v41;
                if (v43 % v41 == 0) {
                    if (v42 == NULL) goto continue_b48;
                    v45 = v17->f0x210_64;
                    for (;;) {
                        *(uint16_u *)v42 = (uint16_t)(v45 >> 32);
                        v46 = v17->f0x210_64;
                        v47 = v45 == v46;
                        v17->f0x210_64 = v47 ? (uint32_t)(v45 + 1) | ((uint64_t)v44 << 32) | ((v45 & 0xffff000000000000) + 0x1000000000000) : v46;
                        if (v45 == v46) goto continue_b48;
                        v45 = v47 ? v45 : v46;
                    }
                }
            }
            if (v42 != NULL) {
                sub_144d9c130(((uint64_t)(v42)));
            }
        continue_b48:
            v40 = ((char *)(v40)) + 8;
        } while ((uint64_t)v40 != (uint64_t)this + ((uint64_t)v39 << 3) + 784);
    }
    this->f0x534_32 = 0;
    v48 = this->f0x538_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    this->f0x530_32 = 0;
    this->f0x538_64 = 0;
    v49 = (struct s_142115d50_0 *)this->f0x528_64;
    v50 = this->f0x524_32;
    if (v50 != 0) {
        v51 = (uint64_t)v50 << 5;
        do {
            sub_142115d50(v49);
            v49 = ((struct s_1402e1a80_35 *)(((char *)((void *)v49)) + 32));
            v51 = v51 - 32;
        } while (v51 != 0);
        v49 = (struct s_142115d50_0 *)this->f0x528_64;
    }
    this->f0x524_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    this->f0x520_32 = 0;
    this->f0x528_64 = 0;
    sub_1447b6e40(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)));
    ((struct class_146622660 *)((struct class_146622660 *)this))->dtor();
    return;
}

uint64_t class_146622660::sub_1412e5860(struct class_146622660 *a2)
{
    void *v1, *v3, *v6, *v8, *v10, *v12;
    v256_t v2, v4, v7, v9;
    uint8_t v5, v11;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 272;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)this)) + 304;
    v4 = *(v256_u *)v3;
    v5 = this->f0x26e_8 & 2;
    *(v256_u *)local_38 = v4;
    *(v256_u *)local_58 = v2;
    v6 = ((char *)((void *)this)) + 144;
    v7 = *(v256_u *)v6;
    v8 = ((char *)((void *)this)) + 176;
    v9 = *(v256_u *)v8;
    *(v256_u *)local_78 = v9;
    *(v256_u *)local_98 = v7;
    v10 = (void *)memcpy(((char *)((void *)this)) + 8, ((char *)((void *)a2)) + 8, 760);
    a2->f0x260_64 = 0;
    this->f0x26e_8 = (this->f0x26e_8 & 0x3d) | v5;
    *(v256_u *)v3 = v4;
    *(v256_u *)v1 = v2;
    *(v256_u *)v8 = v9;
    *(v256_u *)v6 = v7;
    v11 = a2->f0x26e_8;
    v12 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
    if (v5 != 0) {
        if ((v11 & 2) == 0) {
            this->vt->vf25(this, trunc128_256(v9));
            v12 = (void *)this->f0x310_64;
            *(uint128_t *)(((char *)(v12)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 656);
            *(uint128_t *)(((char *)(v12)) + 400) = *(uint128_t *)(((char *)((void *)a2)) + 672);
            *(uint128_t *)(((char *)(v12)) + 416) = *(uint128_t *)(((char *)((void *)a2)) + 624);
            *(uint128_t *)(((char *)(v12)) + 432) = *(uint128_t *)(((char *)((void *)a2)) + 640);
        }
    } else if ((v11 & 2) != 0) {
        v12 = (void *)a2->f0x310_64;
        *(uint128_t *)(((char *)((void *)this)) + 656) = *(uint128_t *)(((char *)(v12)) + 384);
        *(uint128_t *)(((char *)((void *)this)) + 672) = *(uint128_t *)(((char *)(v12)) + 400);
        *(uint128_t *)(((char *)((void *)this)) + 624) = *(uint128_t *)(((char *)(v12)) + 416);
        *(uint128_t *)(((char *)((void *)this)) + 640) = *(uint128_t *)(((char *)(v12)) + 432);
    }
    return (uint64_t)v12;
}
