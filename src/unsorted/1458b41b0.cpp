#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b41b0.h"
#include "unsorted/140309520.h"
#include "unsorted/14176b020.h"
#include "unsorted/141831030.h"
#include "unsorted/14194c230.h"

void class_146196a10::vf8(uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1458b41b0_32 *v4;
    void *v5;
    uint8_t local_68[40];
    uint8_t local_40[8];

    ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf8(((void *)(a2)));
    this->vt->vf26__purecall(this, a2);
    *(uint64_u *)local_40 = 4;
    this->vt->vf27__purecall(this, a2, local_40);
    v1 = *(uint32_u *)&local_40[4];
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x1c_8;
    v3 = 0;
    do {
        v4 = ((struct s_14194c230_32 *)(*(ptr_u *)(local_68 + v3 + 48)));
        if (v4 != NULL) {
            v5 = ((char *)((void *)v4)) + ((uint64_t)v2 << 2);
            *(uint32_u *)(((char *)(v5)) + 20) = 0x3f800000;
            *(uint32_u *)(((char *)(v5)) + 40) = 0x3f800000;
            *(uint32_u *)(((char *)(v5)) + 60) = 0x3f800000;
            *(uint32_u *)v5 = 0;
            v4->f0x65_8 = v4->f0x65_8 & ~(uint8_t)((uint32_t)1 << (v2 & 0x1f));
            v4->f0x60_32 = v4->f0x60_32 + 1;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void sub_1458b4260(uint64_t a1, struct s_141831030_0 *a2)
{
    sub_141831030(a2); return;
}

void class_146196cb0::vf8(void *a2)
{
    if (this->f0x17_8 == 1) {
        this->vt->vf24__purecall(this, a2, 0, 0, 3);
    }
    return;
}
