#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143049720.h"
#include "unsorted/140001000.h"
#include "unsorted/140388080.h"
#include "unsorted/1430495b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14546c910.h"

int32_t class_1463bc3a0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1430497f0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143049840(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143049820(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1430498d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430498b0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1463bc3a0::vf117()
{
    if (this->f0x128_32 != 0) {
        this->f0x128_32 = 0;
    }
    return;
}

int32_t class_1463bc3a0::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_1430497f0(struct class_1463bc3a0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x140_32;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), ((uint8_t)v1 & 1) == 0 ? 2 - (uint32_t)((v1 & 2) == 0) : 1); return;
}

void sub_143049820(struct class_1463bc3a0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x128_32;
    a1->f0x148_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x14c_32 = v1;
    a1->f0x150_8 = 1;
    return;
}

void sub_143049840(struct class_1463bc3a0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x150_8 != 1) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x151_8 == 0) {
        v1 = a1->f0x148_32;
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x148_32 = v3;
        a1->f0x151_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + a1->f0x14c_32) > v2 && a1->f0x128_32 != 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_1430498b0(struct class_1463bc3a0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x128_32;
    a1->f0x154_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x158_32 = v1;
    a1->f0x15c_8 = 1;
    return;
}

void sub_1430498d0(struct class_1463bc3a0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x15c_8 != 1) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x15d_8 == 0) {
        v1 = a1->f0x154_32;
        v2 = *(uint32_u *)&g_14a943788;
    } else {
        v3 = *(uint32_u *)&g_14a943788;
        a1->f0x154_32 = v3;
        a1->f0x15d_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + a1->f0x158_32) > v2 && a1->f0x128_32 != 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    sub_144ecf9b0(); return;
}
