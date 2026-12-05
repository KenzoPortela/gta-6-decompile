#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143173120.h"
#include "unsorted/140e28840.h"
#include "unsorted/1431720f0.h"
#include "unsorted/1431721a0.h"
#include "unsorted/1431730b0.h"

int32_t class_1463d0ba0::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v6, v10;
    struct s_143173120_32 *v4;
    struct s_143173120_33 *v5;
    float v7, v8;
    uint64_t v9;
    bool v11, v12, v13;

    if (a2 == NULL) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0xc_32;
    if (v2 > 2) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 > 2) {
        return 0;
    }
    if (this->f0x18_32 > 5) {
        return 0;
    }
    if ((((v3 == 2) | (v2 == 2)) & ((a4 == 0) | (a3 == 0))) != 0 || (((v2 == 1) | (v3 == 1)) & ((a3 | a4) == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_143173120_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v1, v2, a3, a4);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v4, 3)(v4)   == 0) {
        return 0;
    }
    v5 = (struct s_143173120_33 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, this->f0x10_32, this->f0x14_32, a3, a4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v5, 3)(v5)   == 0) {
        return 0;
    }
    v6 = this->f0x18_32;
    if (v6 > 5) {
        return 0;
    }
    v7 = v4->f0x28_f32;
    v8 = v5->f0x28_f32;
    v9 = *(int32_u *)(g_1467557c0 + ((uint64_t)v6 << 2)) + (uint64_t)g_1467557c0;
    switch ((uint64_t)v6) {
    case 0:
        v10 = -(int32_t)(v7 == v8);
        return v10 & 1;
    case 1:
        v10 = -(int32_t)(v7 != v8);
        return v10 & 1;
    case 2:
        v11 = !(v7 > v8);
        return (v9 & 0xffffffffffffff00) | (uint8_t)!v11;
    case 3:
        v12 = !(v7 >= v8);
        break;
    case 4:
        v13 = !(v8 > v7);
        return (v9 & 0xffffffffffffff00) | (uint8_t)!v13;
    case 5:
        v12 = !(v8 >= v7);
        break;
    default:
        __unreachable();
    }
    return (v9 & 0xffffffffffffff00) | (uint8_t)!v12;
}
