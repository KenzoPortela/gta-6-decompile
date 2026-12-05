#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389f60.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140761510.h"
#include "unsorted/141d4b8d0.h"
#include "unsorted/144e23100.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46ba0.h"
#include "unsorted/144e46cc0.h"

void class_1465e71e0::vf5(struct s_140026a70_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t local_6c;
    uint8_t local_68[72];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = *(ptr_u *)(this->f0x20_64 + 40);
    if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
        if ((uint8_t)sub_140026bd0(a2, ((struct s_140026b10_1 *)(*(uint64_u *)this->f0x20_64))) != 0) {
            v2 = (void *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
            sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_68);
            sub_140019da0(*(uint32_u *)*(uint64_u *)this->f0x20_64, &local_6c);
            sub_14438a2d0(v2, a2->f0x18_32, local_6c, local_68);
            return;
        }
    }
    if ((uint8_t)sub_140026b10(((struct s_140026b10_0 *)(a2)), ((struct s_140026b10_1 *)(*(uint64_u *)this->f0x20_64))) == 0) {
        return;
    }
    *(uint32_u *)a3 = 0xfffffffd;
    return;
}

void class_1465e71e0::vf6(void *a2, void *a3)
{
    struct s_14438a010_33 *v1;
    uint32_t v2;
    uint32_t local_24;

    if (*(uint32_u *)a3 != -3) {
        *(uint32_u *)a3 = 0xffffffff;
        v1 = (struct s_14438a010_33 *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
        sub_140019da0(*(uint32_u *)*(uint64_u *)this->f0x20_64, &local_24);
        v2 = *(uint32_u *)a2;
        if (sub_1400275d0(v1->f0x20_32, ((void *)(v1->f0x28_64)), v2, local_24) != 0) {
            *(uint32_u *)a3 = v2;
            return;
        }
    }
    return;
}

void class_1465e71e0::vf14(struct s_140659f30_49 *a2)
{
    void *v1;
    uint128_t local_18;

    if (this->f0x28_32 == a2->f0x28_32) {
        v1 = (void *)this->f0x30_64;
        local_18 = u128(0x3400000034000000, 0x3400000034000000);
        sub_140761720(v1, ((void *)(a2->f0x30_64)), &local_18);
    }
    return;
}

void sub_14438a0c0(struct s_14438a0c0_0 *a1)
{
    return;
}

void class_1465e71e0::vf30(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    sub_144e23100(this, local_38, a3->f0x10_32);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(uint32_u *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)&local_38[8];
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_48);
    return;
}

void class_1465e71e0::vf32(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    sub_144e23100(this, local_38, a3->f0x10_32);
    v2 = *(uint128_t *)local_38;
    v3 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_38[12];
    local_48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4))), v1, 0, 1, 2, 7);
    sub_144e474c0(a3, &local_48);
    return;
}

void class_1465e71e0::vf33(void *a2, struct s_1402fe490_32 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v2;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)sub_144e46d50(a3);
    sub_144e23100(this, local_48, v2);
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_48[12];
    local_38 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_144e469e0(a3, &local_38);
    return;
}

void sub_14438a2d0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    v256_t v4;
    uint8_t local_30[8];
    uint8_t local_28[17];

    *(uint32_u *)local_30 = a2;
    *(uint32_u *)&local_30[4] = a3;
    sub_141d4b8d0(((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), ((struct s_1400155c0_1 *)(local_28)), ((struct s_140005030_32 *)(local_30)));
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        v2 = (v1 & 0xf) * 80 + ((uint64_t)(v1 >> 4) * 1296 + *(uint64_u *)local_28);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)local_30;
        *(uint64_u *)(v2 + 32) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)(v2 + 32))) + 8) = 0;
        *(uint64_u *)(v2 + 48) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)(v2 + 48))) + 8) = 0;
        *(uint64_u *)(v2 + 64) = 0;
        *(uint64_u *)(((char *)((void *)(v2 + 64))) + 8) = 0x3f800000;
        *(uint128_t *)(v2 + 80) = 0;
        v3 = *(uint32_u *)&local_28[12];
        v4 = *(v256_u *)(((char *)(a4)) + 32);
        v5 = (v3 & 0xf) * 80 + ((uint64_t)(v3 >> 4) * 1296 + *(uint64_u *)local_28);
        *(v256_u *)(v5 + 32) = *(v256_u *)a4;
        *(v256_u *)(v5 + 64) = v4;
    }
    return;
}
