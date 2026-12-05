#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414267a0.h"
#include "unsorted/140194750.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140209670.h"

void class_1461d7240::vf29()
{
    this->f0x9c_32 = 0;
    sub_1414267b0(this); return;
}

void sub_1414267b0(struct class_1461d7240 *a1)
{
    struct s_1414267b0_33 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = v2;
    } else {
        sub_141426820(a1, v1->f0xc_32);
        v3 = a1->f0x9c_32;
    }
    if ((v3 & 2) == 0) {
        sub_141426840(a1, v1->f0x10_32);
        v3 = a1->f0x9c_32;
    }
    if ((v3 & 4) == 0) {
        sub_140209670(a1, v1->f0x14_32, 0); return;
    }
    return;
}

float sub_141426820(struct class_1461d7240 *a1, float a2)
{
    float v1;

    v1 = a2 * a2;
    a1->f0x68_f32 = v1;
    a1->f0x9c_8 = a1->f0x9c_8 & 0xfe;
    return v1;
}

float sub_141426840(struct class_1461d7240 *a1, float a2)
{
    float v1;

    v1 = a2 * 0.017453292f;
    a1->f0x90_f32 = v1;
    a1->f0x9c_8 = a1->f0x9c_8 & 0xfd;
    return v1;
}
