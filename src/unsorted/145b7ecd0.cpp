#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7ecd0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140670e00.h"
#include "unsorted/140737800.h"
#include "unsorted/140daa8f0.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/141d91900.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144164f20.h"
#include "unsorted/144a21e40.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

void class_1463d9c70::vf4(uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_145b7ecd0_32 *v2;
    void *v4;
    uint16_t v5;
    uint64_t v6, v7, v8;
    uint32_t local_2c;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        return;
    }
    if ((int32_t)this->f0x28c_32 < 1) {
        return;
    }
    sub_144f61e80(&local_2c);
    v1 = local_2c;
    if (v1 == 0) {
        ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->vf4(a2, a3);
        return;
    }
    v2 = (struct s_145b7ecd0_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->vf4(a2, a3);
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_144f61f30(local_2c))) + 840);
    v4 = (void *)this->f0x298_64;
    v5 = this->f0x2a0_16;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v4)) + v6) == v3) {
                ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->vf4(a2, a3);
                return;
            }
            v6 = v6 + 4;
            if ((uint64_t)v5 << 2 == v6) break;
        }
    }
    if (v5 != this->f0x2a2_16) {
        v7 = v5;
        v8 = v5;
    } else {
        sub_141d91900(((struct s_140145b90_0 *)(((char *)((void *)this)) + 664)), (uint64_t)v5 + 16, v5);
        v7 = this->f0x2a0_16;
        v4 = (void *)this->f0x298_64;
        v8 = v7;
    }
    this->f0x2a0_16 = (uint32_t)v7 + 1;
    *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = v3;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->vf4(a2, a3);
    return;
}

void class_1465adee0::vf4(uint32_t a2, uint8_t a3)
{
    struct class_1466c83d0 *v1, *v3;
    uint64_t v2;

    if (a2 != 0) {
        if (this->f0x258_32 < 2) {
            return;
        }
        v1 = (struct class_1466c83d0 *)this->f0x250_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        v2 = this->vt->vf17(this);
        if ((uint8_t)sub_143234aa0(((struct class_146628a10 *)(*(uint64_u *)&g_14a02d018))) != 0) {
            v3 = (struct class_1466c83d0 *)sub_144165c80();
            if (v3 != NULL) {
                ((struct class_1466c83d0 *)(v3))->ctor_3(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 208)), a2, (uint32_t)v2);
                this->f0x250_64 = (uint64_t)v3;
                this->f0x258_32 = 0;
                v3->f0x1c0_32 = *(uint32_u *)(this->f0x260_64 + 32);
                this->f0x25c_8 = a3;
                return;
            }
        }
        this->f0x250_64 = 0;
        this->f0x258_32 = 1;
        this->f0x25c_8 = a3;
    } else {
        this->f0x258_32 = 1;
    }
    return;
}
