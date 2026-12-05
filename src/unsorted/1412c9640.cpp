#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412c9640.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144ed2800.h"
#include "unsorted/1453b9a60.h"

uint64_t class_1463cd210::vf10(uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    int32_t v3, v4, v7, v10;
    struct s_1412c9640_32 *v5;
    uint64_t v6;
    void *v8;
    uint32_t v9;

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = a6;
    this->vt->vf15(this, 2, a7, 0);
    this->f0x1617_8 = v1;
    this->f0x161c_8 = v2;
    v5 = ((struct s_1412c9640_32 *)(((char *)((void *)this)) + 16));
    v6 = 0;
    for (;;) {
        sub_1453b9a60(v5);
        if ((uint64_t)(uint32_t)(~(v3 >> 31) & v3) << 2 == v6) {
            v7 = this->f0x15f0_32 - 1;
            break;
        }
        v8 = ((char *)(a3)) + (v6 << 2);
        *(uint128_t *)v5 = *(uint128_t *)v8;
        *(uint128_t *)(((char *)((void *)v5)) + 16) = *(uint128_t *)v8;
        v5->f0x5c_32 = *(uint32_u *)(((char *)(a4)) + v6);
        v5->f0x9e_8 = v5->f0x9e_8 | 1;
        v9 = this->f0x15f0_32;
        this->f0x15f0_32 = v9 + 1;
        if (v6 == 136) {
            v7 = v9;
            break;
        }
        v5 = ((struct s_1412c9640_32 *)(((char *)((void *)v5)) + 160));
        v6 = v6 + 4;
    }
    v10 = v7 < v4 ? v7 : v4;
    sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(~(v10 >> 31) & v10));
    this->f0x15f8_32 = this->f0x15f0_32;
    return this->vt->vf22__purecall(this, a2, 0);
}
