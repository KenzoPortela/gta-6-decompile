#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144231170.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/141484d20.h"
#include "unsorted/14157bba0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141d3e800.h"
#include "unsorted/1421591b3.h"
#include "unsorted/1431a9130.h"
#include "unsorted/1431a9180.h"
#include "unsorted/1431a91c0.h"
#include "unsorted/1431a91f0.h"
#include "unsorted/1431a9220.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97130.h"
#include "unsorted/145014060.h"
#include "unsorted/145145d00.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1457a9730.h"
#include "unsorted/145a54630.h"

struct class_1465b9000 *class_1465b9000::deleting_dtor(uint32_t a2)
{
    struct s_144231170_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465b9000_vtbl *)((void *)&g_1465b9000));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bde00 *)((struct class_1465bde00 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465bde00::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144231490(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bde00::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_144231420();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bde00::vf9()
{
    sub_144231390(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144231390(struct class_1465bde00 *a1)
{
    struct s_144231390_32 *v1, *v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_144231390_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0x1f13c983)   != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 192)));
            v2 = (struct s_144231390_32 *)a1->f0x58_64;
            sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96);
            sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 73, ((char *)((void *)a1)) + 144); return;
        }
    }
    return;
}

void class_1465bde00::sub_144231420()
{
    if ((uint32_t)this->vt->vf2(this)   == 2) {
        return;
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 11, ((char *)((void *)this)) + 96) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 73, ((char *)((void *)this)) + 144) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_144231490(struct class_1465bde00 *a1)
{
    struct class_146646700 *v1;
    uint16_t v2, v3, v4, v5;
    uint64_t v6, v10, v11, v13, v14, v24;
    void *v7, *v15, *v23, *v25, *v27, *v30;
    v256_t v8, v9, v12, v16, v17, v18, v19, v20, v22;
    uint128_t v21;
    struct class_146694670 *v26;
    struct class_146694670 *v28;
    struct s_144231490_32 *v29;

    a1->f0x30_32 = 0;
    v1 = (struct class_146646700 *)a1->f0x48_64;
    a1->f0xc8_64 = v1->f0x78_64;
    sub_145a54630(((struct s_140123730_33 *)(((char *)((void *)a1)) + 208)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 128)));
    if ((void *)&a1->f0xe0_64 != &v1->f0x90_64) {
        v2 = a1->f0xe8_16;
        v3 = v1->f0x98_16;
        if (v2 == v3 || a1->f0xea_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a1->f0xe0_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0xe8_16;
                v5 = v1->f0x98_16;
            }
        }
        if (v4 != v5) {
            a1->f0xe8_16 = v5;
            a1->f0xea_16 = v5;
            if (v5 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b16;
            }
            v7 = (void *)sub_144d9c140(4, (uint32_t)v5 << 2);
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = (uint64_t)v5 + 0x3fffffffffffffff;
            v11 = v10 & 0x3fffffffffffffff;
            v12 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((char *)(v7)) + v13;
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
                v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v7,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
                v14 = v14 + 8;
                v13 = v13 + 32;
            } while (v11 - ((uint32_t)v10 & 7) + 8 != v14);
            a1->f0xe0_64 = (uint64_t)v7;
            v5 = a1->f0xe8_16;
        } else {
            v7 = (void *)a1->f0xe0_64;
        }
        if (v5 != 0) {
            v23 = (void *)v1->f0x90_64;
            v24 = 0;
            do {
                *(uint32_u *)(((char *)(v7)) + v24) = *(uint32_u *)(((char *)(v23)) + v24);
                v24 = v24 + 4;
            } while ((uint32_t)v5 << 2 != v24);
        }
    }
L_b16:
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)v1)) + 160);
    a1->f0x110_32 = v1->f0xc0_32;
    a1->f0x108_64 = v1->f0xb8_64;
    *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)(((char *)((void *)v1)) + 200);
    v25 = (void *)v1->f0xf0_64;
    v26 = (struct class_146694670 *)a1->f0x140_64;
    if (v25 == NULL) {
        if (v26 != NULL) {
            v26->vt->vf0_deleting_dtor(v26, 1);
        }
        a1->f0x140_64 = 0;
    } else {
        if (v26 == NULL) {
            v26 = (struct class_146694670 *)sub_144f97130(48);
            if (v26 != NULL) {
                ((struct class_146694670 *)(v26))->ctor();
            }
            a1->f0x140_64 = (uint64_t)v26;
        }
        sub_14157bba0(v25, v26);
    }
    v27 = (void *)v1->f0x100_64;
    v28 = (struct class_146694670 *)a1->f0x150_64;
    if (v27 == NULL) {
        if (v28 != NULL) {
            v28->vt->vf0_deleting_dtor(v28, 1);
        }
        a1->f0x150_64 = 0;
    } else {
        if (v28 == NULL) {
            v28 = (struct class_146694670 *)sub_144f97130(48);
            if (v28 != NULL) {
                ((struct class_146694670 *)(v28))->ctor();
            }
            a1->f0x150_64 = (uint64_t)v28;
        }
        sub_14157bba0(v27, v28);
    }
    a1->f0x158_8 = v1->f0x108_8;
    sub_1442318c0(a1);
    v29 = (struct s_144231490_32 *)a1->f0x58_64;
    v30 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 192);
    sub_140bd14b0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96, ((uint64_t)(v30)));
    sub_140bd14b0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), 73, ((char *)((void *)a1)) + 144, ((uint64_t)(v30)));
    return;
}

void sub_1442318c0(struct class_1465bde00 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = 0;
    local_2c = 0x3f800000;
    sub_144231920(a1, &local_28, &local_2c);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = local_28;
    v1 = local_2c;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = *(uint32_u *)(a1->f0x48_64 + 64);
    a1->f0x68_32 = v2;
    a1->f0x98_32 = v2;
    return;
}

void sub_144231920(struct class_1465bde00 *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144231ae0_2 *v2;
    struct class_146646700 *v3, *v14;
    uint16_t v4;
    void *v5, *v8, *v11;
    uint32_t v6, v9, v16;
    uint64_t v7, v10, v13, v15, v17, v19;
    int64_t v12, v18;
    uint8_t local_48[16];

    v1 = (struct s_144d9e2f0_0 *)sub_144231aa0();
    if (v1 == NULL) {
        v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
    } else {
        v3 = (struct class_146646700 *)a1->f0x48_64;
        sub_1431a9220(v1, local_48);
        v4 = v3->f0x20_16;
        if (v3->f0x10_8 == 0) {
            if (v4 == 0) {
                v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
                goto L_b19;
            }
            v5 = (void *)v3->f0x18_64;
            v6 = *(uint32_u *)local_48;
            v7 = 0;
            while (*(uint32_u *)(((char *)(v5)) + v7) != v6) {
                v7 = v7 + 208;
                if ((uint64_t)v4 * 208 == v7) {
                    v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
                    goto L_b19;
                }
            }
        } else {
            if (v4 == 0) {
                v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
                goto L_b19;
            }
            v8 = (void *)v3->f0x18_64;
            v9 = *(uint32_u *)local_48;
            v10 = v4;
            v11 = v8;
            v12 = v4;
            do {
                v10 = v10 >> 1;
                v13 = v10 * 208;
                if (*(uint32_u *)(((char *)(v11)) + v13) < v9) {
                    v10 = ~v10 + v12;
                    v11 = ((char *)(v11)) + 208 + v13;
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v8 + (uint64_t)v4 * 208) {
                v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
                goto L_b19;
            }
            if (*(uint32_u *)v11 != v9) {
                v2 = (struct s_144231ae0_2 *)(a1->f0x48_64 + 80);
                goto L_b19;
            }
        }
        v14 = (struct class_146646700 *)a1->f0x48_64;
        sub_1431a9220(v1, local_48);
        v15 = v14->f0x20_16;
        v16 = *(uint32_u *)local_48;
        v17 = v14->f0x18_64;
        v18 = v15;
        do {
            v15 = v15 >> 1;
            v19 = v15 * 208;
            if (*(uint32_u *)(v17 + v19) < v16) {
                v15 = ~v15 + v18;
                v17 = v17 + 208 + v19;
            }
            v18 = v15;
        } while (v18 > 0);
        v2 = (struct s_144231ae0_2 *)(v17 + 16);
    }
L_b19:
    sub_144231ae0(a1, v1, v2);
    sub_144231eb0(a1, ((struct s_1403785b0_1 *)(local_48)), v1, ((struct s_14217b6d0_1 *)(v2)));
    *(uint128_t *)a2 = *(uint128_t *)local_48;
    *(uint32_u *)a3 = (uint32_t)sub_144231f50(v1, v2);
    return;
}

uint64_t sub_144231aa0(void)
{
    struct s_144231aa0_32 *v1;
    void *v2;

    v1 = (struct s_144231aa0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_145146ef0(v2, 0xa681fff2, 1, 1);
        }
    }
    return 0;
}

void sub_144231ae0(struct class_1465bde00 *a1, struct s_144d9e2f0_0 *a2, struct s_144231ae0_2 *a3)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v9, v10, v12, v13, v23;
    void *v6, *v14, *v22, *v24, *v26;
    v256_t v7, v8, v11, v15, v16, v17, v18, v19, v21;
    uint128_t v20;
    struct class_146694670 *v25;
    struct class_146694670 *v27;
    int32_t v28, v29;
    uint64_t local_a0;

    a1->f0xc8_64 = a3->f0x28_64;
    sub_145a54630(((struct s_140123730_33 *)(((char *)((void *)a1)) + 208)), ((struct s_140040120_33 *)(((char *)((void *)a3)) + 48)));
    if ((void *)&a1->f0xe0_64 != &a3->f0x40_64) {
        v1 = a1->f0xe8_16;
        v2 = a3->f0x48_16;
        if (v1 == v2 || a1->f0xea_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0xe0_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0xe8_16;
                v4 = a3->f0x48_16;
            }
        }
        if (v3 != v4) {
            a1->f0xe8_16 = v4;
            a1->f0xea_16 = v4;
            if (v4 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b16;
            }
            local_a0 = (uint64_t)a2;
            v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
            v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v8 = v_eq32x8(v7, v7);
            v9 = (uint64_t)v4 + 0x3fffffffffffffff;
            v10 = v9 & 0x3fffffffffffffff;
            v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            v13 = 0;
            do {
                v14 = ((char *)(v6)) + v12;
                v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v8);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v8);
                v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
                v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
                v13 = v13 + 8;
                v12 = v12 + 32;
            } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
            a1->f0xe0_64 = (uint64_t)v6;
            v4 = a1->f0xe8_16;
        } else {
            v6 = (void *)a1->f0xe0_64;
        }
        if (v4 != 0) {
            v22 = (void *)a3->f0x40_64;
            v23 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v23) = *(uint32_u *)(((char *)(v22)) + v23);
                v23 = v23 + 4;
            } while ((uint32_t)v4 << 2 != v23);
        }
    }
L_b16:
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)a3)) + 80);
    a1->f0x110_32 = a3->f0x70_32;
    a1->f0x108_64 = a3->f0x68_64;
    *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)(((char *)((void *)a3)) + 120);
    v24 = (void *)a3->f0xa0_64;
    v25 = (struct class_146694670 *)a1->f0x140_64;
    if (v24 == NULL) {
        if (v25 != NULL) {
            v25->vt->vf0_deleting_dtor(v25, 1);
        }
        a1->f0x140_64 = 0;
    } else {
        if (v25 == NULL) {
            v25 = (struct class_146694670 *)sub_144f97130(48);
            if (v25 != NULL) {
                ((struct class_146694670 *)(v25))->ctor();
            }
            a1->f0x140_64 = (uint64_t)v25;
        }
        sub_14157bba0(v24, v25);
    }
    v26 = (void *)a3->f0xb0_64;
    v27 = (struct class_146694670 *)a1->f0x150_64;
    if (v26 == NULL) {
        if (v27 != NULL) {
            v27->vt->vf0_deleting_dtor(v27, 1);
        }
        a1->f0x150_64 = 0;
    } else {
        if (v27 == NULL) {
            v27 = (struct class_146694670 *)sub_144f97130(48);
            if (v27 != NULL) {
                ((struct class_146694670 *)(v27))->ctor();
            }
            a1->f0x150_64 = (uint64_t)v27;
        }
        sub_14157bba0(v26, v27);
    }
    a1->f0x158_8 = a3->f0xb8_8;
    v28 = (uint32_t)sub_1431a91c0(a2);
    if (v28 >= 0) {
        a1->f0x11c_32 = v28;
    }
    v29 = (uint32_t)sub_1431a91f0(a2);
    if (v29 >= 0) {
        a1->f0x12c_32 = v29;
    }
    return;
}

void sub_144231eb0(struct class_1465bde00 *a1, struct s_144231eb0_1 *a2, struct s_144d9e2f0_0 *a3, struct s_144231eb0_3 *a4)
{
    struct class_146646700 *v1;
    float v2, v4, v7, v9;
    uint128_t v3, v5, v6, v8, v10;

    sub_1431a9130(a3, a2);
    v1 = (struct class_146646700 *)a1->f0x48_64;
    v2 = v1->f0x30_f32;
    v3 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)a4->f0x10_64);
    v4 = a2->f0x8_f32 * a4->f0x18_f32;
    v5 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    a2->f0x0_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < as_f32((uint32_t)v5)), 0, 32), v5, (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v3))));
    v7 = v1->f0x34_f32;
    v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    a2->f0x4_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v8)), 0, 32), v8, (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)v6))));
    v9 = v1->f0x38_f32;
    v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    a2->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v10)), v10, (uint128_t)as_u32(f32_min_x86(v9, v4)));
    return;
}

float sub_144231f50(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1431a9180)(a1,   &v1);
    return as_f32((uint32_t)v1) * *(float_u *)a2;
}

void class_1465bde00::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bde00_vtbl *)((void *)&g_1465bde00));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bde00 *class_1465bde00::deleting_dtor_2(uint32_t a2)
{
    struct s_1442320f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
