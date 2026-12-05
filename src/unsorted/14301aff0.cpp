#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301aff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140049600.h"
#include "unsorted/140128b90.h"
#include "unsorted/140128c60.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402096b0.h"
#include "unsorted/14037d510.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886360.h"
#include "unsorted/140dbd340.h"
#include "unsorted/14113ef70.h"
#include "unsorted/1411d4710.h"
#include "unsorted/14131ae90.h"
#include "unsorted/14164bd00.h"
#include "unsorted/141a151a0.h"
#include "unsorted/141a9d720.h"
#include "unsorted/141feea40.h"
#include "unsorted/141feeeb0.h"
#include "unsorted/141fef060.h"
#include "unsorted/142366140.h"
#include "unsorted/142377c60.h"
#include "unsorted/1423788b0.h"
#include "unsorted/14270c630.h"
#include "unsorted/143016de0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145750f80.h"

int8_t sub_14301aff0(struct s_14301aff0_0 *a1, struct s_14301aff0_1 *a2)
{
    uint32_t v1, v10, v13, v16, v20, v22, v23, v24, v28, v29, v30, v34, v35, v36, v37;
    bool v2, v7, v18;
    uint8_t v3;
    struct s_14301aff0_33 *v4;
    struct s_14301aff0_34 *v5;
    struct s_14301aff0_35 *v6, *v8;
    uint64_t v9, v11, v14, v15, v17, v25, v31;
    float v12;
    struct s_1430170d0_1 *v19;
    struct s_14301aff0_36 *v21;
    struct s_140872830_3 *v26, *v32;
    struct s_14301aff0_37 *v27;
    struct s_14301aff0_38 *v33;
    int64_t v38;
    struct s_1450cb0e0_0 *v39;
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint8_t local_f8[72];
    uint8_t local_a0[56];

    if (a1->f0x3c10_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141fef060(a1->f0x3c14_8, a2) == 0) {
        a1->f0x3c10_32 = 0;
        return 0;
    }
    sub_14301b400(((struct s_14301b400_0 *)(a1)), a2);
    v1 = a2->f0x9c_32;
    v2 = *(uint32_u *)(((char *)(sub_144f68b80(v1))) + 0x5600) != 0;
    if ((a1->f0x3c14_8 & 2) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14301aff0_33 *)sub_144da6540(v1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_14301aff0_34 *)v4->f0x1078_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x1a0_32 + v5->f0x1ac_32 != 0;
            }
        }
    }
    v6 = (struct s_14301aff0_35 *)sub_141a9d8a0(a1->f0x3c10_32, v1);
    v7 = v6 == NULL;
    if (v7) {
        v8 = v6;
    } else {
        if (!(v6->f0x1c_f32 > 0.0f)) {
            v8 = v6;
        } else {
            v8 = (struct s_14301aff0_35 *)sub_142368350(a2);
            if ((uint8_t)(uint64_t)v8 != 0) {
                v9 = sub_14301b680(((struct s_14301b400_0 *)(a1)), a1->f0x3c10_32);
                v10 = f32_to_i64_trunc(v6->f0x1c_f32 * 1000.0f);
                v11 = sub_144dc06c0((uint32_t)v9);
                v8 = (struct s_14301aff0_35 *)((v11 & 0xffffffffffffff00) | (((uint32_t)v11 < v10) | v3));
                v3 = (uint8_t)(uint64_t)v8;
            }
        }
        v12 = v6->f0x18_f32;
        if (v12 > 0.0f) {
            v13 = a1->f0x3c10_32;
            v14 = sub_14301b680(((struct s_14301b400_0 *)(a1)), v13);
            v15 = sub_144dc06c0((uint32_t)v14);
            if (((((uint32_t)v15 < (uint32_t)f32_to_i64_trunc(v12 * 1000.0f)) | v3) & 1) == 0) {
                v16 = v13;
                goto L_b16;
            }
            return 1;
        }
    }
    if ((v3 & 1) != 0) {
        return 1;
    }
    v16 = a1->f0x3c10_32;
L_b16:
    v17 = ((uint64_t)(sub_14301b6a0(((struct s_14301b400_0 *)(a1)), v16)));
    v18 = v17 == 0;
    if (v18) {
        ((struct class_14625cbb0 *)((struct class_14625cbb0 *)&local_1f8))->ctor_2(a2, v16, 0, 0xbf800000);
        v19 = NULL;
    } else {
        v20 = *(uint32_u *)(v17 + 32);
        if (v20 == 0x1ffff) {
            v19 = NULL;
        } else {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) {
                v19 = NULL;
            } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v19 = NULL;
            } else {
                v19 = (struct s_1430170d0_1 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
            }
        }
        v24 = *(uint32_u *)(v17 + 36);
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) {
            v26 = NULL;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                v26 = NULL;
            } else {
                v28 = v27->f0x30_32;
                v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                v26 = (struct s_140872830_3 *)((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64 : 0);
            }
        }
        v30 = *(uint32_u *)(v17 + 40);
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) {
            v32 = NULL;
        } else {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) {
                v32 = NULL;
            } else {
                v34 = v33->f0x30_32;
                v35 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                v32 = (struct s_140872830_3 *)((((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0);
            }
        }
        ((struct class_14625cbb0 *)((struct class_14625cbb0 *)&local_1f8))->ctor_2(a2, v16, ((struct s_1400016d0_33 *)(v26 != NULL ? (uint64_t)v26 : (uint64_t)v32)), *(uint32_u *)(v17 + 24));
        sub_14301b710(((struct s_14301b400_0 *)(a1)), ((struct s_14045dc30_0 *)(local_208)), a1->f0x3c10_32);
        v36 = *(uint32_u *)&local_208[12];
        v37 = *(uint32_u *)local_208;
        *(uint64_u *)&local_f8[60] = *(uint64_u *)&local_208[4];
        *(uint32_u *)&local_f8[68] = v36;
        *(uint32_u *)&local_f8[56] = v37;
        local_218 = *(uint128_t *)v17;
        sub_1411d4710(&local_1f8, &local_218);
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(local_a0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_1f8)), ((struct s_140057960_0 *)(local_a0)));
    if (v7) {
        v38 = 0;
    } else {
        v38 = f32_to_i64_trunc(v6->f0x14_f32 * 1000.0f);
    }
    sub_1430170d0(((struct class_14626b050 *)(&local_1f8)), v19, v38, (uint32_t)v2 << 3, v18 ? v17 : v17 + 44, v18 ? v17 : v17 + 144, 0);
    local_1f8 = (uint64_t)&g_1467149b0;
    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
    if (v39 != NULL) {
        sub_1450cb0e0(v39, local_f8);
    }
    *(uint64_u *)local_f8 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_1f8);
    a1->f0x3c10_32 = 0;
    return 0;
}

void sub_14301b400(struct s_14301b400_0 *a1, struct s_1402096b0_0 *a2)
{
    uint64_t r12;
    uint64_t v1, v2, v3, v9, v15;
    int32_t v4, v20;
    void *v5, *v7, *v16;
    struct s_140128c60_0 *v6;
    uint32_t v8, v11, v12, v19;
    struct s_14301b400_32 *v10;
    uint8_t v13, v14;
    v256_t v17;
    struct s_14301b400_33 *v18;
    uint8_t local_101;
    uint8_t local_100[32];
    uint8_t local_e0[40];
    uint8_t local_b8[95];

    if ((int32_t)a1->f0x3c08_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x3c04_32;
        local_101 = 0;
        v3 = v1 + v2;
        v4 = v3 + 1;
        v5 = ((char *)((void *)a1)) + (int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v3 + 64)) & 0xffffffc0)) * 240;
        v6 = (struct s_140128c60_0 *)sub_1423788b0(a2, ((struct s_1423788b0_1 *)(v5)), &local_101);
        if (v6 == NULL) goto continue_b16;
        if (local_101 != 1) goto continue_b16;
        v7 = ((char *)(v5)) + 32;
        v8 = *(uint32_u *)v7;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        }
        v13 = v9 == 0;
        if ((uint8_t)sub_14301b810(a2, ((struct s_14301b810_1 *)(v5)), v6) == 0) {
            if (v9 != 0) {
                r12 = v13;
                goto continue_b16;
            }
        } else {
            *(v256_u *)&local_b8[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_b8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint16_u *)&local_b8[92] = 0;
            *(uint8_t *)&local_b8[94] = 0;
            sub_140128b90(((struct s_140128cb0_0 *)(local_b8)), a2, v6);
            v14 = *(uint8_t *)(((char *)(v5)) + 138);
            if ((uint8_t)sub_14164e310(*(uint32_u *)&local_b8[88], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_b8[94], *(uint32_u *)(((char *)(v5)) + 132), v14) == 0) {
                v15 = (__clobbered_r9 & 0xffffffffffffff00) | v14;
            } else {
                sub_141feea40(((struct s_140128cb0_0 *)(((char *)(v5)) + 44)), ((struct s_14113f060_1 *)(local_b8)));
                v15 = __clobbered_r9;
                v13 = 1;
            }
            *(uint64_u *)local_100 = 0;
            *(uint32_u *)&local_100[8] = 23;
            *(uint128_u *)&local_100[12] = 0;
            *(uint32_u *)&local_100[28] = 0x1ffff;
            sub_14037d510(((struct s_1400601e0_33 *)(local_e0)));
            *(uint32_u *)&local_e0[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_e0[16] = 0;
            *(uint8_t *)&local_e0[32] = *(uint8_t *)&local_e0[32] & 0xf8;
            sub_141feeeb0(((struct s_140086070_2 *)(local_100)), a2, v6, v15);
            v16 = ((char *)(v5)) + 144;
            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(local_100)), ((struct s_140086070_2 *)(v16))) == 0) {
                if (v13 == 0) {
                    r12 = v13;
                    goto continue_b16;
                }
            } else {
                *(uint64_u *)(((char *)(v5)) + 208) = *(uint64_u *)&local_e0[32];
                v17 = *(v256_u *)local_100;
                *(v256_u *)(((char *)(v5)) + 176) = *(v256_u *)local_e0;
                *(v256_u *)v16 = v17;
            }
        }
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = (uint32_t)(((uint64_t)v6 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)v7 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        r12 = v13;
    continue_b16:
        v20 = (uint32_t)v1 + 1;
        v1 = (uint32_t)v20;
    } while (v20 < (int32_t)a1->f0x3c08_32);
    return;
}

int32_t sub_14301b680(struct s_14301b6a0_0 *a1, uint32_t a2)
{
    struct s_14301b680_32 *v1;
    uint32_t v2;

    v1 = (struct s_14301b680_32 *)sub_14301b6a0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    return v2;
}

void *sub_14301b6a0(struct s_14301b6a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3, v6;
    uint64_t v4, v5;

    v1 = a1->f0x3c04_32;
    v2 = a1->f0x3c08_32;
    if (a2 == 0) {
        if (v2 < 1) {
            return NULL;
        }
        v3 = v1 + v2;
        v4 = (int32_t)(v3 - ((v3 > -1 ? (uint32_t)v3 : (uint32_t)(v1 + (uint64_t)(uint32_t)v2 + 63)) & 0xffffffc0));
    } else {
        v5 = (uint32_t)v2;
        do {
            if ((int32_t)v5 < 1) {
                return NULL;
            }
            v6 = v1 + (uint32_t)v5;
            v4 = (int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v1 + v5 + 63)) & 0xffffffc0));
            v5 = (uint32_t)(v5 - 1);
        } while (*(uint32_u *)(((char *)((void *)a1)) + v4 * 240 + 28) != a2);
    }
    return ((char *)((void *)a1)) + v4 * 240;
}

void sub_14301b710(struct s_14301b710_0 *a1, struct s_14301b710_1 *a2, uint32_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    uint64_t v4;
    void *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_64 = 0;
        a2->f0xc_32 = 0;
    }
    v1 = a1->f0x3c08_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x3c04_32;
        v4 = (uint32_t)v1;
        v2 = 0xffffffff;
        for (;;) {
            v5 = v3 + (uint32_t)v4;
            v6 = ((char *)((void *)a1)) + (int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v3 + v4 + 63)) & 0xffffffc0)) * 240;
            if (*(uint32_u *)(((char *)(v6)) + 28) != a3) goto continue_b10;
            if (v2 == -1) {
                v2 = *(uint32_u *)(((char *)(v6)) + 216);
                a2->f0xc_32 = *(uint32_u *)(((char *)(v6)) + 228);
                a2->f0x4_64 = *(uint64_u *)(((char *)(v6)) + 220);
            } else {
                a2->f0x4_64 = a2->f0x4_64 | *(uint64_u *)(((char *)(v6)) + 220);
                a2->f0xc_32 = a2->f0xc_32 | *(uint32_u *)(((char *)(v6)) + 228);
            }
        continue_b10:
            if ((uint32_t)v4 > 1) {
                v4 = (uint32_t)v4 - 1;
            } else {
                break;
            }
        }
    }
    a2->f0x0_32 = v2;
    return;
}

int32_t sub_14301b810(struct s_145750f80_2 *a1, struct s_14301b810_1 *a2, struct s_142377c60_0 *a3)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v3, v8, v14;
    struct s_14301b810_32 *v4;
    struct s_145750f80_3 *v9;
    struct s_14301b810_33 *v10;
    uint128_t v13;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[336];

    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1a8))->ctor();
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        } else {
            v3 = 0;
        }
    }
    v7 = a2->f0x24_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145750f80_3 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        } else {
            v9 = NULL;
        }
    }
    sub_145750f80(((struct class_1463b7340 *)(local_1a8)), a2->f0x14_32, a1, v9, v3, ((uint64_t)(a3)));
    *(uint128_t *)&local_1a8[320] = *(uint128_t *)a2;
    *(uint32_u *)&local_1a8[196] = a2->f0x10_32;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_1d8 = v13;
    sub_144dc3790(&local_1d8, local_1b8);
    local_1e8 = v13;
    sub_144dc3790(&local_1e8, local_1c8);
    if ((uint8_t)sub_141a151f0(((struct s_14164beb0_1 *)(local_1a8)), local_1c8, local_1b8) == 0) {
        v14 = 0;
    } else {
        v14 = sub_142377c60(a3, ((struct s_14164beb0_1 *)(local_1a8)));
    }
    return v14;
}
