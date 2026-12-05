#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144224b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014c9a0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140417e80.h"
#include "unsorted/14087d730.h"
#include "unsorted/140a050a0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/140f16640.h"
#include "unsorted/140fb9c70.h"
#include "unsorted/141d679b0.h"
#include "unsorted/141d8cbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1457277b0.h"

struct class_1465b7dc0 *class_1465b7dc0::vf3(uint32_t a2)
{
    this->sub_144225250();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465b7dc0::sub_144224b30()
{
    float v1, v4, v11, v12, v13;
    uint128_t v2;
    uint8_t v3, v7, v10, v14;
    uint32_t v5, v6, v8, v9;

    v1 = this->f0x100_f32;
    ((void (*)(FD_ANYARGS))sub_144224c30)(this,   &v2);
    v3 = this->f0x156_8 & 0xe7;
    this->f0x156_8 = v3;
    if (0.33f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v4 = this->f0x100_f32;
        if (-0.33f > v4) {
            v5 = this->f0x11c_32;
            if (v5 != 0) {
                v6 = v5 - 1;
                this->f0x11c_32 = v6;
                v7 = 16;
                this->f0x156_8 = v3 | v7;
                goto L_b8;
            }
        }
        if (v4 > 0.33f) {
            v8 = this->f0x11c_32;
            if (v8 < *(uint32_u *)(this->f0x8_64 + 104) - 1) {
                v9 = v8 + 1;
                this->f0x11c_32 = v9;
                v10 = 8;
                this->f0x156_8 = v3 | v10;
            }
        }
    }
L_b8:
    v11 = this->f0x104_f32;
    v12 = v11 + as_f32((uint32_t)v2);
    v13 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
    this->f0x104_f32 = v13;
    v14 = ((v11 > v13) << 1) | ((this->f0x159_8 & 0xfc) | (v13 > v11));
    this->f0x159_8 = v14;
    return v14;
}

void sub_144224c30(struct class_1465b7dc0 *self)
{
    float v1, v3, v6;
    struct class_146645d70 *v2;
    uint128_t v4, v5;

    self->f0x100_32 = 0;
    ((struct class_1465b7dc0 *)(self))->sub_144224d00();
    v1 = self->f0x100_f32;
    v2 = (struct class_146645d70 *)self->f0x8_64;
    v3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
    if (!(v3 > 0.0f)) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v5 = powf(v3, v2->f0x6c_32);
        v6 = as_f32((uint32_t)v5) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
        self->f0x100_f32 = v6;
        v4 = insert128(v5, as_u32(v6), 0, 32);
    }
    sub_140a05460(v4, v2->f0x70_32, v2->f0x74_32, v2->f0x78_32, ((uint64_t)(((char *)((void *)self)) + 264)), *(uint32_u *)&g_14a958364, 1);
    return;
}

void class_1465b7dc0::sub_144224d00()
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v3, v4, v5, v11;
    void *v6, *v10;
    float v7;
    struct s_144224d00_32 *v8;
    uint32_t v9;
    uint8_t local_88[64];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v1);
    if ((this->f0x155_8 & 8) != 0) {
        return;
    }
    if ((this->f0x154_8 & 1) == 0) {
        v2 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 88), ((struct s_1404e9720_34 *)(local_88)))));
        v3 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 92), ((struct s_1404e9720_34 *)(local_88)))));
        v4 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 96), ((struct s_1404e9720_34 *)(local_88)))));
        v5 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 100), ((struct s_1404e9720_34 *)(local_88)))));
        v6 = (void *)this->f0x8_64;
        v7 = *(float_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)this->f0x155_8 & 1) << 2) + 124);
        if ((v4 | v2) != 0 && (v3 | v5) != 0) {
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5685cbc9, ((struct s_1404e9720_34 *)(local_88)));
            v6 = (void *)this->f0x8_64;
        }
        v8 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v9 = v8->f0xe94_32;
        v10 = (void *)v8->f0xe98_64;
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 88)) != 0) {
            this->f0x100_f32 = v7 + this->f0x100_f32;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 92)) != 0) {
            this->f0x100_f32 = this->f0x100_f32 - v7;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 96)) != 0) {
            this->f0x100_f32 = v7 + this->f0x100_f32;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 100)) != 0) {
            this->f0x100_f32 = this->f0x100_f32 - v7;
        }
    }
    if ((this->f0x154_8 & 2) != 0) {
        v11 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 88), ((struct s_1404e9720_34 *)(local_88)))));
        if ((((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 96), ((struct s_1404e9720_34 *)(local_88))))) | v11) != 0) {
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5eee3e6a, ((struct s_1404e9720_34 *)(local_88)));
        }
    }
    return;
}

void sub_144224f10(uint64_t a1, struct s_144224f10_1 *a2)
{
    sub_145727860(a2->f0x1c_32, ((struct s_140fbb670_1 *)(a2->f0x20_64))); return;
}

void sub_144224f20(struct s_144224f20_0 *a1, struct s_144224f20_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v5) goto continue_144224fc4;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144224fc4:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 272;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 272;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + (v39 << 4);
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 272;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    *(uint128_u *)(((char *)(v46)) + (v49 << 4) + 16) = *(uint128_u *)v42;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 272;
            } while ((uint64_t)v38 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_144225220(uint64_t a1, struct s_144225220_1 *a2)
{
    sub_145727880(a2->f0x1c_32, ((struct s_1401808c0_33 *)(a2->f0x20_64))); return;
}

void class_1465b7dc0::sub_144225230(uint32_t a2)
{
    if (this->f0x118_32 == a2) {
        this->f0x154_8 = this->f0x154_8 & 0xfc;
        this->f0x118_32 = 0;
    }
    return;
}

void class_1465b7dc0::sub_144225250()
{
    uint64_t v1, v2, v5, v24;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint32_t v4, v23;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 80)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), 1);
    this->f0xe8_64 = 0;
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)));
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc8_64 = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 176)));
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_64 = 0;
    v3 = (void *)this->f0xa8_64;
    v4 = this->f0xa0_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while ((uint64_t)v4 * 272 != v5);
        v3 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v22 = (void *)this->f0x98_64;
    v23 = this->f0x90_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while ((uint64_t)v23 * 272 != v24);
        v22 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    return;
}
