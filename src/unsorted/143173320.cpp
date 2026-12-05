#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143173320.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/1431720f0.h"
#include "unsorted/1431721a0.h"
#include "unsorted/1431732b0.h"

int8_t class_1463d0b70::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v7;
    struct s_143173320_32 *v5;
    struct s_143173320_33 *v6;
    int32_t v8, v9;

    if (a2 == NULL) {
        v1 = 0;
    L_b16:
        return v1;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0xc_32;
    if (v3 > 2) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 > 2) {
        return 0;
    }
    if (this->f0x18_32 > 5) {
        return 0;
    }
    if ((((v4 == 2) | (v3 == 2)) & ((a4 == 0) | (a3 == 0))) != 0 || (((v3 == 1) | (v4 == 1)) & ((a3 | a4) == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_143173320_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v2, v3, a3, a4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v5, 2)(v5)   == 0) {
        return 0;
    }
    v6 = (struct s_143173320_33 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, this->f0x10_32, this->f0x14_32, a3, a4);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v6, 2)(v6)   == 0) {
        return 0;
    }
    v7 = this->f0x18_32;
    if (v7 > 5) {
        return 0;
    }
    v8 = v5->f0x28_32;
    v9 = v6->f0x28_32;
    switch ((uint64_t)v7) {
    case 0:
        v1 = v8 == v9;
        goto L_b16;
    case 1:
        v1 = v8 != v9;
        goto L_b16;
    case 2:
        v1 = v8 > v9;
        goto L_b16;
    case 3:
        v1 = v8 >= v9;
        goto L_b16;
    case 4:
        v1 = v8 < v9;
        goto L_b16;
    case 5:
        v1 = v8 <= v9;
        goto L_b16;
    default:
        __unreachable();
    }
}
