#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141702e30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140093d90.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407c0250.h"
#include "unsorted/140ac4150.h"
#include "unsorted/140b98390.h"
#include "unsorted/140c995b0.h"
#include "unsorted/140c99b00.h"
#include "unsorted/14124d730.h"
#include "unsorted/141f94f90.h"
#include "unsorted/141f950e0.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/145059aa0.h"
#include "unsorted/145503b80.h"
#include "unsorted/1457b8280.h"
#include "unsorted/1459b05f0.h"

void sub_141702e30(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v13, v15, v16, v17, v18, v21, v22, v25, v27, v28, v29;
    void *v2, *v12, *v14, *v24, *v26;
    uint64_t v8, v10, v23, v30, v31;
    struct s_141702e30_32 *v9;
    uint128_t v19;
    uint8_t v20;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint8_t local_298[180];

    sub_1417042e0(*(uint32_u *)&g_14788fb04);
    v1 = *(uint32_u *)&g_1476d50a0;
    v2 = *(ptr_u *)&g_1476d50a8;
    *(uint128_t *)local_2c8 = 0;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b2;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    if (v4 != v3) {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b2;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    } else {
        v6 = v3;
    }
L_b2:
    v8 = (uint64_t)(v6 >> 4) * 2832 + (v6 & 0xf) * 176;
    if (v8 != (uint64_t)(v1 & 0xfffffff) * 2832) {
        v9 = ((struct s_141702e30_32 *)(((char *)(v2)) + (v8 + 16)));
        do {
            v10 = v9->f0x38_64;
            v11 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v10 % *(uint32_u *)&g_14a0242c8) << 2));
            if (v11 == -1) {
                sub_1426643f0(((struct s_140003fc0_0 *)(local_2c8)), ((struct class_14655c898 *)(local_298)), v9, ((struct s_1426643f0_3 *)(((char *)((void *)v9)) + 16)));
            } else {
                v12 = *(ptr_u *)&g_14a0242b0;
                v13 = v11;
                for (;;) {
                    v14 = ((char *)(v12)) + ((uint64_t)v13 << 4);
                    if (*(uint64_u *)v14 == v10) break;
                    v15 = *(uint32_u *)(((char *)(v14)) + 12);
                    if (v15 == -1) {
                        sub_1426643f0(((struct s_140003fc0_0 *)(local_2c8)), ((struct class_14655c898 *)(local_298)), v9, ((struct s_1426643f0_3 *)(((char *)((void *)v9)) + 16)));
                        goto L_b12;
                    }
                    v13 = v15;
                }
                v16 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v16 == -1) {
                    sub_1426643f0(((struct s_140003fc0_0 *)(local_2c8)), ((struct class_14655c898 *)(local_298)), v9, ((struct s_1426643f0_3 *)(((char *)((void *)v9)) + 16)));
                } else {
                    v17 = v16 & 0x3fffff;
                    if (v17 == 0x3fffff) {
                        sub_1426643f0(((struct s_140003fc0_0 *)(local_2c8)), ((struct class_14655c898 *)(local_298)), v9, ((struct s_1426643f0_3 *)(((char *)((void *)v9)) + 16)));
                    } else {
                        v18 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v17;
                        ((struct class_14655c898 *)((struct class_14655c898 *)local_298))->ctor();
                        *(uint64_u *)&local_298[32] = v9->f0x28_64;
                        *(uint32_u *)&local_298[68] = v9->f0x40_32;
                        *(uint64_u *)&local_298[152] = v9->f0x30_64;
                        v19 = *(uint128_t *)(((char *)((void *)v9)) + 80);
                        *(uint64_u *)&local_298[56] = v19;
                        *(uint32_u *)&local_298[64] = (uint32_t)(v19 >> 64);
                        *(uint128_t *)&local_298[16] = *(uint128_t *)(((char *)((void *)v9)) + 96);
                        *(uint64_u *)&local_298[8] = v9->f0x10_64;
                        *(uint64_u *)&local_298[144] = v9->f0x18_64;
                        *(uint32_u *)&local_298[176] = v9->f0x20_32;
                        v20 = v9->f0xa0_8;
                        *(v256_u *)local_2b8 = *(v256_u *)(((char *)((void *)v9)) + 112);
                        sub_141703330(((struct s_14124d730_1 *)(local_298)), v18, local_2b8, v20);
                        if (v20 == 1) {
                            v21 = v9->f0x40_32;
                            v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v21 % *(uint32_u *)&g_14abcc550) << 2));
                            if (v22 == -1) {
                                v23 = 0x3fffff;
                            } else {
                                v24 = *(ptr_u *)&g_14abcc538;
                                v25 = v22;
                                for (;;) {
                                    v26 = ((char *)(v24)) + (uint64_t)v25 * 12;
                                    if (*(uint32_u *)v26 == v21) break;
                                    v27 = *(uint32_u *)(((char *)(v26)) + 8);
                                    if (v27 == -1) {
                                        v23 = 0x3fffff;
                                        goto L_b26;
                                    }
                                    v25 = v27;
                                }
                                v28 = *(uint32_u *)(((char *)(v26)) + 4);
                                if (v28 == -1) {
                                    v23 = 0x3fffff;
                                } else {
                                    v23 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v28 & 0x3fffff);
                                }
                            }
                        L_b26:
                            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_2cc, v23);
                            sub_141703bd0(v18, local_2cc);
                        }
                        ((struct class_14655c898 *)((struct class_14655c898 *)local_298))->dtor();
                    }
                }
            }
        L_b12:
            if (v6 == v3) {
                v29 = v3;
                goto continue_b17;
            }
            v29 = v6 + 1;
            for (;;) {
                if (v29 >= v3) {
                    if (v29 == v3) {
                        v29 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 2832 + (v29 & 0xf)))) break;
                v29 = v29 + 1;
            }
        continue_b17:
            v30 = (uint64_t)(v29 & 0xf) * 176 + ((uint64_t)(v29 >> 4) * 2832 + (uint64_t)v2);
            v9 = (struct s_141702e30_32 *)(v30 + 16);
            v6 = v29;
        } while (v30 != (uint64_t)(*(uint32_u *)&g_1476d50a0 & 0xfffffff) * 2832 + *(uint64_u *)&g_1476d50a8);
    }
    sub_1457b8280(((struct s_140003fc0_0 *)(local_2c8)));
    sub_141703e60(((struct s_140003fc0_0 *)(local_2c8)));
    v31 = *(uint64_u *)&local_2c8[8];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    return;
}

struct class_14655c898 *class_14655c898::ctor()
{
    ((struct class_14655c560 *)((struct class_14655c560 *)this))->ctor();
    this->vt = ((struct class_14655c898_vtbl *)((void *)&g_14655c898));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xd0_8 = 1;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    return this;
}

void sub_141703330(struct s_14124d730_1 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v6, v11, v20, v21, v22, v23, v25, v35, v36, v37, v39, v43, v46, v47;
    uint32_t v2, v3, v5, v9, v13, v15, v17, v18, v19, v26, v28, v29, v30, v31, v32, v33, v42, v44, v45;
    struct s_141703330_32 *v4;
    void *v7, *v14, *v16, *v27, *v40;
    uint16_t v8, v10;
    struct s_141703330_33 *v12;
    bool v24, v38, v48;
    struct s_141703330_34 *v34;
    struct s_141703330_35 *v41;
    uint8_t local_49;
    uint64_t local_48;

    v1 = (uint32_t)a4;
    sub_140c995b0(&local_48, a2);
    v2 = *(uint32_u *)&g_1476d50b4;
    if (v2 != 0) {
        local_49 = a4;
        v3 = 0;
        v4 = NULL;
        v5 = v2;
        do {
            v6 = *(uint64_u *)&g_1476d50b8 + (uint64_t)v3 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(uint16_u *)v7;
            if (v8 == 0) goto continue_b21;
            v9 = 0;
            v10 = v8;
            do {
                if (local_48 != *(uint64_u *)(*(uint64_u *)(v6 + 8) + ((uint64_t)v9 << 3))) {
                    v11 = v10;
                } else {
                    v12 = ((struct s_141703330_33 *)(*(ptr_u *)&g_149e576c8));
                    v13 = v9 + *(uint32_u *)v6;
                    v14 = (void *)v12->f0x28_64;
                    v15 = v13 & 0xffffff;
                    v16 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                    v17 = *(uint32_u *)v16;
                    if ((~v17 & v12->f0x30_32) != 0) {
                        if (v13 >= v12->f0xc_32) {
                            v11 = *(uint16_u *)v7;
                            v18 = *(uint32_u *)&g_1476d50b4;
                            v9 = v11 - 1;
                            v10 = v11;
                            v3 = v18 - 1;
                            v5 = v18;
                            goto continue_b20;
                        }
                        v19 = v12->f0x20_64;
                        if (v15 == v19) {
                            v20 = v12->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v20 == 0xfffffe) break;
                                v21 = (uint32_t)v20;
                                v22 = v21 << 2;
                                v23 = v12->f0x20_64;
                                v24 = v20 == v23;
                                v12->f0x20_64 = v24 ? (*(uint32_u *)(v12->f0x28_64 + v22) & 0xffffff) | (v20 & 0xffffffff00000000) : v23;
                                if (v20 == v23) {
                                    v12->f0x10_32 = v12->f0x10_32 + 1;
                                    v25 = v12->f0x28_64 + v22;
                                    *(uint32_u *)v25 = *(uint32_u *)v25 | v12->f0x30_32;
                                    goto L_b16;
                                }
                                v20 = v24 ? v20 : v23;
                            }
                            v4 = NULL;
                            v11 = *(uint16_u *)v7;
                            v26 = *(uint32_u *)&g_1476d50b4;
                            v9 = v11 - 1;
                            v10 = v11;
                            v3 = v26 - 1;
                            v5 = v26;
                            goto continue_b20;
                        }
                        do {
                            v27 = ((char *)(v14)) + ((uint64_t)v19 << 2);
                            v28 = *(uint32_u *)v27;
                            v29 = v28 & 0xffffff;
                            v19 = v29;
                        } while (v19 != v15);
                        *(uint32_u *)v27 = (v17 & 0xffffff) | (v28 & 0x7f000000);
                        *(uint32_u *)v16 = *(uint32_u *)v16 | v12->f0x30_32;
                        v12->f0x10_32 = v12->f0x10_32 + 1;
                        v21 = v15;
                    L_b16:
                        v1 = v12->f0x0_64;
                        if (v1 != 0) {
                            v4 = (struct s_141703330_32 *)(v1 + (uint32_t)v21 * v12->f0x8_32);
                            sub_141f94f90(((struct s_141f94f90_0 *)(v4)));
                            *(uint32_u *)(((char *)((void *)v4)) + 232) = *(uint32_u *)&g_14788fb04;
                            v11 = *(uint16_u *)v7;
                            v30 = *(uint32_u *)&g_1476d50b4;
                            v9 = v11 - 1;
                            v10 = v11;
                            v3 = v30 - 1;
                            v5 = v30;
                            goto continue_b20;
                        }
                        v4 = NULL;
                    } else {
                        v4 = (struct s_141703330_32 *)(v15 * v12->f0x8_32 + v12->f0x0_64);
                    }
                    v11 = *(uint16_u *)v7;
                    v31 = *(uint32_u *)&g_1476d50b4;
                    v9 = v11 - 1;
                    v10 = v11;
                    v3 = v31 - 1;
                    v5 = v31;
                }
            continue_b20:
                v32 = v9 + 1;
                v9 = v32;
            } while (v9 < (uint32_t)v11);
        continue_b21:
            v33 = v3 + 1;
            v3 = v33;
        } while (v3 < v5);
        v1 = (v1 & 0xffffffffffffff00) | local_49;
        if (v4 != NULL) goto L_b30;
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0xfffffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = v34->f0x20_64;
        v38 = v35 == v37;
        v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0xffffff) | (v35 & 0xffffffff00000000) : v37;
        if (v35 == v37) {
            v34->f0x10_32 = v34->f0x10_32 + 1;
            v39 = v34->f0x28_64 + v36;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
            v40 = (void *)v34->f0x0_64;
            if (v40 == NULL) break;
            v4 = ((struct s_1407c0290_34 *)(((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35));
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v4);
            }
            sub_141f94f90(((struct s_141f94f90_0 *)(v4)));
            *(uint32_u *)(((char *)((void *)v4)) + 232) = *(uint32_u *)&g_14788fb04;
            goto L_b30;
        }
        v35 = v38 ? v35 : v37;
    }
    __trap("bp");
L_b30:
    if ((uint8_t)sub_14124d730(v4, a1, a2, a3) != 0) {
        if (v4->f0x8_32 != 0x3afe93e) {
            sub_141f950e0(v4);
        }
        sub_1426644f0(((struct s_1426644f0_0 *)(v4)), (uint8_t)v1); return;
    }
    sub_140c99b00(((struct s_140c99b00_0 *)(v4)));
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    v42 = ((uint64_t)v4 - v41->f0x0_64) / v41->f0x8_32;
    v43 = v41->f0x20_64;
    v44 = ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0x7f000000) | v42) + 0x1000000;
    v45 = (v44 & 0x7f000000) != 0 ? v44 : (v42 & 0xffffff) | 0x1000000;
    v41->f0x10_32 = v41->f0x10_32 - 1;
    v46 = v45 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v41->f0x28_64 + (v46 << 2)) = ((uint32_t)v43 & 0xffffff) | (v45 & 0x7f000000);
        v47 = v41->f0x20_64;
        v48 = v43 == v47;
        v41->f0x20_64 = v48 ? (v43 & 0xffffffff00000000) + v46 + 0x100000000 : v47;
        if (v43 != v47) {
            v43 = v48 ? v43 : v47;
        } else {
            break;
        }
    }
    if (v41->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v41, v4); return;
}

void class_14655c898::dtor()
{
    uint16_t v1, v3, v29;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v32;
    void *v4, *v31;

    this->vt = ((struct class_14655c898_vtbl *)((void *)&g_14655c898));
    v1 = this->f0x240_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x238_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x240_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x242_16 != 0) {
        v5 = this->f0x238_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x232_16 != 0) {
        v6 = this->f0x228_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x222_16 != 0) {
        v7 = this->f0x218_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x212_16 != 0) {
        v8 = this->f0x208_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x202_16 != 0) {
        v9 = this->f0x1f8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x1f2_16 != 0) {
        v10 = this->f0x1e8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x1e2_16 != 0) {
        v11 = this->f0x1d8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x1d2_16 != 0) {
        v12 = this->f0x1c8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x1c2_16 != 0) {
        v13 = this->f0x1b8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v14 = this->f0x1a8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x1a2_16 != 0) {
        v15 = this->f0x198_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0x192_16 != 0) {
        v16 = this->f0x188_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0x182_16 != 0) {
        v17 = this->f0x178_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x172_16 != 0) {
        v18 = this->f0x168_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0x162_16 != 0) {
        v19 = this->f0x158_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (this->f0x152_16 != 0) {
        v20 = this->f0x148_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (this->f0x142_16 != 0) {
        v21 = this->f0x138_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (this->f0x122_16 != 0) {
        v22 = this->f0x118_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (this->f0x112_16 != 0) {
        v23 = this->f0x108_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (this->f0x102_16 != 0) {
        v24 = this->f0xf8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (this->f0xf2_16 != 0) {
        v25 = this->f0xe8_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (this->f0xe2_16 != 0) {
        v26 = this->f0xd8_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (this->f0xca_16 != 0) {
        v27 = this->f0xc0_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (this->f0xaa_16 != 0) {
        v28 = this->f0xa0_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    this->vt = ((struct class_14655c898_vtbl *)((void *)&g_14655cac0));
    v29 = this->f0x30_16;
    if (v29 != 0) {
        v30 = 0;
        for (;;) {
            v31 = *(ptr_u *)(this->f0x28_64 + (v30 << 3));
            if (v31 != NULL) {
                VCALL(v31, 0)(v31, 1);
            }
            v30 = v30 + 1;
            if (v29 == v30) break;
        }
    }
    v32 = this->f0x28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return;
}

void sub_141703bd0(uint64_t a1, uint64_t a2)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v5, v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    bool v2;
    uint8_t v7;
    void *v9, *v12;
    uint128_t v13;
    uint64_t v21, v22, v34;
    uint8_t local_5d;
    uint32_t local_5c;

    v1 = (uint32_t)a1 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    for (;;) {
        v8 = *(uint32_u *)&g_14a0244f0;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_14a0244f8;
            v10 = v8 - 1;
            v11 = (v6 >> 7) & v10;
            for (;;) {
                v12 = ((char *)(v9)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    local_5c = a2;
                    local_5d = v2;
                    v15 = (uint16_t)v14;
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)v2;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) & 0x3fffff;
                        if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v1 == v17) & (uint8_t)r13) : (uint32_t)(v1 == 0x3fffff)) == 1) {
                            v18 = v8 << 4;
                            v19 = v16 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                                v21 = v20 >> 4;
                                a2 = (uint32_t)a2;
                                v22 = v20 & 0xf;
                                *(uint32_u *)(((char *)(v9)) + v21 * 144 + (v22 << 3) + 20) = a2;
                                return;
                            }
                            v23 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                                    v20 = v23;
                                    v21 = v20 >> 4;
                                    a2 = (uint32_t)a2;
                                    v22 = v20 & 0xf;
                                    *(uint32_u *)(((char *)(v9)) + v21 * 144 + (v22 << 3) + 20) = a2;
                                    return;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v18 != v23);
                            v20 = v18;
                            v21 = v20 >> 4;
                            a2 = (uint32_t)a2;
                            v22 = v20 & 0xf;
                            *(uint32_u *)(((char *)(v9)) + v21 * 144 + (v22 << 3) + 20) = a2;
                            return;
                        }
                        r13 = ((uint64_t)0x3fffff & 0xffffffffffffff00) | (uint8_t)v2;
                        v25 = (v15 - 1) & v15;
                        if (v25 == 0) {
                            a2 = (uint32_t)a2;
                            break;
                        }
                        v15 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v27 = *(uint32_u *)&g_14a0244f4;
            if (v27 == v8 * 1392 / 100) {
                v28 = v27;
                goto continue_b17;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(((char *)(v12)) + v29) = v7;
            *(uint32_u *)&g_14a0244f4 = *(uint32_u *)&g_14a0244f4 + 1;
            v30 = (v11 << 4) | v29;
            v9 = *(ptr_u *)&g_14a0244f8;
            v31 = *(uint32_u *)&g_14a0244f0 << 4;
            if (v30 == v31) {
                v32 = v30;
            } else {
                v32 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v32 >> 4) * 144 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v31 == v33) {
                        v32 = v31;
                        break;
                    }
                    v32 = v33;
                }
            }
            v22 = v32 & 0xf;
            v21 = v32 >> 4;
            v34 = v21 * 144 + (uint64_t)v9 + (v22 << 3);
            *(uint32_u *)(v34 + 16) = a1;
            *(uint32_u *)(v34 + 20) = 0xfffffff;
            break;
        }
        v28 = 0;
    continue_b17:
        sub_141704600(v28 << 1);
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(((char *)(v9)) + v21 * 144 + (v22 << 3) + 20) = a2;
    return;
}

void sub_141703e60(struct s_141703e60_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(((char *)(v4)) + 164) = 0;
            v5 = ((char *)(v4)) + 168;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 160) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(((char *)(v4)) + 340) = 0;
            v8 = ((char *)(v4)) + 344;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v4)) + 336) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(((char *)(v4)) + 516) = 0;
            v11 = ((char *)(v4)) + 520;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v4)) + 512) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(((char *)(v4)) + 692) = 0;
            v14 = ((char *)(v4)) + 696;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v4)) + 688) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(((char *)(v4)) + 868) = 0;
            v17 = ((char *)(v4)) + 872;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v4)) + 864) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(((char *)(v4)) + 1044) = 0;
            v20 = ((char *)(v4)) + 1048;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v4)) + 1040) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(((char *)(v4)) + 1220) = 0;
            v23 = ((char *)(v4)) + 1224;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v4)) + 1216) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(((char *)(v4)) + 1396) = 0;
            v26 = ((char *)(v4)) + 1400;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v4)) + 1392) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(((char *)(v4)) + 1572) = 0;
            v29 = ((char *)(v4)) + 1576;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(((char *)(v4)) + 1568) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(((char *)(v4)) + 1748) = 0;
            v32 = ((char *)(v4)) + 1752;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(((char *)(v4)) + 1744) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(((char *)(v4)) + 1924) = 0;
            v35 = ((char *)(v4)) + 1928;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(((char *)(v4)) + 1920) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(((char *)(v4)) + 2100) = 0;
            v38 = ((char *)(v4)) + 2104;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(((char *)(v4)) + 2096) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(((char *)(v4)) + 2276) = 0;
            v41 = ((char *)(v4)) + 2280;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(((char *)(v4)) + 2272) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(((char *)(v4)) + 2452) = 0;
            v44 = ((char *)(v4)) + 2456;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(((char *)(v4)) + 2448) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(((char *)(v4)) + 2628) = 0;
            v47 = ((char *)(v4)) + 2632;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(((char *)(v4)) + 2624) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        *(uint32_u *)(((char *)(v4)) + 2804) = 0;
        v50 = ((char *)(v4)) + 2808;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint32_u *)(((char *)(v4)) + 2800) = 0;
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 2832;
    } while ((uint64_t)v1 * 2832 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_1417042e0(uint32_t a1)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v14, v17, v19, v21, v22, v23, v30;
    void *v2, *v6, *v15, *v18, *v20, *v25, *v27, *v29;
    uint64_t v3, v12, v16, v26, v28, v31;
    struct s_1417042e0_32 *v4;
    struct s_1417042e0_33 *v13;
    uint16_t v24;
    uint64_t local_60;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d50b4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476d50b8;
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v3 + 4) == a1) {
                return;
            }
            v3 = v3 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    }
    v4 = (struct s_1417042e0_32 *)sub_1459b05f0();
    v4->f0x0_32 = (uint32_t)sub_142663e50();
    v4->f0x4_32 = a1;
    v5 = *(uint32_u *)&g_1476d50a0;
    v6 = *(ptr_u *)&g_1476d50a8;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 2832 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v10 = v7;
                goto L_b17;
            }
            v8 = v9;
        }
    }
    if (v8 == v7) {
        v10 = v7;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 2832 + (v8 & 0xf)))) {
                v10 = v8;
                goto L_b17;
            }
            v11 = v8 + 1;
            v8 = v11;
        } while (v7 != v8);
        v10 = v7;
    }
L_b17:
    v12 = (uint64_t)(v10 >> 4) * 2832 + (v10 & 0xf) * 176;
    if (v12 == (uint64_t)(v5 & 0xfffffff) * 2832) {
        qsort(((void *)(v4->f0x8_64)), v4->f0x10_16, 8, sub_142663e40); return;
    }
    v13 = ((struct s_14000c2f0_34 *)(((char *)(v6)) + (v12 + 16)));
    v14 = *(uint32_u *)&g_14a0242c8;
    v15 = *(ptr_u *)&g_14a0242c0;
    do {
        v16 = v13->f0x38_64;
        v17 = *(uint32_u *)(((char *)(v15)) + ((v16 % v14) << 2));
        if (v17 != -1) {
            v18 = *(ptr_u *)&g_14a0242b0;
            v19 = v17;
            for (;;) {
                v20 = ((char *)(v18)) + ((uint64_t)v19 << 4);
                if (*(uint64_u *)v20 == v16) break;
                v21 = *(uint32_u *)(((char *)(v20)) + 12);
                if (v21 == -1) goto L_b34;
                v19 = v21;
            }
            v22 = *(uint32_u *)(((char *)(v20)) + 8);
            if (v22 != -1) {
                v23 = v22 & 0x3fffff;
                if (v23 != 0x3fffff) {
                    sub_140c995b0(&local_60, ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v23);
                    v24 = v4->f0x10_16;
                    v25 = (void *)v4->f0x8_64;
                    if (v24 != v4->f0x12_16) {
                        v26 = v24;
                        v27 = v25;
                    } else {
                        v28 = (uint64_t)v24 << 3;
                        v27 = (void *)sub_144d9c140(8, v28 + 128);
                        memcpy(v27, v25, v28);
                        if (v27 != NULL) {
                            *(uint64_u *)(((char *)(v27)) + v28) = 0;
                        }
                        v29 = ((char *)(v27)) + v28;
                        *(v256_u *)(((char *)(v29)) + 8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v29)) + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v29)) + 72) = v256(0, 0, 0, 0);
                        *(uint128_u *)(((char *)(v29)) + 104) = 0;
                        *(uint64_u *)(((char *)(v29)) + 120) = 0;
                        if (v25 != NULL) {
                            sub_144d9c130(((uint64_t)(v25)));
                        }
                        v4->f0x12_16 = v24 + 16;
                        v4->f0x8_64 = (uint64_t)v27;
                        v26 = v4->f0x10_16;
                    }
                    v4->f0x10_16 = v26 + 1;
                    *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = local_60;
                    v14 = *(uint32_u *)&g_14a0242c8;
                    v15 = *(ptr_u *)&g_14a0242c0;
                }
            }
        }
    L_b34:
        if (v10 == v7) {
            v30 = v7;
            goto continue_b42;
        }
        v30 = v10 + 1;
        for (;;) {
            if (v30 >= v7) {
                if (v30 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v30 >> 4) * 2832 + (v30 & 0xf)))) goto continue_b42;
            v30 = v30 + 1;
        }
        v30 = v7;
    continue_b42:
        v31 = (uint64_t)(v30 & 0xf) * 176 + ((uint64_t)(v30 >> 4) * 2832 + (uint64_t)v6);
        v13 = (struct s_1417042e0_33 *)(v31 + 16);
        v10 = v30;
    } while (v31 != (uint64_t)(*(uint32_u *)&g_1476d50a0 & 0xfffffff) * 2832 + *(uint64_u *)&g_1476d50a8);
    qsort(((void *)(v4->f0x8_64)), v4->f0x10_16, 8, sub_142663e40); return;
}

void sub_141704600(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v19;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v10, v18, v25;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_14a0244f8;
    v2 = *(uint32_u *)&g_14a0244f0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a0244f8 = v5;
    *(uint32_u *)&g_14a0244f0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(ptr_u *)&g_14a0244f8;
            v12 = *(uint32_u *)v10 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = *(uint32_u *)&g_14a0244f0 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = ((char *)(v11)) + v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = ((char *)(v11)) + v18 * 144;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v19)) + v25) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(((char *)(v19)) + (v25 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 144;
    } while ((uint64_t)v7 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
