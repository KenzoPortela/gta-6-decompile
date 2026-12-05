#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e6b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/140073030.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/140102500.h"
#include "unsorted/14015aa60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/140343680.h"
#include "unsorted/140437110.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/14066d670.h"
#include "unsorted/14068de80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/14159d600.h"
#include "unsorted/1416a4570.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/143d52780.h"
#include "unsorted/143d58810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f37d70.h"
#include "unsorted/144f4e390.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1455db8cc.h"

struct class_1462e6510 *sub_1424e6b90(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    v256_t v1;
    struct class_1462e6510 *v2;
    uint32_t local_cc;
    uint8_t local_c8[64];

    local_cc = 0x3fffff;
    sub_1400bf810(a1, &local_cc, 0);
    sub_14068de80(((struct s_14068de80_0 *)(local_c8)), local_cc, 4);
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_c8 = *(v256_u *)a2;
    *(v256_u *)&local_c8[32] = v1;
    v2 = (struct class_1462e6510 *)sub_140343680(((struct s_14068de80_0 *)(local_c8)));
    if (v2 != NULL) {
        sub_14509c0b0(v2, a4, 0, 0);
        sub_1401de7d0(((struct s_1400016d0_33 *)(v2)));
        ((struct class_1462e6510 *)(v2))->class_14633e180__vf60_off1(4, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    return v2;
}

void sub_1424e6c40(struct class_1462e6510 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_14031ebd0(a1, 0);
    class_14633e180__vf79_off1(a1); return;
}

uint64_t sub_1424e6c70(uint8_t a1, void *a2, uint32_t a3)
{
    uint8_t local_78[107];

    *(uint8_t *)&local_78[106] = 0;
    *(ptr_u *)local_78 = a2;
    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
    *(uint128_t *)&local_78[32] = 0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x3f80000000000000;
    *(uint16_u *)&local_78[104] = 0;
    *(uint32_u *)&local_78[20] = 0xffffffff;
    *(uint64_u *)&local_78[96] = 0;
    *(uint32_u *)&local_78[16] = a3;
    return sub_1412854e0(a1, local_78);
}

void *sub_1424e6ce0(uint64_t a1)
{
    struct s_1424e6ce0_32 *v1;
    int32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v10, v14;
    uint32_t v7, v8, v11, v15;
    struct s_1424e6ce0_33 *v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568200));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
            v9 = ((struct s_1404a22b0_33 *)(((char *)(v4)) + v8));
            v10 = *(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return NULL;
                }
                return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v9 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v15));
        if (*(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a1) goto continue_1424e6d41;
        if (v9 == NULL) {
            return NULL;
        }
        return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
    continue_1424e6d41:
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    return NULL;
}

void *sub_1424e6db0(uint64_t a1)
{
    struct s_1424e6db0_32 *v1;
    int32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v10, v14;
    uint32_t v7, v8, v11, v15;
    struct s_1424e6db0_33 *v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568208));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
            v9 = ((struct s_1404a22b0_33 *)(((char *)(v4)) + v8));
            v10 = *(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return NULL;
                }
                return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v9 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v15));
        if (*(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a1) goto continue_1424e6e11;
        if (v9 == NULL) {
            return NULL;
        }
        return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
    continue_1424e6e11:
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    return NULL;
}

struct class_1461f7b20 *class_1461f7b20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1424e6eb0(struct class_1461f7b20 *self)
{
    self->f0x54_8 = 1;
    return;
}

int8_t sub_1424e6ec0(struct s_1424e6ec0_0 *a1, struct s_1424e6ec0_1 *a2, struct s_143d58810_0 *a3)
{
    if (a2 == NULL) {
        a1->f0x50_32 = 5;
    } else {
        sub_143d58810(a3, a2->f0x13c_32, ((uint64_t)(a3)));
    }
    return a2 != NULL;
}

int32_t sub_1424e6ef0(struct s_1424e6ef0_0 *a1, struct s_1424e6ef0_1 *a2)
{
    uint32_t v1, v14, v16, v17, v20, v21, v31;
    struct s_1424e6ef0_32 *v2;
    struct s_1424e6ef0_33 *v3;
    struct s_1424e6ef0_34 *v4, *v8;
    struct s_1424e6ef0_35 *v5;
    uint64_t v6, v12, v13, v18, v19, v23, v25, v29;
    struct s_1424e6ef0_36 *v7;
    struct s_1424e6ef0_37 *v9;
    int32_t v10, v11, v27;
    struct s_1424e6ef0_38 *v15;
    void *v22, *v24, *v26, *v28;
    struct s_1424e6ef0_40 *v30;
    uint64_t local_68;
    uint8_t local_5c[4];

    if (a2->f0x93_8 != 1) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_143d52780(a2, 0, 0) == 0) {
            return 0;
        }
        sub_140991e80(a1);
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
        v3 = (struct s_1424e6ef0_33 *)sub_144f37d70(v2->f0x0_32, ((void *)(v2->f0x8_64)), a2->f0x84_32, a2->f0x88_32);
        if (v3 == NULL) {
            v4 = NULL;
            a1->f0x54_8 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v4 = (struct s_1424e6ef0_34 *)sub_1400aea10(v3->f0x2c_32, ((void *)(v3->f0x30_64)), 0);
        if (v4 == NULL) {
            a1->f0x54_8 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v4) == 0) {
            a1->f0x54_8 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v5 = (struct s_1424e6ef0_35 *)v4->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x60_64;
        }
        v7 = (struct s_1424e6ef0_36 *)sub_1424e6db0(v6);
        if (v7 == NULL) {
            a1->f0x54_8 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        sub_145302dc0(((char *)((void *)a1)) + 72, ((struct s_1400016d0_33 *)(v4)));
        v8 = (struct s_1424e6ef0_34 *)class_1462e6510__vf21((struct class_1462e6510 *)v4);
        v9 = (struct s_1424e6ef0_37 *)v7->f0x10_64;
        if (v9->f0x18_16 != 0) {
            v10 = v8->f0x1d4_32;
            if (v10 < 1) {
                v4 = v8;
            } else {
                local_68 = (uint64_t)v7;
                v11 = v10;
                v12 = 0;
                for (;;) {
                    if (v11 >= 1) {
                        v13 = (v12 << 4) + v9->f0x10_64;
                        v14 = 0;
                        for (;;) {
                            v15 = (struct s_1424e6ef0_38 *)sub_144da1090(v8, v14, local_5c);
                            if (v15->f0x1c_32 == *(uint32_u *)v13) break;
                            v16 = v14 + 1;
                            if ((uint32_t)v11 == v16) goto L_b30;
                            v14 = v16;
                        }
                        v17 = a1->f0x34_32;
                        if (v17 != a1->f0x30_32) {
                            v18 = v17;
                            v19 = a1->f0x38_64;
                        } else {
                            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                            v19 = sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 4));
                            v21 = a1->f0x34_32;
                            v22 = (void *)a1->f0x38_64;
                            if (v21 != 0) {
                                v23 = 0;
                                do {
                                    v24 = (void *)(v19 + v23);
                                    if (v24 != NULL) {
                                        v25 = (uint64_t)v22 + 4 + v23;
                                        *(uint32_u *)v24 = *(uint32_u *)(v25 - 4);
                                        *(uint128_u *)(((char *)(v24)) + 4) = *(uint128_u *)v25;
                                    }
                                    v23 = v23 + 20;
                                } while (((uint64_t)v21 << 2) + ((uint64_t)v21 << 4) != v23);
                                v22 = (void *)a1->f0x38_64;
                            }
                            if (v22 != NULL) {
                                sub_144d9c130(((uint64_t)(v22)));
                            }
                            a1->f0x38_64 = v19;
                            a1->f0x30_32 = v20;
                            v18 = a1->f0x34_32;
                        }
                        a1->f0x34_32 = v18 + 1;
                        v26 = (void *)(v19 + (uint64_t)(uint32_t)v18 * 20);
                        *(uint32_u *)v26 = 0x1ffff;
                        *(uint128_u *)(((char *)(v26)) + 4) = 0;
                        *(uint32_u *)(a1->f0x38_64 + (uint64_t)(a1->f0x34_32 - 1) * 20 + 16) = v14;
                        v9 = ((struct s_140073030_34 *)(*(ptr_u *)(local_68 + 16)));
                    }
                L_b30:
                    v12 = v12 + 1;
                    if (v12 >= v9->f0x18_16) {
                        v4 = v8;
                        break;
                    }
                    v11 = v8->f0x1d4_32;
                }
            }
        }
        v27 = a1->f0x34_32;
        if (v27 < 1) {
            a1->f0x54_8 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v28 = (void *)v9->f0x10_64;
        v29 = 0;
        v4 = (struct s_1424e6ef0_34 *)(a1->f0x38_64 + 4);
        do {
            v30 = (struct s_1424e6ef0_40 *)sub_1424e6ce0(*(uint64_u *)(((char *)(v28)) + v29 + 8));
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v31 = *(uint16_u *)(v30->f0x10_64 + 24);
            }
            v4->f0x0_32 = v31;
            v29 = v29 + 16;
            v4 = ((struct s_1424e6ef0_34 *)(((char *)((void *)v4)) + 20));
        } while ((uint64_t)((int64_t)v27 << 4) != v29);
        a1->f0x54_8 = 1;
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_1424e7190(struct s_1424e7190_0 *a1)
{
    int32_t v1, v7, v8, v11;
    uint32_t v2, v5, v9;
    uint64_t v3, v4, v6;
    float v10;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = (uint32_t)sub_1424e7290(((struct s_1424e7290_0 *)(a1->f0x40_64)));
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        a1->f0x54_8 = 0;
        return;
    }
    v3 = 12;
    v4 = 0;
    v5 = v2;
    do {
        v6 = a1->f0x38_64 + v3;
        v7 = *(uint32_u *)(v6 - 8);
        v8 = v1 < v7 ? v1 : v7;
        *(uint32_u *)(v6 - 4) = v8;
        if (v8 < 1) {
            v9 = 0;
        } else {
            v10 = (float)v7;
            v11 = f32_to_i32_trunc((float)v8 * v10 / v10);
            if (v11 > 1) {
                v9 = v11;
            } else {
                v9 = 1;
            }
        }
        if (*(uint32_u *)v6 != v9) {
            *(uint32_u *)v6 = v9;
            *(ptr_u *)local_70 = a1;
            *(uint32_u *)&local_70[8] = v4;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_1424e72d0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v5 = a1->f0x34_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 20;
        v1 = v1 - v8;
    } while (v4 < v5);
    a1->f0x54_8 = 0;
    return;
}

int32_t sub_1424e7290(struct s_1424e7290_0 *a1)
{
    struct s_1424e7290_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1424e7290_32 *)sub_1416a4650(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_64;
            if (v2 != 0) {
                return sub_1424e74b0(v2);
            }
        }
    }
    return 0;
}

uint64_t sub_1424e72d0(struct s_1424e72d0_0 *a1)
{
    struct s_1424e72d0_32 *v1;
    uint32_t v2, v4, v7, v8, v19, v20, v25;
    uint64_t v3, v9, v16, v17, v18;
    struct class_1462e6510 *v5;
    struct s_1424e72d0_33 *v6;
    struct s_1424e72d0_34 *v10;
    struct s_1424e72d0_35 *v11;
    uint8_t v12;
    struct s_1424e72d0_37 *v13;
    void *v14, *v22;
    struct s_1424e72d0_36 *v15;
    int32_t v21, v23;
    struct s_1424e72d0_41 *v24;
    uint8_t local_78[64];

    v1 = (struct s_1424e72d0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 >= v1->f0x34_32) {
        return v2;
    }
    v3 = v1->f0x38_64 + (uint64_t)v2 * 20;
    v4 = *(uint32_u *)v3;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct class_1462e6510 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1424e6c40)(v5,   &v9);
    *(uint32_u *)v3 = 0x1ffff;
    v10 = (struct s_1424e72d0_34 *)v1->f0x40_64;
    v11 = (struct s_1424e72d0_35 *)v1->f0x48_64;
    v12 = v10 == NULL;
    if (((v11 == NULL) | v12) != 0) {
        return (v9 & 0xffffffffffffff00) | v12;
    }
    v13 = (struct s_1424e72d0_37 *)VCALL(v11, 81)(v11);
    if ((uint8_t)(uint64_t)v13 == 0) {
        return (uint64_t)v13;
    }
    v14 = (void *)(v3 + 12);
    if (*(int32_u *)v14 < 1) {
        return (uint64_t)v13;
    }
    v15 = (struct s_1424e72d0_36 *)v11->f0x20_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x60_64;
    }
    v13 = (struct s_1424e72d0_37 *)sub_1424e6db0(v16);
    if (v13 == NULL) {
        return (uint64_t)v13;
    }
    v17 = ((uint64_t)(((char *)(sub_1424e6ce0(*(uint64_u *)(*(uint64_u *)(v13->f0x10_64 + 16) + ((uint64_t)a1->f0x8_32 << 4) + 8)))) + 16));
    v13 = ((struct s_1424e72d0_37 *)(*(ptr_u *)v17));
    if (*(uint16_u *)(((char *)((void *)v13)) + 24) == 0) {
        return (uint64_t)v13;
    }
    v18 = sub_144f4e390(((uint64_t)(v10)), 4);
    v19 = v10->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v19, v19 >> 16) != 0) {
        v20 = v19;
    } else {
        v20 = *(uint32_u *)&g_14ab45df0;
    }
    v21 = *(uint32_u *)v14;
    v22 = (void *)(v3 + 16);
    v23 = *(uint16_u *)(*(uint64_u *)v17 + 24);
    VCALL(v11, 29)(v11, *(uint32_u *)v22, local_78);
    v13 = (struct s_1424e72d0_37 *)sub_1424e6b90(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v17 + 16) + ((uint64_t)(uint32_t)((v21 < v23 ? v21 : v23) - 1) << 3)), local_78, (uint32_t)v18, v20);
    if (v13 == NULL) {
        *(uint32_u *)v3 = 0x1ffff;
    } else {
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v25 = (uint32_t)(((uint64_t)v13 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)v3 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        v13 = (struct s_1424e72d0_37 *)sub_1424e6c70(((uint8_t)(v13)), v11, *(uint32_u *)v22);
    }
    return (uint64_t)v13;
}

int32_t sub_1424e74b0(uint64_t a1)
{
    struct s_1424e74b0_34 *v1;
    struct s_1424e74b0_39 *v2;
    uint64_t v3, v7, v8, v9;
    uint32_t v4;
    struct s_1424e74b0_36 *v5;
    struct s_1424e74b0_37 *v6;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_218 = 0;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_218[4] = 0xffffffff;
            if (v2->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_218[4] = 0xffffffff;
        }
    } else {
        *(uint32_u *)local_218 = 0;
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_208)), a1, ((struct s_141322e40_0 *)(local_218)), 0);
    sub_142ec60a0(((struct s_1400fb230_1 *)(local_208)), ((struct s_1400fb230_1 *)(local_168)));
    v3 = *(uint64_u *)&local_1e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_168)), ((struct s_1400fb0d0_1 *)(local_208)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_168)), ((struct s_1400fb0d0_1 *)(local_c8)));
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_208)), ((struct s_144f971b0_0 *)(local_c8))) == 0) break;
        v5 = ((struct s_1424e74b0_36 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_208))) + 120)));
        if (v5 == NULL) goto continue_b11;
        v6 = (struct s_1424e74b0_37 *)v5->f0x28_64;
        if (v6 != NULL) {
            v4 = v4 + ((*(uint32_u *)(v6->f0x10_64 + 848) & 0x1008000) == 0);
        }
    continue_b11:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_208)));
    }
    v7 = *(uint64_u *)&local_a9[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_1e9[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_149[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    return v4;
}
