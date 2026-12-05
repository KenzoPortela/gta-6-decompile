#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fe2c0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1453896f0.h"

void class_1466315c0::vf53()
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v6, v8, v9;
    uint8_t v5;

    if ((uint8_t)sub_14538a1f0(this, 72) == 0) {
        return;
    }
    v1 = (void *)this->vt->vf35(this, 72);
    v2 = this->f0x1b0_64;
    if (v2 < 2) {
        this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
    } else {
        v3 = this->f0x1a8_64 + v2 * 832;
        if (*(uint64_u *)(v3 - 32) == 0) {
            v4 = *(uint64_u *)(v3 - 864);
            if (v4 == 0) {
                this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
            } else {
                v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v3 - 872) + v4 * 40 - 40) + 48);
                this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
                if (v5 == 1) {
                    this->vt->vf5(this, 32);
                    this->f0x214_8 = this->f0x214_8 | 0x80;
                    this->sub_14538c380(this->f0x204_32);
                    VCALL(v1, 2)(v1, 6); return;
                }
            }
        } else {
            this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
        }
    }
    v6 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
    if (*(uint8_t *)(v6 - 15) != 1) {
        if (*(uint8_t *)(v6 - 13) != 1) {
            this->sub_14538c380(this->f0x204_32);
            VCALL(v1, 2)(v1, 6); return;
        }
        v7 = (void *)(uint64_t)this->vt;
        v8 = 8;
        v9 = 0;
    } else {
        v7 = (void *)(uint64_t)this->vt;
        v8 = 6;
        v9 = *(uint32_u *)(v6 - 44);
    }
    ((fn_t)*(uint64_u *)(((char *)(v7)) + 704))(this, v8, v9);
    this->sub_14538c380(this->f0x204_32);
    VCALL(v1, 2)(v1, 6); return;
}
