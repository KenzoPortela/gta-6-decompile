#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14362c150.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140acd4e0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c12e30.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145309ff0.h"

struct s_14362c150_0 *sub_14362c150(struct s_14362c150_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x31_8 = 0;
    sub_14362c180(a1);
    return a1;
}

uint128_t sub_14362c180(struct s_14362c180_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x30_8 = 0;
    if (a1->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    return 0;
}

void sub_14362c1e0(struct s_14362c1e0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x30_8 = 0;
    a1->f0x2c_32 = 1;
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    a1->f0x0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

struct class_14647af60 *class_14647af60::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14647af60_vtbl *)((void *)&g_14647af60));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32)));
    this->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x40_64 = 0x1ffffffff;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 0;
    sub_14362c150(((struct s_14362c150_0 *)(((char *)((void *)this)) + 80)));
    return this;
}

struct class_14647af60 *class_14647af60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_14647af60::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 3) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            sub_14362c360(this);
            break;
        case 1:
            if (a3 == 1) {
                sub_14362c430(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14362c3a0(this);
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_14362c920(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14362c5a0(this);
            }
            break;
        case 3:
            if (a3 == 1) {
                sub_14362cef0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14362ca90(this);
            }
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_14362c360(struct class_14647af60 *a1)
{
    void *v1;

    if (a1->f0x80_8 != 1) {
        return;
    }
    a1->f0x80_8 = 2;
    v1 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), *(uint128_u *)v1, 0, 1, 2, 7);
    a1->f0x7c_32 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), ((uint64_t)a1->f0x81_8 << 1) + 1); return;
}

void sub_14362c3a0(struct class_14647af60 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_18, 25.0f, 37, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    return;
}

void sub_14362c430(struct class_14647af60 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t local_41c;
    uint8_t local_418[988];

    if (a1->f0x20_8 == 0) {
        sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
        v1 = 0;
    } else {
        *(uint32_u *)local_418 = 0x1ffff;
        *(uint64_u *)&local_418[16] = 0xffffffffffff;
        *(uint32_u *)&local_418[24] = 0;
        *(uint64_u *)&local_418[80] = 0xffffffffffff;
        *(uint32_u *)&local_418[88] = 0;
        *(uint64_u *)&local_418[144] = 0xffffffffffff;
        *(uint32_u *)&local_418[152] = 0;
        *(uint64_u *)&local_418[208] = 0xffffffffffff;
        *(uint32_u *)&local_418[216] = 0;
        *(uint64_u *)&local_418[272] = 0xffffffffffff;
        *(uint32_u *)&local_418[280] = 0;
        *(uint64_u *)&local_418[336] = 0xffffffffffff;
        *(uint32_u *)&local_418[344] = 0;
        *(uint64_u *)&local_418[400] = 0xffffffffffff;
        *(uint32_u *)&local_418[408] = 0;
        *(uint64_u *)&local_418[464] = 0xffffffffffff;
        *(uint32_u *)&local_418[472] = 0;
        *(uint64_u *)&local_418[528] = 0xffffffffffff;
        *(uint32_u *)&local_418[536] = 0;
        *(uint64_u *)&local_418[592] = 0xffffffffffff;
        *(uint32_u *)&local_418[600] = 0;
        *(uint64_u *)&local_418[656] = 0xffffffffffff;
        *(uint32_u *)&local_418[664] = 0;
        *(uint64_u *)&local_418[720] = 0xffffffffffff;
        *(uint32_u *)&local_418[728] = 0;
        *(uint64_u *)&local_418[784] = 0xffffffffffff;
        *(uint32_u *)&local_418[792] = 0;
        *(uint64_u *)&local_418[848] = 0xffffffffffff;
        *(uint32_u *)&local_418[856] = 0;
        *(uint64_u *)&local_418[912] = 0xffffffffffff;
        *(uint32_u *)&local_418[920] = 0;
        *(uint64_u *)&local_418[976] = 0xffffffffffff;
        *(uint32_u *)&local_418[984] = 0;
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_41c, ((struct s_140005030_32 *)(local_418))) == 0) {
            return;
        }
        if (local_41c != 1 || *(int32_u *)&local_418[4] < 1) {
            sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
            v1 = 0;
        } else {
            v2 = ((char *)((void *)a1)) + 112;
            *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)&local_418[32], *(uint128_u *)v2, 0, 1, 2, 7);
            v1 = 2;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_14362c5a0(struct class_14647af60 *a1)
{
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6, v7;
    uint128_t v8, v9;
    void *v10;
    struct s_14362c5a0_34 *v11, *v18, *v19;
    uint64_t v12, v13, v14, v15, v17, v20;
    uint16_t v16;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v2 = *(v256_u *)&local_d80[1024];
        v3 = *(v256_u *)&local_d80[1101];
        v4 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v5 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v3;
        *(v256_u *)&local_890[1088] = v4;
        *(v256_u *)&local_890[1024] = v2;
        v6 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v5;
        v7 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v6;
        *(v256_u *)&local_418[48] = v7;
    }
    *(ptr_u *)local_8b8 = local_418;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = a1->f0x74_32;
    v10 = (void *)sub_144febb80(local_8b8);
    local_db8 = v_shuffle32x4(v8, v_fadd32x4(v8, u128(0x4040000040400000, 0x4040000040400000)), 0, 1, 6, 3);
    local_dc8 = v_shuffle32x4(v_shuffle32x4(v8, v_fadd32x4(v_shuffle64x2(v8, v8, 1, 2), u128(0xc2c20000c2c20000, 0xc2c20000c2c20000)), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5);
    sub_1451ae4b0(v10, &local_db8, &local_dc8);
    *(ptr_u *)&local_418[376] = ((char *)((void *)a1)) + 40;
    if (a1->f0x48_32 == 3) {
        sub_144e71130(a1->f0x40_32);
        a1->f0x46_16 = 0;
        a1->f0x48_32 = 0;
        v11 = (struct s_14362c5a0_34 *)a1->f0x28_64;
        if (v11 == NULL) goto L_b18;
        memset(v11, 0, (uint32_t)a1->f0x44_16 << 6);
        if (a1->f0x44_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = a1->f0x28_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < a1->f0x44_16);
        }
    }
    v15 = a1->f0x28_64;
    if (v15 == 0) {
    L_b18:
        sub_144ec6720();
        v16 = a1->f0x44_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_14362c5a0_34 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = v18;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_14362c5a0_34 *)(((char *)((void *)v19)) + 64));
            } while ((uint64_t)v19 != (uint64_t)v18 + v17);
        }
        a1->f0x28_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x4c_8 = 1;
        v15 = a1->f0x28_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v15)), a1->f0x44_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)a1)) + 40;
    *(uint64_u *)&local_890[1096] = 4;
    *(uint32_u *)&local_890[1120] = 0;
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v20 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_14362c920(struct class_14647af60 *a1)
{
    uint32_t v1;
    struct s_14362d050_0 *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;
    void *v6;
    uint128_t local_38;

    v1 = a1->f0x48_32;
    if (v1 == 4) {
        if ((uint8_t)sub_14362d050(((struct s_14362c5a0_34 *)(a1->f0x28_64)), a1->f0x46_16) == 0) {
            sub_144e71130(a1->f0x40_32);
            a1->f0x46_16 = 0;
            a1->f0x48_32 = 0;
            v2 = (struct s_14362d050_0 *)a1->f0x28_64;
            if (v2 == NULL) {
                sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
            }
            memset(v2, 0, (uint32_t)a1->f0x44_16 << 6);
            if (a1->f0x44_16 == 0) {
                sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
            }
            v3 = 0;
            v4 = 42;
            for (;;) {
                v3 = v3 + 1;
                v5 = a1->f0x28_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                if (v3 >= a1->f0x44_16) {
                    sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
                }
                v4 = v4 + 64;
            }
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1->f0x50_64, &local_38);
        v6 = ((char *)((void *)a1)) + 112;
        *(uint128_t *)v6 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1->f0x28_64, local_38), *(uint128_u *)v6, 4, 5, 2, 7);
        sub_144e71130(a1->f0x40_32);
        a1->f0x46_16 = 0;
        a1->f0x48_32 = 0;
        v7 = (struct s_14362d050_0 *)a1->f0x28_64;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)a1->f0x44_16 << 6);
            if (a1->f0x44_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = a1->f0x28_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < a1->f0x44_16);
            }
        }
        sub_14362c1e0(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    } else if (v1 == 0) {
        sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_14362ca90(struct class_14647af60 *a1)
{
    struct s_14362ca90_32 *v1, *v21, *v28, *v29;
    uint64_t v2, v3, v4, v11, v22, v23, v24, v25, v27, v30;
    struct s_14362ca90_33 *v5;
    struct s_14362ca90_34 *v6;
    uint32_t v7, v9, v10, v13;
    struct s_14362ca90_35 *v8;
    uint128_t v12;
    v256_t v14, v15, v16, v17, v18, v19;
    struct s_140f0a560_0 *v20;
    uint16_t v26;
    uint8_t local_db8[16];
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    sub_144e71130(a1->f0x40_32);
    a1->f0x46_16 = 0;
    a1->f0x48_32 = 0;
    v1 = (struct s_14362ca90_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x44_16 << 6);
        if (a1->f0x44_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x28_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x44_16);
        }
    }
    v5 = (struct s_14362ca90_33 *)a1->f0x50_64;
    *(ptr_u *)local_db8 = v5;
    *(uint64_u *)&local_db8[8] = 0;
    v6 = (struct s_14362ca90_34 *)sub_145226dc0(v5->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x664_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = v8->f0x0_64;
                if (v11 != 0) {
                    *(uint64_u *)&local_db8[8] = v11 + v9 * v8->f0x8_32;
                }
            }
        }
    }
    v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 96), 0, 1, 6, 3);
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_d98)));
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v13 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v13 != 0) {
            if (v13 >= 257) {
                *(uint32_u *)&local_8a8[32] = v13;
            }
            memcpy(local_880, local_d70, (uint64_t)v13 << 2);
            *(uint32_u *)&local_8a8[36] = v13;
        }
        v14 = *(v256_u *)&local_d70[1024];
        v15 = *(v256_u *)&local_d70[1101];
        v16 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v17 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v15;
        *(v256_u *)&local_880[1088] = v16;
        *(v256_u *)&local_880[1024] = v14;
        v18 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v17;
        v19 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v18;
        *(v256_u *)&local_408[48] = v19;
    }
    *(ptr_u *)local_8a8 = local_408;
    v20 = (struct s_140f0a560_0 *)sub_144febb80(local_8a8);
    local_da8 = v12;
    *(uint64_u *)local_d98 = 0x4000000040000000;
    *(uint64_u *)&local_d98[8] = 0x4000000040000000;
    sub_140f0a560(v20, &local_da8, local_d98);
    *(uint64_u *)&local_880[1104] = 0xffffffffffffffff;
    *(ptr_u *)&local_408[376] = ((char *)((void *)a1)) + 40;
    if (a1->f0x48_32 == 3) {
        sub_144e71130(a1->f0x40_32);
        a1->f0x46_16 = 0;
        a1->f0x48_32 = 0;
        v21 = (struct s_14362ca90_32 *)a1->f0x28_64;
        if (v21 == NULL) goto L_b28;
        memset(v21, 0, (uint32_t)a1->f0x44_16 << 6);
        if (a1->f0x44_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a1->f0x28_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a1->f0x44_16);
        }
    }
    v25 = a1->f0x28_64;
    if (v25 == 0) {
    L_b28:
        sub_144ec6720();
        v26 = a1->f0x44_16;
        v27 = (uint32_t)v26 << 6;
        v28 = (struct s_14362ca90_32 *)sub_144f97130(v27);
        if (v26 != 0 && v28 != NULL) {
            v29 = v28;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_14362c5a0_34 *)(((char *)((void *)v29)) + 64));
            } while ((uint64_t)v29 != (uint64_t)v28 + v27);
        }
        a1->f0x28_64 = (uint64_t)v28;
        sub_144ec6670();
        a1->f0x4c_8 = 1;
        v25 = a1->f0x28_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v25)), a1->f0x44_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = ((char *)((void *)a1)) + 40;
    *(uint64_u *)&local_880[1096] = 4;
    sub_1451ae770(((struct s_140095710_0 *)(local_8a8)), local_db8, 2, 0);
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8a8)), ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x50_64 + 56))));
    sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 1);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v30 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return;
}

void sub_14362cef0(struct class_14647af60 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v8, v9, v10;
    uint128_t local_38;

    v1 = a1->f0x48_32;
    if (v1 == 4) {
        if (a1->f0x46_16 == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)a1->f0x50_64, &local_38);
            v2 = ((char *)((void *)a1)) + 112;
            *(uint128_t *)v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), local_38), *(uint128_u *)v2, 4, 5, 2, 7);
            sub_144e71130(a1->f0x40_32);
            a1->f0x46_16 = 0;
            a1->f0x48_32 = 0;
            v3 = (void *)a1->f0x28_64;
            if (v3 != NULL) {
                memset(v3, 0, (uint32_t)a1->f0x44_16 << 6);
                if (a1->f0x44_16 != 0) {
                    v4 = 0;
                    v5 = 42;
                    do {
                        v4 = v4 + 1;
                        v6 = a1->f0x28_64 + v5;
                        *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v6 = 0;
                        *(uint16_u *)(v6 - 2) = 0xffff;
                        v5 = v5 + 64;
                    } while (v4 < a1->f0x44_16);
                }
            }
            sub_14362c1e0(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
            return;
        }
        sub_144e71130(a1->f0x40_32);
        a1->f0x46_16 = 0;
        a1->f0x48_32 = 0;
        v7 = (void *)a1->f0x28_64;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)a1->f0x44_16 << 6);
            if (a1->f0x44_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = a1->f0x28_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < a1->f0x44_16);
            }
        }
    } else if (v1 != 0) {
        return;
    }
    sub_14362c180(((struct s_14362c150_0 *)(((char *)((void *)a1)) + 80)));
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

int32_t sub_14362d050(struct s_14362d050_0 *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_14362d050_32 *v2;
    uint32_t v3;

    if (a2 == 0 || (a1->f0xe_8 & 8) != 0) {
        return 0;
    }
    v1 = a1->f0x1c_16;
    v2 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
    if (v2->f0x188_64 == v1 || v2->f0x190_64 == v1) {
        v3 = 0;
    } else {
        v3 = v2->f0x198_64 != v1;
    }
    return v3;
}

void class_14647af60::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14647af60_vtbl *)((void *)&g_14647af60));
    v1 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 40)));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32))); return;
}
