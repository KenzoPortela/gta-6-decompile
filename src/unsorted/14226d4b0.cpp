#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14226d4b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/142264170.h"

int32_t class_146197490::vf5(void *a2)
{
    uint64_t rsi;
    struct s_14226d4b0_32 *v1, *v3;
    void *v2;
    uint32_t v4, v5, v6;
    uint128_t local_38;

    v1 = (struct s_14226d4b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return 0;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v2 = (void *)this->f0x8_64;
    v3 = (struct s_14226d4b0_32 *)this->f0x10_64;
    v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    if (v2 != NULL) {
        VCALL(v2, 7)(v2, &local_38, 1);
        *(uint128_t *)a2 = local_38;
    }
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x8_32;
    v3->f0x8_32 = v5 - 1;
    if (v5 != 1) {
        return v4;
    }
    VCALL(v3, 1)(v3);
    v6 = v3->f0xc_32;
    v3->f0xc_32 = v6 - 1;
    if (v6 != 1) {
        return v4;
    }
    VCALL(v3, 2)(v3);
    return v4;
}

void class_146197490::vf6(void *a2, uint32_t a3)
{
    struct s_14226d540_32 *v1, *v3;
    void *v2;
    uint32_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    if (a3 != 3) {
        return;
    }
    v1 = (struct s_14226d540_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v2 = (void *)this->f0x8_64;
    v3 = (struct s_14226d540_32 *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 7)(v2, &local_38, 1);
        VCALL(v2, 7)(v2, &local_48, 3);
        *(uint128_t *)a2 = v_fsub32x4(local_48, local_38);
    }
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return;
}

void class_146197490::vf17(void *a2)
{
    this->vf5(a2); return;
}
