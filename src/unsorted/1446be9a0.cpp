#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446be9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140549cc0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141495030.h"
#include "unsorted/141589d40.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/1419db5c0.h"
#include "unsorted/1419db670.h"
#include "unsorted/141a6f2d0.h"
#include "unsorted/141cc8570.h"
#include "unsorted/143854460.h"
#include "unsorted/1446b8070.h"
#include "unsorted/14498e3a0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c21e0.h"
#include "unsorted/145815d90.h"
#include "unsorted/145b97a10.h"
#include "unsorted/145b97a60.h"

void sub_1446be9a0(struct class_14666aed0 *a1)
{
    struct s_14167d380_0 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11;
    struct s_1446be9a0_32 *v3;
    void *v6;
    struct s_1446be9a0_33 *v8;
    uint64_t v12;
    struct s_141495290_1 *v13;
    uint8_t v14;

    v1 = (struct s_14167d380_0 *)a1->f0x10_64;
    sub_145b97a60(((struct class_1463fa7c0 *)(a1)));
    if (a1->f0xd4_f32 > 8.0f) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
    }
    sub_145815f50(a1);
    v2 = a1->f0x140_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_1446beed0(a1, v1, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) == 0) {
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
                }
            }
        }
    }
    v7 = a1->f0x128_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v9 = v7 & 0x1ffff;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    v12 = ((uint64_t)(sub_1400f7490(*(uint32_u *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0) + 156))));
    v13 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v12 + 280)), a1->f0x158_32);
    v14 = (uint8_t)sub_141495290(a1->f0x10_64, v13);
    if (v14 == 0) {
        return;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(6); return;
}

void sub_1446beae0(struct class_14666aed0 *a1)
{
    uint32_t v1, v4, v5, v8, v18, v19, v22, v23;
    uint64_t v2, v7, v11, v12, v13, v15, v20;
    struct s_1446beae0_32 *v3;
    void *v6, *v16, *v17;
    struct s_141593ee0_1 *v9;
    struct s_1446beae0_33 *v10;
    bool v14;
    struct s_1446beae0_34 *v21;
    struct s_1450caf90_0 *v24;

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((uint64_t)(sub_1400f7490(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156))));
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x158_32;
    if (v8 == -1) {
        return;
    }
    v9 = (struct s_141593ee0_1 *)sub_14528e880(((struct class_1465a9410 *)(v7 + 280)), v8);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_141593ee0(a1->f0x10_64, v9) == 0) {
        return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            v18 = a1->f0x128_32;
            v19 = a1->f0x158_32;
            v20 = (uint64_t)v18 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = v21->f0x30_32;
                    v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    v24 = (struct s_1450caf90_0 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0);
                    ((struct class_14666a670 *)((struct class_14666a670 *)v17))->ctor(v24, v19, 16);
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v17)), 0); return;
                }
            }
            v24 = NULL;
            ((struct class_14666a670 *)((struct class_14666a670 *)v17))->ctor(v24, v19, 16);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v17)), 0); return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}

void sub_1446becd0(struct class_14666a240 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 188) != 0) {
        ((struct class_14666a240 *)(a1))->vf132(10); return;
    }
    return;
}

void sub_1446bed00(struct class_14666aed0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0xd4_f32;
    v2 = sub_14158f000(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v1 > 5.0f || (uint8_t)v2 == 0) {
        sub_145b97a10(((struct class_14666a240 *)(a1))); return;
    }
    return;
}

void sub_1446bed50(void *a1)
{
    sub_141cc8570(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_1446bed60(struct class_14666aed0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8;
    struct s_1446bed60_32 *v3;
    void *v6;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                    if (v7 != 0) {
                        v8 = ((uint64_t)(sub_144db6390(((void *)(v7 + 64)), a1->f0x158_32)));
                        if (v8 != 0) {
                            *(ptr_u *)local_28 = &local_30;
                            *(ptr_u *)&local_28[8] = (void *)sub_1446b8070;
                            local_30 = v8;
                            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                        }
                    }
                }
            }
        }
    }
    sub_14498e3a0(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1232)));
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(3);
    return;
}

void sub_1446bee70(struct s_1446bee70_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x288_8;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e90 : (uint64_t)a1 + 0x2b1c), *(uint8_t *)(v1 == 0 ? (uint64_t)a1 + 0x2b1e : (uint64_t)a1 + 0x2e92));
    return;
}

int32_t sub_1446beed0(struct class_14666aed0 *a1, struct s_14167d380_0 *a2, struct s_1446beed0_2 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v9, v11, v12, v14, v15;
    uint64_t v3, v6;
    struct s_1446beed0_35 *v4;
    struct s_1446beed0_36 *v10;
    struct s_1446beed0_37 *v13;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
    }
    if ((uint8_t)sub_14167d380(a2, a3, ((struct s_14167d380_2 *)(local_58))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x128_32;
        v3 = ((uint64_t)((v2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        v5 = v2 & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6);
        v8 = v4->f0x30_32;
        v9 = v2 >> 22;
        if ((uint8_t)sub_143858120(((struct s_1400016d0_33 *)(((v9 ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v4->f0x8_32 * v5 + v4->f0x0_64)), a3) == 0) {
            v1 = 0;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + v6);
            if (*(uint8_t *)((((v9 ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * v5 + v10->f0x0_64 : 0) + 48) != 2) {
                v1 = 1;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + v6);
                if ((uint8_t)sub_140549cc0(*(uint8_t *)((((v9 ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v5 * v13->f0x8_32 + v13->f0x0_64 : 0) + 250)) != 0) {
                    return sub_144e3fa30(a3->f0x9c_32);
                }
                v1 = 1;
            }
        }
    }
    return v1;
}
