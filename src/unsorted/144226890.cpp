#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144226890.h"
#include "unsorted/140001000.h"
#include "unsorted/140494be0.h"
#include "unsorted/140c17d80.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/144226700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a7930.h"

struct class_1465b7f40 *class_1465b7f40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465bd720::vf3(uint8_t a2, uint8_t a3)
{
    struct s_1442268c0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_1442268c0_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_144226990(a2, a3);
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

void class_1465bd720::vf5()
{
    sub_144226960(this->f0x24_8, this->f0x25_8); return;
}

int8_t sub_144226960(uint8_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_c;

    if ((a1 & 1) == 0 || (a2 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_1442267f0(&local_c);
        v1 = (local_c == 1) & (uint8_t)v2;
    }
    return v1;
}

void class_1465bd720::sub_144226990(uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    if (this->f0x24_8 == 1) {
        if (this->f0x25_8 == 0 && (this->f0x58_8 & 8) != 0 && this->f0x27_8 == 1) {
            this->f0x26_8 = 1;
        }
    }
    if (this->f0x28_8 == 1) {
        this->f0x26_8 = 1;
        this->f0x58_8 = this->f0x58_8 | 1;
        return;
    }
    v1 = this->f0x58_8;
    if ((v1 & 1) == 0) {
        return;
    }
    v2 = this->f0x27_8;
    if (v2 != a2 || (((v1 & 8) == 0) | v2) == 0) {
        this->f0x26_8 = 1;
    }
    this->f0x58_8 = (v1 & 0xfd) | (a3 << 1);
    return;
}

void class_1465b7f40::dtor()
{
    this->vt = ((struct class_1465b7f40_vtbl *)((void *)&g_1465b7f40));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 56)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 72)), 1);
    ((struct class_1465bd720 *)((struct class_1465bd720 *)this))->dtor(); return;
}

void class_1465bd720::dtor()
{
    this->vt = ((struct class_1465bd720_vtbl *)((void *)&g_1465bd720));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd720 *class_1465bd720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
