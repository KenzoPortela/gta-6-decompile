#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d49000.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004810.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14025f410.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140adea70.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1412ec440.h"
#include "unsorted/1412ec470.h"
#include "unsorted/1412ec4f0.h"
#include "unsorted/14156d970.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141c864b0.h"
#include "unsorted/141d91ff0.h"
#include "unsorted/141f128f0.h"
#include "unsorted/1421c3410.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143d4a630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e3cd10.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/145038590.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/145bc1630.h"

void sub_143d49000(void *a1)
{
    uint64_t v1, v2, v3, v5, v7, v9;
    struct s_143d49000_34 *v4, *v6;
    struct s_143d49000_36 *v8, *v10;

    sub_143d491e0(((struct s_141f128f0_407 *)(sub_145bc1630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(332);
    sub_1412ec180(332, 0, 0);
    v1 = ((uint64_t)(sub_1412ec1f0()));
    sub_1412ec180(303, 1, 1);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    sub_143d491f0(((struct s_141f128f0_407 *)(sub_145bc1630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(332);
    sub_1412ec180(332, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 300);
    v3 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v4 = ((struct s_1401457e0_40 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0, 300);
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    v6 = (struct s_143d49000_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_140004810;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    sub_143d49200(((struct s_14179e3c0_0 *)(sub_145bc16d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(332);
    sub_1412ec180(332, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v7 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v8)));
    }
    v10 = (struct s_143d49000_36 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_143d49210;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    *(uint64_u *)a1 = v1;
    return;
}

void sub_143d491e0(struct s_143d4a560_0 *a1)
{
    sub_143d4a560(a1); return;
}

void sub_143d491f0(struct s_143d49c60_0 *a1)
{
    sub_143d49c60(a1); return;
}

void sub_143d49200(struct s_14179e3c0_0 *a1)
{
    sub_143d49240(a1); return;
}

int8_t sub_143d49210(void)
{
    if ((*(uint8_t *)&g_14a210c78 | *(uint8_t *)&g_1499aae18) == 0 && *(uint8_t *)&g_14a210c74 == 0) {
        return *(uint8_t *)&g_1493f35c0;
    }
    return 1;
}

void sub_143d49240(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d49240_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab318));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d49300;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d49340;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x39dd120a);
    return;
}

int8_t sub_143d49300(struct s_143d49300_0 *a1, uint16_t a2)
{
    struct s_143d49300_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab318));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d49340(void *a1)
{
    uint64_t rdi;
    struct s_143d49340_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d49340_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d49340_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d49340_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d49340_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d49340_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d495d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d49340_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d49960(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d49960(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d49340_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d495d0(struct s_143d495d0_0 *a1, struct s_143d495d0_1 *a2)
{
    struct s_143d495d0_32 *v1;
    int32_t v2, v3, v8, v33;
    void *v4, *v12, *v17, *v37, *v42;
    bool v5, v26, v30;
    uint64_t v6, v9, v14, v27, v31, v34, v39, v44;
    uint16_t v7, v11, v16, v28, v32, v36, v41;
    struct s_143d495d0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v38, *v43;
    struct s_143d495d0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v29;
    struct s_143d495d0_36 *v35;
    struct s_143d495d0_35 *v40;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d495d0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v19 == 0 ? 1 : v19;
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = v1->f0x1a4_32;
                v26 = v22 == v25;
                v1->f0x1a4_32 = v26 ? v23 : v25;
                if (!v26) continue;
                v27 = (uint32_t)(v26 ? (uint64_t)v22 : (uint64_t)v25) & v21;
                v28 = *(uint16_u *)(v1->f0x1b8_64 + (v27 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v27 << 2)) = v22 + v20;
                v29 = v1->f0x20_32;
                v30 = (uint16_t)v29 > v28;
                v31 = *(uint64_u *)(v30 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v28 - (uint32_t)(uint16_t)(v30 ? 0 : v29)) << 5);
                v32 = *(uint16_u *)(v31 + 8);
                if (v32 != 0) {
                    v33 = v1->f0x110_32;
                    if (v33 > 4) {
                        v34 = 0;
                        do {
                            v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                            v36 = *(uint16_u *)(*(uint64_u *)v31 + (v34 << 1));
                            local_58 = v36;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & v35->f0x30_32) == 0) {
                                v37 = (void *)v35->f0x0_64;
                                if (v37 != NULL) {
                                    sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v37)) + v36 * v35->f0x8_32)));
                                }
                            }
                            v38 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v38 != NULL) {
                                sub_144e7eea0(v38, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v34 = v34 + 1;
                        } while (v32 != v34);
                    } else {
                        v39 = 0;
                        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v31 + (v39 << 1));
                            if ((~*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & v40->f0x30_32) != 0) goto continue_b33;
                            v42 = (void *)v40->f0x0_64;
                            if (v42 != NULL) {
                                sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v42)) + v41 * v40->f0x8_32)));
                                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                            }
                        continue_b33:
                            v39 = v39 + 1;
                        } while (v32 != v39);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v33 < 5) & (v43 != NULL)) != 0) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v31)), v32);
                    }
                }
                if (!v30) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v28 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d49960(struct s_143d49960_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d49960_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d49960_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143d49ac0(((struct s_143d49ac0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

uint64_t sub_143d49ac0(struct s_143d49ac0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v11;
    uint8_t v2, v5, v9;
    struct s_143d49ac0_33 *v3;
    void *v4;
    uint32_t v6, v7, v12, v14, v15;
    struct s_143d49ac0_32 *v8;
    struct s_143d49ac0_34 *v10;
    struct s_143d49ac0_35 *v13;
    uint8_t local_688[292];
    uint8_t local_558[1320];

    v1 = a1->f0x8_64;
    a1->f0x11e_8 = 0;
    v2 = *(uint8_t *)&g_14a210c78 | *(uint8_t *)&g_1499aae18;
    v3 = (struct s_143d49ac0_33 *)((rax & 0xffffffffffffff00) | v2);
    if (v2 == 0 && *(uint8_t *)&g_14a210c74 != 1) {
        return (uint64_t)v3;
    }
    if ((a1->f0x10_8 & 2) == 0) {
        return (uint64_t)v3;
    }
    if ((a1->f0xf8_8 & 1) != 0) {
        return (uint64_t)v3;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = *(uint8_t *)(((char *)(v4)) + 250);
    if (v5 <= 14 && ((uint32_t)0x7062 >> ((uint32_t)v5 & 0x1f)) & 1) {
        return v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 232) & 0x380000;
    if (v6 == 0x180000) {
        return v6;
    }
    v7 = *(uint32_u *)(((char *)(v4)) + 156);
    v8 = (struct s_143d49ac0_32 *)sub_144f855e0(v7);
    if (v8 != NULL) {
        v9 = v8->f0x1e0_8 - 10;
        if (v9 > 2) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        }
    }
    v3 = (struct s_143d49ac0_33 *)sub_144e3cd10(v7);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_143d49ac0_33 *)sub_144da0df0(v7);
    if (v3 != NULL && (v3->f0x14_8 & 8) != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_143d49ac0_33 *)sub_145038590(v7);
    if (*(uint8_t *)v3 != 0) {
        return (uint64_t)v3;
    }
    v10 = (struct s_143d49ac0_34 *)sub_144eb3780(v7);
    if (v10 != NULL) {
        v11 = sub_144db6280(v10->f0x8_64);
        v12 = 0;
        for (;;) {
            if ((uint32_t)v11 == v12) break;
            v13 = (struct s_143d49ac0_35 *)sub_144db6390(((char *)((void *)v10)) + 64, v12);
            if (v13 != NULL) {
                v14 = v13->f0xe8_32 & 0x380000;
                if (v14 == 0x180000) {
                    return v14;
                }
            }
            v12 = v12 + 1;
        }
    }
    v3 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v4)) + 56)));
    if (v3 != NULL && *(uint8_t *)(((char *)((void *)v3)) + 342) == 1) {
        return (uint64_t)v3;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), ((struct s_1400016d0_33 *)(v4)));
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)), 0);
    v3 = (struct s_143d49ac0_33 *)sub_1451f53e0(*(uint32_u *)&local_688[276]);
    if (v3 != NULL) {
        v15 = *(uint32_u *)(((char *)((void *)v3)) + 48);
        if (((uint32_t)28 >> (v15 & 0x1f)) & 1) {
            if (*(float_u *)&local_688[288] > 10.0f) {
                return v15;
            }
            v3 = (struct s_143d49ac0_33 *)(uint64_t)v15;
        } else {
            v3 = (struct s_143d49ac0_33 *)(uint64_t)v15;
        }
    }
    a1->f0x11e_8 = 1;
    return (uint64_t)v3;
}

void sub_143d49c60(struct s_143d49c60_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d49c60_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab318));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d49d30;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d49db0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xfe34b775);
    return;
}

int8_t sub_143d49d30(struct s_143d49d30_0 *a1, uint16_t a2)
{
    struct s_143d49d30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d49d30_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143d49db0(void *a1)
{
    uint64_t rdi;
    struct s_143d49db0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d49db0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d49db0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d49db0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d49db0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d49db0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d4a040;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d49db0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d4a3d0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d4a3d0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d49db0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d4a040(struct s_143d4a040_0 *a1, struct s_143d4a040_1 *a2)
{
    struct s_143d4a040_32 *v1;
    int32_t v2, v3, v8, v33;
    void *v4, *v12, *v17, *v37, *v42;
    bool v5, v26, v30;
    uint64_t v6, v9, v14, v27, v31, v34, v39, v44;
    uint16_t v7, v11, v16, v28, v32, v36, v41;
    struct s_143d4a040_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v38, *v43;
    struct s_143d4a040_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v29;
    struct s_143d4a040_36 *v35;
    struct s_143d4a040_35 *v40;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d4a040_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v19 == 0 ? 1 : v19;
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = v1->f0x1a4_32;
                v26 = v22 == v25;
                v1->f0x1a4_32 = v26 ? v23 : v25;
                if (!v26) continue;
                v27 = (uint32_t)(v26 ? (uint64_t)v22 : (uint64_t)v25) & v21;
                v28 = *(uint16_u *)(v1->f0x1b8_64 + (v27 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v27 << 2)) = v22 + v20;
                v29 = v1->f0x20_32;
                v30 = (uint16_t)v29 > v28;
                v31 = *(uint64_u *)(v30 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v28 - (uint32_t)(uint16_t)(v30 ? 0 : v29)) << 5);
                v32 = *(uint16_u *)(v31 + 8);
                if (v32 != 0) {
                    v33 = v1->f0x110_32;
                    if (v33 > 4) {
                        v34 = 0;
                        do {
                            v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                            v36 = *(uint16_u *)(*(uint64_u *)v31 + (v34 << 1));
                            local_58 = v36;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & v35->f0x30_32) == 0) {
                                v37 = (void *)v35->f0x0_64;
                                if (v37 != NULL) {
                                    sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v37)) + v36 * v35->f0x8_32)));
                                }
                            }
                            v38 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v38 != NULL) {
                                sub_144e7eea0(v38, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v34 = v34 + 1;
                        } while (v32 != v34);
                    } else {
                        v39 = 0;
                        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v31 + (v39 << 1));
                            if ((~*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & v40->f0x30_32) != 0) goto continue_b33;
                            v42 = (void *)v40->f0x0_64;
                            if (v42 != NULL) {
                                sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v42)) + v41 * v40->f0x8_32)));
                                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                            }
                        continue_b33:
                            v39 = v39 + 1;
                        } while (v32 != v39);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v33 < 5) & (v43 != NULL)) != 0) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v31)), v32);
                    }
                }
                if (!v30) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v28 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d4a3d0(struct s_143d4a3d0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d4a3d0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d4a3d0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143d4a530(((struct s_14047a810_33 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab318));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d4a530(struct s_143d4a530_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if ((v1 >> 12) & 1) {
        a1->f0x10_32 = v1 & 0xffffefff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 12); return;
        }
    }
    return;
}

void sub_143d4a560(struct s_143d4a560_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d4a560_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab318));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d49d30;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d4a630;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x73b36eaf);
    return;
}
