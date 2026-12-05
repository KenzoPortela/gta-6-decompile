#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c95c0.h"
#include "unsorted/1403050b0.h"

void class_146681ab0::vf5()
{
    uint32_t v1, v27;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v3, *v14, *v15, *v16, *v17, *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v26;
    v256_t v19;

    if (this->f0x28_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (int64_t)(int32_t)v1 * 912;
        v3 = ((char *)((void *)this)) + 48 + v2;
        v4 = v2 + (uint64_t)this + 724;
        v5 = 0x12810;
        v6 = v2 + 684;
        v7 = 0;
        v8 = 224;
        v9 = v2 + 704;
        v10 = 44;
        v11 = 0x123d8;
        v12 = 0x92ce;
        v13 = 544;
        do {
            v14 = ((char *)((void *)this)) + v5;
            v15 = ((char *)((void *)this)) + v7;
            *(float_u *)v14 = *(float_u *)v14 + *(float_u *)(((char *)((void *)this)) + v6);
            v16 = (void *)(v4 + (v10 << 1));
            sub_1451c9970(((char *)(v15)) + 0x1219c, *(uint32_u *)(((char *)(v16)) - 764), this->f0x12820_32);
            sub_1451c9970(((char *)(v15)) + 0x121a0, *(uint32_u *)(((char *)(v16)) - 760), this->f0x12824_32);
            sub_1451c9970(((char *)(v15)) + 0x121a4, *(uint32_u *)(((char *)(v16)) - 756), this->f0x12828_32);
            sub_1451c9970(((char *)(v15)) + 0x121a8, *(uint32_u *)(((char *)(v16)) - 752), this->f0x1282c_32);
            sub_1451c9970(((char *)(v15)) + 0x121ac, *(uint32_u *)(((char *)(v16)) - 748), this->f0x12830_32);
            sub_1451c9970(((char *)(v15)) + 0x121b0, *(uint32_u *)(((char *)(v16)) - 744), this->f0x12834_32);
            sub_1451c9970(((char *)(v15)) + 0x121b4, *(uint32_u *)(((char *)(v16)) - 740), this->f0x12838_32);
            sub_1451c9970(((char *)(v15)) + 0x121b8, *(uint32_u *)(((char *)(v16)) - 736), this->f0x1283c_32);
            sub_1451c9970(((char *)(v15)) + 0x121bc, *(uint32_u *)(((char *)(v16)) - 732), this->f0x12840_32);
            sub_1451c9970(((char *)(v15)) + 0x121c0, *(uint32_u *)(((char *)(v16)) - 728), this->f0x12844_32);
            sub_1451c9970(((char *)(v15)) + 0x121c4, *(uint32_u *)(((char *)(v16)) - 724), this->f0x12848_32);
            v17 = ((char *)((void *)this)) + v11;
            v18 = ((char *)(v17)) - 32;
            v19 = *(v256_u *)v17;
            v20 = (void *)(v4 + v8);
            *(v256_u *)v18 = v_fadd32x8(*(v256_u *)v18, *(v256_u *)(((char *)(v20)) - 724));
            *(v256_u *)v17 = v_fadd32x8(v19, *(v256_u *)(((char *)(v20)) - 692));
            v21 = ((char *)((void *)this)) + (v12 << 1);
            v22 = ((char *)(v21)) - 24;
            v23 = (void *)(v4 + v13);
            *(uint128_u *)v22 = v_fadd32x4(*(uint128_u *)v22, *(uint128_u *)(((char *)(v23)) - 724));
            v24 = ((char *)(v21)) - 8;
            *(uint64_u *)v24 = v_fadd32x4((uint128_t)*(uint64_u *)v24, (uint128_t)*(uint64_u *)(((char *)(v23)) - 708));
            *(float_u *)v21 = *(float_u *)v21 + *(float_u *)(((char *)(v23)) - 700);
            v25 = ((char *)((void *)this)) + (v5 << 3);
            v26 = ((char *)((void *)this)) + v9;
            if (*(float_u *)((uint64_t)v25 + 0xfffffffffff7e624) > *(float_u *)(((char *)(v26)) + 20)) {
                *(v256_u *)((uint64_t)v25 + 0xfffffffffff7e610) = *(v256_u *)v26;
            }
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 + 44;
            v8 = v8 + 64;
            v9 = v9 + 32;
            v10 = v10 + 22;
            v11 = v11 + 64;
            v12 = v12 + 14;
            v13 = v13 + 28;
        } while (v7 != 176);
        if (this->f0x127a4_f32 > *(float_u *)(((char *)(v3)) + 804)) {
            *(v256_u *)(((char *)((void *)this)) + 0x12790) = *(v256_u *)(((char *)(v3)) + 784);
        }
        if (this->f0x127c4_f32 > *(float_u *)(((char *)(v3)) + 836)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127b0) = *(v256_u *)(((char *)(v3)) + 816);
        }
        if (this->f0x127e4_f32 > *(float_u *)(((char *)(v3)) + 868)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127d0) = *(v256_u *)(((char *)(v3)) + 848);
        }
        if (this->f0x12804_f32 > *(float_u *)(((char *)(v3)) + 900)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127f0) = *(v256_u *)(((char *)(v3)) + 880);
        }
        sub_1451c9990(((struct s_1451c9990_0 *)(v3)));
        v27 = v1 + 1;
        v1 = v27;
    } while (v1 < this->f0x28_32);
    return;
}

uint128_t sub_1451c9970(void *a1, uint128_t a2, uint32_t a3)
{
    uint128_t xmm0;

    if (a3 != 0) {
        if (a3 != 1) {
            return xmm0;
        }
        xmm0 = (uint128_t)as_u32(f32_max_x86(*(float_u *)a1, as_f32((uint32_t)a2)));
    } else {
        xmm0 = insert128(a2, as_u32(as_f32((uint32_t)a2) + *(float_u *)a1), 0, 32);
    }
    *(uint32_u *)a1 = xmm0;
    return xmm0;
}

void sub_1451c9990(struct s_1451c9990_0 *a1)
{
    a1->f0x2a8_8 = 0;
    memset(a1, 0, 652);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    a1->f0x2a0_64 = 0x4cbebc2000000000;
    a1->f0x2c8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2c0_64 = 0x4cbebc2000000000;
    a1->f0x2e8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    a1->f0x2e0_64 = 0x4cbebc2000000000;
    a1->f0x308_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    a1->f0x300_64 = 0x4cbebc2000000000;
    a1->f0x328_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = 0;
    a1->f0x320_64 = 0x4cbebc2000000000;
    a1->f0x348_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 816) = 0;
    a1->f0x340_32 = 0;
    a1->f0x344_32 = 0x4cbebc20;
    a1->f0x368_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x360_64 = 0x4cbebc2000000000;
    a1->f0x388_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    a1->f0x380_64 = 0x4cbebc2000000000;
    return;
}
